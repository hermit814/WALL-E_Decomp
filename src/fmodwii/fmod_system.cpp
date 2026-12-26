#pragma legacy_struct_alignment on

#include "fmod_systemi.h"

namespace FMOD {

FMOD_RESULT System::release() {
    FMOD_RESULT result;
    SystemI *system;

    result = SystemI::validate(this, &system);
    if (result != FMOD_OK) {
        return result;
    }

    return system->release();
}

FMOD_RESULT System::setFileSystem(FMOD_FILE_OPENCALLBACK useropen, FMOD_FILE_CLOSECALLBACK userclose, FMOD_FILE_READCALLBACK userread, FMOD_FILE_SEEKCALLBACK userseek, int blockalign) {
    FMOD_RESULT result;
    SystemI *system;

    result = SystemI::validate(this, &system);
    if (result != FMOD_OK) {
        return result;
    }

    return system->setFileSystem(useropen, userclose, userread, userseek, blockalign);
}

FMOD_RESULT System::getAdvancedSettings(FMOD_ADVANCEDSETTINGS *settings) {
    FMOD_RESULT result;
    SystemI *system;

    result = SystemI::validate(this, &system);
    if (result != FMOD_OK) {
        return result;
    }

    return system->getAdvancedSettings(settings);
}

FMOD_RESULT System::setSpeakerMode(FMOD_SPEAKERMODE speakermode) {
    FMOD_RESULT result;
    SystemI *system;

    result = SystemI::validate(this, &system);
    if (result != FMOD_OK) {
        return result;
    }

    return system->setSpeakerMode(speakermode);
}

FMOD_RESULT System::getSpeakerMode(FMOD_SPEAKERMODE *speakermode) {
    FMOD_RESULT result;
    SystemI *system;

    result = SystemI::validate(this, &system);
    if (result != FMOD_OK) {
        return result;
    }

    return system->getSpeakerMode(speakermode);
}

FMOD_RESULT System::getNumPlugins(FMOD_PLUGINTYPE plugintype, int *numplugins) {
    FMOD_RESULT result;
    SystemI *system;

    result = SystemI::validate(this, &system);
    if (result != FMOD_OK) {
        return result;
    }

    return system->getNumPlugins(plugintype, numplugins);
}

FMOD_RESULT System::getPluginInfo(FMOD_PLUGINTYPE plugintype, int index, char *name, int namelen, unsigned int *version) {
    FMOD_RESULT result;
    SystemI *system;

    result = SystemI::validate(this, &system);
    if (result != FMOD_OK) {
        return result;
    }

    return system->getPluginInfo(plugintype, index, name, namelen, version);
}

FMOD_RESULT System::init(int maxchannels, FMOD_INITFLAGS flags, void *extradriverdata) {
    FMOD_RESULT result;
    SystemI *system;

    result = SystemI::validate(this, &system);
    if (result != FMOD_OK) {
        return result;
    }

    return system->init(maxchannels, flags, extradriverdata);
}

FMOD_RESULT System::update() {
    FMOD_RESULT result;
    SystemI *system;

    result = SystemI::validate(this, &system);
    if (result != FMOD_OK) {
        return result;
    }

    return system->update();
}

FMOD_RESULT System::get3DSettings(float *dopplerscale, float *distancefactor, float *rolloffscale) {
    FMOD_RESULT result;
    SystemI *system;

    result = SystemI::validate(this, &system);
    if (result != FMOD_OK) {
        return result;
    }

    return system->get3DSettings(dopplerscale, distancefactor, rolloffscale);
}

FMOD_RESULT System::set3DNumListeners(int numlisteners) {
    FMOD_RESULT result;
    SystemI *system;

    result = SystemI::validate(this, &system);
    if (result != FMOD_OK) {
        return result;
    }

    return system->set3DNumListeners(numlisteners);
}

FMOD_RESULT System::get3DNumListeners(int *numlisteners) {
    FMOD_RESULT result;
    SystemI *system;

    result = SystemI::validate(this, &system);
    if (result != FMOD_OK) {
        return result;
    }

    return system->get3DNumListeners(numlisteners);
}

FMOD_RESULT System::set3DListenerAttributes(int listener, const FMOD_VECTOR *pos, const FMOD_VECTOR *vel, const FMOD_VECTOR *forward, const FMOD_VECTOR *up) {
    FMOD_RESULT result;
    SystemI *system;

    result = SystemI::validate(this, &system);
    if (result != FMOD_OK) {
        return result;
    }

    return system->set3DListenerAttributes(listener, pos, vel, forward, up);
}

FMOD_RESULT System::get3DListenerAttributes(int listener, FMOD_VECTOR *pos, FMOD_VECTOR *vel, FMOD_VECTOR *forward, FMOD_VECTOR *up) {
    FMOD_RESULT result;
    SystemI *system;

    result = SystemI::validate(this, &system);
    if (result != FMOD_OK) {
        return result;
    }

    return system->get3DListenerAttributes(listener, pos, vel, forward, up);
}

FMOD_RESULT System::setStreamBufferSize(unsigned int filebuffersize, FMOD_TIMEUNIT filebuffersizetype) {
    FMOD_RESULT result;
    SystemI *system;

    result = SystemI::validate(this, &system);
    if (result != FMOD_OK) {
        return result;
    }

    return system->setStreamBufferSize(filebuffersize, filebuffersizetype);
}

FMOD_RESULT System::getHardwareChannels(int *num2d, int *num3d, int *total) {
    FMOD_RESULT result;
    SystemI *system;

    result = SystemI::validate(this, &system);
    if (result != FMOD_OK) {
        return result;
    }

    return system->getHardwareChannels(num2d, num3d, total);
}

FMOD_RESULT System::createSound(const char *name_or_data, FMOD_MODE mode, FMOD_CREATESOUNDEXINFO *exinfo, Sound **sound) {
    FMOD_RESULT result;
    SystemI *system;

    result = SystemI::validate(this, &system);
    if (result != FMOD_OK) {
        return result;
    }

    return system->createSound(name_or_data, mode, exinfo, (SoundI **)sound);
}

FMOD_RESULT System::createDSPByType(FMOD_DSP_TYPE type, DSP **dsp) {
    FMOD_RESULT result;
    SystemI *system;

    result = SystemI::validate(this, &system);
    if (result != FMOD_OK) {
        return result;
    }

    return system->createDSPByType(type, (DSPI **)dsp);
}

FMOD_RESULT System::createDSPByIndex(int index, DSP **dsp) {
    FMOD_RESULT result;
    SystemI *system;

    result = SystemI::validate(this, &system);
    if (result != FMOD_OK) {
        return result;
    }

    return system->createDSPByIndex(index, (DSPI **)dsp);
}

FMOD_RESULT System::createChannelGroup(const char *name, ChannelGroup **channelgroup) {
    FMOD_RESULT result;
    SystemI *system;

    result = SystemI::validate(this, &system);
    if (result != FMOD_OK) {
        return result;
    }

    return system->createChannelGroup(name, (ChannelGroupI **)channelgroup);
}

FMOD_RESULT System::createReverb(Reverb **reverb) {
    FMOD_RESULT result;
    SystemI *system;

    result = SystemI::validate(this, &system);
    if (result != FMOD_OK) {
        return result;
    }

    return system->createReverb((ReverbI **)reverb);
}

FMOD_RESULT System::playSound(FMOD_CHANNELINDEX channelid, Sound *sound, bool paused, Channel **channel) {
    FMOD_RESULT result;
    SystemI *system;

    result = SystemI::validate(this, &system);
    if (result != FMOD_OK) {
        return result;
    }

    return system->playSound(channelid, (SoundI *)sound, paused, (ChannelI **)channel);
}

FMOD_RESULT System::playDSP(FMOD_CHANNELINDEX channelid, DSP *dsp, bool paused, Channel **channel) {
    FMOD_RESULT result;
    SystemI *system;

    result = SystemI::validate(this, &system);
    if (result != FMOD_OK) {
        return result;
    }

    return system->playDSP(channelid, (DSPI *)dsp, paused, (ChannelI **)channel);
}

FMOD_RESULT System::getChannel(int channelid, Channel **channel) {
    FMOD_RESULT result;
    SystemI *system;

    result = SystemI::validate(this, &system);
    if (result != FMOD_OK) {
        return result;
    }

    return system->getChannel(channelid, (ChannelI **)channel);
}

FMOD_RESULT System::setReverbProperties(const FMOD_REVERB_PROPERTIES *prop) {
    FMOD_RESULT result;
    SystemI *system;

    result = SystemI::validate(this, &system);
    if (result != FMOD_OK) {
        return result;
    }

    return system->setReverbProperties(prop, false);
}

FMOD_RESULT System::getReverbProperties(FMOD_REVERB_PROPERTIES *prop) {
    FMOD_RESULT result;
    SystemI *system;

    result = SystemI::validate(this, &system);
    if (result != FMOD_OK) {
        return result;
    }

    return system->getReverbProperties(prop);
}

FMOD_RESULT System::setReverbAmbientProperties(FMOD_REVERB_PROPERTIES *prop) {
    FMOD_RESULT result;
    SystemI *system;

    result = SystemI::validate(this, &system);
    if (result != FMOD_OK) {
        return result;
    }

    return system->setReverbAmbientProperties(prop);
}

FMOD_RESULT System::getReverbAmbientProperties(FMOD_REVERB_PROPERTIES *prop) {
    FMOD_RESULT result;
    SystemI *system;

    result = SystemI::validate(this, &system);
    if (result != FMOD_OK) {
        return result;
    }

    return system->getReverbAmbientProperties(prop);
}

}
