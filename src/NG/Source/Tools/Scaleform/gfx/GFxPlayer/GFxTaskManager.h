#ifndef INC_GFXTASKMANAGER_H
#define INC_GFXTASKMANAGER_H

#include "GFxLoader.h"

struct GFxTask : public GRefCountBase<GFxTask> {
    enum TaskId { Id_Unknown = 0, Id_MovieDataLoad = 0x10001, Id_MovieImageLoad = 0x10002, Id_MovieBind = 0x10003 };
    enum TaskState { State_Idle, State_Running, State_Finished, State_Abandoned };
    TaskId ThisTaskId;
    TaskState CurrentState;
    virtual ~GFxTask() {}
    virtual void Execute() = 0;
    virtual void Abandon() {}
    GFxTask(TaskId id) : ThisTaskId(id), CurrentState(State_Idle) { SetRefCountMode(RefCount_ThreadSafe); }
};
//? GFxTask::GFxTask(GFxTask::TaskId)  debug 0x60  debug GFxLoaderImpl

struct GFxTaskManager : public GFxState {
    virtual ~GFxTaskManager() {}
    virtual bool AddTask(GFxTask *ptask) = 0;
    virtual bool AbandonTask(GFxTask *ptask) = 0;
};

#endif
