// 0x800C8C10, size 0x1C, line 1139
zEmbeddedStartupIcon::zEmbeddedStartupIcon() {
    this->started = false;
    this->xPos = 0;
    this->yPos = 0;
    this->width = 0;
    this->height = 0;
}

// 0x800C8C30, size 0x4, line 1167
void zEmbeddedStartupIcon::StartCallback() {
}

// 0x800C8C40, size 0x4, line 1247
void zEmbeddedStartupIcon::DisplayCallback() {
}

// 0x800C8C50, size 0x28, line 1305
void zEmbeddedStartupIcon::StopCallback() {
    if (!this->started) {
        return;
    }
    zEmbeddedStartupIcon::activeCount = zEmbeddedStartupIcon::activeCount - 1;
    this->started = false;
}
