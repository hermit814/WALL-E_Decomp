#ifndef _FMOD_EVENTPARAMETERI_H
#define _FMOD_EVENTPARAMETERI_H

#include "fmod_event.h"
#include "fmod_linkedlist.h"

/* parameters with these names get their value from the 3d position */
static const char EVENTPARAMETER_AUTONAME_DISTANCE[] = "(distance)";
static const char EVENTPARAMETER_AUTONAME_LISTENER_ANGLE[] = "(listener angle)";
static const char EVENTPARAMETER_AUTONAME_EVENT_ANGLE[] = "(event angle)";

namespace FMOD {

class EventEnvelope;
class EventI;

#define EVENTPARAMETER_FLAG_SEEKING 0x1
#define EVENTPARAMETER_FLAG_UPDATED 0x2
#define EVENTPARAMETER_FLAG_LOOPED 0x4

#define EVENTPARAMETERDEF_FLAG_PRIMARY 0x1
#define EVENTPARAMETERDEF_FLAG_ONESHOT 0x2
#define EVENTPARAMETERDEF_FLAG_ONESHOT_STOPEVENT 0x4
#define EVENTPARAMETERDEF_FLAG_LOOP 0x8
#define EVENTPARAMETERDEF_FLAG_DISTANCE 0x10
#define EVENTPARAMETERDEF_FLAG_LISTENERANGLE 0x20
#define EVENTPARAMETERDEF_FLAG_EVENTANGLE 0x30
#define EVENTPARAMETERDEF_FLAG_AUTOMATIC 0x30

class EventParameterDef {
public:
    int mRefCount;          // 0x0
    char *mName;            // 0x4
    float mVelocity;        // 0x8
    float mRangeMin;        // 0xc
    float mRangeMax;        // 0x10
    float mSeekSpeed;       // 0x14
    float *mSustainPoint;   // 0x18
    int mNumSustainPoints;  // 0x1c
    unsigned int mFlags;    // 0x20
    int mNumEnvelopes;      // 0x24

    EventParameterDef();
    FMOD_RESULT init(EventParameterDef *src = 0);
    FMOD_RESULT release();
};

class EventParameterI : public LinkedListNode {
public:
    EventParameterDef *mParameterDef;  // 0xc
    float mValue;                      // 0x10
    float mTargetValue;                // 0x14
    float mOldValue;                   // 0x18
    int mKeyOffCount;                  // 0x1c
    unsigned int mFlags;               // 0x20
    EventEnvelope **mEnvelope;         // 0x24
    EventI *mEvent;                    // 0x28
    void *mUserData;                   // 0x2c

    static FMOD_RESULT validate(EventParameter *parameter, EventParameterI **parameteri);

    EventParameterI();
    FMOD_RESULT init(EventParameterDef *parameterdef = 0);
    FMOD_RESULT release();
    FMOD_RESULT update(unsigned int delta);
    FMOD_RESULT setValueInternal(float value);
    FMOD_RESULT checkSustainPoints(bool *sustained);
    FMOD_RESULT checkSustainPoints(float start, float end, bool *sustained);
    FMOD_RESULT onInterval(float start, float length, bool *result);
    FMOD_RESULT passedInterval(float start, float length, bool *result);
    FMOD_RESULT flagEnvelopesForUpdate();

    virtual FMOD_RESULT getInfo(int *index, char **name);
    virtual FMOD_RESULT getRange(float *rangemin, float *rangemax);
    virtual FMOD_RESULT setValue(float value);
    virtual FMOD_RESULT getValue(float *value);
    virtual FMOD_RESULT setVelocity(float value);
    virtual FMOD_RESULT getVelocity(float *value);
    virtual FMOD_RESULT setSeekSpeed(float value);
    virtual FMOD_RESULT getSeekSpeed(float *value);
    virtual FMOD_RESULT setUserData(void *userdata);
    virtual FMOD_RESULT getUserData(void **userdata);
    virtual FMOD_RESULT keyOff();
};

}  // namespace FMOD

#endif
