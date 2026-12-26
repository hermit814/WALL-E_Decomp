// GFxLog.cpp - default log: writes messages to the console

#include "GFxLog.h"

extern "C" int printf(const char *format, ...);

void GFxLog::LogMessageVarg(LogMessageType messageType, const char *pfmt, va_list argList) {
    char formatBuff[2048];
    gfc_vsprintf(formatBuff, sizeof(formatBuff), pfmt, argList);
    printf(formatBuff);
}
