#ifndef _FMOD_HPP_H
#define _FMOD_HPP_H

#include "fmod.h"
#include "fmod_codec.h"
#include "fmod_dsp.h"

namespace FMOD {

class System;
class Sound;
class Channel;
class ChannelGroup;
class DSP;
class Reverb;

class System {
public:
    FMOD_RESULT release();
    FMOD_RESULT setFileSystem(FMOD_FILE_OPENCALLBACK useropen, FMOD_FILE_CLOSECALLBACK userclose, FMOD_FILE_READCALLBACK userread, FMOD_FILE_SEEKCALLBACK userseek, int blockalign);
    FMOD_RESULT getAdvancedSettings(FMOD_ADVANCEDSETTINGS *settings);
    FMOD_RESULT setSpeakerMode(FMOD_SPEAKERMODE speakermode);
    FMOD_RESULT getSpeakerMode(FMOD_SPEAKERMODE *speakermode);
    FMOD_RESULT getNumPlugins(FMOD_PLUGINTYPE plugintype, int *numplugins);
    FMOD_RESULT getPluginInfo(FMOD_PLUGINTYPE plugintype, int index, char *name, int namelen, unsigned int *version);
    FMOD_RESULT init(int maxchannels, FMOD_INITFLAGS flags, void *extradriverdata);
    FMOD_RESULT update();
    FMOD_RESULT get3DSettings(float *dopplerscale, float *distancefactor, float *rolloffscale);
    FMOD_RESULT set3DNumListeners(int numlisteners);
    FMOD_RESULT get3DNumListeners(int *numlisteners);
    FMOD_RESULT set3DListenerAttributes(int listener, const FMOD_VECTOR *pos, const FMOD_VECTOR *vel, const FMOD_VECTOR *forward, const FMOD_VECTOR *up);
    FMOD_RESULT get3DListenerAttributes(int listener, FMOD_VECTOR *pos, FMOD_VECTOR *vel, FMOD_VECTOR *forward, FMOD_VECTOR *up);
    FMOD_RESULT setStreamBufferSize(unsigned int filebuffersize, FMOD_TIMEUNIT filebuffersizetype);
    FMOD_RESULT getHardwareChannels(int *num2d, int *num3d, int *total);
    FMOD_RESULT createSound(const char *name_or_data, FMOD_MODE mode, FMOD_CREATESOUNDEXINFO *exinfo, Sound **sound);
    FMOD_RESULT createDSPByType(FMOD_DSP_TYPE type, DSP **dsp);
    FMOD_RESULT createDSPByIndex(int index, DSP **dsp);
    FMOD_RESULT createChannelGroup(const char *name, ChannelGroup **channelgroup);
    FMOD_RESULT createReverb(Reverb **reverb);
    FMOD_RESULT playSound(FMOD_CHANNELINDEX channelid, Sound *sound, bool paused, Channel **channel);
    FMOD_RESULT playDSP(FMOD_CHANNELINDEX channelid, DSP *dsp, bool paused, Channel **channel);
    FMOD_RESULT getChannel(int channelid, Channel **channel);
    FMOD_RESULT setReverbProperties(const FMOD_REVERB_PROPERTIES *prop);
    FMOD_RESULT getReverbProperties(FMOD_REVERB_PROPERTIES *prop);
    FMOD_RESULT setReverbAmbientProperties(FMOD_REVERB_PROPERTIES *prop);
    FMOD_RESULT getReverbAmbientProperties(FMOD_REVERB_PROPERTIES *prop);
};

class Sound {
public:
    FMOD_RESULT release();
    FMOD_RESULT setDefaults(float frequency, float volume, float pan, int priority);
    FMOD_RESULT getDefaults(float *frequency, float *volume, float *pan, int *priority);
    FMOD_RESULT setSubSound(int index, Sound *subsound);
    FMOD_RESULT getSubSound(int index, Sound **subsound);
    FMOD_RESULT getLength(unsigned int *length, FMOD_TIMEUNIT lengthtype);
    FMOD_RESULT getNumSubSounds(int *numsubsounds);
    FMOD_RESULT getOpenState(FMOD_OPENSTATE *openstate, unsigned int *percentbuffered, bool *starving);
    FMOD_RESULT getNumSyncPoints(int *numsyncpoints);
    FMOD_RESULT getSyncPoint(int index, FMOD_SYNCPOINT **point);
    FMOD_RESULT getSyncPointInfo(FMOD_SYNCPOINT *point, char *name, int namelen, unsigned int *offset, FMOD_TIMEUNIT offsettype);
    FMOD_RESULT setMode(FMOD_MODE mode);
    FMOD_RESULT getMode(FMOD_MODE *mode);
};

class Channel {
public:
    FMOD_RESULT stop();
    FMOD_RESULT setPaused(bool paused);
    FMOD_RESULT getPaused(bool *paused);
    FMOD_RESULT setVolume(float volume);
    FMOD_RESULT setFrequency(float frequency);
    FMOD_RESULT setPan(float pan);
    FMOD_RESULT setSpeakerMix(float frontleft, float frontright, float center, float lfe, float backleft, float backright, float sideleft, float sideright);
    FMOD_RESULT setInputChannelMix(float *levels, int numlevels);
    FMOD_RESULT setMute(bool mute);
    FMOD_RESULT setPosition(unsigned int position, FMOD_TIMEUNIT postype);
    FMOD_RESULT getPosition(unsigned int *position, FMOD_TIMEUNIT postype);
    FMOD_RESULT setReverbProperties(const FMOD_REVERB_CHANNELPROPERTIES *prop);
    FMOD_RESULT getReverbProperties(FMOD_REVERB_CHANNELPROPERTIES *prop);
    FMOD_RESULT setChannelGroup(ChannelGroup *channelgroup);
    FMOD_RESULT setCallback(FMOD_CHANNEL_CALLBACKTYPE type, FMOD_CHANNEL_CALLBACK callback, int command);
    FMOD_RESULT set3DAttributes(const FMOD_VECTOR *pos, const FMOD_VECTOR *vel);
    FMOD_RESULT set3DMinMaxDistance(float mindistance, float maxdistance);
    FMOD_RESULT set3DConeSettings(float insideconeangle, float outsideconeangle, float outsidevolume);
    FMOD_RESULT set3DConeOrientation(FMOD_VECTOR *orientation);
    FMOD_RESULT set3DSpread(float angle);
    FMOD_RESULT set3DPanLevel(float level);
    FMOD_RESULT set3DDopplerLevel(float level);
    FMOD_RESULT isPlaying(bool *isplaying);
    FMOD_RESULT isVirtual(bool *isvirtual);
    FMOD_RESULT getAudibility(float *audibility);
    FMOD_RESULT getCurrentSound(Sound **sound);
    FMOD_RESULT setMode(FMOD_MODE mode);
    FMOD_RESULT getMode(FMOD_MODE *mode);
    FMOD_RESULT setLoopCount(int loopcount);
    FMOD_RESULT setUserData(void *userdata);
    FMOD_RESULT getUserData(void **userdata);
};

class ChannelGroup {
public:
    FMOD_RESULT release();
    FMOD_RESULT setVolume(float volume);
    FMOD_RESULT setPitch(float pitch);
    FMOD_RESULT set3DOcclusion(float directocclusion, float reverbocclusion);
    FMOD_RESULT setPaused(bool paused);
    FMOD_RESULT setMute(bool mute);
    FMOD_RESULT overrideSpeakerMix(float frontleft, float frontright, float center, float lfe, float backleft, float backright, float sideleft, float sideright);
    FMOD_RESULT addGroup(ChannelGroup *group);
    FMOD_RESULT getNumGroups(int *numgroups);
    FMOD_RESULT getGroup(int index, ChannelGroup **group);
    FMOD_RESULT getParentGroup(ChannelGroup **group);
    FMOD_RESULT getDSPHead(DSP **dsp);
    FMOD_RESULT addDSP(DSP *dsp);
    FMOD_RESULT getNumChannels(int *numchannels);
    FMOD_RESULT getChannel(int index, Channel **channel);
};

class DSP {
public:
    FMOD_RESULT release();
    FMOD_RESULT disconnectFrom(DSP *target);
    FMOD_RESULT disconnectAll(bool inputs, bool outputs);
    FMOD_RESULT setActive(bool active);
    FMOD_RESULT setBypass(bool bypass);
    FMOD_RESULT setParameter(int index, float value);
    FMOD_RESULT getParameterInfo(int index, char *name, char *label, char *description, int descriptionlen, float *min, float *max);
    FMOD_RESULT getType(FMOD_DSP_TYPE *type);
    FMOD_RESULT setDefaults(float frequency, float volume, float pan, int priority);
    FMOD_RESULT getDefaults(float *frequency, float *volume, float *pan, int *priority);
};

class Reverb {
public:
    FMOD_RESULT release();
    FMOD_RESULT set3DAttributes(const FMOD_VECTOR *position, float mindistance, float maxdistance);
    FMOD_RESULT get3DAttributes(FMOD_VECTOR *position, float *mindistance, float *maxdistance);
    FMOD_RESULT setProperties(const FMOD_REVERB_PROPERTIES *properties);
    FMOD_RESULT getProperties(FMOD_REVERB_PROPERTIES *properties);
    FMOD_RESULT setActive(bool active);
    FMOD_RESULT getActive(bool *active);
};

}  // namespace FMOD

#endif
