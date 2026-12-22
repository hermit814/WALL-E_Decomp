// 0x802A74D0, size 0x108, line 15
// TODO: void Scaleform::SFRenderModule::RenderStartup(int)

// 0x802A75D8, size 0x4, line 28
void Scaleform::SFRenderModule::RenderShutdown(int a0) {
}

// 0x802A75DC, size 0x250, line 33
// TODO: void Scaleform::SFRenderModule::display(unsigned int)
//   locals: unsigned int dispIndex

// 0x802A782C, size 0x4, line 105
void Scaleform::SFRenderModule::SwapRender(int a0) {
}

// 0x802A7830, size 0x8, line 117
void Scaleform::SFRenderModule::sfPlayerStateChanged(Scaleform::eSFPlayerState a0) {
    this->curState = a0;
}
