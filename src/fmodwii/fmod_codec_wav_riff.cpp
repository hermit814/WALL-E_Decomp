#pragma legacy_struct_alignment on

#include "fmod_codec_wav.h"
#include "fmod_globals.h"
#include "fmod_os.h"

#define FMOD_FILE "fmod_codec_wav_riff.cpp"

namespace FMOD {

FMOD_RESULT CodecWav::parseChunk(unsigned int chunksize) {
    FMOD_RESULT result;
    unsigned int pos;
    bool done = false;
    unsigned int offset;
    WAVE_CHUNK chunk;

    result = mFile->tell(&offset);
    if (result != FMOD_OK) {
        return result;
    }

    offset -= 8;
    pos = 4;

    do {
        result = mFile->seek(offset + 8, SEEK_SET);
        if (result != FMOD_OK) {
            break;
        }

        result = mFile->read(&chunk, 1, 8, 0);
        if (result != FMOD_OK) {
            break;
        }

        chunk.size = FMOD_SWAPENDIAN_DWORD(chunk.size);

        if (!FMOD_strncmp(chunk.id, "fmt ", 4)) {
            mSrcFormat = (WAVEFORMATEX *)FMOD_Memory_Calloc(chunk.size < sizeof(WAVEFORMATEXTENSIBLE) ? sizeof(WAVEFORMATEXTENSIBLE) : chunk.size, 73);
            if (!mSrcFormat) {
                return FMOD_ERR_MEMORY;
            }

            result = mFile->read(mSrcFormat, 1, chunk.size, 0);
            if (result != FMOD_OK) {
                break;
            }

            mSrcFormat->wFormatTag = FMOD_SWAPENDIAN_WORD(mSrcFormat->wFormatTag);
            mSrcFormat->nChannels = FMOD_SWAPENDIAN_WORD(mSrcFormat->nChannels);
            mSrcFormat->nSamplesPerSec = FMOD_SWAPENDIAN_DWORD(mSrcFormat->nSamplesPerSec);
            mSrcFormat->nAvgBytesPerSec = FMOD_SWAPENDIAN_DWORD(mSrcFormat->nAvgBytesPerSec);
            mSrcFormat->nBlockAlign = FMOD_SWAPENDIAN_WORD(mSrcFormat->nBlockAlign);
            mSrcFormat->wBitsPerSample = FMOD_SWAPENDIAN_WORD(mSrcFormat->wBitsPerSample);
            mSrcFormat->cbSize = FMOD_SWAPENDIAN_WORD(mSrcFormat->cbSize);
            ((WAVEFORMATEXTENSIBLE *)mSrcFormat)->Samples.wValidBitsPerSample = FMOD_SWAPENDIAN_WORD(((WAVEFORMATEXTENSIBLE *)mSrcFormat)->Samples.wValidBitsPerSample);
            ((WAVEFORMATEXTENSIBLE *)mSrcFormat)->dwChannelMask = FMOD_SWAPENDIAN_DWORD(((WAVEFORMATEXTENSIBLE *)mSrcFormat)->dwChannelMask);

            if (mSrcFormat->wFormatTag == WAVE_FORMAT_EXTENSIBLE) {
                ((WAVEFORMATEXTENSIBLE *)mSrcFormat)->SubFormat.Data1 = FMOD_SWAPENDIAN_DWORD(((WAVEFORMATEXTENSIBLE *)mSrcFormat)->SubFormat.Data1);
                ((WAVEFORMATEXTENSIBLE *)mSrcFormat)->SubFormat.Data2 = FMOD_SWAPENDIAN_WORD(((WAVEFORMATEXTENSIBLE *)mSrcFormat)->SubFormat.Data2);
                ((WAVEFORMATEXTENSIBLE *)mSrcFormat)->SubFormat.Data3 = FMOD_SWAPENDIAN_WORD(((WAVEFORMATEXTENSIBLE *)mSrcFormat)->SubFormat.Data3);
            }
        } else if (!FMOD_strncmp(chunk.id, "cue ", 4)) {
            result = mFile->read(&mNumSyncPoints, 4, 1, 0);

            if (mNumSyncPoints) {
                int count;

                if (mSyncPoint) {
                    FMOD_Memory_Free(mSyncPoint, 120);
                }

                mSyncPoint = (SyncPoint *)FMOD_Memory_Calloc(sizeof(SyncPoint) * mNumSyncPoints, 123);
                if (!mSyncPoint) {
                    return FMOD_ERR_MEMORY;
                }

                for (count = 0; count < mNumSyncPoints; count++) {
                    WAVE_CUE cue;
                    SyncPoint *point = &mSyncPoint[count];

                    result = mFile->read(&cue, 1, sizeof(WAVE_CUE), 0);
                    if (result != FMOD_OK) {
                        break;
                    }

                    cue.dwSampleOffset = FMOD_SWAPENDIAN_DWORD(cue.dwSampleOffset);

                    point->mOffset = cue.dwSampleOffset;
                    point->unk114 = cue.dwIdentifier;
                }
            }
        } else if (!FMOD_strncmp(chunk.id, "fact", 4)) {
            unsigned int length;

            result = mFile->read(&length, 4, 1, 0);
            if (result != FMOD_OK) {
                break;
            }

            waveformat->lengthpcm = length;
        } else if (!FMOD_strncmp(chunk.id, "LIST", 4)) {
            char type[4];

            result = mFile->read(type, 1, 4, 0);
            if (result != FMOD_OK) {
                break;
            }

            result = parseChunk(chunk.size);
            if (result != FMOD_OK) {
                break;
            }
        } else if (!FMOD_strncmp(chunk.id, "labl", 4)) {
            if (mSyncPoint) {
                int count;
                int identifier;

                result = mFile->read(&identifier, 4, 1, 0);
                if (result != FMOD_OK) {
                    break;
                }

                for (count = 0; count < mNumSyncPoints; count++) {
                    SyncPoint *point = &mSyncPoint[count];

                    if (point->unk114 == identifier) {
                        result = mFile->read(point->mName, 1, chunk.size - 4, 0);
                        break;
                    }
                }
            }
        } else if (!FMOD_strncmp(chunk.id, "smpl", 4)) {
            WAVE_SMPL smpl;
            unsigned int bytesread;

            result = mFile->read(&smpl, 1, sizeof(WAVE_SMPL), &bytesread);
            if (result != FMOD_OK) {
                break;
            }

            if (bytesread == sizeof(WAVE_SMPL)) {
                int count;

                smpl.dwManufacturer = FMOD_SWAPENDIAN_DWORD(smpl.dwManufacturer);
                smpl.dwProduct = FMOD_SWAPENDIAN_DWORD(smpl.dwProduct);
                smpl.dwSamplePeriod = FMOD_SWAPENDIAN_DWORD(smpl.dwSamplePeriod);
                smpl.dwMIDIUnityNote = FMOD_SWAPENDIAN_DWORD(smpl.dwMIDIUnityNote);
                smpl.dwMIDIPitchFraction = FMOD_SWAPENDIAN_DWORD(smpl.dwMIDIPitchFraction);
                smpl.dwSMPTEFormat = FMOD_SWAPENDIAN_DWORD(smpl.dwSMPTEFormat);
                smpl.dwSMPTEOffset = FMOD_SWAPENDIAN_DWORD(smpl.dwSMPTEOffset);
                smpl.cSampleLoops = FMOD_SWAPENDIAN_DWORD(smpl.cSampleLoops);

                for (count = 0; count < 1; count++) {
                    smpl.cbSamplerData = FMOD_SWAPENDIAN_DWORD(smpl.cbSamplerData);
                    smpl.Loops[count].dwIdentifier = FMOD_SWAPENDIAN_DWORD(smpl.Loops[count].dwIdentifier);
                    smpl.Loops[count].dwType = FMOD_SWAPENDIAN_DWORD(smpl.Loops[count].dwType);
                    smpl.Loops[count].dwStart = FMOD_SWAPENDIAN_DWORD(smpl.Loops[count].dwStart);
                    smpl.Loops[count].dwEnd = FMOD_SWAPENDIAN_DWORD(smpl.Loops[count].dwEnd);
                    smpl.Loops[count].dwFraction = FMOD_SWAPENDIAN_DWORD(smpl.Loops[count].dwFraction);
                    smpl.Loops[count].dwPlayCount = FMOD_SWAPENDIAN_DWORD(smpl.Loops[count].dwPlayCount);
                }

                if (smpl.cSampleLoops) {
                    mLoopPoints[0] = smpl.Loops[0].dwStart;
                    mLoopPoints[1] = smpl.Loops[0].dwEnd;
                }
            }
        } else if (!FMOD_strncmp(chunk.id, "data", 4)) {
            if (mSrcDataOffset == (unsigned int)-1) {
                waveformat->lengthbytes = chunk.size;

                result = mFile->tell(&mSrcDataOffset);
                if (result != FMOD_OK) {
                    break;
                }
            }

            if (mFile->mFlags & FILE_SEEKABLE) {
                result = mFile->seek(chunk.size, SEEK_CUR);
                if (result != FMOD_OK) {
                    break;
                }
            } else {
                done = true;
            }
        } else {
            mFile->seek(chunk.size, SEEK_CUR);
            if (result != FMOD_OK) {
                break;
            }
        }

        offset += chunk.size + 8;
        pos += chunk.size + 8;

        if (chunk.size & 1) {
            offset++;
            pos++;
        }
    } while (pos < chunksize && pos && !done);

    if (result == FMOD_ERR_FILE_EOF) {
        result = FMOD_OK;
    }

    return result;
}

}
