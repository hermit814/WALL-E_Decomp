#ifdef NON_MATCHING
// 0x8000BF60, size 0x158, line 49. Compiles, but does not match the original code.
void iCamera::SetViewport(Graphics::Viewport *a0) {
    Math::Matrix43 tmp1;
    VoidList *t3;
    Graphics::View *t1;
    int v2;
    int v4;
    int v5;
    VoidList *t2;
    unk::NodeHeader *v3;
    int v6;
    unk::NodeHeader *v7;
    void *v8;
    void *t4;
    this->camViewport = a0;
    if (a0) {
        ((xVec3 *)&tmp1)->assign(this->frame.right.x, this->frame.up.x, this->frame.at.x);
        ((xVec3 *)&tmp1.v[0].data.w)->assign(this->frame.pos.x, this->frame.right.y, this->frame.up.y);
        ((xVec3 *)&tmp1.v[1].data.z)->assign(this->frame.at.y, this->frame.pos.y, this->frame.right.z);
        ((xVec3 *)&tmp1.v[2].data.y)->assign(this->frame.up.z, this->frame.at.z, this->frame.pos.z);
        if (a0) {
            a0->AmendCameraMatrix(tmp1);
        } else {
            t1 = Graphics::HackGetScreenView();
            t2 = &t1->viewports;
            v2 = 0;
            for (v3 = t1->viewports.tail.next; v3 != (unk::NodeHeader *)t2; v3 = v3->next) {
                v4 = !*(int *)((char *)v3 + 0x78) ? v2 + 1 : v2;
                v2 = v4;
            }
            if (v2 > 0) {
                t3 = &t1->viewports;
                if (v2 > 0) {
                    for (v5 = 0; v5 < v2; v5++) {
                        v6 = v5;
                        for (v7 = t1->viewports.tail.next; v7 != (unk::NodeHeader *)t3; v7 = v7->next) {
                            t4 = ((char *)v7 + -0xc);
                            v8 = t4;
                            if (!*(int *)((char *)v7 + 0x78) && v6 - 1 < 0) {
                                v6--;
                                goto lab18_3;
                            }
                            v6--;
                        }
                        v8 = 0;
                        lab18_3:;
                        ((Graphics::Viewport *)v8)->AmendCameraMatrix(tmp1);
                    }
                }
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x8000C0C0, size 0x144, line 57. Compiles, but does not match the original code.
void iCamera::SetFOV(float a0) {
    float fAspectRatio;
    float fovy;
    Graphics::View *t2;
    int v1;
    int v3;
    int i;
    float view_window;
    float t1;
    VoidList *t3;
    unk::NodeHeader *v2;
    int v4;
    unk::NodeHeader *v5;
    void *v6;
    this->fov = a0;
    view_window = 0.5f;
    t1 = xtan(view_window * a0);
    fAspectRatio = 0.75f;
    fovy = t1 * fAspectRatio;
    fovy *= 1.3333334f;
    if (this->camViewport) {
        this->camViewport->AmendPerspProjection(fovy, fAspectRatio);
    } else {
        t2 = Graphics::HackGetScreenView();
        t3 = &t2->viewports;
        v1 = 0;
        for (v2 = t2->viewports.tail.next; v2 != (unk::NodeHeader *)t3; v2 = v2->next) {
            v3 = !*(int *)((char *)v2 + 0x78) ? v1 + 1 : v1;
            v1 = v3;
        }
        if (v1 > 0) {
            for (i = 0; i < v1; i++) {
                v4 = i;
                for (v5 = t2->viewports.tail.next; v5 != (unk::NodeHeader *)&t2->viewports; v5 = v5->next) {
                    v6 = (void *)((char *)v5 + -0xc);
                    if (!*(int *)((char *)v5 + 0x78) && v4 - 1 < 0) {
                        v4--;
                        goto lab16_3;
                    }
                    v4--;
                }
                v6 = 0;
                lab16_3:;
                ((Graphics::Viewport *)v6)->AmendPerspProjection(fovy, fAspectRatio);
            }
        }
    }
}
#endif

#ifdef NON_MATCHING
// 0x8000C240, size 0x1D0, line 88. Compiles, but does not match the original code.
void iCamera::SetMatrix(const xMat4x3 &a0) {
    Graphics::View *t1;
    int v2;
    int v4;
    int v5;
    unk::NodeHeader *v3;
    int v6;
    unk::NodeHeader *v7;
    void *v8;
    xVec3Copy((xVec3 *)&this->frame, (const xVec3 *)&a0);
    xVec3Copy(&this->frame.up, &a0.up);
    xVec3Copy(&this->frame.at, &a0.at);
    xVec3Copy(&this->frame.pos, &a0.pos);
    this->frame.flags = a0.flags;
    this->frame.pad1 = a0.pad1;
    this->frame.pad2 = a0.pad2;
    this->frame.pad3 = a0.pad3;
    Math::Matrix43 tmp1;
    ((xVec3 *)&tmp1)->assign(this->frame.right.x, this->frame.up.x, this->frame.at.x);
    ((xVec3 *)&tmp1.v[0].data.w)->assign(this->frame.pos.x, this->frame.right.y, this->frame.up.y);
    ((xVec3 *)&tmp1.v[1].data.z)->assign(this->frame.at.y, this->frame.pos.y, this->frame.right.z);
    ((xVec3 *)&tmp1.v[2].data.y)->assign(this->frame.up.z, this->frame.at.z, this->frame.pos.z);
    if (this->camViewport) {
        this->camViewport->AmendCameraMatrix(tmp1);
    } else {
        t1 = Graphics::HackGetScreenView();
        v2 = 0;
        for (v3 = t1->viewports.tail.next; v3 != (unk::NodeHeader *)&t1->viewports; v3 = v3->next) {
            v4 = !*(int *)((char *)v3 + 0x78) ? v2 + 1 : v2;
            v2 = v4;
        }
        if (v2 > 0) {
            if (v2 > 0) {
                for (v5 = 0; v5 < v2; v5++) {
                    v6 = v5;
                    for (v7 = t1->viewports.tail.next; v7 != (unk::NodeHeader *)&t1->viewports; v7 = v7->next) {
                        v8 = (void *)((char *)v7 + -0xc);
                        if (!*(int *)((char *)v7 + 0x78) && v6 - 1 < 0) {
                            v6--;
                            goto lab17_3;
                        }
                        v6--;
                    }
                    v8 = 0;
                    lab17_3:;
                    ((Graphics::Viewport *)v8)->AmendCameraMatrix(tmp1);
                }
            }
        }
    }
}
#endif
