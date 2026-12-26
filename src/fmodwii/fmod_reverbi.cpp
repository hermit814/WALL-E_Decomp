#pragma legacy_struct_alignment on

#include "fmod_reverbi.h"
#include "fmod_dspi.h"
#include "fmod_memory.h"
#include "fmod_outputi.h"
#include "fmod_systemi.h"

#define FMOD_FILE "fmod_reverbi.cpp"

#define FMOD_CLAMP(x, min, max) ((x) < (min) ? (min) : (x) > (max) ? (max) : (x))

namespace FMOD {

ReverbI::ReverbI() {
    mSystem = 0;
    mChannelProps = 0;
    mDSP = 0;
    mPosition.x = 0.0f;
    mPosition.y = 0.0f;
    mPosition.z = 0.0f;
    mMinDistance = 0.0f;
    mMaxDistance = 0.0f;
    mMinMaxDistance = 0.0f;
    mPresenceWeight = 0.0f;
    mChannelWeight = 0;
    m3D = false;
    mGlobal = false;
    mActive = true;
    unk94 = 0;
}

ReverbI::~ReverbI() {
    release(false);
}

FMOD_RESULT ReverbI::validate(Reverb *reverb, ReverbI **reverbi) {
    if (!reverbi) {
        return FMOD_ERR_INVALID_PARAM;
    }

    if (!reverb) {
        return FMOD_ERR_INVALID_HANDLE;
    }

    *reverbi = (ReverbI *)reverb;

    return FMOD_OK;
}

FMOD_RESULT ReverbI::init(SystemI *system, bool is3d, FMOD_REVERB_MODE mode) {
    FMOD_REVERB_PROPERTIES props = FMOD_PRESET_OFF;
    int count;

    release(false);

    mSystem = system;
    mMode = mode;

    memset(&mProps, 0xcc, sizeof(FMOD_REVERB_PROPERTIES));
    setProperties(&props);

    mChannelProps = (REVERB_CHANNELPROPS *)FMOD_Memory_Calloc(system->mNumChannels * sizeof(REVERB_CHANNELPROPS), 122);
    if (!mChannelProps) {
        return FMOD_ERR_MEMORY;
    }

    for (count = 0; count < system->mNumChannels; count++) {
        FMOD_REVERB_CHANNELPROPERTIES channelprops = { 0, 0, 0, 0, 0, 0.0f, 0, 0.25f, 1.5f, 1.0f, 0, 1.0f, 0, 0.0f, 0.0f, 0.0f, 1.0f, 0 };

        memcpy(&mChannelProps[count].mProps, &channelprops, sizeof(FMOD_REVERB_CHANNELPROPERTIES));
    }

    mChannelWeight = (float *)FMOD_Memory_Calloc(system->mNumChannels * sizeof(float), 135);
    if (!mChannelWeight) {
        return FMOD_ERR_MEMORY;
    }

    memset(mChannelWeight, 0, system->mNumChannels * sizeof(float));

    mPosition.z = 0.0f;
    mPosition.y = 0.0f;
    mPosition.x = 0.0f;
    mMinDistance = 0.0f;
    mMaxDistance = 0.0f;
    mMinMaxDistance = 0.0f;
    mPresenceWeight = 0.0f;
    m3D = is3d;

    if (this == &system->mReverb3D) {
        mGlobal = true;
    }

    return FMOD_OK;
}

FMOD_RESULT ReverbI::release(bool freethis) {
    if (mChannelWeight) {
        FMOD_Memory_Free(mChannelWeight, 184);
        mChannelWeight = 0;
    }

    if (mChannelProps) {
        FMOD_Memory_Free(mChannelProps, 189);
        mChannelProps = 0;
    }

    releaseDSP();

    removeNode();

    if (freethis) {
        FMOD_Memory_Free(this, 222);
    }

    return FMOD_OK;
}

FMOD_RESULT ReverbI::releaseDSP() {
    FMOD_RESULT result;

    if (mDSP) {
        result = mDSP->disconnectFrom(0);
        if (result != FMOD_OK) {
            return result;
        }

        result = mDSP->release();
        if (result != FMOD_OK) {
            return result;
        }

        mDSP = 0;
    }

    return FMOD_OK;
}

FMOD_RESULT ReverbI::getChanProperties(int channelindex, FMOD_REVERB_CHANNELPROPERTIES *prop, DSPConnection **connection) {
    if (channelindex >= 0 && channelindex < mSystem->mNumChannels) {
        if (prop) {
            memcpy(prop, &mChannelProps[channelindex].mProps, sizeof(FMOD_REVERB_CHANNELPROPERTIES));
        }

        if (connection) {
            *connection = mChannelProps[channelindex].mConnection;
        }
    } else {
        return FMOD_ERR_INVALID_PARAM;
    }

    return FMOD_OK;
}

FMOD_RESULT ReverbI::setChanProperties(int channelindex, const FMOD_REVERB_CHANNELPROPERTIES *prop, DSPConnection *connection) {
    if (channelindex >= 0 && channelindex < mSystem->mNumChannels) {
        if (prop) {
            memcpy(&mChannelProps[channelindex].mProps, prop, sizeof(FMOD_REVERB_CHANNELPROPERTIES));
        }

        if (connection) {
            mChannelProps[channelindex].mConnection = connection;
        }
    } else {
        return FMOD_ERR_INVALID_PARAM;
    }

    return FMOD_OK;
}

FMOD_RESULT ReverbI::set3DAttributes(const FMOD_VECTOR *position, float mindistance, float maxdistance) {
    if (position) {
        mPosition = *position;
    }

    m3D = true;

    mMinDistance = mindistance;
    if (mMinDistance > mMaxDistance) {
        mMaxDistance = mMinDistance;
    }

    mMaxDistance = maxdistance;
    if (mMaxDistance < mMinDistance) {
        mMinDistance = mMaxDistance;
    }

    mMinMaxDistance = mMaxDistance - mMinDistance;

    return FMOD_OK;
}

FMOD_RESULT ReverbI::get3DAttributes(FMOD_VECTOR *position, float *mindistance, float *maxdistance) {
    if (position) {
        *position = mPosition;
    }

    if (mindistance) {
        *mindistance = mMinDistance;
    }

    if (maxdistance) {
        *maxdistance = mMaxDistance;
    }

    return FMOD_OK;
}

FMOD_RESULT ReverbI::setProperties(const FMOD_REVERB_PROPERTIES *prop) {
    FMOD_REVERB_PROPERTIES oldprops;

    memcpy(&oldprops, &mProps, sizeof(FMOD_REVERB_PROPERTIES));

    mProps.Instance = FMOD_CLAMP(prop->Instance, 0, 3);
    mProps.Environment = FMOD_CLAMP(prop->Environment, -1, 25);
    mProps.EnvSize = FMOD_CLAMP(prop->EnvSize, 1.0f, 100.0f);
    mProps.EnvDiffusion = FMOD_CLAMP(prop->EnvDiffusion, 0.0f, 1.0f);
    mProps.Room = FMOD_CLAMP(prop->Room, -10000, 0);
    mProps.RoomHF = FMOD_CLAMP(prop->RoomHF, -10000, 0);
    mProps.RoomLF = FMOD_CLAMP(prop->RoomLF, -10000, 0);
    mProps.DecayTime = FMOD_CLAMP(prop->DecayTime, 0.1f, 20.0f);
    mProps.DecayHFRatio = FMOD_CLAMP(prop->DecayHFRatio, 0.1f, 2.0f);
    mProps.DecayLFRatio = FMOD_CLAMP(prop->DecayLFRatio, 0.1f, 2.0f);
    mProps.Reflections = FMOD_CLAMP(prop->Reflections, -10000, 1000);
    mProps.ReflectionsDelay = FMOD_CLAMP(prop->ReflectionsDelay, 0.0f, 0.3f);
    mProps.ReflectionsPan[0] = prop->ReflectionsPan[0];
    mProps.ReflectionsPan[1] = prop->ReflectionsPan[1];
    mProps.ReflectionsPan[2] = prop->ReflectionsPan[2];
    mProps.Reverb = FMOD_CLAMP(prop->Reverb, -10000, 2000);
    mProps.ReverbDelay = FMOD_CLAMP(prop->ReverbDelay, 0.0f, 0.1f);
    mProps.ReverbPan[0] = prop->ReverbPan[0];
    mProps.ReverbPan[1] = prop->ReverbPan[1];
    mProps.ReverbPan[2] = prop->ReverbPan[2];
    mProps.EchoTime = FMOD_CLAMP(prop->EchoTime, 0.075f, 0.25f);
    mProps.EchoDepth = FMOD_CLAMP(prop->EchoDepth, 0.0f, 1.0f);
    mProps.ModulationTime = FMOD_CLAMP(prop->ModulationTime, 0.04f, 4.0f);
    mProps.ModulationDepth = FMOD_CLAMP(prop->ModulationDepth, 0.0f, 1.0f);
    mProps.AirAbsorptionHF = FMOD_CLAMP(prop->AirAbsorptionHF, -100.0f, 0.0f);
    mProps.HFReference = FMOD_CLAMP(prop->HFReference, 1000.0f, 20000.0f);
    mProps.LFReference = FMOD_CLAMP(prop->LFReference, 20.0f, 1000.0f);
    mProps.RoomRolloffFactor = FMOD_CLAMP(prop->RoomRolloffFactor, 0.0f, 10.0f);
    mProps.Diffusion = FMOD_CLAMP(prop->Diffusion, 0.0f, 100.0f);
    mProps.Density = FMOD_CLAMP(prop->Density, 0.0f, 100.0f);
    mProps.Flags = prop->Flags;

    if (this == &mSystem->mReverb3D) {
        if (mSystem->mOutput->mDescription.setreverbproperties) {
            mSystem->mOutput->readfrommixer = Output::mixCallback;

            return mSystem->mOutput->mDescription.setreverbproperties(mSystem->mOutput, &mProps);
        }
    }

    return FMOD_OK;
}

FMOD_RESULT ReverbI::getProperties(FMOD_REVERB_PROPERTIES *prop) {
    if (!prop) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *prop = mProps;

    return FMOD_OK;
}

FMOD_RESULT ReverbI::setActive(bool active) {
    mActive = active;

    return FMOD_OK;
}

FMOD_RESULT ReverbI::getActive(bool *active) {
    if (!active) {
        return FMOD_ERR_INVALID_PARAM;
    }

    *active = mActive;

    return FMOD_OK;
}

}
