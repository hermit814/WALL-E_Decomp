// 0x802A7B44, size 0x110, line 29
// TODO: void Scaleform::SFUpdateModule::Startup(int)

// 0x802A7C54, size 0x4, line 48
void Scaleform::SFUpdateModule::Shutdown(int a0) {
}

// 0x802A7C58, size 0xDA8, line 65
// TODO: void Scaleform::SFUpdateModule::Update(int)
//   locals: Graphics::Rect2D viewRect; float args[8]

// 0x802A8A00, size 0x20, line 255
void Scaleform::SFUpdateModule::SwapUpdate(int a0) {
    if (!this->curState) {
        return;
    }
    if (a0) {
        return;
    }
    this->firstFrame = false;
}

// 0x802A8A20, size 0x18, line 275
void Scaleform::SFUpdateModule::sfPlayerStateChanged(Scaleform::eSFPlayerState a0) {
    if (!a0) {
        this->stopped = true;
    }
    this->curState = a0;
}

// 0x802A8A38, size 0x1780, line 287
// TODO: void Scaleform::SFUpdateModule::applyEvents(Util::PoolList<Scaleform::SFEventNode *> *)
//   locals: World::eSFEventType eventInst; GFxValue arg; GFxValue *args; float coords[15]; unsigned int i; GFxValue boolAr
//           gs[4]; char *namePtr; float sceneID
