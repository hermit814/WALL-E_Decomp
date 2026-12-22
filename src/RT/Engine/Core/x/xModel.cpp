// 0x8004E060, size 0x4, line 115
void xModelInitOnce() {
}

// 0x8004E070, size 0x308, line 285
// TODO: xModelInstance * xModelInstanceAllocReuse(void *, unsigned short, unsigned char, unsigned char *, xModelInstance *)
//   locals: xModelInstance *dude

// 0x8004E380, size 0x100, line 401
// TODO: void xModelInstanceFree(xModelInstance *, bool)

// 0x8004E480, size 0xD4, line 450
// TODO: void xModelUpdate(xModelInstance *, float)

// 0x8004E560, size 0x2C, line 485
void xModelEval(xModelInstance *a0) {
    if (!(a0->Flags & 2)) {
        return;
    }
    xAnimPlay *t1 = a0->Anim;
    a0->Flags = a0->Flags & 61439;
    if (!t1) {
        return;
    }
    xAnimPlayEval(t1);
}

// 0x8004E590, size 0x1CC, line 502
// TODO: void xModelRenderSingle(xModelInstance *)
//   locals: xMat3x3 tmpmat; unsigned short i; xAnimPlay *a

// 0x8004E760, size 0x18, line 555
void xModelRender(xModelInstance *a0) {
    if (xModelBucketEnabled) {
        return;
    }
    xModelRenderSingle(a0);
}

// 0x8004E780, size 0x4, line 669
void xModelAnimCollRefresh(const xModelInstance &a0) {
}

// 0x8004E790, size 0x2A8, line 673
// TODO: void xModelGetBoneLocation(xVec3 &, const xModelInstance &, unsigned long)
//   locals: xMat4x3 mat

// 0x8004EA40, size 0x290, line 707
// TODO: void xModelGetBoneMat(xMat4x3 &, const xModelInstance &, unsigned long)
//   locals: xMat4x3 *root_mat; Math::Matrix43 m; Math::Matrix43 *ngBoneMat

// 0x8004ECD0, size 0xD0, line 890
// TODO: void xModelSetLightKit(xModelInstance *, Graphics::LightKit *, float)
//   locals: int i

// 0x8004EDC0, size 0x8, line 1155
void xModelSetArticle(xModelInstance *a0, World::ModelInstanceArticle *a1) {
    a0->ngModelArt = a1;
}

// 0x8004EDD0, size 0xC, line 1161
void xModelRemoveArticle(xModelInstance *a0) {
    a0->ngModelArt = 0;
}

// 0x8004EDE0, size 0xA8, line 1166
// TODO: void xModelShow(xModelInstance *)

// 0x8004EE90, size 0xAC, line 1172
// TODO: void xModelHide(xModelInstance *)

// 0x8004EF40, size 0x38, line 1178
unsigned long xModelGetBoneCount(const xModelInstance *a0) {
    if (a0->ngModelArt && a0->ngModelArt->protoEnt->skelBlob && a0->ngModelArt->protoEnt->skelBlob->skel.skins) {
        return a0->ngModelArt->protoEnt->skelBlob->skel.skins->jointCount;
    } else {
        return 0;
    }
}

// 0x8004EF80, size 0x14, line 1196
void XModelAmendViewportVisibleMask(xModelInstance *a0, unsigned int a1) {
    if (!a0->ngModelArt) {
        return;
    }
    a0->ngModelArt->AmendViewportVisibleMask((Graphics::Viewport::VisibilityMask)a1);
}
