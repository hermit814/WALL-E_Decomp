// 0x80052DF0, size 0x10, line 117
void xOneLiner::SceneInit() {
    xOneLiner::sDelayedSound = 0;
}

// 0x80052E00, size 0x10, line 129
void xOneLiner::SceneReset() {
    xOneLiner::sDelayedSound = 0;
}

#ifdef NON_MATCHING
// 0x80052E10, size 0x38, line 142. Compiles, but does not match the original code.
void xOneLiner::UpdateSounds() {
    xOneLiner *t1 = xOneLiner::sDelayedSound;
    if (!t1) {
        return;
    }
    if (sGameTime < t1->mSoonestTimeToPlay) {
        return;
    }
    xOneLiner::sDelayedSound = 0;
    t1->PlaySoundCore();
}
#endif

// 0x80052E50, size 0x8, line 199
bool xOneLiner::PlaySoundCore() {
    return false;
}
