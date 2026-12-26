#ifndef _FMOD_FILE_H
#define _FMOD_FILE_H

#include "fmod_linkedlist.h"
#include "fmod_os.h"

#ifndef SEEK_SET
#define SEEK_SET 0
#define SEEK_CUR 1
#define SEEK_END 2
#endif

#define FILE_SEEKABLE 0x1
#define FILE_NAMED 0x2
#define FILE_UNICODE 0x4
#define FILE_BIGENDIAN 0x8
#define FILE_BUSY 0x10
#define FILE_SEEKING 0x20
#define FILE_CANCELLED 0x40
#define FILE_FILLME 0x80
#define FILE_FLIPPEDFIRST 0x100
#define FILE_FLIPPEDSECOND 0x200

namespace FMOD {

class SystemI;
class FileThread;
class Metadata;

class File : public LinkedListNode {
public:
    unsigned int mLength;             // 0xc
    unsigned int mOriginalLength;     // 0x10
    unsigned int mFileSize;           // 0x14
    void *mUserData;                  // 0x18
    void *mHandle;                    // 0x1c
    int mDeviceType;                  // 0x20
    char mName[256];                  // 0x24
    char mEncryptionKey[32];          // 0x124
    int mEncryptionKeyLen;            // 0x144
    int mEncryptionKeyCurrentIndex;   // 0x148
    unsigned int mCurrentBlockOffset; // 0x14c
    unsigned int mBufferSize;         // 0x150
    unsigned int mNextBlockSize;      // 0x154
    unsigned int mBlockSize;          // 0x158
    unsigned int mFillOffset;         // 0x15c
    unsigned int mCurrentPosition;    // 0x160
    unsigned int mNextPosition;       // 0x164
    unsigned int mBufferPosition;     // 0x168
    unsigned int mStartOffset;        // 0x16c
    int mBufferPercent;               // 0x170
    FMOD_RESULT mAsyncResult;         // 0x174
    FileThread *mThread;              // 0x178
    FMOD_OS_SEMAPHORE *mSemaphore;    // 0x17c
    unsigned int mFlags;              // 0x180
    SystemI *mSystem;                 // 0x184
    unsigned char *mBuffer;           // 0x188
    unsigned char *mBufferMemory;     // 0x18c

    static FMOD_OS_CRITICALSECTION *gFileCrit;
    static LinkedListNode gFileThreadHead;
    static int gBufferSize;
    static bool gUsesUserCallbacks;

    FMOD_RESULT getFileThread();

    bool isDiskDevice() { return mDeviceType == 5 || mDeviceType == 0; }

    File();

    FMOD_RESULT init(unsigned int length, int blockalign);
    static FMOD_RESULT shutDown();
    FMOD_RESULT open(const char *filename, unsigned int length, bool unicode, const char *encryptionkey);
    FMOD_RESULT close();
    FMOD_RESULT cancel();
    FMOD_RESULT flip(bool fromasync);
    FMOD_RESULT seekAndReset();
    FMOD_RESULT checkBufferedStatus();

    FMOD_RESULT read(void *buffer, unsigned int size, unsigned int count, unsigned int *read);
    FMOD_RESULT getByte(unsigned char *val);
    FMOD_RESULT getByte(unsigned short *val);
    FMOD_RESULT getByte(unsigned int *val);
    FMOD_RESULT getByte(signed char *val);
    FMOD_RESULT getByte(int *val);
    FMOD_RESULT getWord(unsigned short *val);
    FMOD_RESULT getWord(unsigned int *val);
    FMOD_RESULT getWord(int *val);
    FMOD_RESULT getDword(unsigned int *val);
    FMOD_RESULT getDword(int *val);
    FMOD_RESULT seek(int position, int mode);
    FMOD_RESULT tell(unsigned int *position);
    FMOD_RESULT setStartOffset(unsigned int startoffset);
    FMOD_RESULT getStartOffset(unsigned int *startoffset);
    FMOD_RESULT enableDoubleBuffer(unsigned int sizebytes);
    FMOD_RESULT getName(char **name);
    FMOD_RESULT setName(char *name);

    virtual FMOD_RESULT getMetadata(Metadata **metadata) { return FMOD_ERR_TAGNOTFOUND; }
    virtual FMOD_RESULT getSize(unsigned int *size) {
        *size = mLength;
        return FMOD_OK;
    }
    virtual FMOD_RESULT reallyOpen(const char *name, unsigned int *filesize) = 0;
    virtual FMOD_RESULT reallyClose() = 0;
    virtual FMOD_RESULT reallyRead(void *buffer, unsigned int sizebytes, unsigned int *bytesread) = 0;
    virtual FMOD_RESULT reallySeek(unsigned int position) = 0;
    virtual FMOD_RESULT reallyCancel() { return FMOD_OK; }
};

}  // namespace FMOD

#endif
