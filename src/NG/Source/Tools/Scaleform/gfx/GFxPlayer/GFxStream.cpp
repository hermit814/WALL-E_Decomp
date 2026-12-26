// GFxStream.cpp - reads bits, numbers and structures from SWF files

#include "GFxStream.h"

GFxStream::GFxStream(GFile *pinput, GFxLog *plog, GFxParseControl *pparseControl) {
    pInput = pinput;
    pLog = plog;
    pParseControl = pparseControl;
    ParseFlags = pparseControl ? pparseControl->GetParseFlags() : 0;
    CurrentByte = 0;
    UnusedBits = 0;
    TagStackEntryCount = 0;
    TagStack[0] = 0;
    TagStack[1] = 0;

    Pos = 0;
    DataSize = 0;
    FilePos = pinput ? pinput->Tell() : 0;
}

GFxStream::~GFxStream() {}

void GFxStream::Initialize(GFile *pinput, GFxLog *plog, GFxParseControl *pparseControl) {
    pInput = pinput;
    pLog = plog;
    pParseControl = pparseControl;
    ParseFlags = pparseControl ? pparseControl->GetParseFlags() : 0;
    CurrentByte = 0;
    UnusedBits = 0;
    TagStackEntryCount = 0;
    TagStack[0] = 0;
    TagStack[1] = 0;

    Pos = 0;
    DataSize = 0;
    FilePos = pinput ? pinput->Tell() : 0;
}

// Unsigned number of bitcount bits
UInt GFxStream::ReadUInt(UInt bitcount) {
    GASSERT(bitcount <= 32);

    UInt32 value = 0;
    int bitsNeeded = bitcount;
    while (bitsNeeded > 0) {
        if (UnusedBits) {
            if (bitsNeeded >= UnusedBits) {
                // All bits that are left
                value |= (CurrentByte << (bitsNeeded - UnusedBits));
                bitsNeeded -= UnusedBits;
                UnusedBits = 0;
            } else {
                int ubits = UnusedBits - bitsNeeded;
                // Some of them
                value |= (CurrentByte >> ubits);
                CurrentByte &= ((1 << ubits) - 1);
                UnusedBits = (UByte)ubits;
                bitsNeeded = 0;
            }
        } else {
            CurrentByte = ReadU8();
            UnusedBits = 8;
        }
    }
    GASSERT(bitsNeeded == 0);
    return value;
}

UInt GFxStream::ReadUInt1() {
    UInt32 value;
    if (UnusedBits == 0) {
        CurrentByte = ReadU8();
        UnusedBits = 7;
        value = CurrentByte >> 7;
        CurrentByte &= 0x7f;
    } else {
        UnusedBits--;
        value = CurrentByte >> UnusedBits;
        CurrentByte &= ((1 << UnusedBits) - 1);
    }
    return value;
}

// Number with sign
int GFxStream::ReadSInt(UInt bitcount) {
    GASSERT(bitcount <= 32);

    SInt32 value = SInt32(ReadUInt(bitcount));
    if (value & (1 << (bitcount - 1))) value |= -1 << bitcount;
    return value;
}

// Fills the buffer; at least size bytes are needed
void GFxStream::PopulateBuffer(int size) {
    if (DataSize == 0) FilePos = pInput->Tell();

    // The rest moves to the start
    if (Pos < DataSize) {
        memmove(Buffer, Buffer + Pos, DataSize - Pos);
        DataSize -= Pos;
        Pos = 0;
    } else if (Pos >= DataSize) {
        Pos = DataSize = 0;
    }

    int readSize = BufferSize - DataSize;
    int bytes = pInput->Read(Buffer + DataSize, readSize);
    if (bytes < readSize) {
        if (bytes > 0) {
            DataSize += bytes;
            FilePos += bytes;
        }
        // Behind the end of the file everything is 0
        memset(Buffer + DataSize, 0, BufferSize - DataSize);
    } else {
        DataSize += bytes;
        FilePos += bytes;
    }
}

void GFxStream::PopulateBuffer1() { PopulateBuffer(1); }

// Sets the file to the place the next byte comes from
void GFxStream::SyncFileStream() {
    int pos = pInput->Seek(Tell());
    if (pos != -1) {
        Pos = 0;
        FilePos = pos;
        DataSize = 0;
    }
}

// Text up to the zero byte, to be freed by the caller
char *GFxStream::ReadString() {
    Align();

    std::garray<char> buffer;
    char c;
    while ((c = ReadU8()) != 0) buffer.push_back(c);
    buffer.push_back(0);

    if (buffer.size() == 0) return 0;

    char *retval = (char *)GALLOC(buffer.size());
    memcpy(retval, &buffer[0], buffer.size());
    return retval;
}

// Text with its length in front
char *GFxStream::ReadStringWithLength() {
    Align();

    int len = ReadU8();
    if (len <= 0) {
        return 0;
    } else {
        char *buffer = (char *)GALLOC(len + 1);
        int i;
        for (i = 0; i < len; i++) buffer[i] = ReadU8();
        buffer[i] = 0;
        return buffer;
    }
}

void GFxStream::SetPosition(int pos) {
    Align();

    if ((DataSize != 0) && (pos >= (int)(FilePos - DataSize)) && (pos < (int)FilePos)) {
        // Still in the buffer
        Pos = DataSize + (pos - FilePos);
    } else if (pos == Tell() || pInput->Seek(pos) >= 0) {
        Pos = 0;
        DataSize = 0;
        FilePos = pos;
    }
}

GFxTagType GFxStream::OpenTag(GFxTagInfo *pTagInfo) {
    Align();
    int tagOffset = Tell();
    int tagHeader = ReadU16();
    int tagType = tagHeader >> 6;
    int tagLength = tagHeader & 0x3f;
    GASSERT(UnusedBits == 0);

    if (tagLength == 0x3f) tagLength = ReadS32();

    pTagInfo->TagOffset = tagOffset;
    pTagInfo->TagType = (GFxTagType)tagType;
    pTagInfo->TagLength = tagLength;
    pTagInfo->TagDataOffset = Tell();

    if (IsVerboseParse()) LogParse("---------------Tag type = %d, Tag length = %d\n", tagType, tagLength);

    // The end of the tag, to skip what was not read
    GASSERT(TagStackEntryCount < TagStackSize);
    TagStack[TagStackEntryCount] = Tell() + tagLength;
    TagStackEntryCount++;
    return (GFxTagType)tagType;
}

GFxTagType GFxStream::OpenTag() {
    Align();
    int tagHeader = ReadU16();
    int tagType = tagHeader >> 6;
    int tagLength = tagHeader & 0x3f;
    GASSERT(UnusedBits == 0);

    if (tagLength == 0x3f) tagLength = ReadS32();

    if (IsVerboseParse()) LogParse("---------------Tag type = %d, Tag length = %d\n", tagType, tagLength);

    GASSERT(TagStackEntryCount < TagStackSize);
    TagStack[TagStackEntryCount] = Tell() + tagLength;
    TagStackEntryCount++;
    return (GFxTagType)tagType;
}

void GFxStream::CloseTag() {
    GASSERT(TagStackEntryCount > 0);
    TagStackEntryCount--;
    SetPosition(TagStack[TagStackEntryCount]);
    Align();
}

int GFxStream::GetTagEndPosition() {
    GASSERT(TagStackEntryCount > 0);
    return (TagStackEntryCount - 1 < TagStackSize) ? TagStack[TagStackEntryCount - 1] : 0;
}

void GFxStream::ReadMatrix(GMatrix2D *pm) {
    Align();
    pm->SetIdentity();

    if (ReadUInt1()) {
        UInt ScaleNbits = ReadUInt(5);
        pm->M_[0][0] = ReadSInt(ScaleNbits) / 65536.0f;
        pm->M_[1][1] = ReadSInt(ScaleNbits) / 65536.0f;
    }
    if (ReadUInt1()) {
        UInt rotateNbits = ReadUInt(5);
        pm->M_[1][0] = ReadSInt(rotateNbits) / 65536.0f;
        pm->M_[0][1] = ReadSInt(rotateNbits) / 65536.0f;
    }

    int translateNbits = ReadUInt(5);
    if (translateNbits > 0) {
        pm->M_[0][2] = (Float)ReadSInt(translateNbits);
        pm->M_[1][2] = (Float)ReadSInt(translateNbits);
    }
}

void GFxStream::ReadCxformRgb(GRenderer::Cxform *pcxform) {
    Align();
    UInt hasAdd = ReadUInt1();
    UInt hasMult = ReadUInt1();
    UInt nbits = ReadUInt(4);

    if (hasMult) {
        pcxform->M_[0][0] = ReadSInt(nbits) / 256.0f;
        pcxform->M_[1][0] = ReadSInt(nbits) / 256.0f;
        pcxform->M_[2][0] = ReadSInt(nbits) / 256.0f;
        pcxform->M_[3][0] = 1.0f;
    } else {
        pcxform->M_[0][0] = 1.0f;
        pcxform->M_[1][0] = 1.0f;
        pcxform->M_[2][0] = 1.0f;
        pcxform->M_[3][0] = 1.0f;
    }
    if (hasAdd) {
        pcxform->M_[0][1] = (Float)ReadSInt(nbits);
        pcxform->M_[1][1] = (Float)ReadSInt(nbits);
        pcxform->M_[2][1] = (Float)ReadSInt(nbits);
        pcxform->M_[3][1] = 1.0f;
    } else {
        pcxform->M_[0][1] = 0.0f;
        pcxform->M_[1][1] = 0.0f;
        pcxform->M_[2][1] = 0.0f;
        pcxform->M_[3][1] = 0.0f;
    }
}

void GFxStream::ReadCxformRgba(GRenderer::Cxform *pcxform) {
    Align();
    UInt hasAdd = ReadUInt1();
    UInt hasMult = ReadUInt1();
    UInt nbits = ReadUInt(4);

    if (hasMult) {
        pcxform->M_[0][0] = ReadSInt(nbits) / 256.0f;
        pcxform->M_[1][0] = ReadSInt(nbits) / 256.0f;
        pcxform->M_[2][0] = ReadSInt(nbits) / 256.0f;
        pcxform->M_[3][0] = ReadSInt(nbits) / 256.0f;
    } else {
        pcxform->M_[0][0] = 1.0f;
        pcxform->M_[1][0] = 1.0f;
        pcxform->M_[2][0] = 1.0f;
        pcxform->M_[3][0] = 1.0f;
    }
    if (hasAdd) {
        pcxform->M_[0][1] = (Float)ReadSInt(nbits);
        pcxform->M_[1][1] = (Float)ReadSInt(nbits);
        pcxform->M_[2][1] = (Float)ReadSInt(nbits);
        pcxform->M_[3][1] = (Float)ReadSInt(nbits);
    } else {
        pcxform->M_[0][1] = 0.0f;
        pcxform->M_[1][1] = 0.0f;
        pcxform->M_[2][1] = 0.0f;
        pcxform->M_[3][1] = 0.0f;
    }
}

void GFxStream::ReadRect(GRectF *pr) {
    Align();
    int nbits = ReadUInt(5);
    pr->Left = (Float)ReadSInt(nbits);
    pr->Right = (Float)ReadSInt(nbits);
    pr->Top = (Float)ReadSInt(nbits);
    pr->Bottom = (Float)ReadSInt(nbits);
}

void GFxStream::ReadRgb(GColor *pc) {
    pc->SetRed(ReadU8());
    pc->SetGreen(ReadU8());
    pc->SetBlue(ReadU8());
    pc->SetAlpha(255);
}

void GFxStream::ReadRgba(GColor *pc) {
    ReadRgb(pc);
    pc->SetAlpha(ReadU8());
}

// ***** Log

GFxLog *GFxStream::GetLog() const { return pLog; }

bool GFxStream::IsVerboseParse() const { return (ParseFlags & GFxParseControl::VerboseParse) != 0; }

bool GFxStream::IsVerboseParseShape() const { return (ParseFlags & GFxParseControl::VerboseParseShape) != 0; }

bool GFxStream::IsVerboseParseAction() const { return (ParseFlags & GFxParseControl::VerboseParseAction) != 0; }

void GFxStream::LogParseClass(GColor color) {
    char buff[512];
    color.Format(buff);
    LogParse(buff);
}

void GFxStream::LogParseClass(const GRectF &rc) {
    char buff[512];
    gfc_sprintf(buff, sizeof(buff), "xmin = %g, ymin = %g, xmax = %g, ymax = %g\n", TwipsToPixels(rc.Left), TwipsToPixels(rc.Top), TwipsToPixels(rc.Right),
                TwipsToPixels(rc.Bottom));
    LogParse(buff);
}

void GFxStream::LogParseClass(const GRenderer::Cxform &cxform) {
    char buff[512];
    cxform.Format(buff);
    LogParse(buff);
}

void GFxStream::LogParseClass(const GMatrix2D &m) {
    char buff[512];
    m.Format(buff);
    LogParse(buff);
}

// Bytes of the open tag as numbers and characters
void GFxStream::LogTagBytes() {
    enum { ROW_BYTES = 16 };

    char rowBuf[ROW_BYTES];
    int rowCount = 0;

    while (Tell() < GetTagEndPosition()) {
        UInt c = ReadU8();
        LogParse("%02X", c);

        if (c < 32) c = '.';
        if (c > 127) c = '.';
        rowBuf[rowCount] = (UByte)c;

        rowCount++;
        if (rowCount >= ROW_BYTES) {
            LogParse("    ");
            for (int i = 0; i < ROW_BYTES; i++) LogParse("%c", rowBuf[i]);
            LogParse("\n");
            rowCount = 0;
        } else {
            LogParse(" ");
        }
    }
    if (rowCount > 0) LogParse("\n");
}
