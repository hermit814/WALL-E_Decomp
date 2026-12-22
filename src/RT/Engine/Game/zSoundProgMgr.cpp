// 0x801C24E0, size 0xC4, line 31
void zSoundProgMgr::updateSound() {
    if (!globals.NoSoundFX && !System::gSoundReadyToExit) {
        int t2 = this->sound_prog_queue.size;
        int i = 0;
        while (i < t2) {
            zSoundProgAsset *prog_asset = 0;
            if (this->sound_prog_queue.size > 0) {
                prog_asset = this->sound_prog_queue.data[(this->sound_prog_queue.first + i) % 8];
            }
            if (prog_asset) {
                prog_asset->updateSound();
            }
            i++;
        }
    }
}

// 0x801C25B0, size 0xE0, line 54
void zSoundProgMgr::releaseAll() {
    if (!globals.NoSoundFX) {
        if (System::gSoundReadyToExit) {
            this->sound_prog_queue.size = 0;
            this->sound_prog_queue.first = 0;
        } else {
            int t2 = this->sound_prog_queue.size;
            int i = 0;
            while (i < t2) {
                zSoundProgAsset *prog_asset = 0;
                if (this->sound_prog_queue.size > 0) {
                    prog_asset = this->sound_prog_queue.data[(this->sound_prog_queue.first + i) % 8];
                }
                if (prog_asset) {
                    prog_asset->sceneExit();
                }
                i++;
            }
            this->sound_prog_queue.size = 0;
            this->sound_prog_queue.first = 0;
        }
    }
}
