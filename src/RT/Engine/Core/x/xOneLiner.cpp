// xOneLiner.cpp: written by hand, 3 of 4 functions match the original (REV0).
// Only the machine-written version matches (src/generated/RT/Engine/Core/x/xOneLiner.cpp):
//   xOneLiner::UpdateSounds

// 0x80052DF0, size 0x10, line 117
void xOneLiner::SceneInit()
{
    xOneLiner::sDelayedSound = 0;
}

// 0x80052E00, size 0x10, line 129
void xOneLiner::SceneReset()
{
    sDelayedSound = NULL;
}

// 0x80052E10, size 0x38, line 142

// 0x80052E10, size 0x38, line 142 (does not match yet)
void xOneLiner::UpdateSounds()
{
    xOneLiner *line = (xOneLiner *)sDelayedSound;
    if (line && sGameTime >= *(float *)((char *)line + 0xc)) {
        sDelayedSound = 0;
        line->PlaySoundCore();
    }
}



// inlined everywhere, debug size 0x5c
void xOneLiner::TweaksInit()
{
    xTWEAK_BOOL("Player|OneLiners|Ignore cycle time", &sDebugIgnoreTime, NULL, NULL, 0);
    xTWEAK_BOOL("Player|OneLiners|Ignore probability", &sDebugIgnoreProb, NULL, NULL, 0);
}

// 0x80052E50, size 0x8, line 199
bool xOneLiner::PlaySoundCore()
{
    return false;
}
