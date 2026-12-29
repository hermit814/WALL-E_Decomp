// 0x80231BC0, size 0x29C, line 117
bool Loader::WholeFile::Update() {
    enOpStatus t2;
    enOpStatus t3;
    int t5;
    int bufSize;
    enOpStatus t8;
    enOpStatus t9;
    enOpStatus t10;
    enOpStatus t11;
    IO::MediaFile *t1;
    int t4;
    Domains::enVolIdx t6;
    Domains::MemCallbacks *t7;
    Domains::MemHandle *v1;
    Domains::MemHandle *t12;
    t1 = this->loadFile;
    switch (this->loadStage) {
    case (enLoadStage__v3)1:
        t1->OpenAsync(this->fileName, 1, (IO::enMediaTarget)2, (IO::MediaObject::enPriority)0);
        this->loadStage = (enLoadStage__v3)2;
        break;
    case (enLoadStage__v3)2: {
        OSLockMutex((int)&t1->critStatus);
        t2 = t1->opStatus;
        OSUnlockMutex((int)&t1->critStatus);
        if (t2 == 2) {
            ((VObj_0_0_E8EA *)this->errorCB)->f0(2);
            this->loadStage = (enLoadStage__v3)7;
        } else {
            OSLockMutex((int)&t1->critStatus);
            t3 = t1->opStatus;
            OSUnlockMutex((int)&t1->critStatus);
            if (!t3) {
                this->loadStage = (enLoadStage__v3)3;
            }
        }
        break;
    }
    case (enLoadStage__v3)3: {
        t4 = t1->GetSize();
        this->fileSize = t4;
        t5 = t1->GetReadSize(t4);
        bufSize = t5;
        t6 = this->useMemVolume;
        t7 = this->useMemCB;
        if (t5 < 1) {
            v1 = &Domains::nullHandle;
        } else {
            v1 = ((Domains::MemVolume *)((char *)Domains::dynaMemMod.memMgr + t6 * 100))->Acquire(bufSize, -1, t7);
        }
        this->memHandle = v1;
        t1->ReadAsync(v1->entry->baseAddr, bufSize);
        this->loadStage = (enLoadStage__v3)4;
        break;
    }
    case (enLoadStage__v3)4: {
        OSLockMutex((int)&t1->critStatus);
        t8 = t1->opStatus;
        OSUnlockMutex((int)&t1->critStatus);
        if (t8 == 2) {
            ((VObj_0_0_E8EA *)this->errorCB)->f0(3);
            this->loadStage = (enLoadStage__v3)5;
        } else {
            OSLockMutex((int)&t1->critStatus);
            t9 = t1->opStatus;
            OSUnlockMutex((int)&t1->critStatus);
            if (!t9) {
                this->loadStage = (enLoadStage__v3)5;
            }
        }
        break;
    }
    case (enLoadStage__v3)5:
        t1->CloseAsync();
        this->loadStage = (enLoadStage__v3)6;
        break;
    case (enLoadStage__v3)6: {
        OSLockMutex((int)&t1->critStatus);
        t10 = t1->opStatus;
        OSUnlockMutex((int)&t1->critStatus);
        if (t10 == 2) {
            ((VObj_0_0_E8EA *)this->errorCB)->f0(4);
            this->loadStage = (enLoadStage__v3)7;
        } else {
            OSLockMutex((int)&t1->critStatus);
            t11 = t1->opStatus;
            OSUnlockMutex((int)&t1->critStatus);
            if (!t11) {
                this->loadStage = (enLoadStage__v3)7;
            }
        }
        break;
    }
    case (enLoadStage__v3)7: {
        t12 = this->memHandle;
        if (t12) {
            t12->lockFlags &= 254;
        }
        this->loadStage = (enLoadStage__v3)8;
        break;
    }
    }
    return this->loadStage == 8;
}

#ifdef NON_MATCHING
// 0x80231E5C, size 0x404, line 289. Compiles, but does not match the original code.
bool Loader::ExtractMastST::Update() {
    IO::MediaFile *t1 = this->loadFile;
    switch (this->loadStage) {
    case (enLoadStage)1:
        t1->OpenAsync((const char *)&this->pfInfo, 1, (IO::enMediaTarget)2, (IO::MediaObject::enPriority)0);
        this->loadStage = (enLoadStage)2;
        break;
    case (enLoadStage)2: {
        OSLockMutex((int)&t1->critStatus);
        enOpStatus t2 = t1->opStatus;
        OSUnlockMutex((int)&t1->critStatus);
        if (t2 == 2) {
            ((VObj_0_0_E8EA *)this->errorCB)->f0(2);
            this->loadStage = (enLoadStage)13;
        } else {
            OSLockMutex((int)&t1->critStatus);
            enOpStatus t3 = t1->opStatus;
            OSUnlockMutex((int)&t1->critStatus);
            if (!t3) {
                this->loadStage = (enLoadStage)3;
            }
        }
        break;
    }
    case (enLoadStage)3: {
        Domains::MemCallbacks *t4 = this->useMemCB;
        Domains::MemHandle *t5 = ((Domains::MemVolume *)((char *)Domains::dynaMemMod.memMgr + this->useMemVolume * 100))->Acquire(2048, -1, t4);
        this->finfHandle = t5;
        t1->ReadAsync(t5->entry->baseAddr, 2048);
        this->loadStage = (enLoadStage)4;
        break;
    }
    case (enLoadStage)4: {
        OSLockMutex((int)&t1->critStatus);
        enOpStatus t6 = t1->opStatus;
        OSUnlockMutex((int)&t1->critStatus);
        if (t6 == 2) {
            ((VObj_0_0_E8EA *)this->errorCB)->f0(5);
            this->loadStage = (enLoadStage)11;
        } else {
            OSLockMutex((int)&t1->critStatus);
            enOpStatus t7 = t1->opStatus;
            OSUnlockMutex((int)&t1->critStatus);
            if (!t7) {
                char *t8 = this->finfHandle->entry->baseAddr;
                this->pfInfo.tableStart = *(int *)((char *)t8 + 0x44);
                this->pfInfo.tableSize = *(int *)((char *)t8 + 0x48);
                this->pfInfo.sectorSize = *(int *)((char *)t8 + 0x40);
                this->finfHandle->lockFlags &= 254;
                this->loadStage = (enLoadStage)5;
            }
        }
        break;
    }
    case (enLoadStage)5:
        this->loadStage = (enLoadStage)6;
        break;
    case (enLoadStage)6:
        this->loadStage = (enLoadStage)7;
        break;
    case (enLoadStage)7: {
        int startOffset = this->pfInfo.tableStart;
        startOffset *= this->pfInfo.sectorSize;
        t1->SeekAsync((IO::MediaFile::enSeekOrigin)2, startOffset);
        this->loadStage = (enLoadStage)8;
        break;
    }
    case (enLoadStage)8: {
        OSLockMutex((int)&t1->critStatus);
        enOpStatus t9 = t1->opStatus;
        OSUnlockMutex((int)&t1->critStatus);
        if (t9 == 2) {
            ((VObj_0_0_E8EA *)this->errorCB)->f0(6);
            this->loadStage = (enLoadStage)13;
        } else {
            OSLockMutex((int)&t1->critStatus);
            enOpStatus t10 = t1->opStatus;
            OSUnlockMutex((int)&t1->critStatus);
            if (!t10) {
                this->loadStage = (enLoadStage)9;
            }
        }
        break;
    }
    case (enLoadStage)9: {
        int loadSize = this->pfInfo.tableSize;
        int t11 = (loadSize + this->pfInfo.sectorSize - 1) & ~(this->pfInfo.sectorSize - 1);
        Domains::enVolIdx t12 = this->useMemVolume;
        Domains::MemCallbacks *t13 = this->useMemCB;
        Domains::MemHandle *v1;
        if (t11 < 1) {
            v1 = &Domains::nullHandle;
        } else {
            Domains::MemHandle *t14 = ((Domains::MemVolume *)((char *)Domains::dynaMemMod.memMgr + t12 * 100))->Acquire(t11, -1, t13);
            v1 = t14;
        }
        this->memHandle = v1;
        t1->ReadAsync(v1->entry->baseAddr, t11);
        this->loadStage = (enLoadStage)10;
        break;
    }
    case (enLoadStage)10: {
        OSLockMutex((int)&t1->critStatus);
        enOpStatus t15 = t1->opStatus;
        OSUnlockMutex((int)&t1->critStatus);
        if (t15 == 2) {
            ((VObj_0_0_E8EA *)this->errorCB)->f0(7);
            this->loadStage = (enLoadStage)11;
        } else {
            OSLockMutex((int)&t1->critStatus);
            enOpStatus t16 = t1->opStatus;
            OSUnlockMutex((int)&t1->critStatus);
            if (!t16) {
                this->loadStage = (enLoadStage)11;
            }
        }
        break;
    }
    case (enLoadStage)11:
        t1->CloseAsync();
        this->loadStage = (enLoadStage)12;
        break;
    case (enLoadStage)12: {
        OSLockMutex((int)&t1->critStatus);
        enOpStatus t17 = t1->opStatus;
        OSUnlockMutex((int)&t1->critStatus);
        if (t17 == 2) {
            ((VObj_0_0_E8EA *)this->errorCB)->f0(4);
            this->loadStage = (enLoadStage)13;
        } else {
            OSLockMutex((int)&t1->critStatus);
            enOpStatus t18 = t1->opStatus;
            OSUnlockMutex((int)&t1->critStatus);
            if (!t18) {
                this->loadStage = (enLoadStage)13;
            }
        }
        break;
    }
    case (enLoadStage)13:
        if (this->memHandle) {
            this->memHandle->lockFlags &= 254;
        }
        this->loadStage = (enLoadStage)14;
        break;
    }
    return this->loadStage == 14;
}
#endif

#ifdef NON_MATCHING
// 0x80232260, size 0x318, line 596. Compiles, but does not match the original code.
bool Loader::ExtractNormST::Update() {
    IO::MediaFile *t1 = this->loadFile;
    switch (this->loadStage) {
    case (enLoadStage__v2)1:
        t1->OpenAsync((const char *)&this->pfInfo, 1, (IO::enMediaTarget)2, (IO::MediaObject::enPriority)0);
        this->loadStage = (enLoadStage__v2)2;
        break;
    case (enLoadStage__v2)2: {
        OSLockMutex((int)&t1->critStatus);
        enOpStatus t2 = t1->opStatus;
        OSUnlockMutex((int)&t1->critStatus);
        if (t2 == 2) {
            ((VObj_0_0_E8EA *)this->errorCB)->f0(2);
            this->loadStage = (enLoadStage__v2)11;
        } else {
            OSLockMutex((int)&t1->critStatus);
            enOpStatus t3 = t1->opStatus;
            OSUnlockMutex((int)&t1->critStatus);
            if (!t3) {
                this->loadStage = (enLoadStage__v2)3;
            }
        }
        break;
    }
    case (enLoadStage__v2)3:
        this->loadStage = (enLoadStage__v2)4;
        break;
    case (enLoadStage__v2)4:
        this->loadStage = (enLoadStage__v2)5;
        break;
    case (enLoadStage__v2)5:
        t1->SeekAsync((IO::MediaFile::enSeekOrigin)2, this->tableOffset);
        this->loadStage = (enLoadStage__v2)6;
        break;
    case (enLoadStage__v2)6: {
        OSLockMutex((int)&t1->critStatus);
        enOpStatus t4 = t1->opStatus;
        OSUnlockMutex((int)&t1->critStatus);
        if (t4 == 2) {
            ((VObj_0_0_E8EA *)this->errorCB)->f0(9);
            this->loadStage = (enLoadStage__v2)11;
        } else {
            OSLockMutex((int)&t1->critStatus);
            enOpStatus t5 = t1->opStatus;
            OSUnlockMutex((int)&t1->critStatus);
            if (!t5) {
                this->loadStage = (enLoadStage__v2)7;
            }
        }
        break;
    }
    case (enLoadStage__v2)7: {
        int loadSize = this->tableSize;
        int t6 = (loadSize + this->pfInfo.sectorSize - 1) & ~(this->pfInfo.sectorSize - 1);
        Domains::enVolIdx t7 = this->useMemVolume;
        Domains::MemCallbacks *t8 = this->useMemCB;
        Domains::MemHandle *v1;
        if (t6 < 1) {
            v1 = &Domains::nullHandle;
        } else {
            Domains::MemHandle *t9 = ((Domains::MemVolume *)((char *)Domains::dynaMemMod.memMgr + t7 * 100))->Acquire(t6, -1, t8);
            v1 = t9;
        }
        this->memHandle = v1;
        t1->ReadAsync(v1->entry->baseAddr, t6);
        this->loadStage = (enLoadStage__v2)8;
        break;
    }
    case (enLoadStage__v2)8: {
        OSLockMutex((int)&t1->critStatus);
        enOpStatus t10 = t1->opStatus;
        OSUnlockMutex((int)&t1->critStatus);
        if (t10 == 2) {
            ((VObj_0_0_E8EA *)this->errorCB)->f0(10);
            this->loadStage = (enLoadStage__v2)9;
        } else {
            OSLockMutex((int)&t1->critStatus);
            enOpStatus t11 = t1->opStatus;
            OSUnlockMutex((int)&t1->critStatus);
            if (!t11) {
                this->loadStage = (enLoadStage__v2)9;
            }
        }
        break;
    }
    case (enLoadStage__v2)9:
        t1->CloseAsync();
        this->loadStage = (enLoadStage__v2)10;
        break;
    case (enLoadStage__v2)10: {
        OSLockMutex((int)&t1->critStatus);
        enOpStatus t12 = t1->opStatus;
        OSUnlockMutex((int)&t1->critStatus);
        if (t12 == 2) {
            ((VObj_0_0_E8EA *)this->errorCB)->f0(4);
            this->loadStage = (enLoadStage__v2)11;
        } else {
            OSLockMutex((int)&t1->critStatus);
            enOpStatus t13 = t1->opStatus;
            OSUnlockMutex((int)&t1->critStatus);
            if (!t13) {
                this->loadStage = (enLoadStage__v2)11;
            }
        }
        break;
    }
    case (enLoadStage__v2)11:
        if (this->memHandle) {
            this->memHandle->lockFlags &= 254;
        }
        this->loadStage = (enLoadStage__v2)12;
        break;
    }
    return this->loadStage == 12;
}
#endif
