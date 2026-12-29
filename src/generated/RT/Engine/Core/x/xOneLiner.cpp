// 0x80052DF0, size 0x10, line 117
void xOneLiner::SceneInit() {
    xOneLiner::sDelayedSound = 0;
}

// 0x80052E00, size 0x10, line 129
void xOneLiner::SceneReset() {
    xOneLiner::sDelayedSound = 0;
}

// 0x80052E10, size 0x38, line 142
void xOneLiner::UpdateSounds() {
    xOneLiner *line = (xOneLiner *)sDelayedSound;
    if (line && sGameTime >= *(float *)((char *)line + 0xc)) {
        sDelayedSound = 0;
        line->PlaySoundCore();
    }
}

// 0x80052E50, size 0x8, line 199
bool xOneLiner::PlaySoundCore() {
    return false;
}
