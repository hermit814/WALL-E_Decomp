// 0x80264E3C, size 0xE0, line 137
// TODO: void RomFont::InitFont()
//   locals: unsigned int fontDataSize; unsigned int fontTempSize; unsigned short fontEncode

// 0x80264F1C, size 0x140, line 180
// TODO: void RomFont::CreateDisplay()
//   locals: unsigned int screenMode

// 0x8026505C, size 0x2A0, line 227
// TODO: void RomFont::InitDisplay()
//   locals: float projection[4][4]; float modelview[3][4]; _GXColor Bkcolor

// 0x802652FC, size 0xC0, line 351
// TODO: void RomFont::DrawCell(int, int)
//   locals: short posLeft; short posRight; short posTop; short posBottom; short texRight; short texBottom

// 0x802653BC, size 0x498, line 462
// TODO: void RomFont::DrawTextBox(int, int, int, int, const char *)
//   locals: char *line; char *word; char tempChars[256]; long currentX; long currentY; long widthOfSpace; long charsPrinte
//           d; long nextLine; long stringLen; int wordWidth

// 0x80265854, size 0x154, line 558
// TODO: void RomFont::BeginErrorMessage()

// 0x802659A8, size 0x18, line 571
void RomFont::UpdateErrorMessage(const char *a0) {
    RomFont::DrawTextBox(25, 100, 600, 300, a0);
}

// 0x802659C0, size 0x168, line 576
// TODO: void RomFont::EndErrorMessage()
