namespace FMOD {
class System;
class EventSystem;
int EventSystem_CreateInternal(EventSystem **eventsystem, System *system);
}

extern "C" int FMOD_EventSystem_Create(FMOD::EventSystem **eventsystem) {
    return FMOD::EventSystem_CreateInternal(eventsystem, 0);
}
