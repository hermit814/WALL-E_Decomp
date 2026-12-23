#ifdef UNIT_RTWAD00
// 0x80075220, size 0x88, line 179
// Sext::xEntAsset::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x800752B0, size 0x90, line 224
// Sext::Pointer::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80075340, size 0x90, line 272
// Sext::Button_Masher_Widget::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

#ifdef NON_MATCHING
// 0x800753D0, size 0x1B8, line 309. Compiles, but does not match the original code.
void Sext::HUD_Compass_System::Fix(long addrOffset) {
    int t4;
    unsigned int v7;
    int t5;
    int t1;
    unsigned int v1;
    unsigned int v2;
    unsigned int v3;
    unsigned int v4;
    unsigned int v5;
    unsigned int v6;
    int t2;
    int t3;
    int t6;
    int t7;
    t1 = *(int *)((char *)this + 0x4c);
    *(int *)((char *)this + 0x4c) += addrOffset;
    for (v1 = *(int *)((char *)this + 0x4c); v1 != *(int *)((char *)this + 0x4c) + (*(unsigned short *)((char *)this + 0x48) << 3); v1 += 8) {
        t2 = *(int *)((char *)v1 + 0x4);
        *(int *)((char *)v1 + 0x4) += addrOffset;
        for (v2 = *(int *)((char *)v1 + 0x4); v2 != *(int *)((char *)v1 + 0x4) + (*(unsigned char *)v1 << 3); v2 += 8) {
            *(int *)((char *)v2 + 0x4) += addrOffset;
            switch (*(unsigned char *)v2) {
            case 0:
                for (v3 = *(int *)((char *)v2 + 0x4) + addrOffset; v3 != *(int *)((char *)v2 + 0x4) + addrOffset + (*(unsigned short *)((char *)v2 + 0x2) << 2); v3 += 4) {
                }
                break;
            case 1:
                for (v4 = *(int *)((char *)v2 + 0x4) + addrOffset; v4 != *(int *)((char *)v2 + 0x4) + addrOffset + (*(unsigned short *)((char *)v2 + 0x2) << 2); v4 += 4) {
                }
                break;
            case 2:
                for (v5 = *(int *)((char *)v2 + 0x4) + addrOffset; v5 != *(int *)((char *)v2 + 0x4) + addrOffset + (*(unsigned short *)((char *)v2 + 0x2) << 2); v5 += 4) {
                }
                break;
            case 3:
                for (v6 = *(int *)((char *)v2 + 0x4) + addrOffset; v6 != *(int *)((char *)v2 + 0x4) + addrOffset + (*(unsigned short *)((char *)v2 + 0x2) << 4); v6 += 16) {
                }
                break;
            }
        }
    }
    t3 = *(int *)((char *)this + 0x60);
    t4 = t3 + addrOffset;
    *(int *)((char *)this + 0x60) = t4;
    t5 = t4 + *(int *)((char *)this + 0x5c) * 40;
    for (v7 = t4; v7 != t5; v7 += 40) {
        t6 = *(int *)((char *)v7 + 0x4);
        *(int *)((char *)v7 + 0x4) += addrOffset;
        Sext::FixWmlType(addrOffset, *(int *)v7, (void *)*(int *)((char *)v7 + 0x4));
        t7 = *(int *)((char *)v7 + 0xc);
        *(int *)((char *)v7 + 0xc) += addrOffset;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v7 + 0x8), (void *)*(int *)((char *)v7 + 0xc));
    }
}
#endif

#ifdef NON_MATCHING
// 0x80075590, size 0x1B8, line 329. Compiles, but does not match the original code.
void Sext::HUD_Compass_Object::Fix(long addrOffset) {
    int t4;
    unsigned int v7;
    int t5;
    int t1;
    unsigned int v1;
    unsigned int v2;
    unsigned int v3;
    unsigned int v4;
    unsigned int v5;
    unsigned int v6;
    int t2;
    int t3;
    int t6;
    int t7;
    t1 = *(int *)((char *)this + 0x4c);
    *(int *)((char *)this + 0x4c) += addrOffset;
    for (v1 = *(int *)((char *)this + 0x4c); v1 != *(int *)((char *)this + 0x4c) + (*(unsigned short *)((char *)this + 0x48) << 3); v1 += 8) {
        t2 = *(int *)((char *)v1 + 0x4);
        *(int *)((char *)v1 + 0x4) += addrOffset;
        for (v2 = *(int *)((char *)v1 + 0x4); v2 != *(int *)((char *)v1 + 0x4) + (*(unsigned char *)v1 << 3); v2 += 8) {
            *(int *)((char *)v2 + 0x4) += addrOffset;
            switch (*(unsigned char *)v2) {
            case 0:
                for (v3 = *(int *)((char *)v2 + 0x4) + addrOffset; v3 != *(int *)((char *)v2 + 0x4) + addrOffset + (*(unsigned short *)((char *)v2 + 0x2) << 2); v3 += 4) {
                }
                break;
            case 1:
                for (v4 = *(int *)((char *)v2 + 0x4) + addrOffset; v4 != *(int *)((char *)v2 + 0x4) + addrOffset + (*(unsigned short *)((char *)v2 + 0x2) << 2); v4 += 4) {
                }
                break;
            case 2:
                for (v5 = *(int *)((char *)v2 + 0x4) + addrOffset; v5 != *(int *)((char *)v2 + 0x4) + addrOffset + (*(unsigned short *)((char *)v2 + 0x2) << 2); v5 += 4) {
                }
                break;
            case 3:
                for (v6 = *(int *)((char *)v2 + 0x4) + addrOffset; v6 != *(int *)((char *)v2 + 0x4) + addrOffset + (*(unsigned short *)((char *)v2 + 0x2) << 4); v6 += 16) {
                }
                break;
            }
        }
    }
    t3 = *(int *)((char *)this + 0x5c);
    t4 = t3 + addrOffset;
    *(int *)((char *)this + 0x5c) = t4;
    t5 = t4 + *(int *)((char *)this + 0x58) * 40;
    for (v7 = t4; v7 != t5; v7 += 40) {
        t6 = *(int *)((char *)v7 + 0x4);
        *(int *)((char *)v7 + 0x4) += addrOffset;
        Sext::FixWmlType(addrOffset, *(int *)v7, (void *)*(int *)((char *)v7 + 0x4));
        t7 = *(int *)((char *)v7 + 0xc);
        *(int *)((char *)v7 + 0xc) += addrOffset;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v7 + 0x8), (void *)*(int *)((char *)v7 + 0xc));
    }
}
#endif

// 0x80075750, size 0x90, line 352
// Sext::camera_param_asset::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x800757E0, size 0xB4, line 369
static inline int Fix_inl1_3(const unsigned int &t3) {
    return t3;
}
void Sext::Flythrough::Fix(long addrOffset) {
    unsigned int v1;
    this->source.sourceString._p += addrOffset;
    if (Fix_inl1_3(this->source.indices._p)) {
        this->source.indices._p += addrOffset;
    }
    unsigned int t1 = this->EventLinksNew.EventLinksArray.data._p + addrOffset;
    this->EventLinksNew.EventLinksArray.data._p = t1;
    unsigned int t2 = t1 + this->EventLinksNew.EventLinksArray.count * 40;
    for (v1 = t1; v1 != t2; v1 += 40) {
        int *t4 = (int *)((char *)v1 + 0x4);
        *t4 += addrOffset;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)*t4);
        t4 = (int *)((char *)v1 + 0xc);
        *t4 += addrOffset;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)*t4);
    }
}

// 0x800758A0, size 0x90, line 391
// Sext::Camera_Tweak::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80075930, size 0x90, line 506
// Sext::text_box::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x800759C0, size 0x90, line 533
// Sext::BoulderGenerator::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80075A50, size 0x118, line 586
// Sext::RubbleGenerator::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80075B70, size 0xA8, line 642
// Sext::SwitchLever::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80075C20, size 0x90, line 670
// Sext::Launch::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80075CB0, size 0x90, line 691
// Sext::Player_Location_Platform_Connector::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80075D40, size 0x90, line 707
// Sext::Reference::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80075DD0, size 0x90, line 723
// Sext::StringReference::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80075E60, size 0x90, line 750
// Sext::Function_Generator::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80075EF0, size 0x9C, line 775
// Sext::zTaskAsset::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80075F90, size 0xA8, line 820
// Sext::zMissionAsset::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80076040, size 0x90, line 990
// Sext::UI_Text::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x800760D0, size 0x90, line 1007
// Sext::UI_User_String::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

#ifdef NON_MATCHING
// 0x80076160, size 0x1B8, line 1024. Compiles, but does not match the original code.
void Sext::UI_Image::Fix(long addrOffset) {
    unsigned int t4;
    unsigned int v7;
    unsigned int t5;
    unsigned int t1;
    unsigned int v1;
    unsigned int v2;
    unsigned int v3;
    unsigned int v4;
    unsigned int v5;
    unsigned int v6;
    int t2;
    unsigned int t3;
    int t6;
    int t7;
    t1 = this->ImmediateData.rendSettings._p;
    this->ImmediateData.rendSettings._p += addrOffset;
    for (v1 = this->ImmediateData.rendSettings._p; v1 != this->ImmediateData.rendSettings._p + (this->ImmediateData.rendCount << 3); v1 += 8) {
        t2 = *(int *)((char *)v1 + 0x4);
        *(int *)((char *)v1 + 0x4) += addrOffset;
        for (v2 = *(int *)((char *)v1 + 0x4); v2 != *(int *)((char *)v1 + 0x4) + (*(unsigned char *)v1 << 3); v2 += 8) {
            *(int *)((char *)v2 + 0x4) += addrOffset;
            switch (*(unsigned char *)v2) {
            case 0:
                for (v3 = *(int *)((char *)v2 + 0x4) + addrOffset; v3 != *(int *)((char *)v2 + 0x4) + addrOffset + (*(unsigned short *)((char *)v2 + 0x2) << 2); v3 += 4) {
                }
                break;
            case 1:
                for (v4 = *(int *)((char *)v2 + 0x4) + addrOffset; v4 != *(int *)((char *)v2 + 0x4) + addrOffset + (*(unsigned short *)((char *)v2 + 0x2) << 2); v4 += 4) {
                }
                break;
            case 2:
                for (v5 = *(int *)((char *)v2 + 0x4) + addrOffset; v5 != *(int *)((char *)v2 + 0x4) + addrOffset + (*(unsigned short *)((char *)v2 + 0x2) << 2); v5 += 4) {
                }
                break;
            case 3:
                for (v6 = *(int *)((char *)v2 + 0x4) + addrOffset; v6 != *(int *)((char *)v2 + 0x4) + addrOffset + (*(unsigned short *)((char *)v2 + 0x2) << 4); v6 += 16) {
                }
                break;
            }
        }
    }
    t3 = this->EventLinksNew.EventLinksArray.data._p;
    t4 = t3 + addrOffset;
    this->EventLinksNew.EventLinksArray.data._p = t4;
    t5 = t4 + this->EventLinksNew.EventLinksArray.count * 40;
    for (v7 = t4; v7 != t5; v7 += 40) {
        t6 = *(int *)((char *)v7 + 0x4);
        *(int *)((char *)v7 + 0x4) += addrOffset;
        Sext::FixWmlType(addrOffset, *(int *)v7, (void *)*(int *)((char *)v7 + 0x4));
        t7 = *(int *)((char *)v7 + 0xc);
        *(int *)((char *)v7 + 0xc) += addrOffset;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v7 + 0x8), (void *)*(int *)((char *)v7 + 0xc));
    }
}
#endif

// 0x80076320, size 0xA8, line 1042
// Sext::UI_Model::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x800763D0, size 0x90, line 1105
// Sext::UI_Box::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80076460, size 0x90, line 1120
// Sext::UI_Controller::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x800764F0, size 0x90, line 1148
// Sext::zScaleformAsset::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80076580, size 0x90, line 1286
// Sext::UI_Motion::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80076610, size 0xB4, line 1305
// Sext::UI_Group::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

#ifdef NON_MATCHING
// 0x800766D0, size 0x130, line 1338. Compiles, but does not match the original code.
static inline void Fix_l1(Sext::LoadingScreenElement *self, long a0) {
    unsigned int t1 = self->image.rendSettings._p;
    self->image.rendSettings._p += a0;
    unsigned int v1;
    unsigned int v2;
    unsigned int v3;
    unsigned int v4;
    unsigned int v5;
    unsigned int v6;
    for (v1 = self->image.rendSettings._p; v1 != self->image.rendSettings._p + (self->image.rendCount << 3); v1 += 8) {
        int t2 = *(int *)((char *)v1 + 0x4);
        *(int *)((char *)v1 + 0x4) += a0;
        for (v2 = *(int *)((char *)v1 + 0x4); v2 != *(int *)((char *)v1 + 0x4) + (*(unsigned char *)v1 << 3); v2 += 8) {
            *(int *)((char *)v2 + 0x4) += a0;
            switch (*(unsigned char *)v2) {
            case 0:
                for (v3 = *(int *)((char *)v2 + 0x4) + a0; v3 != *(int *)((char *)v2 + 0x4) + a0 + (*(unsigned short *)((char *)v2 + 0x2) << 2); v3 += 4) {
                }
                break;
            case 1:
                for (v4 = *(int *)((char *)v2 + 0x4) + a0; v4 != *(int *)((char *)v2 + 0x4) + a0 + (*(unsigned short *)((char *)v2 + 0x2) << 2); v4 += 4) {
                }
                break;
            case 2:
                for (v5 = *(int *)((char *)v2 + 0x4) + a0; v5 != *(int *)((char *)v2 + 0x4) + a0 + (*(unsigned short *)((char *)v2 + 0x2) << 2); v5 += 4) {
                }
                break;
            case 3:
                for (v6 = *(int *)((char *)v2 + 0x4) + a0; v6 != *(int *)((char *)v2 + 0x4) + a0 + (*(unsigned short *)((char *)v2 + 0x2) << 4); v6 += 16) {
                }
                break;
            }
        }
    }
}
void Sext::LoadingScreenElement::Fix(long a0) {
    Fix_l1(this, a0);
}
#endif

#ifdef NON_MATCHING
// 0x80076800, size 0x1F4, line 1366. Compiles, but does not match the original code.
void Sext::LoadingScreen::Fix(long addrOffset) {
    unsigned int t5;
    unsigned int v8;
    unsigned int t6;
    unsigned int t1;
    unsigned int v1;
    unsigned int v2;
    unsigned int v3;
    unsigned int v4;
    unsigned int v5;
    unsigned int v6;
    unsigned int v7;
    int t2;
    int t3;
    unsigned int t4;
    int t7;
    int t8;
    this->uiElements.data._p += addrOffset;
    t1 = this->elements.data._p;
    this->elements.data._p += addrOffset;
    for (v1 = this->elements.data._p; v1 != this->elements.data._p + (this->elements.count << 5); v1 += 32) {
        t2 = *(int *)((char *)v1 + 0xc);
        *(int *)((char *)v1 + 0xc) += addrOffset;
        for (v2 = *(int *)((char *)v1 + 0xc); v2 != *(int *)((char *)v1 + 0xc) + (*(unsigned short *)((char *)v1 + 0x8) << 3); v2 += 8) {
            t3 = *(int *)((char *)v2 + 0x4);
            *(int *)((char *)v2 + 0x4) += addrOffset;
            for (v3 = *(int *)((char *)v2 + 0x4); v3 != *(int *)((char *)v2 + 0x4) + (*(unsigned char *)v2 << 3); v3 += 8) {
                *(int *)((char *)v3 + 0x4) += addrOffset;
                switch (*(unsigned char *)v3) {
                case 0:
                    for (v4 = *(int *)((char *)v3 + 0x4) + addrOffset; v4 != *(int *)((char *)v3 + 0x4) + addrOffset + (*(unsigned short *)((char *)v3 + 0x2) << 2); v4 += 4) {
                    }
                    break;
                case 1:
                    for (v5 = *(int *)((char *)v3 + 0x4) + addrOffset; v5 != *(int *)((char *)v3 + 0x4) + addrOffset + (*(unsigned short *)((char *)v3 + 0x2) << 2); v5 += 4) {
                    }
                    break;
                case 2:
                    for (v6 = *(int *)((char *)v3 + 0x4) + addrOffset; v6 != *(int *)((char *)v3 + 0x4) + addrOffset + (*(unsigned short *)((char *)v3 + 0x2) << 2); v6 += 4) {
                    }
                    break;
                case 3:
                    for (v7 = *(int *)((char *)v3 + 0x4) + addrOffset; v7 != *(int *)((char *)v3 + 0x4) + addrOffset + (*(unsigned short *)((char *)v3 + 0x2) << 4); v7 += 16) {
                    }
                    break;
                }
            }
        }
    }
    t4 = this->EventLinksNew.EventLinksArray.data._p;
    t5 = t4 + addrOffset;
    this->EventLinksNew.EventLinksArray.data._p = t5;
    t6 = t5 + this->EventLinksNew.EventLinksArray.count * 40;
    for (v8 = t5; v8 != t6; v8 += 40) {
        t7 = *(int *)((char *)v8 + 0x4);
        *(int *)((char *)v8 + 0x4) += addrOffset;
        Sext::FixWmlType(addrOffset, *(int *)v8, (void *)*(int *)((char *)v8 + 0x4));
        t8 = *(int *)((char *)v8 + 0xc);
        *(int *)((char *)v8 + 0xc) += addrOffset;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v8 + 0x8), (void *)*(int *)((char *)v8 + 0xc));
    }
}
#endif

// 0x80076A00, size 0xB4, line 1384
// Sext::Conversation::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80076AC0, size 0x90, line 1441
// Sext::Rumble::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80076B50, size 0x90, line 1463
// Sext::Rumble_Box_Emitter::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80076BE0, size 0x90, line 1487
// Sext::Rumble_Spherical_Emitter::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80076C70, size 0x90, line 1506
// Sext::Lens_Flare_Params::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80076D00, size 0x90, line 1535
// Sext::Lens_Flare_Source::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80076D90, size 0x90, line 1564
// Sext::Lens_Flare_Element::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80076E20, size 0x90, line 1586
// Sext::ScreenFade::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80076EB0, size 0x4, line 1827
void Sext::particle_generator::Fix(long a0) {
}

// 0x80076EC0, size 0xC0, line 1977
// Sext::ShrapnelAssetDef::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80076F80, size 0xB4, line 2225
// Sext::object_generator::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80077040, size 0xA8, line 2253
// Sext::LightAsset::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x800770F0, size 0x90, line 2277
// Sext::Light_Effect_Flicker::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80077180, size 0x90, line 2299
// Sext::Light_Effect_Strobe::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80077210, size 0xA8, line 2316
// Sext::JSP_Extra_Data::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x800772C0, size 0x3C, line 2422
// Sext::NPCPerceptionAsset::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80077300, size 0x9C, line 2436
// Sext::NPCGroupAsset::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x800773A0, size 0x9C, line 2450
// Sext::NPCGroupCentipede::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80077440, size 0x9C, line 2464
// Sext::NPCGroupCircle::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x800774E0, size 0x9C, line 2478
// Sext::NPCGroupSpaceInvaders::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80077580, size 0x114, line 2562
// Sext::NPCAsset::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x800776A0, size 0x138, line 2622
void Sext::SwarmMean::Fix(long addrOffset) {
    this->EntAsset.ModelInstance.instanceParams.Fix(addrOffset);
    this->EntAsset.ModelInstance.renderCustomizers.Fix(addrOffset);
    this->EntAsset.PhysicsData.SoundsPhysics.SoundHit.sourceString.Fix(addrOffset);
    if (this->EntAsset.PhysicsData.SoundsPhysics.SoundHit.indices.Get()) {
        this->EntAsset.PhysicsData.SoundsPhysics.SoundHit.indices.Fix(addrOffset);
    }
    this->EntAsset.PhysicsData.SoundsPhysics.SoundScrape.sourceString.Fix(addrOffset);
    if (this->EntAsset.PhysicsData.SoundsPhysics.SoundScrape.indices.Get()) {
        this->EntAsset.PhysicsData.SoundsPhysics.SoundScrape.indices.Fix(addrOffset);
    }
    this->EntAsset.PhysicsData.SoundsPhysics.SoundRoll.sourceString.Fix(addrOffset);
    if (this->EntAsset.PhysicsData.SoundsPhysics.SoundRoll.indices.Get()) {
        this->EntAsset.PhysicsData.SoundsPhysics.SoundRoll.indices.Fix(addrOffset);
    }
    this->EventLinksNew.EventLinksArray.data.Fix(addrOffset);
    char *e_v1 = (char *)this->EventLinksNew.EventLinksArray.data.Get() + this->EventLinksNew.EventLinksArray.count * 40;
    for (char *v1 = (char *)this->EventLinksNew.EventLinksArray.data.Get(); v1 != e_v1; v1 += 40) {
        int t4 = *(int *)((char *)v1 + 0x4);
        ((Pointer32<unsigned long long *> *)((char *)v1 + 0x4))->Fix(addrOffset);
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)*(int *)((char *)v1 + 0x4));
        int t5 = *(int *)((char *)v1 + 0xc);
        ((Pointer32<unsigned long long *> *)((char *)v1 + 0xc))->Fix(addrOffset);
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)*(int *)((char *)v1 + 0xc));
    }
    this->AttractorsList.data.Fix(addrOffset);
    this->RepellersList.data.Fix(addrOffset);
}

// 0x800777E0, size 0x114, line 2638
// Sext::Eve::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80077900, size 0x114, line 2660
// Sext::AxiomHuman::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80077A20, size 0x114, line 2674
// Sext::AnimViewer::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80077B40, size 0x114, line 2701
// Sext::Charger::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80077C60, size 0x114, line 2715
// Sext::Mowbot::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80077D80, size 0x114, line 2764
// Sext::Steward::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80077EA0, size 0x114, line 2807
// Sext::TrapProjectile::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80077FC0, size 0x138, line 2845
void Sext::DetectorHuman::Fix(long addrOffset) {
    this->EntAsset.ModelInstance.instanceParams.Fix(addrOffset);
    this->EntAsset.ModelInstance.renderCustomizers.Fix(addrOffset);
    this->EntAsset.PhysicsData.SoundsPhysics.SoundHit.sourceString.Fix(addrOffset);
    if (this->EntAsset.PhysicsData.SoundsPhysics.SoundHit.indices.Get()) {
        this->EntAsset.PhysicsData.SoundsPhysics.SoundHit.indices.Fix(addrOffset);
    }
    this->EntAsset.PhysicsData.SoundsPhysics.SoundScrape.sourceString.Fix(addrOffset);
    if (this->EntAsset.PhysicsData.SoundsPhysics.SoundScrape.indices.Get()) {
        this->EntAsset.PhysicsData.SoundsPhysics.SoundScrape.indices.Fix(addrOffset);
    }
    this->EntAsset.PhysicsData.SoundsPhysics.SoundRoll.sourceString.Fix(addrOffset);
    if (this->EntAsset.PhysicsData.SoundsPhysics.SoundRoll.indices.Get()) {
        this->EntAsset.PhysicsData.SoundsPhysics.SoundRoll.indices.Fix(addrOffset);
    }
    this->EventLinksNew.EventLinksArray.data.Fix(addrOffset);
    char *e_v1 = (char *)this->EventLinksNew.EventLinksArray.data.Get() + this->EventLinksNew.EventLinksArray.count * 40;
    for (char *v1 = (char *)this->EventLinksNew.EventLinksArray.data.Get(); v1 != e_v1; v1 += 40) {
        int t4 = *(int *)((char *)v1 + 0x4);
        ((Pointer32<unsigned long long *> *)((char *)v1 + 0x4))->Fix(addrOffset);
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)*(int *)((char *)v1 + 0x4));
        int t5 = *(int *)((char *)v1 + 0xc);
        ((Pointer32<unsigned long long *> *)((char *)v1 + 0xc))->Fix(addrOffset);
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)*(int *)((char *)v1 + 0xc));
    }
    this->PropsList.data.Fix(addrOffset);
    this->EventLinks.data.Fix(addrOffset);
}

// 0x80078100, size 0x114, line 2863
// Sext::Puppet::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80078220, size 0xA8, line 2915
// Sext::Scene::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x800782D0, size 0x90, line 2977
// Sext::transition_time::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80078360, size 0x90, line 3008
// Sext::binary_poi::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x800783F0, size 0x9C, line 3034
// Sext::zCheckpointAsset::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80078490, size 0x90, line 3059
// Sext::Tightrope::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80078520, size 0x90, line 3082
// Sext::Beam::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x800785B0, size 0x90, line 3099
// Sext::Pole_Swing::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80078640, size 0x90, line 3137
// Sext::Springboard::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x800786D0, size 0x90, line 3157
// Sext::Climbable_Rope::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80078760, size 0xA8, line 3176
// Sext::Pushable_Object::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80078810, size 0x114, line 3200
// Sext::Carryable_Object::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80078930, size 0x90, line 3242
// Sext::Generic_Use_Property::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x800789C0, size 0x90, line 3258
// Sext::Use_Property_Attract::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80078A50, size 0x90, line 3274
// Sext::Use_Property_Repel::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80078AE0, size 0x90, line 3295
// Sext::Use_Property_Swipe::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80078B70, size 0x90, line 3310
// Sext::Use_Property_Hide::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80078C00, size 0x90, line 3333
// Sext::Use_Property_Glide::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80078C90, size 0x90, line 3348
// Sext::Use_Property_Roll::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80078D20, size 0x90, line 3372
// Sext::Use_Property_Bomb::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80078DB0, size 0x90, line 3389
// Sext::CarryableType::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80078E40, size 0x90, line 3405
// Sext::Cooking_Station_Node::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80078ED0, size 0x90, line 3421
// Sext::MGD_Link::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80078F60, size 0x90, line 3469
// Sext::Pour_Widget::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80078FF0, size 0x90, line 3505
// Sext::Twiddler::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80079080, size 0x90, line 3536
// Sext::Analog_Deflection::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80079110, size 0x90, line 3560
// Sext::Analog_Direction::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x800791A0, size 0x10, line 3612
// Sext::Ribbon::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x800791B0, size 0x90, line 3729
// Sext::Option::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80079240, size 0x90, line 3745
// Sext::FMVReference::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x800792D0, size 0x90, line 3771
// Sext::ExplosiveProperties::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80079360, size 0x90, line 3792
// Sext::Catapult::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x800793F0, size 0x9C, line 3872
// Sext::zUIFlashOnScreenTextAsset::Fix(long): defined inline in walle/types.h, emitted at the end of WAD00.cpp

// 0x80079490, size 0x138, line 3921
void Sext::BugCollection::Fix(long addrOffset) {
    this->EntAsset.ModelInstance.instanceParams.Fix(addrOffset);
    this->EntAsset.ModelInstance.renderCustomizers.Fix(addrOffset);
    this->EntAsset.PhysicsData.SoundsPhysics.SoundHit.sourceString.Fix(addrOffset);
    if (this->EntAsset.PhysicsData.SoundsPhysics.SoundHit.indices.Get()) {
        this->EntAsset.PhysicsData.SoundsPhysics.SoundHit.indices.Fix(addrOffset);
    }
    this->EntAsset.PhysicsData.SoundsPhysics.SoundScrape.sourceString.Fix(addrOffset);
    if (this->EntAsset.PhysicsData.SoundsPhysics.SoundScrape.indices.Get()) {
        this->EntAsset.PhysicsData.SoundsPhysics.SoundScrape.indices.Fix(addrOffset);
    }
    this->EntAsset.PhysicsData.SoundsPhysics.SoundRoll.sourceString.Fix(addrOffset);
    if (this->EntAsset.PhysicsData.SoundsPhysics.SoundRoll.indices.Get()) {
        this->EntAsset.PhysicsData.SoundsPhysics.SoundRoll.indices.Fix(addrOffset);
    }
    this->EventLinksNew.EventLinksArray.data.Fix(addrOffset);
    char *e_v1 = (char *)this->EventLinksNew.EventLinksArray.data.Get() + this->EventLinksNew.EventLinksArray.count * 40;
    for (char *v1 = (char *)this->EventLinksNew.EventLinksArray.data.Get(); v1 != e_v1; v1 += 40) {
        int t4 = *(int *)((char *)v1 + 0x4);
        ((Pointer32<unsigned long long *> *)((char *)v1 + 0x4))->Fix(addrOffset);
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)*(int *)((char *)v1 + 0x4));
        int t5 = *(int *)((char *)v1 + 0xc);
        ((Pointer32<unsigned long long *> *)((char *)v1 + 0xc))->Fix(addrOffset);
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)*(int *)((char *)v1 + 0xc));
    }
    this->AttractorsList.data.Fix(addrOffset);
    this->RepellersList.data.Fix(addrOffset);
}

#endif

#ifdef UNIT_RTWAD04
// 0x80206420, size 0x8, line 1358
unsigned int Sext::LoadingScreen::__elements__::size() const {
    return this->count;
}

// 0x802069A0, size 0x10, line 1358
// Sext::LoadingScreen::__elements__::operator[](unsigned int): defined inline in walle/types.h, emitted at the end of WAD04.cpp

#endif
