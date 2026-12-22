#ifdef UNIT_RTWAD00
#ifdef NON_MATCHING
// 0x80075220, size 0x88, line 179. Compiles, but does not match the original code.
void Sext::xEntAsset::Fix(long a0) {
    *(int *)((char *)this + 0x78) = *(int *)((char *)this + 0x78) + a0;
    *(int *)((char *)this + 0x7c) = *(int *)((char *)this + 0x7c) + a0;
    *(int *)((char *)this + 0xbc) = *(int *)((char *)this + 0xbc) + a0;
    if (*(int *)((char *)this + 0xc0)) {
        *(int *)((char *)this + 0xc0) = *(int *)((char *)this + 0xc0) + a0;
    }
    *(int *)((char *)this + 0xc8) = *(int *)((char *)this + 0xc8) + a0;
    if (*(int *)((char *)this + 0xcc)) {
        *(int *)((char *)this + 0xcc) = *(int *)((char *)this + 0xcc) + a0;
    }
    *(int *)((char *)this + 0xd4) = *(int *)((char *)this + 0xd4) + a0;
    if (!*(int *)((char *)this + 0xd8)) {
        return;
    }
    *(int *)((char *)this + 0xd8) = *(int *)((char *)this + 0xd8) + a0;
}
#endif

// 0x800752B0, size 0x90, line 224
void Sext::Pointer::Fix(long addrOffset) {
    int t2;
    unsigned int v1;
    long t3;
    int t1;
    int t4;
    int t5;
    t2 = *(int *)((char *)this + 0x3c) + addrOffset;
    t1 = *(int *)((char *)this + 0x38) * 40;
    *(int *)((char *)this + 0x3c) = t2;
    t3 = t2 + t1;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
}

// 0x80075340, size 0x90, line 272
void Sext::Button_Masher_Widget::Fix(long addrOffset) {
    int t2;
    unsigned int v1;
    int t3;
    int t1;
    int t4;
    int t5;
    t1 = *(int *)((char *)this + 0x40) * 40;
    t2 = *(int *)((char *)this + 0x44) + addrOffset;
    t3 = t2 + t1;
    *(int *)((char *)this + 0x44) = t2;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
}

#ifdef NON_MATCHING
// 0x800753D0, size 0x1B8, line 309. Compiles, but does not match the original code.
void Sext::HUD_Compass_System::Fix(long addrOffset) {
    int t15;
    unsigned int v7;
    int t16;
    unsigned short t1;
    int t7;
    int t9;
    int t11;
    int t13;
    int t14;
    int t2;
    unsigned int v1;
    int t17;
    int t18;
    int t6;
    unsigned int v3;
    int t8;
    unsigned int v4;
    int t10;
    unsigned int v5;
    int t12;
    unsigned int v6;
    int t4;
    unsigned int v2;
    int t5;
    int t3;
    t1 = *(unsigned short *)((char *)this + 0x48);
    t2 = *(int *)((char *)this + 0x4c) + addrOffset;
    *(int *)((char *)this + 0x4c) = t2;
    t3 = t2 + (t1 << 3);
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        t5 = t4 + (*(unsigned char *)v1 << 3);
        v2 = t4;
        while (v2 != t5) {
            *(int *)((char *)v2 + 0x4) = *(int *)((char *)v2 + 0x4) + addrOffset;
            if (*(unsigned char *)v2) {
                if ((int)*(unsigned char *)v2 != 1) {
                    if ((int)*(unsigned char *)v2 != 2) {
                        if ((int)*(unsigned char *)v2 == 3) {
                            t6 = *(int *)((char *)v2 + 0x4) + addrOffset;
                            t7 = t6 + (*(unsigned short *)((char *)v2 + 0x2) << 4);
                            v3 = t6;
                            while (v3 != t7) {
                                v3 += 16;
                            }
                        }
                    } else {
                        t8 = *(int *)((char *)v2 + 0x4) + addrOffset;
                        t9 = t8 + (*(unsigned short *)((char *)v2 + 0x2) << 2);
                        v4 = t8;
                        while (v4 != t9) {
                            v4 += 4;
                        }
                    }
                } else {
                    t10 = *(int *)((char *)v2 + 0x4) + addrOffset;
                    t11 = t10 + (*(unsigned short *)((char *)v2 + 0x2) << 2);
                    v5 = t10;
                    while (v5 != t11) {
                        v5 += 4;
                    }
                }
            } else {
                t12 = *(int *)((char *)v2 + 0x4) + addrOffset;
                t13 = t12 + (*(unsigned short *)((char *)v2 + 0x2) << 2);
                v6 = t12;
                while (v6 != t13) {
                    v6 += 4;
                }
            }
            v2 += 8;
        }
        v1 += 8;
    }
    t14 = *(int *)((char *)this + 0x5c) * 40;
    t15 = *(int *)((char *)this + 0x60) + addrOffset;
    *(int *)((char *)this + 0x60) = t15;
    t16 = t15 + t14;
    v7 = t15;
    while (v7 != t16) {
        t17 = *(int *)((char *)v7 + 0x4) + addrOffset;
        *(int *)((char *)v7 + 0x4) = t17;
        Sext::FixWmlType(addrOffset, *(int *)v7, (void *)t17);
        t18 = *(int *)((char *)v7 + 0xc) + addrOffset;
        *(int *)((char *)v7 + 0xc) = t18;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v7 + 0x8), (void *)t18);
        v7 += 40;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80075590, size 0x1B8, line 329. Compiles, but does not match the original code.
void Sext::HUD_Compass_Object::Fix(long addrOffset) {
    int t15;
    unsigned int v7;
    int t16;
    unsigned short t1;
    int t7;
    int t9;
    int t11;
    int t13;
    int t14;
    int t2;
    unsigned int v1;
    int t17;
    int t18;
    int t6;
    unsigned int v3;
    int t8;
    unsigned int v4;
    int t10;
    unsigned int v5;
    int t12;
    unsigned int v6;
    int t4;
    unsigned int v2;
    int t5;
    int t3;
    t1 = *(unsigned short *)((char *)this + 0x48);
    t2 = *(int *)((char *)this + 0x4c) + addrOffset;
    *(int *)((char *)this + 0x4c) = t2;
    t3 = t2 + (t1 << 3);
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        t5 = t4 + (*(unsigned char *)v1 << 3);
        v2 = t4;
        while (v2 != t5) {
            *(int *)((char *)v2 + 0x4) = *(int *)((char *)v2 + 0x4) + addrOffset;
            if (*(unsigned char *)v2) {
                if ((int)*(unsigned char *)v2 != 1) {
                    if ((int)*(unsigned char *)v2 != 2) {
                        if ((int)*(unsigned char *)v2 == 3) {
                            t6 = *(int *)((char *)v2 + 0x4) + addrOffset;
                            t7 = t6 + (*(unsigned short *)((char *)v2 + 0x2) << 4);
                            v3 = t6;
                            while (v3 != t7) {
                                v3 += 16;
                            }
                        }
                    } else {
                        t8 = *(int *)((char *)v2 + 0x4) + addrOffset;
                        t9 = t8 + (*(unsigned short *)((char *)v2 + 0x2) << 2);
                        v4 = t8;
                        while (v4 != t9) {
                            v4 += 4;
                        }
                    }
                } else {
                    t10 = *(int *)((char *)v2 + 0x4) + addrOffset;
                    t11 = t10 + (*(unsigned short *)((char *)v2 + 0x2) << 2);
                    v5 = t10;
                    while (v5 != t11) {
                        v5 += 4;
                    }
                }
            } else {
                t12 = *(int *)((char *)v2 + 0x4) + addrOffset;
                t13 = t12 + (*(unsigned short *)((char *)v2 + 0x2) << 2);
                v6 = t12;
                while (v6 != t13) {
                    v6 += 4;
                }
            }
            v2 += 8;
        }
        v1 += 8;
    }
    t14 = *(int *)((char *)this + 0x58) * 40;
    t15 = *(int *)((char *)this + 0x5c) + addrOffset;
    *(int *)((char *)this + 0x5c) = t15;
    t16 = t15 + t14;
    v7 = t15;
    while (v7 != t16) {
        t17 = *(int *)((char *)v7 + 0x4) + addrOffset;
        *(int *)((char *)v7 + 0x4) = t17;
        Sext::FixWmlType(addrOffset, *(int *)v7, (void *)t17);
        t18 = *(int *)((char *)v7 + 0xc) + addrOffset;
        *(int *)((char *)v7 + 0xc) = t18;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v7 + 0x8), (void *)t18);
        v7 += 40;
    }
}
#endif

// 0x80075750, size 0x90, line 352
void Sext::camera_param_asset::Fix(long addrOffset) {
    int t2;
    unsigned int v1;
    int t3;
    int t1;
    int t4;
    int t5;
    t1 = *(int *)((char *)this + 0x3c) * 40;
    t2 = *(int *)((char *)this + 0x40) + addrOffset;
    t3 = t2 + t1;
    *(int *)((char *)this + 0x40) = t2;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
}

#ifdef NON_MATCHING
// 0x800757E0, size 0xB4, line 369. Compiles, but does not match the original code.
void Sext::Flythrough::Fix(long addrOffset) {
    unsigned int t3;
    unsigned int v1;
    unsigned int t4;
    unsigned int t1;
    unsigned int t2;
    int t5;
    int t6;
    t1 = this->source.indices._p;
    this->source.sourceString._p = this->source.sourceString._p + addrOffset;
    if (t1) {
        this->source.indices._p = this->source.indices._p + addrOffset;
    }
    t2 = this->EventLinksNew.EventLinksArray.count * 40;
    t3 = this->EventLinksNew.EventLinksArray.data._p + addrOffset;
    this->EventLinksNew.EventLinksArray.data._p = t3;
    t4 = t3 + t2;
    v1 = t3;
    while (v1 != t4) {
        t5 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t5;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t5);
        t6 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t6;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t6);
        v1 += 40;
    }
}
#endif

// 0x800758A0, size 0x90, line 391
void Sext::Camera_Tweak::Fix(long addrOffset) {
    int t2;
    unsigned int v1;
    int t3;
    int t1;
    int t4;
    int t5;
    t2 = *(int *)((char *)this + 0x3c) + addrOffset;
    t1 = *(int *)((char *)this + 0x38) * 40;
    *(int *)((char *)this + 0x3c) = t2;
    t3 = t2 + t1;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
}

// 0x80075930, size 0x90, line 506
void Sext::text_box::Fix(long addrOffset) {
    int t2;
    unsigned int v1;
    int t3;
    int t1;
    int t4;
    int t5;
    t2 = *(int *)((char *)this + 0xa8) + addrOffset;
    t1 = *(int *)((char *)this + 0xa4) * 40;
    *(int *)((char *)this + 0xa8) = t2;
    t3 = t2 + t1;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
}

// 0x800759C0, size 0x90, line 533
void Sext::BoulderGenerator::Fix(long addrOffset) {
    unsigned int v1;
    int t2;
    int t3;
    int t1;
    int t4;
    t2 = *(int *)((char *)this + 0x64) + addrOffset;
    int t5;
    t1 = *(int *)((char *)this + 0x60) * 40;
    *(int *)((char *)this + 0x64) = t2;
    v1 = t2;
    t3 = t2 + t1;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
}

#ifdef NON_MATCHING
// 0x80075A50, size 0x118, line 586. Compiles, but does not match the original code.
void Sext::RubbleGenerator::Fix(long addrOffset) {
    int t7;
    unsigned int v2;
    int t8;
    int t1;
    int t2;
    int t3;
    unsigned int v1;
    int t4;
    int t5;
    int t6;
    int t9;
    int t10;
    t1 = *(int *)((char *)this + 0x38);
    t2 = *(int *)((char *)this + 0x3c) + addrOffset;
    *(int *)((char *)this + 0x3c) = t2;
    t3 = t2 + (t1 << 6);
    v1 = t2;
    while (v1 != t3) {
        *(int *)((char *)v1 + 0x18) = *(int *)((char *)v1 + 0x18) + addrOffset;
        *(int *)((char *)v1 + 0x1c) = *(int *)((char *)v1 + 0x1c) + addrOffset;
        v1 += 64;
    }
    t4 = *(int *)((char *)this + 0x70);
    *(int *)((char *)this + 0x6c) = *(int *)((char *)this + 0x6c) + addrOffset;
    if (t4) {
        *(int *)((char *)this + 0x70) = *(int *)((char *)this + 0x70) + addrOffset;
    }
    t5 = *(int *)((char *)this + 0x7c);
    *(int *)((char *)this + 0x78) = *(int *)((char *)this + 0x78) + addrOffset;
    if (t5) {
        *(int *)((char *)this + 0x7c) = *(int *)((char *)this + 0x7c) + addrOffset;
    }
    t6 = *(int *)((char *)this + 0x80) * 40;
    t7 = *(int *)((char *)this + 0x84) + addrOffset;
    *(int *)((char *)this + 0x84) = t7;
    t8 = t7 + t6;
    v2 = t7;
    while (v2 != t8) {
        t9 = *(int *)((char *)v2 + 0x4) + addrOffset;
        *(int *)((char *)v2 + 0x4) = t9;
        Sext::FixWmlType(addrOffset, *(int *)v2, (void *)t9);
        t10 = *(int *)((char *)v2 + 0xc) + addrOffset;
        *(int *)((char *)v2 + 0xc) = t10;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v2 + 0x8), (void *)t10);
        v2 += 40;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80075B70, size 0xA8, line 642. Compiles, but does not match the original code.
void Sext::SwitchLever::Fix(long addrOffset) {
    int n4;
    int t2;
    unsigned int v1;
    int t3;
    int t1;
    int n2;
    int n3;
    int t4;
    int t5;
    t1 = *(int *)((char *)this + 0xbc) * 40;
    n2 = *(int *)((char *)this + 0x58) + addrOffset;
    n3 = *(int *)((char *)this + 0x5c) + addrOffset;
    n4 = *(int *)((char *)this + 0xc0) + addrOffset;
    *(int *)((char *)this + 0x58) = n2;
    t2 = *(int *)((char *)this + 0xc0) + addrOffset;
    *(int *)((char *)this + 0x5c) = n3;
    t3 = t2 + t1;
    *(int *)((char *)this + 0xc0) = n4;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
}
#endif

// 0x80075C20, size 0x90, line 670
void Sext::Launch::Fix(long addrOffset) {
    int t2;
    unsigned int v1;
    int t3;
    int t1;
    int t4;
    int t5;
    t1 = *(int *)((char *)this + 0x48) * 40;
    t2 = *(int *)((char *)this + 0x4c) + addrOffset;
    t3 = t2 + t1;
    *(int *)((char *)this + 0x4c) = t2;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
}

// 0x80075CB0, size 0x90, line 691
void Sext::Player_Location_Platform_Connector::Fix(long addrOffset) {
    unsigned int t2;
    long v1;
    unsigned int t3;
    unsigned int t1;
    int t4;
    int t5;
    t1 = this->EventLinksNew.EventLinksArray.count * 40;
    t2 = this->EventLinksNew.EventLinksArray.data._p + addrOffset;
    t3 = t2 + t1;
    this->EventLinksNew.EventLinksArray.data._p = t2;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
}

// 0x80075D40, size 0x90, line 707
void Sext::Reference::Fix(long addrOffset) {
    int t2;
    unsigned int v1;
    int t3;
    int t4;
    int t5;
    int t1;
    t1 = *(int *)((char *)this + 0x28) * 40;
    t2 = *(int *)((char *)this + 0x2c) + addrOffset;
    t3 = t2 + t1;
    *(int *)((char *)this + 0x2c) = t2;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
}

// 0x80075DD0, size 0x90, line 723
void Sext::StringReference::Fix(long addrOffset) {
    int t2;
    unsigned int v1;
    int t3;
    int t1;
    int t4;
    int t5;
    t2 = *(int *)((char *)this + 0x28) + addrOffset;
    t1 = *(int *)((char *)this + 0x24) * 40;
    *(int *)((char *)this + 0x28) = t2;
    t3 = t2 + t1;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
}

// 0x80075E60, size 0x90, line 750
void Sext::Function_Generator::Fix(long addrOffset) {
    int t2;
    unsigned int v1;
    int t3;
    int t1;
    int t4;
    int t5;
    t2 = *(int *)((char *)this + 0x48) + addrOffset;
    t1 = *(int *)((char *)this + 0x44) * 40;
    *(int *)((char *)this + 0x48) = t2;
    t3 = t2 + t1;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
}

#ifdef NON_MATCHING
// 0x80075EF0, size 0x9C, line 775. Compiles, but does not match the original code.
void Sext::zTaskAsset::Fix(long addrOffset) {
    unsigned int v1;
    unsigned int t3;
    unsigned int t1;
    unsigned int t2;
    t1 = this->EventLinksNew.EventLinksArray.data._p;
    t2 = this->EventLinksNew.EventLinksArray.count * 40;
    this->requiredTask.data._p = this->requiredTask.data._p + addrOffset;
    this->EventLinksNew.EventLinksArray.data._p += addrOffset;
    t3 = this->EventLinksNew.EventLinksArray.data._p + t2;
    v1 = this->EventLinksNew.EventLinksArray.data._p;
    while (v1 != t3) {
        *(int *)((char *)v1 + 0x4) += addrOffset;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)*(int *)((char *)v1 + 0x4));
        *(int *)((char *)v1 + 0xc) += addrOffset;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)*(int *)((char *)v1 + 0xc));
        v1 += 40;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80075F90, size 0xA8, line 820. Compiles, but does not match the original code.
void Sext::zMissionAsset::Fix(long addrOffset) {
    unsigned int n4;
    unsigned int t2;
    unsigned int v1;
    unsigned int t3;
    unsigned int t1;
    unsigned int n2;
    unsigned int n3;
    int t4;
    int t5;
    t1 = this->EventLinksNew.EventLinksArray.count * 40;
    n2 = this->requiredMissionUID.data._p + addrOffset;
    n3 = this->taskUID.data._p + addrOffset;
    n4 = this->EventLinksNew.EventLinksArray.data._p + addrOffset;
    this->requiredMissionUID.data._p = n2;
    t2 = this->EventLinksNew.EventLinksArray.data._p + addrOffset;
    this->taskUID.data._p = n3;
    t3 = t2 + t1;
    this->EventLinksNew.EventLinksArray.data._p = n4;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
}
#endif

// 0x80076040, size 0x90, line 990
void Sext::UI_Text::Fix(long addrOffset) {
    unsigned int t2;
    unsigned int v1;
    unsigned int t3;
    unsigned int t1;
    int t4;
    int t5;
    t2 = this->EventLinksNew.EventLinksArray.data._p + addrOffset;
    t1 = this->EventLinksNew.EventLinksArray.count * 40;
    this->EventLinksNew.EventLinksArray.data._p = t2;
    t3 = t2 + t1;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
}

// 0x800760D0, size 0x90, line 1007
void Sext::UI_User_String::Fix(long addrOffset) {
    int t4;
    unsigned int v1;
    int t2;
    int t1;
    int t3;
    int t5;
    t2 = *(int *)((char *)this + 0xf0) + addrOffset;
    t1 = *(int *)((char *)this + 0xec) * 40;
    *(int *)((char *)this + 0xf0) = t2;
    t3 = t2 + t1;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
}

#ifdef NON_MATCHING
// 0x80076160, size 0x1B8, line 1024. Compiles, but does not match the original code.
void Sext::UI_Image::Fix(long addrOffset) {
    unsigned int t15;
    unsigned int v7;
    unsigned int t16;
    unsigned short t1;
    int t7;
    int t9;
    int t11;
    int t13;
    unsigned int t14;
    unsigned int t2;
    unsigned int v1;
    int t17;
    int t18;
    int t6;
    unsigned int v3;
    int t8;
    unsigned int v4;
    int t10;
    unsigned int v5;
    int t12;
    unsigned int v6;
    int t4;
    unsigned int v2;
    int t5;
    unsigned int t3;
    t1 = this->ImmediateData.rendCount;
    t2 = this->ImmediateData.rendSettings._p + addrOffset;
    this->ImmediateData.rendSettings._p = t2;
    t3 = t2 + (t1 << 3);
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        t5 = t4 + (*(unsigned char *)v1 << 3);
        v2 = t4;
        while (v2 != t5) {
            *(int *)((char *)v2 + 0x4) = *(int *)((char *)v2 + 0x4) + addrOffset;
            if (*(unsigned char *)v2) {
                if ((int)*(unsigned char *)v2 != 1) {
                    if ((int)*(unsigned char *)v2 != 2) {
                        if ((int)*(unsigned char *)v2 == 3) {
                            t6 = *(int *)((char *)v2 + 0x4) + addrOffset;
                            t7 = t6 + (*(unsigned short *)((char *)v2 + 0x2) << 4);
                            v3 = t6;
                            while (v3 != t7) {
                                v3 += 16;
                            }
                        }
                    } else {
                        t8 = *(int *)((char *)v2 + 0x4) + addrOffset;
                        t9 = t8 + (*(unsigned short *)((char *)v2 + 0x2) << 2);
                        v4 = t8;
                        while (v4 != t9) {
                            v4 += 4;
                        }
                    }
                } else {
                    t10 = *(int *)((char *)v2 + 0x4) + addrOffset;
                    t11 = t10 + (*(unsigned short *)((char *)v2 + 0x2) << 2);
                    v5 = t10;
                    while (v5 != t11) {
                        v5 += 4;
                    }
                }
            } else {
                t12 = *(int *)((char *)v2 + 0x4) + addrOffset;
                t13 = t12 + (*(unsigned short *)((char *)v2 + 0x2) << 2);
                v6 = t12;
                while (v6 != t13) {
                    v6 += 4;
                }
            }
            v2 += 8;
        }
        v1 += 8;
    }
    t14 = this->EventLinksNew.EventLinksArray.count * 40;
    t15 = this->EventLinksNew.EventLinksArray.data._p + addrOffset;
    this->EventLinksNew.EventLinksArray.data._p = t15;
    t16 = t15 + t14;
    v7 = t15;
    while (v7 != t16) {
        t17 = *(int *)((char *)v7 + 0x4) + addrOffset;
        *(int *)((char *)v7 + 0x4) = t17;
        Sext::FixWmlType(addrOffset, *(int *)v7, (void *)t17);
        t18 = *(int *)((char *)v7 + 0xc) + addrOffset;
        *(int *)((char *)v7 + 0xc) = t18;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v7 + 0x8), (void *)t18);
        v7 += 40;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80076320, size 0xA8, line 1042. Compiles, but does not match the original code.
void Sext::UI_Model::Fix(long addrOffset) {
    unsigned int n4;
    unsigned int t2;
    unsigned int v1;
    unsigned int t3;
    unsigned int t1;
    unsigned int n2;
    unsigned int n3;
    int t4;
    int t5;
    t1 = this->EventLinksNew.EventLinksArray.count * 40;
    n2 = this->ModelInstance.instanceParams._p + addrOffset;
    n3 = this->ModelInstance.renderCustomizers._p + addrOffset;
    n4 = this->EventLinksNew.EventLinksArray.data._p + addrOffset;
    this->ModelInstance.instanceParams._p = n2;
    t2 = this->EventLinksNew.EventLinksArray.data._p + addrOffset;
    this->ModelInstance.renderCustomizers._p = n3;
    t3 = t2 + t1;
    this->EventLinksNew.EventLinksArray.data._p = n4;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
}
#endif

// 0x800763D0, size 0x90, line 1105
void Sext::UI_Box::Fix(long addrOffset) {
    int t2;
    unsigned int v1;
    int t3;
    int t1;
    int t4;
    long t5;
    t2 = *(int *)((char *)this + 0x2d4) + addrOffset;
    t1 = *(int *)((char *)this + 0x2d0) * 40;
    *(int *)((char *)this + 0x2d4) = t2;
    t3 = t2 + t1;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
}

// 0x80076460, size 0x90, line 1120
void Sext::UI_Controller::Fix(long addrOffset) {
    unsigned int t2;
    unsigned int v1;
    unsigned int t3;
    unsigned int t1;
    int t4;
    int t5;
    t2 = this->EventLinksNew.EventLinksArray.data._p + addrOffset;
    t1 = this->EventLinksNew.EventLinksArray.count * 40;
    this->EventLinksNew.EventLinksArray.data._p = t2;
    t3 = t2 + t1;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
}

// 0x800764F0, size 0x90, line 1148
void Sext::zScaleformAsset::Fix(long addrOffset) {
    unsigned int t1;
    unsigned int t2;
    unsigned int v1;
    long t3;
    int t4;
    int t5;
    t1 = this->EventLinksNew.EventLinksArray.count * 40;
    t2 = this->EventLinksNew.EventLinksArray.data._p + addrOffset;
    t3 = t2 + t1;
    this->EventLinksNew.EventLinksArray.data._p = t2;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
}

// 0x80076580, size 0x90, line 1286
void Sext::UI_Motion::Fix(long addrOffset) {
    unsigned int t2;
    unsigned int v1;
    unsigned int t3;
    unsigned int t1;
    int t4;
    int t5;
    t2 = this->EventLinksNew.EventLinksArray.data._p + addrOffset;
    t1 = this->EventLinksNew.EventLinksArray.count * 40;
    this->EventLinksNew.EventLinksArray.data._p = t2;
    t3 = t2 + t1;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
}

#ifdef NON_MATCHING
// 0x80076610, size 0xB4, line 1305. Compiles, but does not match the original code.
void Sext::UI_Group::Fix(long addrOffset) {
    unsigned int t4;
    unsigned int v1;
    unsigned int t5;
    unsigned int t1;
    unsigned int t2;
    unsigned int t3;
    int t6;
    int t7;
    t1 = this->EventLinksNew.EventLinksArray.count * 40;
    t2 = this->activations.data._p + addrOffset;
    t3 = this->deactivations.data._p + addrOffset;
    t4 = this->EventLinksNew.EventLinksArray.data._p + addrOffset;
    this->widgets.data._p = this->widgets.data._p + addrOffset;
    t5 = t4 + t1;
    this->activations.data._p = t2;
    this->deactivations.data._p = t3;
    this->EventLinksNew.EventLinksArray.data._p = t4;
    v1 = t4;
    while (v1 != t5) {
        t6 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t6;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t6);
        t7 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t7;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t7);
        v1 += 40;
    }
}
#endif

#ifdef NON_MATCHING
// 0x800766D0, size 0x130, line 1338. Compiles, but does not match the original code.
void Sext::LoadingScreenElement::Fix(long a0) {
    unsigned short t1 = this->image.rendCount;
    unsigned int t2 = this->image.rendSettings._p + a0;
    this->image.rendSettings._p = t2;
    unsigned int t3 = t2 + (t1 << 3);
    unsigned int v1 = t2;
    while (v1 != t3) {
        int t4 = *(int *)((char *)v1 + 0x4) + a0;
        *(int *)((char *)v1 + 0x4) = t4;
        int t5 = t4 + (*(unsigned char *)v1 << 3);
        unsigned int v2 = t4;
        while (v2 != t5) {
            *(int *)((char *)v2 + 0x4) = *(int *)((char *)v2 + 0x4) + a0;
            if (*(unsigned char *)v2) {
                if ((int)*(unsigned char *)v2 != 1) {
                    if ((int)*(unsigned char *)v2 != 2) {
                        if ((int)*(unsigned char *)v2 == 3) {
                            int t6 = *(int *)((char *)v2 + 0x4) + a0;
                            int t7 = t6 + (*(unsigned short *)((char *)v2 + 0x2) << 4);
                            unsigned int v3 = t6;
                            while (v3 != t7) {
                                v3 += 16;
                            }
                        }
                    } else {
                        int t8 = *(int *)((char *)v2 + 0x4) + a0;
                        int t9 = t8 + (*(unsigned short *)((char *)v2 + 0x2) << 2);
                        unsigned int v4 = t8;
                        while (v4 != t9) {
                            v4 += 4;
                        }
                    }
                } else {
                    int t10 = *(int *)((char *)v2 + 0x4) + a0;
                    int t11 = t10 + (*(unsigned short *)((char *)v2 + 0x2) << 2);
                    unsigned int v5 = t10;
                    while (v5 != t11) {
                        v5 += 4;
                    }
                }
            } else {
                int t12 = *(int *)((char *)v2 + 0x4) + a0;
                int t13 = t12 + (*(unsigned short *)((char *)v2 + 0x2) << 2);
                unsigned int v6 = t12;
                while (v6 != t13) {
                    v6 += 4;
                }
            }
            v2 += 8;
        }
        v1 += 8;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80076800, size 0x1F4, line 1366. Compiles, but does not match the original code.
void Sext::LoadingScreen::Fix(long addrOffset) {
    unsigned int v8;
    unsigned int t15;
    unsigned int t1;
    unsigned int t2;
    unsigned int t3;
    unsigned int v1;
    int t4;
    unsigned int v2;
    int t5;
    unsigned int v3;
    int t6;
    int t7;
    unsigned int v4;
    int t8;
    int t9;
    unsigned int v5;
    int t10;
    int t11;
    unsigned int v6;
    int t12;
    int t13;
    unsigned int v7;
    unsigned int t14;
    t1 = this->elements.count;
    this->uiElements.data._p = this->uiElements.data._p + addrOffset;
    t2 = t1 << 5;
    this->elements.data._p += addrOffset;
    t3 = this->elements.data._p + t2;
    v1 = this->elements.data._p;
    while (v1 != t3) {
        *(int *)((char *)v1 + 0xc) += addrOffset;
        t4 = *(int *)((char *)v1 + 0xc) + (*(unsigned short *)((char *)v1 + 0x8) << 3);
        v2 = *(int *)((char *)v1 + 0xc);
        while (v2 != t4) {
            *(int *)((char *)v2 + 0x4) += addrOffset;
            t5 = *(int *)((char *)v2 + 0x4) + (*(unsigned char *)v2 << 3);
            v3 = *(int *)((char *)v2 + 0x4);
            while (v3 != t5) {
                *(int *)((char *)v3 + 0x4) = *(int *)((char *)v3 + 0x4) + addrOffset;
                if (*(unsigned char *)v3) {
                    if ((int)*(unsigned char *)v3 != 1) {
                        if ((int)*(unsigned char *)v3 != 2) {
                            if ((int)*(unsigned char *)v3 == 3) {
                                t6 = *(int *)((char *)v3 + 0x4) + addrOffset;
                                t7 = t6 + (*(unsigned short *)((char *)v3 + 0x2) << 4);
                                v4 = t6;
                                while (v4 != t7) {
                                    v4 += 16;
                                }
                            }
                        } else {
                            t8 = *(int *)((char *)v3 + 0x4) + addrOffset;
                            t9 = t8 + (*(unsigned short *)((char *)v3 + 0x2) << 2);
                            v5 = t8;
                            while (v5 != t9) {
                                v5 += 4;
                            }
                        }
                    } else {
                        t10 = *(int *)((char *)v3 + 0x4) + addrOffset;
                        t11 = t10 + (*(unsigned short *)((char *)v3 + 0x2) << 2);
                        v6 = t10;
                        while (v6 != t11) {
                            v6 += 4;
                        }
                    }
                } else {
                    t12 = *(int *)((char *)v3 + 0x4) + addrOffset;
                    t13 = t12 + (*(unsigned short *)((char *)v3 + 0x2) << 2);
                    v7 = t12;
                    while (v7 != t13) {
                        v7 += 4;
                    }
                }
                v3 += 8;
            }
            v2 += 8;
        }
        v1 += 32;
    }
    t14 = this->EventLinksNew.EventLinksArray.count * 40;
    this->EventLinksNew.EventLinksArray.data._p += addrOffset;
    t15 = this->EventLinksNew.EventLinksArray.data._p + t14;
    v8 = this->EventLinksNew.EventLinksArray.data._p;
    while (v8 != t15) {
        *(int *)((char *)v8 + 0x4) += addrOffset;
        Sext::FixWmlType(addrOffset, *(int *)v8, (void *)*(int *)((char *)v8 + 0x4));
        *(int *)((char *)v8 + 0xc) += addrOffset;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v8 + 0x8), (void *)*(int *)((char *)v8 + 0xc));
        v8 += 40;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80076A00, size 0xB4, line 1384. Compiles, but does not match the original code.
void Sext::Conversation::Fix(long addrOffset) {
    int t3;
    unsigned int v1;
    int t4;
    int t1;
    int t2;
    int t5;
    int t6;
    t1 = *(int *)((char *)this + 0x28);
    *(int *)((char *)this + 0x24) = *(int *)((char *)this + 0x24) + addrOffset;
    if (t1) {
        *(int *)((char *)this + 0x28) = *(int *)((char *)this + 0x28) + addrOffset;
    }
    t2 = *(int *)((char *)this + 0x2c) * 40;
    t3 = *(int *)((char *)this + 0x30) + addrOffset;
    *(int *)((char *)this + 0x30) = t3;
    t4 = t3 + t2;
    v1 = t3;
    while (v1 != t4) {
        t5 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t5;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t5);
        t6 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t6;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t6);
        v1 += 40;
    }
}
#endif

// 0x80076AC0, size 0x90, line 1441
void Sext::Rumble::Fix(long addrOffset) {
    unsigned int t2;
    unsigned int t1;
    int t4;
    int t5;
    unsigned int v1;
    unsigned int t3;
    t1 = this->EventLinksNew.EventLinksArray.count * 40;
    t2 = this->EventLinksNew.EventLinksArray.data._p + addrOffset;
    t3 = t2 + t1;
    this->EventLinksNew.EventLinksArray.data._p = t2;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
}

// 0x80076B50, size 0x90, line 1463
void Sext::Rumble_Box_Emitter::Fix(long addrOffset) {
    int t2;
    unsigned int v1;
    int t3;
    int t1;
    unsigned int t4;
    int t5;
    t2 = *(int *)((char *)this + 0x48) + addrOffset;
    t1 = *(int *)((char *)this + 0x44) * 40;
    *(int *)((char *)this + 0x48) = t2;
    v1 = t2;
    t3 = t2 + t1;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
}

// 0x80076BE0, size 0x90, line 1487
void Sext::Rumble_Spherical_Emitter::Fix(long addrOffset) {
    int t2;
    unsigned int v1;
    int t3;
    int t1;
    int t4;
    int t5;
    t2 = *(int *)((char *)this + 0x40) + addrOffset;
    t1 = *(int *)((char *)this + 0x3c) * 40;
    *(int *)((char *)this + 0x40) = t2;
    t3 = t2 + t1;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
}

// 0x80076C70, size 0x90, line 1506
void Sext::Lens_Flare_Params::Fix(long addrOffset) {
    int t2;
    unsigned int v1;
    int t3;
    int t1;
    int t4;
    int t5;
    t2 = *(int *)((char *)this + 0x34) + addrOffset;
    t1 = *(int *)((char *)this + 0x30) * 40;
    *(int *)((char *)this + 0x34) = t2;
    t3 = t2 + t1;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
}

// 0x80076D00, size 0x90, line 1535
void Sext::Lens_Flare_Source::Fix(long addrOffset) {
    int t2;
    unsigned int v1;
    unsigned int t3;
    int t4;
    int t5;
    long t1;
    t2 = *(int *)((char *)this + 0x4c) + addrOffset;
    t1 = *(int *)((char *)this + 0x48) * 40;
    *(int *)((char *)this + 0x4c) = t2;
    t3 = t2 + t1;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
}

// 0x80076D90, size 0x90, line 1564
void Sext::Lens_Flare_Element::Fix(long addrOffset) {
    int t2;
    unsigned int v1;
    int t3;
    int t5;
    int t1;
    int t4;
    t1 = *(int *)((char *)this + 0x50) * 40;
    t2 = *(int *)((char *)this + 0x54) + addrOffset;
    t3 = t2 + t1;
    *(int *)((char *)this + 0x54) = t2;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
}

// 0x80076E20, size 0x90, line 1586
void Sext::ScreenFade::Fix(long addrOffset) {
    int t4;
    int t2;
    unsigned int v1;
    int t1;
    int t3;
    int t5;
    t2 = *(int *)((char *)this + 0x34) + addrOffset;
    t1 = *(int *)((char *)this + 0x30) * 40;
    *(int *)((char *)this + 0x34) = t2;
    v1 = t2;
    t3 = t2 + t1;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 = v1 + 40;
    }
}

// 0x80076EB0, size 0x4, line 1827
void Sext::particle_generator::Fix(long a0) {
}

#ifdef NON_MATCHING
// 0x80076EC0, size 0xC0, line 1977. Compiles, but does not match the original code.
void Sext::ShrapnelAssetDef::Fix(long a0) {
    unsigned int t1 = this->fragList.count * 280;
    unsigned int t2 = this->fragList.data._p + a0;
    this->fragList.data._p = t2;
    unsigned int t3 = t2 + t1;
    unsigned int v1 = t2;
    while (v1 != t3) {
        *(int *)((char *)v1 + 0x24) = *(int *)((char *)v1 + 0x24) + a0;
        if (*(int *)((char *)v1 + 0x28)) {
            *(int *)((char *)v1 + 0x28) = *(int *)((char *)v1 + 0x28) + a0;
        }
        *(int *)((char *)v1 + 0x30) = *(int *)((char *)v1 + 0x30) + a0;
        if (*(int *)((char *)v1 + 0x34)) {
            *(int *)((char *)v1 + 0x34) = *(int *)((char *)v1 + 0x34) + a0;
        }
        *(int *)((char *)v1 + 0x3c) = *(int *)((char *)v1 + 0x3c) + a0;
        if (*(int *)((char *)v1 + 0x40)) {
            *(int *)((char *)v1 + 0x40) = *(int *)((char *)v1 + 0x40) + a0;
        }
        *(int *)((char *)v1 + 0x10c) = *(int *)((char *)v1 + 0x10c) + a0;
        if (*(int *)((char *)v1 + 0x110)) {
            *(int *)((char *)v1 + 0x110) = *(int *)((char *)v1 + 0x110) + a0;
        }
        v1 += 280;
    }
}
#endif

// 0x80076F80, size 0xB4, line 2225
void Sext::object_generator::Fix(long addrOffset) {
    unsigned int t2;
    unsigned int v1;
    int t3;
    unsigned int t1;
    int t5;
    int t4;
    unsigned int t6;
    t1 = this->EventLinksNew.EventLinksArray.count * 40;
    t2 = this->EventLinksNew.EventLinksArray.data._p + addrOffset;
    t3 = t2 + t1;
    this->EventLinksNew.EventLinksArray.data._p = t2;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
    this->modelInstance.instanceParams._p = this->modelInstance.instanceParams._p + addrOffset;
    t6 = this->modelInstance.renderCustomizers._p;
    this->modelInstance.renderCustomizers._p = t6 + addrOffset;
}

#ifdef NON_MATCHING
// 0x80077040, size 0xA8, line 2253. Compiles, but does not match the original code.
void Sext::LightAsset::Fix(long addrOffset) {
    unsigned int n4;
    unsigned int t2;
    unsigned int v1;
    unsigned int t3;
    unsigned int t1;
    unsigned int n2;
    unsigned int n3;
    int t4;
    int t5;
    t1 = this->EventLinksNew.EventLinksArray.count * 40;
    n2 = this->lightCardModelInstance.instanceParams._p + addrOffset;
    n3 = this->lightCardModelInstance.renderCustomizers._p + addrOffset;
    n4 = this->EventLinksNew.EventLinksArray.data._p + addrOffset;
    this->lightCardModelInstance.instanceParams._p = n2;
    t2 = this->EventLinksNew.EventLinksArray.data._p + addrOffset;
    this->lightCardModelInstance.renderCustomizers._p = n3;
    t3 = t2 + t1;
    this->EventLinksNew.EventLinksArray.data._p = n4;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
}
#endif

// 0x800770F0, size 0x90, line 2277
void Sext::Light_Effect_Flicker::Fix(long addrOffset) {
    int t2;
    unsigned int v1;
    int t3;
    int t1;
    int t4;
    int t5;
    t1 = *(int *)((char *)this + 0x40) * 40;
    t2 = *(int *)((char *)this + 0x44) + addrOffset;
    t3 = t2 + t1;
    *(int *)((char *)this + 0x44) = t2;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
}

// 0x80077180, size 0x90, line 2299
void Sext::Light_Effect_Strobe::Fix(long addrOffset) {
    unsigned int v1;
    int t2;
    int t3;
    int t1;
    int t4;
    int t5;
    t1 = *(int *)((char *)this + 0x48) * 40;
    t2 = *(int *)((char *)this + 0x4c) + addrOffset;
    t3 = t2 + t1;
    *(int *)((char *)this + 0x4c) = t2;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
}

#ifdef NON_MATCHING
// 0x80077210, size 0xA8, line 2316. Compiles, but does not match the original code.
void Sext::JSP_Extra_Data::Fix(long addrOffset) {
    int n4;
    int t2;
    unsigned int v1;
    int t3;
    int t1;
    int n2;
    int n3;
    int t4;
    int t5;
    t1 = *(int *)((char *)this + 0x68) * 40;
    n2 = *(int *)((char *)this + 0x38) + addrOffset;
    n3 = *(int *)((char *)this + 0x3c) + addrOffset;
    n4 = *(int *)((char *)this + 0x6c) + addrOffset;
    *(int *)((char *)this + 0x38) = n2;
    t2 = *(int *)((char *)this + 0x6c) + addrOffset;
    *(int *)((char *)this + 0x3c) = n3;
    t3 = t2 + t1;
    *(int *)((char *)this + 0x6c) = n4;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
}
#endif

// 0x800772C0, size 0x3C, line 2422
void Sext::NPCPerceptionAsset::Fix(long a0) {
    unsigned int t2 = this->PerceptionTypes.data._p + a0;
    this->PerceptionTypes.data._p = t2;
    unsigned int t3 = t2 + (this->PerceptionTypes.count << 4);
    unsigned int v1 = t2;
    while (v1 != t3) {
        *(int *)((char *)v1 + 0xc) = *(int *)((char *)v1 + 0xc) + a0;
        v1 = v1 + 16;
    }
}

#ifdef NON_MATCHING
// 0x80077300, size 0x9C, line 2436. Compiles, but does not match the original code.
void Sext::NPCGroupAsset::Fix(long addrOffset) {
    unsigned int v1;
    unsigned int t3;
    unsigned int t1;
    unsigned int t2;
    t1 = this->EventLinksNew.EventLinksArray.data._p;
    t2 = this->EventLinksNew.EventLinksArray.count * 40;
    this->NPCs.data._p = this->NPCs.data._p + addrOffset;
    this->EventLinksNew.EventLinksArray.data._p += addrOffset;
    t3 = this->EventLinksNew.EventLinksArray.data._p + t2;
    v1 = this->EventLinksNew.EventLinksArray.data._p;
    while (v1 != t3) {
        *(int *)((char *)v1 + 0x4) += addrOffset;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)*(int *)((char *)v1 + 0x4));
        *(int *)((char *)v1 + 0xc) += addrOffset;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)*(int *)((char *)v1 + 0xc));
        v1 += 40;
    }
}
#endif

// 0x800773A0, size 0x9C, line 2450
void Sext::NPCGroupCentipede::Fix(long addrOffset) {
    this->NPCs.data._p = (this->NPCs.data._p + addrOffset);
    unsigned int t2 = this->EventLinksNew.EventLinksArray.data._p + addrOffset;
    this->EventLinksNew.EventLinksArray.data._p = (addrOffset + this->EventLinksNew.EventLinksArray.data._p);
    unsigned int t3 = t2 + (this->EventLinksNew.EventLinksArray.count * 40);
    unsigned int v1 = t2;
    while (v1 != t3) {
        int t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        int t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
}

// 0x80077440, size 0x9C, line 2464
void Sext::NPCGroupCircle::Fix(long addrOffset) {
    int n2;
    n2 = *(int *)((char *)this + 0x24) + addrOffset;
    *(int *)((char *)this + 0x24) = n2;
    int t2 = *(int *)((char *)this + 0x2c) + addrOffset;
    *(int *)((char *)this + 0x2c) = (*(int *)((char *)this + 0x2c) + addrOffset);
    int t3 = t2 + (*(int *)((char *)this + 0x28) * 40);
    unsigned int v1 = t2;
    while (v1 != t3) {
        int t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        int t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
}

// 0x800774E0, size 0x9C, line 2478
void Sext::NPCGroupSpaceInvaders::Fix(long addrOffset) {
    int n2 = *(int *)((char *)this + 0x24) + addrOffset;
    *(int *)((char *)this + 0x24) = n2;
    int t2 = *(int *)((char *)this + 0x2c) + addrOffset;
    *(int *)((char *)this + 0x2c) = (*(int *)((char *)this + 0x2c) + addrOffset);
    int t3 = t2 + (*(int *)((char *)this + 0x28) * 40);
    unsigned int v1 = t2;
    while (v1 != t3) {
        int t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        int t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
}

#ifdef NON_MATCHING
// 0x80077580, size 0x114, line 2562. Compiles, but does not match the original code.
void Sext::NPCAsset::Fix(long addrOffset) {
    unsigned int v1;
    unsigned int t6;
    unsigned int t1;
    unsigned int t2;
    unsigned int t3;
    unsigned int t4;
    unsigned int t5;
    t1 = this->EntAsset.PhysicsData.SoundsPhysics.SoundHit.indices._p;
    t2 = this->EntAsset.PhysicsData.SoundsPhysics.SoundHit.sourceString._p;
    this->EntAsset.ModelInstance.instanceParams._p = this->EntAsset.ModelInstance.instanceParams._p + addrOffset;
    this->EntAsset.ModelInstance.renderCustomizers._p = this->EntAsset.ModelInstance.renderCustomizers._p + addrOffset;
    this->EntAsset.PhysicsData.SoundsPhysics.SoundHit.sourceString._p = t2 + addrOffset;
    if (t1) {
        this->EntAsset.PhysicsData.SoundsPhysics.SoundHit.indices._p = this->EntAsset.PhysicsData.SoundsPhysics.SoundHit.indices._p + addrOffset;
    }
    t3 = this->EntAsset.PhysicsData.SoundsPhysics.SoundScrape.indices._p;
    this->EntAsset.PhysicsData.SoundsPhysics.SoundScrape.sourceString._p = this->EntAsset.PhysicsData.SoundsPhysics.SoundScrape.sourceString._p + addrOffset;
    if (t3) {
        this->EntAsset.PhysicsData.SoundsPhysics.SoundScrape.indices._p = this->EntAsset.PhysicsData.SoundsPhysics.SoundScrape.indices._p + addrOffset;
    }
    t4 = this->EntAsset.PhysicsData.SoundsPhysics.SoundRoll.indices._p;
    this->EntAsset.PhysicsData.SoundsPhysics.SoundRoll.sourceString._p = this->EntAsset.PhysicsData.SoundsPhysics.SoundRoll.sourceString._p + addrOffset;
    if (t4) {
        this->EntAsset.PhysicsData.SoundsPhysics.SoundRoll.indices._p = this->EntAsset.PhysicsData.SoundsPhysics.SoundRoll.indices._p + addrOffset;
    }
    t5 = this->EventLinksNew.EventLinksArray.count * 40;
    this->EventLinksNew.EventLinksArray.data._p += addrOffset;
    t6 = this->EventLinksNew.EventLinksArray.data._p + t5;
    v1 = this->EventLinksNew.EventLinksArray.data._p;
    while (v1 != t6) {
        *(int *)((char *)v1 + 0x4) += addrOffset;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)*(int *)((char *)v1 + 0x4));
        *(int *)((char *)v1 + 0xc) += addrOffset;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)*(int *)((char *)v1 + 0xc));
        v1 += 40;
    }
}
#endif

#ifdef NON_MATCHING
// 0x800776A0, size 0x138, line 2622. Compiles, but does not match the original code.
void Sext::SwarmMean::Fix(long addrOffset) {
    this->EntAsset.ModelInstance.instanceParams._p = this->EntAsset.ModelInstance.instanceParams._p + addrOffset;
    this->EntAsset.ModelInstance.renderCustomizers._p = this->EntAsset.ModelInstance.renderCustomizers._p + addrOffset;
    this->EntAsset.PhysicsData.SoundsPhysics.SoundHit.sourceString._p = this->EntAsset.PhysicsData.SoundsPhysics.SoundHit.sourceString._p + addrOffset;
    if (this->EntAsset.PhysicsData.SoundsPhysics.SoundHit.indices._p) {
        this->EntAsset.PhysicsData.SoundsPhysics.SoundHit.indices._p = this->EntAsset.PhysicsData.SoundsPhysics.SoundHit.indices._p + addrOffset;
    }
    this->EntAsset.PhysicsData.SoundsPhysics.SoundScrape.sourceString._p = this->EntAsset.PhysicsData.SoundsPhysics.SoundScrape.sourceString._p + addrOffset;
    if (this->EntAsset.PhysicsData.SoundsPhysics.SoundScrape.indices._p) {
        this->EntAsset.PhysicsData.SoundsPhysics.SoundScrape.indices._p = this->EntAsset.PhysicsData.SoundsPhysics.SoundScrape.indices._p + addrOffset;
    }
    this->EntAsset.PhysicsData.SoundsPhysics.SoundRoll.sourceString._p = this->EntAsset.PhysicsData.SoundsPhysics.SoundRoll.sourceString._p + addrOffset;
    if (this->EntAsset.PhysicsData.SoundsPhysics.SoundRoll.indices._p) {
        this->EntAsset.PhysicsData.SoundsPhysics.SoundRoll.indices._p = this->EntAsset.PhysicsData.SoundsPhysics.SoundRoll.indices._p + addrOffset;
    }
    unsigned int t1 = this->EventLinksNew.EventLinksArray.data._p + addrOffset;
    this->EventLinksNew.EventLinksArray.data._p = t1;
    unsigned int v1 = t1;
    while (v1 != t1 + this->EventLinksNew.EventLinksArray.count * 40) {
        int t2 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t2;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t2);
        int t3 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t3;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t3);
        v1 += 40;
    }
    this->AttractorsList.data._p = this->AttractorsList.data._p + addrOffset;
    this->RepellersList.data._p = this->RepellersList.data._p + addrOffset;
}
#endif

#ifdef NON_MATCHING
// 0x800777E0, size 0x114, line 2638. Compiles, but does not match the original code.
void Sext::Eve::Fix(long addrOffset) {
    int t1 = *(int *)((char *)this + 0xe0);
    int t2 = *(int *)((char *)this + 0xdc);
    *(int *)((char *)this + 0x98) = *(int *)((char *)this + 0x98) + addrOffset;
    *(int *)((char *)this + 0x9c) = *(int *)((char *)this + 0x9c) + addrOffset;
    *(int *)((char *)this + 0xdc) = t2 + addrOffset;
    if (t1) {
        *(int *)((char *)this + 0xe0) = *(int *)((char *)this + 0xe0) + addrOffset;
    }
    int t3 = *(int *)((char *)this + 0xec);
    *(int *)((char *)this + 0xe8) = *(int *)((char *)this + 0xe8) + addrOffset;
    if (t3) {
        *(int *)((char *)this + 0xec) = *(int *)((char *)this + 0xec) + addrOffset;
    }
    int t4 = *(int *)((char *)this + 0xf8);
    *(int *)((char *)this + 0xf4) = *(int *)((char *)this + 0xf4) + addrOffset;
    if (t4) {
        *(int *)((char *)this + 0xf8) = *(int *)((char *)this + 0xf8) + addrOffset;
    }
    int t5 = *(int *)((char *)this + 0x160) * 40;
    *(int *)((char *)this + 0x164) += addrOffset;
    int t6 = *(int *)((char *)this + 0x164) + t5;
    unsigned int v1 = *(int *)((char *)this + 0x164);
    while (v1 != t6) {
        *(int *)((char *)v1 + 0x4) += addrOffset;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)*(int *)((char *)v1 + 0x4));
        *(int *)((char *)v1 + 0xc) += addrOffset;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)*(int *)((char *)v1 + 0xc));
        v1 += 40;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80077900, size 0x114, line 2660. Compiles, but does not match the original code.
void Sext::AxiomHuman::Fix(long addrOffset) {
    unsigned int t1 = this->EntAsset.PhysicsData.SoundsPhysics.SoundHit.indices._p;
    unsigned int t2 = this->EntAsset.PhysicsData.SoundsPhysics.SoundHit.sourceString._p;
    this->EntAsset.ModelInstance.instanceParams._p = this->EntAsset.ModelInstance.instanceParams._p + addrOffset;
    this->EntAsset.ModelInstance.renderCustomizers._p = this->EntAsset.ModelInstance.renderCustomizers._p + addrOffset;
    this->EntAsset.PhysicsData.SoundsPhysics.SoundHit.sourceString._p = t2 + addrOffset;
    if (t1) {
        this->EntAsset.PhysicsData.SoundsPhysics.SoundHit.indices._p = this->EntAsset.PhysicsData.SoundsPhysics.SoundHit.indices._p + addrOffset;
    }
    unsigned int t3 = this->EntAsset.PhysicsData.SoundsPhysics.SoundScrape.indices._p;
    this->EntAsset.PhysicsData.SoundsPhysics.SoundScrape.sourceString._p = this->EntAsset.PhysicsData.SoundsPhysics.SoundScrape.sourceString._p + addrOffset;
    if (t3) {
        this->EntAsset.PhysicsData.SoundsPhysics.SoundScrape.indices._p = this->EntAsset.PhysicsData.SoundsPhysics.SoundScrape.indices._p + addrOffset;
    }
    unsigned int t4 = this->EntAsset.PhysicsData.SoundsPhysics.SoundRoll.indices._p;
    this->EntAsset.PhysicsData.SoundsPhysics.SoundRoll.sourceString._p = this->EntAsset.PhysicsData.SoundsPhysics.SoundRoll.sourceString._p + addrOffset;
    if (t4) {
        this->EntAsset.PhysicsData.SoundsPhysics.SoundRoll.indices._p = this->EntAsset.PhysicsData.SoundsPhysics.SoundRoll.indices._p + addrOffset;
    }
    unsigned int t5 = this->EventLinksNew.EventLinksArray.count * 40;
    this->EventLinksNew.EventLinksArray.data._p += addrOffset;
    unsigned int t6 = this->EventLinksNew.EventLinksArray.data._p + t5;
    unsigned int v1 = this->EventLinksNew.EventLinksArray.data._p;
    while (v1 != t6) {
        *(int *)((char *)v1 + 0x4) += addrOffset;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)*(int *)((char *)v1 + 0x4));
        *(int *)((char *)v1 + 0xc) += addrOffset;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)*(int *)((char *)v1 + 0xc));
        v1 += 40;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80077A20, size 0x114, line 2674. Compiles, but does not match the original code.
void Sext::AnimViewer::Fix(long addrOffset) {
    int t1 = *(int *)((char *)this + 0xe0);
    int t2 = *(int *)((char *)this + 0xdc);
    *(int *)((char *)this + 0x98) = *(int *)((char *)this + 0x98) + addrOffset;
    *(int *)((char *)this + 0x9c) = *(int *)((char *)this + 0x9c) + addrOffset;
    *(int *)((char *)this + 0xdc) = t2 + addrOffset;
    if (t1) {
        *(int *)((char *)this + 0xe0) = *(int *)((char *)this + 0xe0) + addrOffset;
    }
    int t3 = *(int *)((char *)this + 0xec);
    *(int *)((char *)this + 0xe8) = *(int *)((char *)this + 0xe8) + addrOffset;
    if (t3) {
        *(int *)((char *)this + 0xec) = *(int *)((char *)this + 0xec) + addrOffset;
    }
    int t4 = *(int *)((char *)this + 0xf8);
    *(int *)((char *)this + 0xf4) = *(int *)((char *)this + 0xf4) + addrOffset;
    if (t4) {
        *(int *)((char *)this + 0xf8) = *(int *)((char *)this + 0xf8) + addrOffset;
    }
    int t5 = *(int *)((char *)this + 0x160) * 40;
    *(int *)((char *)this + 0x164) += addrOffset;
    int t6 = *(int *)((char *)this + 0x164) + t5;
    unsigned int v1 = *(int *)((char *)this + 0x164);
    while (v1 != t6) {
        *(int *)((char *)v1 + 0x4) += addrOffset;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)*(int *)((char *)v1 + 0x4));
        *(int *)((char *)v1 + 0xc) += addrOffset;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)*(int *)((char *)v1 + 0xc));
        v1 += 40;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80077B40, size 0x114, line 2701. Compiles, but does not match the original code.
void Sext::Charger::Fix(long addrOffset) {
    unsigned int t1 = this->EntAsset.PhysicsData.SoundsPhysics.SoundHit.indices._p;
    unsigned int t2 = this->EntAsset.PhysicsData.SoundsPhysics.SoundHit.sourceString._p;
    this->EntAsset.ModelInstance.instanceParams._p = this->EntAsset.ModelInstance.instanceParams._p + addrOffset;
    this->EntAsset.ModelInstance.renderCustomizers._p = this->EntAsset.ModelInstance.renderCustomizers._p + addrOffset;
    this->EntAsset.PhysicsData.SoundsPhysics.SoundHit.sourceString._p = t2 + addrOffset;
    if (t1) {
        this->EntAsset.PhysicsData.SoundsPhysics.SoundHit.indices._p = this->EntAsset.PhysicsData.SoundsPhysics.SoundHit.indices._p + addrOffset;
    }
    unsigned int t3 = this->EntAsset.PhysicsData.SoundsPhysics.SoundScrape.indices._p;
    this->EntAsset.PhysicsData.SoundsPhysics.SoundScrape.sourceString._p = this->EntAsset.PhysicsData.SoundsPhysics.SoundScrape.sourceString._p + addrOffset;
    if (t3) {
        this->EntAsset.PhysicsData.SoundsPhysics.SoundScrape.indices._p = this->EntAsset.PhysicsData.SoundsPhysics.SoundScrape.indices._p + addrOffset;
    }
    unsigned int t4 = this->EntAsset.PhysicsData.SoundsPhysics.SoundRoll.indices._p;
    this->EntAsset.PhysicsData.SoundsPhysics.SoundRoll.sourceString._p = this->EntAsset.PhysicsData.SoundsPhysics.SoundRoll.sourceString._p + addrOffset;
    if (t4) {
        this->EntAsset.PhysicsData.SoundsPhysics.SoundRoll.indices._p = this->EntAsset.PhysicsData.SoundsPhysics.SoundRoll.indices._p + addrOffset;
    }
    unsigned int t5 = this->EventLinksNew.EventLinksArray.count * 40;
    this->EventLinksNew.EventLinksArray.data._p += addrOffset;
    unsigned int t6 = this->EventLinksNew.EventLinksArray.data._p + t5;
    unsigned int v1 = this->EventLinksNew.EventLinksArray.data._p;
    while (v1 != t6) {
        *(int *)((char *)v1 + 0x4) += addrOffset;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)*(int *)((char *)v1 + 0x4));
        *(int *)((char *)v1 + 0xc) += addrOffset;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)*(int *)((char *)v1 + 0xc));
        v1 += 40;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80077C60, size 0x114, line 2715. Compiles, but does not match the original code.
void Sext::Mowbot::Fix(long addrOffset) {
    int t1 = *(int *)((char *)this + 0xe0);
    int t2 = *(int *)((char *)this + 0xdc);
    *(int *)((char *)this + 0x98) = *(int *)((char *)this + 0x98) + addrOffset;
    *(int *)((char *)this + 0x9c) = *(int *)((char *)this + 0x9c) + addrOffset;
    *(int *)((char *)this + 0xdc) = t2 + addrOffset;
    if (t1) {
        *(int *)((char *)this + 0xe0) = *(int *)((char *)this + 0xe0) + addrOffset;
    }
    int t3 = *(int *)((char *)this + 0xec);
    *(int *)((char *)this + 0xe8) = *(int *)((char *)this + 0xe8) + addrOffset;
    if (t3) {
        *(int *)((char *)this + 0xec) = *(int *)((char *)this + 0xec) + addrOffset;
    }
    int t4 = *(int *)((char *)this + 0xf8);
    *(int *)((char *)this + 0xf4) = *(int *)((char *)this + 0xf4) + addrOffset;
    if (t4) {
        *(int *)((char *)this + 0xf8) = *(int *)((char *)this + 0xf8) + addrOffset;
    }
    int t5 = *(int *)((char *)this + 0x160) * 40;
    *(int *)((char *)this + 0x164) += addrOffset;
    int t6 = *(int *)((char *)this + 0x164) + t5;
    unsigned int v1 = *(int *)((char *)this + 0x164);
    while (v1 != t6) {
        *(int *)((char *)v1 + 0x4) += addrOffset;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)*(int *)((char *)v1 + 0x4));
        *(int *)((char *)v1 + 0xc) += addrOffset;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)*(int *)((char *)v1 + 0xc));
        v1 += 40;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80077D80, size 0x114, line 2764. Compiles, but does not match the original code.
void Sext::Steward::Fix(long addrOffset) {
    unsigned int t1 = this->EntAsset.PhysicsData.SoundsPhysics.SoundHit.indices._p;
    unsigned int t2 = this->EntAsset.PhysicsData.SoundsPhysics.SoundHit.sourceString._p;
    this->EntAsset.ModelInstance.instanceParams._p = this->EntAsset.ModelInstance.instanceParams._p + addrOffset;
    this->EntAsset.ModelInstance.renderCustomizers._p = this->EntAsset.ModelInstance.renderCustomizers._p + addrOffset;
    this->EntAsset.PhysicsData.SoundsPhysics.SoundHit.sourceString._p = t2 + addrOffset;
    if (t1) {
        this->EntAsset.PhysicsData.SoundsPhysics.SoundHit.indices._p = this->EntAsset.PhysicsData.SoundsPhysics.SoundHit.indices._p + addrOffset;
    }
    unsigned int t3 = this->EntAsset.PhysicsData.SoundsPhysics.SoundScrape.indices._p;
    this->EntAsset.PhysicsData.SoundsPhysics.SoundScrape.sourceString._p = this->EntAsset.PhysicsData.SoundsPhysics.SoundScrape.sourceString._p + addrOffset;
    if (t3) {
        this->EntAsset.PhysicsData.SoundsPhysics.SoundScrape.indices._p = this->EntAsset.PhysicsData.SoundsPhysics.SoundScrape.indices._p + addrOffset;
    }
    unsigned int t4 = this->EntAsset.PhysicsData.SoundsPhysics.SoundRoll.indices._p;
    this->EntAsset.PhysicsData.SoundsPhysics.SoundRoll.sourceString._p = this->EntAsset.PhysicsData.SoundsPhysics.SoundRoll.sourceString._p + addrOffset;
    if (t4) {
        this->EntAsset.PhysicsData.SoundsPhysics.SoundRoll.indices._p = this->EntAsset.PhysicsData.SoundsPhysics.SoundRoll.indices._p + addrOffset;
    }
    unsigned int t5 = this->EventLinksNew.EventLinksArray.count * 40;
    this->EventLinksNew.EventLinksArray.data._p += addrOffset;
    unsigned int t6 = this->EventLinksNew.EventLinksArray.data._p + t5;
    unsigned int v1 = this->EventLinksNew.EventLinksArray.data._p;
    while (v1 != t6) {
        *(int *)((char *)v1 + 0x4) += addrOffset;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)*(int *)((char *)v1 + 0x4));
        *(int *)((char *)v1 + 0xc) += addrOffset;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)*(int *)((char *)v1 + 0xc));
        v1 += 40;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80077EA0, size 0x114, line 2807. Compiles, but does not match the original code.
void Sext::TrapProjectile::Fix(long addrOffset) {
    unsigned int t1 = this->EntAsset.PhysicsData.SoundsPhysics.SoundHit.indices._p;
    unsigned int t2 = this->EntAsset.PhysicsData.SoundsPhysics.SoundHit.sourceString._p;
    this->EntAsset.ModelInstance.instanceParams._p = this->EntAsset.ModelInstance.instanceParams._p + addrOffset;
    this->EntAsset.ModelInstance.renderCustomizers._p = this->EntAsset.ModelInstance.renderCustomizers._p + addrOffset;
    this->EntAsset.PhysicsData.SoundsPhysics.SoundHit.sourceString._p = t2 + addrOffset;
    if (t1) {
        this->EntAsset.PhysicsData.SoundsPhysics.SoundHit.indices._p = this->EntAsset.PhysicsData.SoundsPhysics.SoundHit.indices._p + addrOffset;
    }
    unsigned int t3 = this->EntAsset.PhysicsData.SoundsPhysics.SoundScrape.indices._p;
    this->EntAsset.PhysicsData.SoundsPhysics.SoundScrape.sourceString._p = this->EntAsset.PhysicsData.SoundsPhysics.SoundScrape.sourceString._p + addrOffset;
    if (t3) {
        this->EntAsset.PhysicsData.SoundsPhysics.SoundScrape.indices._p = this->EntAsset.PhysicsData.SoundsPhysics.SoundScrape.indices._p + addrOffset;
    }
    unsigned int t4 = this->EntAsset.PhysicsData.SoundsPhysics.SoundRoll.indices._p;
    this->EntAsset.PhysicsData.SoundsPhysics.SoundRoll.sourceString._p = this->EntAsset.PhysicsData.SoundsPhysics.SoundRoll.sourceString._p + addrOffset;
    if (t4) {
        this->EntAsset.PhysicsData.SoundsPhysics.SoundRoll.indices._p = this->EntAsset.PhysicsData.SoundsPhysics.SoundRoll.indices._p + addrOffset;
    }
    unsigned int t5 = this->EventLinksNew.EventLinksArray.count * 40;
    this->EventLinksNew.EventLinksArray.data._p += addrOffset;
    unsigned int t6 = this->EventLinksNew.EventLinksArray.data._p + t5;
    unsigned int v1 = this->EventLinksNew.EventLinksArray.data._p;
    while (v1 != t6) {
        *(int *)((char *)v1 + 0x4) += addrOffset;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)*(int *)((char *)v1 + 0x4));
        *(int *)((char *)v1 + 0xc) += addrOffset;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)*(int *)((char *)v1 + 0xc));
        v1 += 40;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80077FC0, size 0x138, line 2845. Compiles, but does not match the original code.
void Sext::DetectorHuman::Fix(long addrOffset) {
    this->EntAsset.ModelInstance.instanceParams._p = this->EntAsset.ModelInstance.instanceParams._p + addrOffset;
    this->EntAsset.ModelInstance.renderCustomizers._p = this->EntAsset.ModelInstance.renderCustomizers._p + addrOffset;
    this->EntAsset.PhysicsData.SoundsPhysics.SoundHit.sourceString._p = this->EntAsset.PhysicsData.SoundsPhysics.SoundHit.sourceString._p + addrOffset;
    if (this->EntAsset.PhysicsData.SoundsPhysics.SoundHit.indices._p) {
        this->EntAsset.PhysicsData.SoundsPhysics.SoundHit.indices._p = this->EntAsset.PhysicsData.SoundsPhysics.SoundHit.indices._p + addrOffset;
    }
    this->EntAsset.PhysicsData.SoundsPhysics.SoundScrape.sourceString._p = this->EntAsset.PhysicsData.SoundsPhysics.SoundScrape.sourceString._p + addrOffset;
    if (this->EntAsset.PhysicsData.SoundsPhysics.SoundScrape.indices._p) {
        this->EntAsset.PhysicsData.SoundsPhysics.SoundScrape.indices._p = this->EntAsset.PhysicsData.SoundsPhysics.SoundScrape.indices._p + addrOffset;
    }
    this->EntAsset.PhysicsData.SoundsPhysics.SoundRoll.sourceString._p = this->EntAsset.PhysicsData.SoundsPhysics.SoundRoll.sourceString._p + addrOffset;
    if (this->EntAsset.PhysicsData.SoundsPhysics.SoundRoll.indices._p) {
        this->EntAsset.PhysicsData.SoundsPhysics.SoundRoll.indices._p = this->EntAsset.PhysicsData.SoundsPhysics.SoundRoll.indices._p + addrOffset;
    }
    unsigned int t1 = this->EventLinksNew.EventLinksArray.data._p + addrOffset;
    this->EventLinksNew.EventLinksArray.data._p = t1;
    unsigned int v1 = t1;
    while (v1 != t1 + this->EventLinksNew.EventLinksArray.count * 40) {
        int t2 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t2;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t2);
        int t3 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t3;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t3);
        v1 += 40;
    }
    this->PropsList.data._p = this->PropsList.data._p + addrOffset;
    this->EventLinks.data._p = this->EventLinks.data._p + addrOffset;
}
#endif

#ifdef NON_MATCHING
// 0x80078100, size 0x114, line 2863. Compiles, but does not match the original code.
void Sext::Puppet::Fix(long addrOffset) {
    int t1 = *(int *)((char *)this + 0xe0);
    int t2 = *(int *)((char *)this + 0xdc);
    *(int *)((char *)this + 0x98) = *(int *)((char *)this + 0x98) + addrOffset;
    *(int *)((char *)this + 0x9c) = *(int *)((char *)this + 0x9c) + addrOffset;
    *(int *)((char *)this + 0xdc) = t2 + addrOffset;
    if (t1) {
        *(int *)((char *)this + 0xe0) = *(int *)((char *)this + 0xe0) + addrOffset;
    }
    int t3 = *(int *)((char *)this + 0xec);
    *(int *)((char *)this + 0xe8) = *(int *)((char *)this + 0xe8) + addrOffset;
    if (t3) {
        *(int *)((char *)this + 0xec) = *(int *)((char *)this + 0xec) + addrOffset;
    }
    int t4 = *(int *)((char *)this + 0xf8);
    *(int *)((char *)this + 0xf4) = *(int *)((char *)this + 0xf4) + addrOffset;
    if (t4) {
        *(int *)((char *)this + 0xf8) = *(int *)((char *)this + 0xf8) + addrOffset;
    }
    int t5 = *(int *)((char *)this + 0x160) * 40;
    *(int *)((char *)this + 0x164) += addrOffset;
    int t6 = *(int *)((char *)this + 0x164) + t5;
    unsigned int v1 = *(int *)((char *)this + 0x164);
    while (v1 != t6) {
        *(int *)((char *)v1 + 0x4) += addrOffset;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)*(int *)((char *)v1 + 0x4));
        *(int *)((char *)v1 + 0xc) += addrOffset;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)*(int *)((char *)v1 + 0xc));
        v1 += 40;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80078220, size 0xA8, line 2915. Compiles, but does not match the original code.
void Sext::Scene::Fix(long addrOffset) {
    int n4;
    int t2;
    unsigned int v1;
    int t3;
    int t1;
    int n2;
    int n3;
    int t4;
    int t5;
    t1 = *(int *)((char *)this + 0x9c) * 40;
    n2 = *(int *)((char *)this + 0x24) + addrOffset;
    n3 = *(int *)((char *)this + 0x30) + addrOffset;
    n4 = *(int *)((char *)this + 0xa0) + addrOffset;
    *(int *)((char *)this + 0x24) = n2;
    t2 = *(int *)((char *)this + 0xa0) + addrOffset;
    *(int *)((char *)this + 0x30) = n3;
    t3 = t2 + t1;
    *(int *)((char *)this + 0xa0) = n4;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
}
#endif

// 0x800782D0, size 0x90, line 2977
void Sext::transition_time::Fix(long addrOffset) {
    int t2;
    unsigned int v1;
    int t3;
    int t1;
    int t5;
    t2 = *(int *)((char *)this + 0x24) + addrOffset;
    int t4;
    t1 = *(int *)((char *)this + 0x20) * 40;
    *(int *)((char *)this + 0x24) = t2;
    t3 = t2 + t1;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 = v1 + 40;
    }
}

// 0x80078360, size 0x90, line 3008
void Sext::binary_poi::Fix(long addrOffset) {
    unsigned int v1;
    int t2;
    int t3;
    int t1;
    int t4;
    int t5;
    t1 = *(int *)((char *)this + 0x64) * 40;
    t2 = *(int *)((char *)this + 0x68) + addrOffset;
    t3 = t2 + t1;
    *(int *)((char *)this + 0x68) = t2;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 = v1 + 40;
    }
}

#ifdef NON_MATCHING
// 0x800783F0, size 0x9C, line 3034. Compiles, but does not match the original code.
void Sext::zCheckpointAsset::Fix(long addrOffset) {
    unsigned int v1;
    unsigned int t3;
    unsigned int t1;
    unsigned int t2;
    t1 = this->EventLinksNew.EventLinksArray.data._p;
    t2 = this->EventLinksNew.EventLinksArray.count * 40;
    this->Positions.data._p = this->Positions.data._p + addrOffset;
    this->EventLinksNew.EventLinksArray.data._p += addrOffset;
    t3 = this->EventLinksNew.EventLinksArray.data._p + t2;
    v1 = this->EventLinksNew.EventLinksArray.data._p;
    while (v1 != t3) {
        *(int *)((char *)v1 + 0x4) += addrOffset;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)*(int *)((char *)v1 + 0x4));
        *(int *)((char *)v1 + 0xc) += addrOffset;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)*(int *)((char *)v1 + 0xc));
        v1 += 40;
    }
}
#endif

// 0x80078490, size 0x90, line 3059
void Sext::Tightrope::Fix(long addrOffset) {
    int t2;
    unsigned int v1;
    int t3;
    long t1;
    int t4;
    int t5;
    t1 = *(int *)((char *)this + 0x4c) * 40;
    t2 = *(int *)((char *)this + 0x50) + addrOffset;
    t3 = t2 + t1;
    *(int *)((char *)this + 0x50) = t2;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
}

// 0x80078520, size 0x90, line 3082
void Sext::Beam::Fix(long addrOffset) {
    int t2;
    unsigned int v1;
    int t3;
    int t4;
    int t5;
    int t1;
    t1 = *(int *)((char *)this + 0x34) * 40;
    t2 = *(int *)((char *)this + 0x38) + addrOffset;
    t3 = t2 + t1;
    *(int *)((char *)this + 0x38) = t2;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
}

// 0x800785B0, size 0x90, line 3099
void Sext::Pole_Swing::Fix(long addrOffset) {
    int t2;
    unsigned int v1;
    int t3;
    int t1;
    int t4;
    int t5;
    t2 = *(int *)((char *)this + 0x30) + addrOffset;
    t1 = *(int *)((char *)this + 0x2c) * 40;
    *(int *)((char *)this + 0x30) = t2;
    t3 = t2 + t1;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
}

// 0x80078640, size 0x90, line 3137
void Sext::Springboard::Fix(long addrOffset) {
    unsigned int v1;
    unsigned int t2;
    unsigned int t3;
    unsigned int t1;
    int t4;
    int t5;
    t1 = this->EventLinksNew.EventLinksArray.count * 40;
    t2 = this->EventLinksNew.EventLinksArray.data._p + addrOffset;
    t3 = t2 + t1;
    this->EventLinksNew.EventLinksArray.data._p = t2;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
}

// 0x800786D0, size 0x90, line 3157
void Sext::Climbable_Rope::Fix(long addrOffset) {
    int t2;
    unsigned int v1;
    int t1;
    int t3;
    int t4;
    int t5;
    t1 = *(int *)((char *)this + 0x3c) * 40;
    t2 = *(int *)((char *)this + 0x40) + addrOffset;
    t3 = t2 + t1;
    *(int *)((char *)this + 0x40) = t2;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
}

#ifdef NON_MATCHING
// 0x80078760, size 0xA8, line 3176. Compiles, but does not match the original code.
void Sext::Pushable_Object::Fix(long addrOffset) {
    unsigned int n4;
    unsigned int t2;
    unsigned int v1;
    unsigned int t3;
    unsigned int t1;
    unsigned int n2;
    unsigned int n3;
    int t4;
    int t5;
    t1 = this->EventLinksNew.EventLinksArray.count * 40;
    n2 = this->ModelInstance.instanceParams._p + addrOffset;
    n3 = this->ModelInstance.renderCustomizers._p + addrOffset;
    n4 = this->EventLinksNew.EventLinksArray.data._p + addrOffset;
    this->ModelInstance.instanceParams._p = n2;
    t2 = this->EventLinksNew.EventLinksArray.data._p + addrOffset;
    this->ModelInstance.renderCustomizers._p = n3;
    t3 = t2 + t1;
    this->EventLinksNew.EventLinksArray.data._p = n4;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80078810, size 0x114, line 3200. Compiles, but does not match the original code.
void Sext::Carryable_Object::Fix(long addrOffset) {
    unsigned int v1;
    unsigned int t6;
    unsigned int t1;
    unsigned int t2;
    unsigned int t3;
    unsigned int t4;
    unsigned int t5;
    t1 = this->EntAsset.PhysicsData.SoundsPhysics.SoundHit.indices._p;
    t2 = this->EntAsset.PhysicsData.SoundsPhysics.SoundHit.sourceString._p;
    this->EntAsset.ModelInstance.instanceParams._p = this->EntAsset.ModelInstance.instanceParams._p + addrOffset;
    this->EntAsset.ModelInstance.renderCustomizers._p = this->EntAsset.ModelInstance.renderCustomizers._p + addrOffset;
    this->EntAsset.PhysicsData.SoundsPhysics.SoundHit.sourceString._p = t2 + addrOffset;
    if (t1) {
        this->EntAsset.PhysicsData.SoundsPhysics.SoundHit.indices._p = this->EntAsset.PhysicsData.SoundsPhysics.SoundHit.indices._p + addrOffset;
    }
    t3 = this->EntAsset.PhysicsData.SoundsPhysics.SoundScrape.indices._p;
    this->EntAsset.PhysicsData.SoundsPhysics.SoundScrape.sourceString._p = this->EntAsset.PhysicsData.SoundsPhysics.SoundScrape.sourceString._p + addrOffset;
    if (t3) {
        this->EntAsset.PhysicsData.SoundsPhysics.SoundScrape.indices._p = this->EntAsset.PhysicsData.SoundsPhysics.SoundScrape.indices._p + addrOffset;
    }
    t4 = this->EntAsset.PhysicsData.SoundsPhysics.SoundRoll.indices._p;
    this->EntAsset.PhysicsData.SoundsPhysics.SoundRoll.sourceString._p = this->EntAsset.PhysicsData.SoundsPhysics.SoundRoll.sourceString._p + addrOffset;
    if (t4) {
        this->EntAsset.PhysicsData.SoundsPhysics.SoundRoll.indices._p = this->EntAsset.PhysicsData.SoundsPhysics.SoundRoll.indices._p + addrOffset;
    }
    t5 = this->EventLinksNew.EventLinksArray.count * 40;
    this->EventLinksNew.EventLinksArray.data._p += addrOffset;
    t6 = this->EventLinksNew.EventLinksArray.data._p + t5;
    v1 = this->EventLinksNew.EventLinksArray.data._p;
    while (v1 != t6) {
        *(int *)((char *)v1 + 0x4) += addrOffset;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)*(int *)((char *)v1 + 0x4));
        *(int *)((char *)v1 + 0xc) += addrOffset;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)*(int *)((char *)v1 + 0xc));
        v1 += 40;
    }
}
#endif

// 0x80078930, size 0x90, line 3242
void Sext::Generic_Use_Property::Fix(long addrOffset) {
    int t2;
    unsigned int v1;
    int t3;
    unsigned int t1;
    int t4;
    int t5;
    t2 = *(int *)((char *)this + 0x38) + addrOffset;
    t1 = *(int *)((char *)this + 0x34) * 40;
    *(int *)((char *)this + 0x38) = t2;
    t3 = t2 + t1;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
}

// 0x800789C0, size 0x90, line 3258
void Sext::Use_Property_Attract::Fix(long addrOffset) {
    int t2;
    unsigned int v1;
    int t3;
    int t1;
    int t4;
    int t5;
    t2 = *(int *)((char *)this + 0x3c) + addrOffset;
    t1 = *(int *)((char *)this + 0x38) * 40;
    *(int *)((char *)this + 0x3c) = t2;
    t3 = t2 + t1;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
}

// 0x80078A50, size 0x90, line 3274
void Sext::Use_Property_Repel::Fix(long addrOffset) {
    int t2;
    unsigned int v1;
    int t3;
    int t1;
    int t4;
    int t5;
    t2 = *(int *)((char *)this + 0x3c) + addrOffset;
    t1 = *(int *)((char *)this + 0x38) * 40;
    *(int *)((char *)this + 0x3c) = t2;
    t3 = t2 + t1;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
}

// 0x80078AE0, size 0x90, line 3295
void Sext::Use_Property_Swipe::Fix(long addrOffset) {
    int t2;
    unsigned int v1;
    int t3;
    int t1;
    int t4;
    int t5;
    t1 = *(int *)((char *)this + 0x34) * 40;
    t2 = *(int *)((char *)this + 0x38) + addrOffset;
    t3 = t2 + t1;
    *(int *)((char *)this + 0x38) = t2;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
}

// 0x80078B70, size 0x90, line 3310
void Sext::Use_Property_Hide::Fix(long addrOffset) {
    int t2;
    unsigned int v1;
    int t3;
    int t1;
    int t5;
    int t4;
    t2 = *(int *)((char *)this + 0x34) + addrOffset;
    t1 = *(int *)((char *)this + 0x30) * 40;
    *(int *)((char *)this + 0x34) = t2;
    t3 = t2 + t1;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
}

// 0x80078C00, size 0x90, line 3333
void Sext::Use_Property_Glide::Fix(long addrOffset) {
    int t2;
    unsigned int v1;
    int t3;
    int t4;
    long t5;
    int t1;
    t2 = *(int *)((char *)this + 0x3c) + addrOffset;
    t1 = *(int *)((char *)this + 0x38) * 40;
    *(int *)((char *)this + 0x3c) = t2;
    t3 = t2 + t1;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
}

// 0x80078C90, size 0x90, line 3348
void Sext::Use_Property_Roll::Fix(long addrOffset) {
    int t2;
    unsigned int v1;
    int t3;
    int t1;
    int t4;
    int t5;
    t2 = *(int *)((char *)this + 0x34) + addrOffset;
    t1 = *(int *)((char *)this + 0x30) * 40;
    *(int *)((char *)this + 0x34) = t2;
    t3 = t2 + t1;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
}

// 0x80078D20, size 0x90, line 3372
void Sext::Use_Property_Bomb::Fix(long addrOffset) {
    int t2;
    unsigned int v1;
    int t3;
    int t1;
    int t4;
    int t5;
    t1 = *(int *)((char *)this + 0x48) * 40;
    t2 = *(int *)((char *)this + 0x4c) + addrOffset;
    t3 = t2 + t1;
    *(int *)((char *)this + 0x4c) = t2;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
}

// 0x80078DB0, size 0x90, line 3389
void Sext::CarryableType::Fix(long addrOffset) {
    int t2;
    unsigned int v1;
    int t3;
    int t1;
    int t4;
    int t5;
    t2 = *(int *)((char *)this + 0x34) + addrOffset;
    t1 = *(int *)((char *)this + 0x30) * 40;
    t3 = t2 + t1;
    *(int *)((char *)this + 0x34) = t2;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
}

// 0x80078E40, size 0x90, line 3405
void Sext::Cooking_Station_Node::Fix(long addrOffset) {
    int t2;
    unsigned int v1;
    int t3;
    int t1;
    int t4;
    int t5;
    t2 = *(int *)((char *)this + 0x2c) + addrOffset;
    t1 = *(int *)((char *)this + 0x28) * 40;
    *(int *)((char *)this + 0x2c) = t2;
    t3 = t2 + t1;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
}

// 0x80078ED0, size 0x90, line 3421
void Sext::MGD_Link::Fix(long addrOffset) {
    int t2;
    unsigned int v1;
    int t3;
    int t1;
    int t4;
    int t5;
    t2 = *(int *)((char *)this + 0x28) + addrOffset;
    t1 = *(int *)((char *)this + 0x24) * 40;
    *(int *)((char *)this + 0x28) = t2;
    t3 = t2 + t1;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
}

// 0x80078F60, size 0x90, line 3469
void Sext::Pour_Widget::Fix(long addrOffset) {
    int t2;
    unsigned int v1;
    int t3;
    int t1;
    int t5;
    int t4;
    t1 = *(int *)((char *)this + 0x78) * 40;
    t2 = *(int *)((char *)this + 0x7c) + addrOffset;
    t3 = t2 + t1;
    v1 = t2;
    *(int *)((char *)this + 0x7c) = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
}

// 0x80078FF0, size 0x90, line 3505
void Sext::Twiddler::Fix(long addrOffset) {
    int t2;
    unsigned int v1;
    int t3;
    int t1;
    unsigned int t4;
    int t5;
    t2 = *(int *)((char *)this + 0x48) + addrOffset;
    t1 = *(int *)((char *)this + 0x44) * 40;
    *(int *)((char *)this + 0x48) = t2;
    t3 = t2 + t1;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
}

// 0x80079080, size 0x90, line 3536
void Sext::Analog_Deflection::Fix(long addrOffset) {
    int t2;
    unsigned int v1;
    int t3;
    int t1;
    int t4;
    t2 = *(int *)((char *)this + 0x3c) + addrOffset;
    int t5;
    t1 = *(int *)((char *)this + 0x38) * 40;
    *(int *)((char *)this + 0x3c) = t2;
    t3 = t2 + t1;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 = v1 + 40;
    }
}

// 0x80079110, size 0x90, line 3560
void Sext::Analog_Direction::Fix(long addrOffset) {
    int t2;
    unsigned int v1;
    int t3;
    int t1;
    int t4;
    int t5;
    t1 = *(int *)((char *)this + 0x38) * 40;
    t2 = *(int *)((char *)this + 0x3c) + addrOffset;
    t3 = t2 + t1;
    *(int *)((char *)this + 0x3c) = t2;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
}

// 0x800791A0, size 0x10, line 3612
void Sext::Ribbon::Fix(long a0) {
    *(int *)((char *)this + 0x5c) = *(int *)((char *)this + 0x5c) + a0;
}

// 0x800791B0, size 0x90, line 3729
void Sext::Option::Fix(long addrOffset) {
    unsigned int t2;
    unsigned int v1;
    unsigned int t3;
    unsigned int t1;
    int t4;
    int t5;
    t2 = this->EventLinksNew.EventLinksArray.data._p + addrOffset;
    t1 = this->EventLinksNew.EventLinksArray.count * 40;
    this->EventLinksNew.EventLinksArray.data._p = t2;
    t3 = t2 + t1;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
}

// 0x80079240, size 0x90, line 3745
void Sext::FMVReference::Fix(long addrOffset) {
    int t2;
    unsigned int v1;
    int t3;
    int t1;
    int t5;
    int t4;
    t2 = *(int *)((char *)this + 0x28) + addrOffset;
    t1 = *(int *)((char *)this + 0x24) * 40;
    *(int *)((char *)this + 0x28) = t2;
    t3 = t2 + t1;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
}

// 0x800792D0, size 0x90, line 3771
void Sext::ExplosiveProperties::Fix(long addrOffset) {
    unsigned int t2;
    unsigned int v1;
    long t3;
    unsigned int t1;
    int t4;
    int t5;
    t2 = this->EventLinksNew.EventLinksArray.data._p + addrOffset;
    t1 = this->EventLinksNew.EventLinksArray.count * 40;
    this->EventLinksNew.EventLinksArray.data._p = t2;
    t3 = t2 + t1;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
}

// 0x80079360, size 0x90, line 3792
void Sext::Catapult::Fix(long addrOffset) {
    unsigned int t2;
    unsigned int v1;
    unsigned int t3;
    unsigned int t1;
    int t4;
    int t5;
    t2 = this->EventLinksNew.EventLinksArray.data._p + addrOffset;
    t1 = 40 * this->EventLinksNew.EventLinksArray.count;
    this->EventLinksNew.EventLinksArray.data._p = t2;
    t3 = t2 + t1;
    v1 = t2;
    while (v1 != t3) {
        t4 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t4;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t4);
        t5 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t5;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t5);
        v1 += 40;
    }
}

#ifdef NON_MATCHING
// 0x800793F0, size 0x9C, line 3872. Compiles, but does not match the original code.
void Sext::zUIFlashOnScreenTextAsset::Fix(long addrOffset) {
    unsigned int v1;
    unsigned int t3;
    unsigned int t1;
    unsigned int t2;
    t1 = this->EventLinksNew.EventLinksArray.data._p;
    t2 = this->EventLinksNew.EventLinksArray.count * 40;
    this->Text._p = this->Text._p + addrOffset;
    this->EventLinksNew.EventLinksArray.data._p += addrOffset;
    t3 = this->EventLinksNew.EventLinksArray.data._p + t2;
    v1 = this->EventLinksNew.EventLinksArray.data._p;
    while (v1 != t3) {
        *(int *)((char *)v1 + 0x4) += addrOffset;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)*(int *)((char *)v1 + 0x4));
        *(int *)((char *)v1 + 0xc) += addrOffset;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)*(int *)((char *)v1 + 0xc));
        v1 += 40;
    }
}
#endif

#ifdef NON_MATCHING
// 0x80079490, size 0x138, line 3921. Compiles, but does not match the original code.
void Sext::BugCollection::Fix(long addrOffset) {
    this->EntAsset.ModelInstance.instanceParams._p = this->EntAsset.ModelInstance.instanceParams._p + addrOffset;
    this->EntAsset.ModelInstance.renderCustomizers._p = this->EntAsset.ModelInstance.renderCustomizers._p + addrOffset;
    this->EntAsset.PhysicsData.SoundsPhysics.SoundHit.sourceString._p = this->EntAsset.PhysicsData.SoundsPhysics.SoundHit.sourceString._p + addrOffset;
    if (this->EntAsset.PhysicsData.SoundsPhysics.SoundHit.indices._p) {
        this->EntAsset.PhysicsData.SoundsPhysics.SoundHit.indices._p = this->EntAsset.PhysicsData.SoundsPhysics.SoundHit.indices._p + addrOffset;
    }
    this->EntAsset.PhysicsData.SoundsPhysics.SoundScrape.sourceString._p = this->EntAsset.PhysicsData.SoundsPhysics.SoundScrape.sourceString._p + addrOffset;
    if (this->EntAsset.PhysicsData.SoundsPhysics.SoundScrape.indices._p) {
        this->EntAsset.PhysicsData.SoundsPhysics.SoundScrape.indices._p = this->EntAsset.PhysicsData.SoundsPhysics.SoundScrape.indices._p + addrOffset;
    }
    this->EntAsset.PhysicsData.SoundsPhysics.SoundRoll.sourceString._p = this->EntAsset.PhysicsData.SoundsPhysics.SoundRoll.sourceString._p + addrOffset;
    if (this->EntAsset.PhysicsData.SoundsPhysics.SoundRoll.indices._p) {
        this->EntAsset.PhysicsData.SoundsPhysics.SoundRoll.indices._p = this->EntAsset.PhysicsData.SoundsPhysics.SoundRoll.indices._p + addrOffset;
    }
    unsigned int t1 = this->EventLinksNew.EventLinksArray.data._p + addrOffset;
    this->EventLinksNew.EventLinksArray.data._p = t1;
    unsigned int v1 = t1;
    while (v1 != t1 + this->EventLinksNew.EventLinksArray.count * 40) {
        int t2 = *(int *)((char *)v1 + 0x4) + addrOffset;
        *(int *)((char *)v1 + 0x4) = t2;
        Sext::FixWmlType(addrOffset, *(int *)v1, (void *)t2);
        int t3 = *(int *)((char *)v1 + 0xc) + addrOffset;
        *(int *)((char *)v1 + 0xc) = t3;
        Sext::FixWmlType(addrOffset, *(int *)((char *)v1 + 0x8), (void *)t3);
        v1 += 40;
    }
    this->AttractorsList.data._p = this->AttractorsList.data._p + addrOffset;
    this->RepellersList.data._p = this->RepellersList.data._p + addrOffset;
}
#endif

#endif

#ifdef UNIT_RTWAD04
// 0x80206420, size 0x8, line 1358
unsigned int Sext::LoadingScreen::__elements__::size() const {
    return this->count;
}

// 0x802069A0, size 0x10, line 1358
Sext::LoadingScreenElement *Sext::LoadingScreen::__elements__::operator[](unsigned int a0) {
    return (Sext::LoadingScreenElement *)(this->data._p + (a0 << 5));
}

#endif
