// db.c
// Functions are listed in the order of the original object.

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef short s16;
typedef int s32;
typedef int BOOL;
#define TRUE 1
#define FALSE 0
#define OS_BASE_CACHED 0x80000000
#define OSPhysicalToCached(paddr) ((void *)((u32)(paddr) + OS_BASE_CACHED))
#define OSCachedToPhysical(caddr) ((u32)((u8 *)(caddr) - OS_BASE_CACHED))
#define OS_DBINTERFACE_ADDR 0x00000040
#define OS_CURRENTCONTEXT_PADDR 0x00C0
typedef struct OSContext OSContext;
typedef struct {
    u32 bPresent;                  /* 0 */
    u32 exceptionMask;             /* 4 */
    void (*ExceptionDestination)(void); /* 8 */
    void *exceptionReturn;         /* C */
} DBInterface;
void OSReport(const char *, ...);
void OSDumpContext(OSContext *);
void PPCHalt(void);
void __DBExceptionDestination(void);
BOOL DBVerbose;
DBInterface *__DBInterface;

// 0x802F97D8, size 0x28
void DBInit(void) {
    __DBInterface = (DBInterface *)OSPhysicalToCached(OS_DBINTERFACE_ADDR);
    __DBInterface->ExceptionDestination = (void (*)(void))OSCachedToPhysical(__DBExceptionDestination);
    DBVerbose = TRUE;
}

// 0x802F9800, size 0x48
void __DBExceptionDestinationAux(void) {
    u32 *contextAddr = (void *)OS_CURRENTCONTEXT_PADDR;
    OSContext *context = (OSContext *)OSPhysicalToCached(*contextAddr);

    OSReport("DBExceptionDestination\n");
    OSDumpContext(context);
    PPCHalt();
}

// 0x802F9848, size 0x10
asm void __DBExceptionDestination(void) {
    nofralloc
    mfmsr r3
    ori r3, r3, 0x30
    mtmsr r3
    b __DBExceptionDestinationAux
}

// 0x802F9858, size 0x18
BOOL __DBIsExceptionMarked(u8 exception) {
    u32 mask = 1 << exception;

    return (BOOL)(__DBInterface->exceptionMask & mask);
}

// 0x802F9870, size 0x50
void DBPrintf(char *str, ...) {
}
