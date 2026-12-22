// 0x800DD330, size 0xB4, line 240
// TODO: void zGameExtras_SceneInit()
//   locals: int somethingIsEnabled; EGGItem *egg_next; EGGItem *egg

// 0x800DD3F0, size 0x78, line 282
// TODO: void zGameExtras_SceneReset()
//   locals: EGGItem *egg_next; EGGItem *egg

// 0x800DD470, size 0xB0, line 306
// TODO: void zGameExtras_SceneExit()
//   locals: EGGItem *egg_next; EGGItem *egg

// 0x800DD520, size 0x98, line 340
// TODO: void zGameExtras_SceneUpdate(const float)
//   locals: EGGItem *egg_next; EGGItem *egg

// 0x800DD5C0, size 0x1D4, line 619
// TODO: int EGG_check_ExtrasFlags(EGGItem *)

// 0x800DD7A0, size 0x10, line 734
void zGameExtras_Save(xSerial *a0) {
    a0->Write((unsigned short)g_flg_chEnabled);
}

// 0x800DD7B0, size 0x40, line 744
void zGameExtras_Load(xSerial *a0) {
    int keepers;
    keepers = 0;
    a0->Read(&keepers);
    g_flg_chEnabled = g_flg_chEnabled | keepers;
}

// 0x800DD7F0, size 0x230, line 1060
// TODO: void zGameCheatsUpdate(float)
//   locals: int startover; int match; GECheat *rec_next; GECheat *rec_curr

// 0x800DDA20, size 0x38, line 1213
// TODO: void GEC_cb_TestCheats()

// 0x800DDA60, size 0x38, line 1222
// TODO: void GEC_cb_SwapCCLR()

// 0x800DDAA0, size 0x38, line 1229
// TODO: void GEC_cb_SwapCCUD()
