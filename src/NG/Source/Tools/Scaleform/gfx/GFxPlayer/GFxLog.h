#ifndef INC_GFXLOG_H
#define INC_GFXLOG_H

#include "GFxLoader.h"
#include "GStd.h"
#include "stdarg.h"

struct GFxLog;

struct GFxLogConstants {
    enum LogMessageType { Log_Channel_General = 16, Log_Channel_Script = 32, Log_Channel_Parse = 48, Log_Channel_Action = 64, Log_Channel_Debug = 80, Log_Channel_Mask = 240, Log_MessageType_Error = 0, Log_MessageType_Warning = 1, Log_MessageType_Message = 2, Log_Error = 16, Log_Warning = 17, Log_Message = 18, Log_ScriptError = 32, Log_ScriptWarning = 33, Log_ScriptMessage = 34, Log_Parse = 48, Log_ParseShape = 49, Log_ParseMorphShape = 50, Log_ParseAction = 51, Log_Action = 64 };
};

template<class T> struct GFxLogBase : public GFxLogConstants {
    virtual ~GFxLogBase() {}
    virtual bool IsVerboseActionErrors() const { return true; }
    bool P_IsVerboseAction() const { return static_cast<const T *>(this)->IsVerboseAction(); }
    bool P_IsVerboseActionErrors() const { return static_cast<const T *>(this)->IsVerboseActionErrors(); }
    bool P_IsVerboseParse() const { return static_cast<const T *>(this)->IsVerboseParse(); }
    bool P_IsVerboseParseShape() const { return static_cast<const T *>(this)->IsVerboseParseShape(); }
    bool P_IsVerboseParseAction() const { return static_cast<const T *>(this)->IsVerboseParseAction(); }
    void LogError(const char *pfmt, ...) const;
    void LogWarning(const char *pfmt, ...) const;
    void LogMessage(const char *pfmt, ...) const;
    void LogScriptError(const char *pfmt, ...) const;
    void LogScriptWarning(const char *pfmt, ...) const;
    void LogScriptMessage(const char *pfmt, ...) const;
    void LogParse(const char *pfmt, ...) const;
    void LogParseShape(const char *pfmt, ...) const;
    void LogParseAction(const char *pfmt, ...) const;
    void LogAction(const char *pfmt, ...) const;
    bool IsLogNotNull() const { return false; }
};

struct GFxLog : public GFxState, public GFxLogBase<GFxLog> {
    virtual ~GFxLog() {}
    virtual void LogMessageVarg(LogMessageType messageType, const char *pfmt, va_list argList);
    GFxLog *GetLog() const { return const_cast<GFxLog *>(this); }
    GFxLog() : GFxState(State_Log) {}
    bool IsLogNotNull() const { return true; }
};

// Every kind of message has a function of its own
#define GFX_LOG_FUNCTION(name, messageType)                                                       \
    template<class T> inline void GFxLogBase<T>::name(const char *pfmt, ...) const {              \
        va_list argList;                                                                          \
        va_start(argList, pfmt);                                                                  \
        const T *p = static_cast<const T *>(this);                                                \
        GFxLog *plog = p->GetLog();                                                               \
        if (p->IsLogNotNull() || plog) plog->LogMessageVarg(messageType, pfmt, argList);          \
        va_end(argList);                                                                          \
    }
// The same for the messages that have to be turned on
#define GFX_LOG_FUNCTION_IF(name, messageType, isVerbose)                                         \
    template<class T> inline void GFxLogBase<T>::name(const char *pfmt, ...) const {              \
        va_list argList;                                                                          \
        va_start(argList, pfmt);                                                                  \
        const T *p = static_cast<const T *>(this);                                                \
        if (p->isVerbose()) {                                                                     \
            GFxLog *plog = p->GetLog();                                                           \
            if (p->IsLogNotNull() || plog) plog->LogMessageVarg(messageType, pfmt, argList);      \
        }                                                                                         \
        va_end(argList);                                                                          \
    }

GFX_LOG_FUNCTION(LogError, Log_Error)
GFX_LOG_FUNCTION(LogWarning, Log_Warning)
GFX_LOG_FUNCTION(LogMessage, Log_Message)
GFX_LOG_FUNCTION_IF(LogScriptError, Log_ScriptError, P_IsVerboseActionErrors)
GFX_LOG_FUNCTION_IF(LogScriptWarning, Log_ScriptWarning, P_IsVerboseActionErrors)
GFX_LOG_FUNCTION(LogScriptMessage, Log_ScriptMessage)
GFX_LOG_FUNCTION_IF(LogParse, Log_Parse, P_IsVerboseParse)
GFX_LOG_FUNCTION_IF(LogParseShape, Log_ParseShape, P_IsVerboseParseShape)
GFX_LOG_FUNCTION_IF(LogParseAction, Log_ParseAction, P_IsVerboseParseAction)
GFX_LOG_FUNCTION_IF(LogAction, Log_Action, P_IsVerboseAction)

#endif
