#pragma legacy_struct_alignment on

#include "fmod_eventparameteri.h"
#include "fmod_3d.h"
#include "fmod_eventi.h"
#include "fmod_eventsystemi.h"
#include "fmod_math.h"

#define FMOD_FILE "fmod_eventparameteri.cpp"


#ifndef MIN
#define MIN(a, b) ((a) < (b) ? (a) : (b))
#endif
#ifndef MAX
#define MAX(a, b) ((a) > (b) ? (a) : (b))
#endif

#define VECTOR_DOTPRODUCT(a, b) (((a)->x * (b)->x) + ((a)->y * (b)->y) + ((a)->z * (b)->z))
#define VECTOR_LENGTH(v) FMOD_SQRT(VECTOR_DOTPRODUCT(v, v))

namespace FMOD {

EventParameterI::EventParameterI() {
    init();
}

FMOD_RESULT EventParameterI::init(EventParameterDef *parameterdef) {
    mParameterDef = parameterdef;
    mValue = 0;
    mOldValue = 0;
    mEvent = 0;
    mEnvelope = 0;
    mKeyOffCount = 0;
    mFlags = 0;
    mTargetValue = 0;
    mUserData = 0;

    if (parameterdef) {
        if (parameterdef->mNumEnvelopes) {
            mEnvelope = (EventEnvelope **)FMOD_ES_Memory_Calloc(parameterdef->mNumEnvelopes * sizeof(EventEnvelope *), 38);
            if (!mEnvelope) {
                return FMOD_ERR_MEMORY;
            }
        } else {
            mEnvelope = 0;
        }
    }

    return FMOD_OK;
}

FMOD_RESULT EventParameterI::release() {
    FMOD_RESULT result;

    if (mParameterDef) {
        if (--mParameterDef->mRefCount == 0) {
            result = mParameterDef->release();
            if (result != FMOD_OK) {
                return result;
            }
        }
    }

    if (mEnvelope) {
        FMOD_ES_Memory_Free(mEnvelope, 72);
    }

    if (!mEvent->mMemPool) {
        FMOD_ES_Memory_Free(this, 79);
    }

    return FMOD_OK;
}

FMOD_RESULT EventParameterI::update(unsigned int delta) {
    FMOD_RESULT result;
    unsigned int type = mParameterDef->mFlags & EVENTPARAMETERDEF_FLAG_AUTOMATIC;

    mOldValue = mValue;
    mFlags &= ~EVENTPARAMETER_FLAG_LOOPED;

    if (type == EVENTPARAMETERDEF_FLAG_DISTANCE) {
        FMOD_VECTOR listenerpos;

        result = g_eventsystemi->get3DListenerAttributes(0, &listenerpos, 0, 0, 0);
        if (result != FMOD_OK) {
            return result;
        }

        if (mEvent->mMode & FMOD_3D_HEADRELATIVE) {
            mValue = VECTOR_LENGTH(&mEvent->mPosition);
        } else {
            FMOD_VECTOR diff;
            int numlisteners, count;

            result = g_eventsystemi->get3DNumListeners(&numlisteners);
            if (result != FMOD_OK) {
                return result;
            }

            diff.x = listenerpos.x - mEvent->mPosition.x;
            diff.y = listenerpos.y - mEvent->mPosition.y;
            diff.z = listenerpos.z - mEvent->mPosition.z;
            mValue = VECTOR_LENGTH(&diff);

            for (count = 1; count < numlisteners; count++) {
                float distance;

                result = g_eventsystemi->get3DListenerAttributes(count, &listenerpos, 0, 0, 0);
                if (result != FMOD_OK) {
                    return result;
                }

                diff.x = listenerpos.x - mEvent->mPosition.x;
                diff.y = listenerpos.y - mEvent->mPosition.y;
                diff.z = listenerpos.z - mEvent->mPosition.z;
                distance = VECTOR_LENGTH(&diff);
                if (distance < mValue) {
                    mValue = distance;
                }
            }
        }

        result = setValueInternal(mValue);
        if (result != FMOD_OK) {
            return result;
        }
    } else if (type == EVENTPARAMETERDEF_FLAG_LISTENERANGLE) {
        FMOD_VECTOR diff, forward, right;
        float distance;
        int numlisteners, count;

        result = g_eventsystemi->get3DNumListeners(&numlisteners);
        if (result != FMOD_OK) {
            return result;
        }

        if (mEvent->mMode & FMOD_3D_HEADRELATIVE) {
            forward.x = 0;
            forward.y = 0;
            forward.z = 1.0f;
            right.x = 1.0f;
            right.y = 0;
            right.z = 0;
            diff = mEvent->mPosition;
            distance = VECTOR_LENGTH(&diff);
        } else {
            FMOD_VECTOR listenerpos, up;

            result = g_eventsystemi->get3DListenerAttributes(0, &listenerpos, 0, &forward, &up);
            if (result != FMOD_OK) {
                return result;
            }

            diff.x = mEvent->mPosition.x - listenerpos.x;
            diff.y = mEvent->mPosition.y - listenerpos.y;
            diff.z = mEvent->mPosition.z - listenerpos.z;
            distance = VECTOR_LENGTH(&diff);

            for (count = 1; count < numlisteners; count++) {
                FMOD_VECTOR newdiff, newforward, newup;
                float newdistance;

                result = g_eventsystemi->get3DListenerAttributes(0, &listenerpos, 0, &newforward, &newup);
                if (result != FMOD_OK) {
                    return result;
                }

                newdiff.x = mEvent->mPosition.x - listenerpos.x;
                newdiff.y = mEvent->mPosition.y - listenerpos.y;
                newdiff.z = mEvent->mPosition.z - listenerpos.z;
                newdistance = VECTOR_LENGTH(&newdiff);
                if (newdistance < distance) {
                    diff = newdiff;
                    forward = newforward;
                    up = newup;
                    distance = newdistance;
                }
            }

            right.x = (forward.y * up.z) - (forward.z * up.y);
            right.y = (forward.z * up.x) - (forward.x * up.z);
            right.z = (forward.x * up.y) - (forward.y * up.x);
        }

        if (g_eventsystemi->mInitFlags & FMOD_INIT_3D_RIGHTHANDED) {
            forward.z = -forward.z;
            diff.z = -diff.z;
        }

        if (distance <= 0) {
            diff.x = 0;
            diff.y = 0;
            diff.z = 0;
        } else {
            float scale = 1.0f / distance;

            diff.x *= scale;
            diff.y *= scale;
            diff.z *= scale;
        }

        float x = VECTOR_DOTPRODUCT(&diff, &right);
        float z = VECTOR_DOTPRODUCT(&diff, &forward);

        mValue = (float)FMOD_Cart2Angle((int)(256.0f * x), (int)(256.0f * z));
        if (mValue >= 180.0f) {
            mValue -= 360.0f;
        }

        result = setValueInternal(mValue);
        if (result != FMOD_OK) {
            return result;
        }
    } else if (type == EVENTPARAMETERDEF_FLAG_EVENTANGLE) {
        FMOD_VECTOR diff;
        float distance;
        int numlisteners, count;

        if ((mEvent->mOrientation.x * mEvent->mOrientation.x) + (mEvent->mOrientation.y * mEvent->mOrientation.y) + (mEvent->mOrientation.z * mEvent->mOrientation.z) == 0) {
            return setValueInternal(0);
        }

        result = g_eventsystemi->get3DNumListeners(&numlisteners);
        if (result != FMOD_OK) {
            return result;
        }

        if (mEvent->mMode & FMOD_3D_HEADRELATIVE) {
            diff.x = -1.0f * mEvent->mPosition.x;
            diff.y = -1.0f * mEvent->mPosition.y;
            diff.z = -1.0f * mEvent->mPosition.z;
            distance = VECTOR_LENGTH(&diff);
        } else {
            FMOD_VECTOR listenerpos;

            result = g_eventsystemi->get3DListenerAttributes(0, &listenerpos, 0, 0, 0);
            if (result != FMOD_OK) {
                return result;
            }

            diff.x = listenerpos.x - mEvent->mPosition.x;
            diff.y = listenerpos.y - mEvent->mPosition.y;
            diff.z = listenerpos.z - mEvent->mPosition.z;
            distance = VECTOR_LENGTH(&diff);

            for (count = 1; count < numlisteners; count++) {
                FMOD_VECTOR newdiff;
                float newdistance;

                result = g_eventsystemi->get3DListenerAttributes(0, &listenerpos, 0, 0, 0);
                if (result != FMOD_OK) {
                    return result;
                }

                newdiff.x = listenerpos.x - mEvent->mPosition.x;
                newdiff.y = listenerpos.y - mEvent->mPosition.y;
                newdiff.z = listenerpos.z - mEvent->mPosition.z;
                newdistance = VECTOR_LENGTH(&newdiff);
                if (newdistance < distance) {
                    diff = newdiff;
                    distance = newdistance;
                }
            }
        }

        if (g_eventsystemi->mInitFlags & FMOD_INIT_3D_RIGHTHANDED) {
            diff.z = -diff.z;
        }

        if (distance <= 0) {
            diff.x = 0;
            diff.y = 0;
            diff.z = 0;
        } else {
            float scale = 1.0f / distance;

            diff.x *= scale;
            diff.y *= scale;
            diff.z *= scale;
        }

        mValue = (diff.x * mEvent->mOrientation.x) + (diff.y * mEvent->mOrientation.y) + (diff.z * mEvent->mOrientation.z);
        mValue = 180.0f * (FMOD_ACOS(mValue) / FMOD_PI);
        mValue = MAX(mValue, 0);
        mValue = MIN(mValue, 180.0f);

        result = setValueInternal(mValue);
        if (result != FMOD_OK) {
            return result;
        }
    } else if (mFlags & EVENTPARAMETER_FLAG_SEEKING) {
        float seek = mParameterDef->mSeekSpeed * ((float)delta / 1000.0f);

        if (mTargetValue > mValue) {
            mValue += seek;
            if (mValue > mTargetValue) {
                mValue = mTargetValue;
            }
        } else {
            mValue -= seek;
            if (mValue < mTargetValue) {
                mValue = mTargetValue;
            }
        }

        if (mValue == mTargetValue) {
            mFlags &= ~EVENTPARAMETER_FLAG_SEEKING;
        }
    } else if (mParameterDef->mVelocity != 0) {
        bool finished = false;
        bool sustained;

        mValue += mParameterDef->mVelocity * ((float)delta / 1000.0f);

        if (mValue > 1.0f) {
            if (mParameterDef->mFlags & EVENTPARAMETERDEF_FLAG_LOOP) {
                mFlags |= EVENTPARAMETER_FLAG_LOOPED;
                mValue -= 1.0f;
            } else if (mParameterDef->mFlags & EVENTPARAMETERDEF_FLAG_ONESHOT) {
                mValue = 1.0f;
            } else if (mParameterDef->mFlags & EVENTPARAMETERDEF_FLAG_ONESHOT_STOPEVENT) {
                mValue = 1.0f;
                finished = true;
            }
        } else if (mValue < 0) {
            if (mParameterDef->mFlags & EVENTPARAMETERDEF_FLAG_LOOP) {
                mFlags |= EVENTPARAMETER_FLAG_LOOPED;
                mValue += 1.0f;
            } else if (mParameterDef->mFlags & EVENTPARAMETERDEF_FLAG_ONESHOT) {
                mValue = 0;
            } else if (mParameterDef->mFlags & EVENTPARAMETERDEF_FLAG_ONESHOT_STOPEVENT) {
                finished = true;
            }
        }

        sustained = false;
        if (mParameterDef->mSustainPoint) {
            result = checkSustainPoints(&sustained);
            if (result != FMOD_OK) {
                return result;
            }
        }

        if (finished && !sustained) {
            mEvent->mFlags |= EVENT_FLAG_ONESHOTFINISHED;
        }
    }

    if (mValue != mOldValue) {
        flagEnvelopesForUpdate();
    }

    return FMOD_OK;
}

FMOD_RESULT EventParameterI::setValueInternal(float value) {
    mValue = (value - mParameterDef->mRangeMin) / (mParameterDef->mRangeMax - mParameterDef->mRangeMin);
    mValue = MIN(mValue, 1.0f);
    mValue = MAX(mValue, 0);

    return FMOD_OK;
}

FMOD_RESULT EventParameterI::checkSustainPoints(bool *sustained) {
    FMOD_RESULT result;

    if (mFlags & EVENTPARAMETER_FLAG_LOOPED) {
        bool passed;

        if (mParameterDef->mVelocity >= 0) {
            result = checkSustainPoints(mOldValue, 1.0f, &passed);
            if (result != FMOD_OK) {
                return result;
            }

            if (passed) {
                mFlags &= ~EVENTPARAMETER_FLAG_LOOPED;
            } else {
                result = checkSustainPoints(0, mValue, &passed);
                if (result != FMOD_OK) {
                    return result;
                }
            }
        } else {
            result = checkSustainPoints(mOldValue, 0, &passed);
            if (result != FMOD_OK) {
                return result;
            }

            if (passed) {
                mFlags &= ~EVENTPARAMETER_FLAG_LOOPED;
            } else {
                result = checkSustainPoints(1.0f, mValue, &passed);
                if (result != FMOD_OK) {
                    return result;
                }
            }
        }

        if (sustained) {
            *sustained = passed;
        }
    } else {
        result = checkSustainPoints(mOldValue, mValue, sustained);
        if (result != FMOD_OK) {
            return result;
        }
    }

    return FMOD_OK;
}

FMOD_RESULT EventParameterI::checkSustainPoints(float start, float end, bool *sustained) {
    int count;

    if (sustained) {
        *sustained = false;
    }

    if (start < end) {
        for (count = 0; count < mParameterDef->mNumSustainPoints; count++) {
            float point = mParameterDef->mSustainPoint[count];

            if (point >= start && point <= end) {
                if (!mKeyOffCount) {
                    mValue = point;
                    if (sustained) {
                        *sustained = true;
                    }
                    break;
                }

                mKeyOffCount--;
            }
        }
    } else {
        for (count = mParameterDef->mNumSustainPoints - 1; count >= 0; count--) {
            float point = mParameterDef->mSustainPoint[count];

            if (point <= start && point >= end) {
                if (!mKeyOffCount) {
                    mValue = point;
                    if (sustained) {
                        *sustained = true;
                    }
                    break;
                }

                mKeyOffCount--;
            }
        }
    }

    return FMOD_OK;
}

FMOD_RESULT EventParameterI::onInterval(float start, float length, bool *result) {
    float end;

    if (!result || length < 0) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *result = false;
    end = start + length;

    if (mValue == 1.0f) {
        *result = mValue >= start && mValue <= end;
    } else {
        *result = mValue >= start && mValue < end;
    }

    return FMOD_OK;
}

FMOD_RESULT EventParameterI::passedInterval(float start, float length, bool *result) {
    float low, high;

    if (!result || length < 0) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *result = false;

    if (mOldValue < mValue) {
        low = mOldValue;
        high = mValue;
    } else {
        low = mValue;
        high = mOldValue;
    }

    if (mFlags & EVENTPARAMETER_FLAG_LOOPED) {
        if (start <= low || start + length > high) {
            *result = true;
        }
    } else {
        if (start + length > low && start <= high) {
            *result = true;
        }
    }

    return FMOD_OK;
}

FMOD_RESULT EventParameterI::getInfo(int *index, char **name) {
    if (index) {
        *index = mEvent->mParameterHead.getNodeIndex(this);
    }

    if (name) {
        *name = mParameterDef->mName;
    }

    return FMOD_OK;
}

FMOD_RESULT EventParameterI::setValue(float value) {
    FMOD_RESULT result;

    if (mParameterDef->mFlags & EVENTPARAMETERDEF_FLAG_AUTOMATIC) {
        return FMOD_OK;
    }

    value = (value - mParameterDef->mRangeMin) / (mParameterDef->mRangeMax - mParameterDef->mRangeMin);
    if (value > 1.0f) {
        value = 1.0f;
    } else if (value < 0) {
        value = 0;
    }

    if (mValue != value) {
        if (mParameterDef->mSeekSpeed == 0 || !mEvent || !(mEvent->mFlags & EVENT_FLAG_PLAYING) || (mEvent && !mEvent->mParent)) {
            mValue = value;
            mOldValue = mValue;
        } else {
            mTargetValue = value;
            mFlags |= EVENTPARAMETER_FLAG_SEEKING;
        }

        flagEnvelopesForUpdate();

        if (mEvent && mEvent->mParent) {
            result = mEvent->update();
            if (result != FMOD_OK) {
                return result;
            }
        }
    }

    if (mEvent && !(mEvent->mFlags & EVENT_FLAG_PLAYING) && mEvent->mParent) {
        mFlags |= EVENTPARAMETER_FLAG_UPDATED;
    }

    return FMOD_OK;
}

FMOD_RESULT EventParameterI::getValue(float *value) {
    if (!mEvent->mParent) {
        return FMOD_ERR_INVALID_HANDLE;
    }

    if (!value) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *value = mParameterDef->mRangeMin + (mValue * (mParameterDef->mRangeMax - mParameterDef->mRangeMin));

    return FMOD_OK;
}

FMOD_RESULT EventParameterI::setVelocity(float value) {
    if (!mEvent->mParent) {
        return FMOD_ERR_INVALID_HANDLE;
    }

    if (mParameterDef->mVelocity != value) {
        mParameterDef->mVelocity = value;
    }

    return FMOD_OK;
}

FMOD_RESULT EventParameterI::getVelocity(float *value) {
    if (!value) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *value = mParameterDef->mVelocity;

    return FMOD_OK;
}

FMOD_RESULT EventParameterI::setSeekSpeed(float value) {
    if (!mEvent->mParent) {
        return FMOD_ERR_INVALID_HANDLE;
    }

    if (mParameterDef->mSeekSpeed != value) {
        mParameterDef->mSeekSpeed = value;

        if (mEvent) {
            return mEvent->update();
        }
    }

    return FMOD_OK;
}

FMOD_RESULT EventParameterI::getSeekSpeed(float *value) {
    if (!value) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *value = mParameterDef->mSeekSpeed;

    return FMOD_OK;
}

FMOD_RESULT EventParameterI::setUserData(void *userdata) {
    mUserData = userdata;

    return FMOD_OK;
}

FMOD_RESULT EventParameterI::getUserData(void **userdata) {
    if (!userdata) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *userdata = mUserData;

    return FMOD_OK;
}

FMOD_RESULT EventParameterI::keyOff() {
    if (!mEvent->mParent) {
        return FMOD_ERR_INVALID_HANDLE;
    }

    mKeyOffCount++;

    return FMOD_OK;
}

FMOD_RESULT EventParameterI::getRange(float *rangemin, float *rangemax) {
    if (rangemin) {
        *rangemin = mParameterDef->mRangeMin;
    }

    if (rangemax) {
        *rangemax = mParameterDef->mRangeMax;
    }

    return FMOD_OK;
}

FMOD_RESULT EventParameterI::flagEnvelopesForUpdate() {
    int count;

    for (count = 0; count < mParameterDef->mNumEnvelopes; count++) {
        if (mEnvelope && mEnvelope[count]) {
            mEnvelope[count]->mFlags |= 1;
        }
    }

    return FMOD_OK;
}

EventParameterDef::EventParameterDef() {
    init();
}

FMOD_RESULT EventParameterDef::init(EventParameterDef *src) {
    if (src) {
        mRefCount = 0;

        if (src->mName) {
            mName = FMOD_ES_Strdup(src->mName);
            if (!mName) {
                return FMOD_ERR_MEMORY;
            }
        } else {
            mName = 0;
        }

        mVelocity = src->mVelocity;
        mSeekSpeed = src->mSeekSpeed;
        mRangeMin = src->mRangeMin;
        mRangeMax = src->mRangeMax;
        mFlags = src->mFlags;
        mNumEnvelopes = src->mNumEnvelopes;
        mSustainPoint = src->mSustainPoint;
        mNumSustainPoints = src->mNumSustainPoints;

        if (mNumSustainPoints) {
            mSustainPoint = (float *)FMOD_ES_Memory_Alloc(mNumSustainPoints * sizeof(float), 1098);
            if (!mSustainPoint) {
                return FMOD_ERR_MEMORY;
            }

            memcpy(mSustainPoint, src->mSustainPoint, mNumSustainPoints * sizeof(float));
        } else {
            mSustainPoint = 0;
        }
    } else {
        mRefCount = 0;
        mName = 0;
        mVelocity = 0;
        mSeekSpeed = 0;
        mRangeMin = 0;
        mRangeMax = 0;
        mFlags = 0;
        mNumEnvelopes = 0;
        mNumSustainPoints = 0;
        mSustainPoint = 0;
    }

    return FMOD_OK;
}

FMOD_RESULT EventParameterDef::release() {
    if (mSustainPoint) {
        FMOD_ES_Memory_Free(mSustainPoint, 1132);
    }

    if (mName) {
        FMOD_ES_Memory_Free(mName, 1136);
    }

    FMOD_ES_Memory_Free(this, 1139);

    return FMOD_OK;
}

/*
    Public functions
*/
FMOD_RESULT EventParameter::getRange(float *rangemin, float *rangemax) {
    FMOD_RESULT result;
    EventParameterI *parameter;

    result = EventParameterI::validate(this, &parameter);
    if (result != FMOD_OK) {
        return result;
    }

    return parameter->getRange(rangemin, rangemax);
}

FMOD_RESULT EventParameter::setValue(float value) {
    FMOD_RESULT result;
    EventParameterI *parameter;

    result = EventParameterI::validate(this, &parameter);
    if (result != FMOD_OK) {
        return result;
    }

    return parameter->setValue(value);
}

}  // namespace FMOD
