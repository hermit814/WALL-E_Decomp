// GFxDate.cpp
// Functions are listed in the order of the original object. Inline and template functions are defined in
// walle/gfx_types.h; the emit_ functions only make the compiler generate them here.

#define INLINE_DTORS
#include "walle/gfx_types.h"


// Functions and globals defined in other units, or later in this one
extern "C" int __vt__7GASDate[];
extern const int months[2][12];
#ifdef NON_MATCHING
extern "C" int __vt__19GASDateCtorFunction[];
extern char *daynames[7];
unsigned long gfc_sprintf(char *, unsigned long, const char *, ...);
extern char *monthnames[12];
#endif

// Emit unused functions, and inline only what is marked inline.
#pragma force_active on
#pragma auto_inline off

// 0x804A8240, size 0x60, line 50
GASDate::GASDate(GASEnvironment *penv) : GASObject((GASStringContext *)0) {
    this->commonInit(penv);
}

// 0x804A82A0, size 0x7C, line 61
void GASDate::commonInit(GASEnvironment *penv) {
    GPtr<GASObject> tmp1 = penv->GetPrototype((GASBuiltinType)20);
    this->Set__proto__(&penv->StringContext, tmp1.pObject);
}

// 0x804A8320, size 0x8, line 66
char *GASDate::GetTextValue(GASEnvironment *a0) const {
    return "Date";
}

#ifdef NON_MATCHING
// 0x804A8330, size 0x218, line 85. Compiles, but does not match the original code.
void GASDate::UpdateLocal() {
    this->LTime = this->Time + this->LocalOffset;
    this->LDate = this->Date + (long long)this->LocalOffset;
    this->LJDate = this->JDate;
    this->LYear = this->Year;
    if ((unsigned int)(this->Time + this->LocalOffset) <= 0x5265bff) {
        return;
    }
    int dd = (this->Time + this->LocalOffset + 0x33800000 - 26624) / 0x5265c00 - 10;
    this->LJDate = this->JDate + dd;
    this->LTime = this->Time + this->LocalOffset - dd * 0x5265c00;
    int v1 = 0;
    if (!(this->Year % 4)) {
        if (this->Year % 100 || !(this->Year % 400)) {
            v1 = 1;
        }
    }
    if (this->LJDate >= (v1 != 0) + 365) {
        int v2 = 0;
        if (!(this->Year % 4)) {
            if (this->Year % 100 || !(this->Year % 400)) {
                v2 = 1;
            }
        }
        this->LJDate -= (v2 != 0) + 365;
        this->LYear++;
        return;
    }
    if (this->LJDate >= 0) {
        return;
    }
    this->LYear--;
    dd = 0;
    if (!(this->LYear % 4)) {
        if (this->LYear % 100 || !(this->LYear % 400)) {
            dd = 1;
        }
    }
    this->LJDate += (dd != 0) + 365;
}
#endif

#ifdef NON_MATCHING
// 0x804A8550, size 0x204, line 109. Compiles, but does not match the original code.
void GASDate::UpdateGMT() {
    this->Time = this->LTime - this->LocalOffset;
    this->Date = this->LDate - (long long)this->LocalOffset;
    this->JDate = this->LJDate;
    this->Year = this->LYear;
    if ((unsigned int)(this->LTime - this->LocalOffset) <= 0x5265bff) {
        return;
    }
    int dd = (this->LTime - this->LocalOffset + 0x33800000 - 26624) / 0x5265c00 - 10;
    this->JDate = this->LJDate + dd;
    this->Time = this->LTime - this->LocalOffset - dd * 0x5265c00;
    int v1 = 0;
    if (!(this->LYear % 4)) {
        if (this->LYear % 100 || !(this->LYear % 400)) {
            v1 = 1;
        }
    }
    if (this->JDate >= (v1 != 0) + 365) {
        int v2 = 0;
        if (!(this->LYear % 4)) {
            if (this->LYear % 100 || !(this->LYear % 400)) {
                v2 = 1;
            }
        }
        this->JDate -= (v2 != 0) + 365;
        this->Year++;
        return;
    }
    if (this->JDate >= 0) {
        return;
    }
    this->Year--;
    int v3 = 0;
    if (!(this->Year % 4)) {
        if (this->Year % 100 || !(this->Year % 400)) {
            v3 = 1;
        }
    }
    this->JDate += v3;
}
#endif

// 0x804A8760, size 0x9C, line 150
void GASDateProto::DateGetTimezoneOffset(const GASFnCall &a0) {
    GASDateProto *c1 = static_cast<GASDateProto *>(a0.ThisPtr);
    GASValue *t1 = a0.Result;
    double t2 = (double)(-c1->LocalOffset / 60000);
    if (t1->T.Type >= 4) {
        t1->DropRefs();
    }
    t1->T.Type = 3;
    t1->NV.NumberValue = t2;
}

#ifdef NON_MATCHING
// 0x804A8800, size 0x144, line 161. Compiles, but does not match the original code.
void GASDateProto::DateGetMonth(const GASFnCall &a0) {
    GASDateProto *c1 = static_cast<GASDateProto *>(a0.ThisPtr);
    int i = 0;
    const GASFnCall *v2;
    int v3;
    for (v2 = &a0; i < 12; i++) {
        v3 = 0;
        if (!(c1->LYear % 4)) {
            if (c1->LYear % 100 || !(c1->LYear % 400)) {
                v3 = 1;
            }
        }
        if (c1->LJDate < *(int *)((char *)months + (i * 4 + v3 * 48))) {
            v2->Result->SetInt(i);
            return;
        }
    }
    v2->Result->SetNumber(-1.0);
}
#endif

#ifdef NON_MATCHING
// 0x804A8950, size 0x26C, line 175. Compiles, but does not match the original code.
void GASDateProto::DateGetDate(const GASFnCall &a0) {
    GASDateProto *c1 = static_cast<GASDateProto *>(a0.ThisPtr);
    GASDate *pThis = (GASDate *)c1->LYear;
    int v2 = 0;
    if (!((unsigned int)pThis % 4)) {
        int v3 = 0;
        if ((unsigned int)pThis % 100 || !((unsigned int)pThis % 400)) {
            v3 = 1;
        }
        if (v3) {
            v2 = 1;
        }
    }
    int t1 = c1->LJDate;
    if (t1 < *(int *)&months[v2]) {
        GASValue *t2 = a0.Result;
        double t3 = (double)(t1 + 1);
        if (t2->T.Type >= 4) {
            t2->DropRefs();
        }
        t2->T.Type = 3;
        t2->NV.NumberValue = t3;
        return;
    }
    int i = 1;
    const GASFnCall *v4;
    int v5;
    int v6;
    for (v4 = &a0; i < 12; i++) {
        v5 = 0;
        if (!((unsigned int)pThis % 4)) {
            if ((unsigned int)pThis % 100 || !((unsigned int)pThis % 400)) {
                v5 = 1;
            }
        }
        if (t1 < *(int *)((char *)months + (i * 4 + v5 * 48))) {
            v6 = 0;
            if (!((unsigned int)pThis % 4)) {
                if ((unsigned int)pThis % 100 || !((unsigned int)pThis % 400)) {
                    v6 = 1;
                }
            }
            GASValue *t4 = v4->Result;
            double t5 = (double)(t1 + 1 - *(int *)((char *)&months[v6] + (i - 1) * 4));
            if (t4->T.Type >= 4) {
                t4->DropRefs();
            }
            t4->T.Type = 3;
            t4->NV.NumberValue = t5;
            return;
        }
    }
    GASValue *t6 = v4->Result;
    if (t6->T.Type >= 4) {
        t6->DropRefs();
    }
    t6->T.Type = 3;
    t6->NV.NumberValue = -1.0;
}
#endif

#ifdef NON_MATCHING
// 0x804A8BC0, size 0xC0, line 195. Compiles, but does not match the original code.
void GASDateProto::DateGetDay(const GASFnCall &fn) {
    if (fn.ThisPtr) {
    }
    GASValue *t1 = fn.Result;
    double t2 = (double)(((unsigned int)((static_cast<GASDateProto *>(fn.ThisPtr))->LDate / (long long)0x5265c00ULL) + 4) % 7);
    if (t1->T.Type >= 4) {
        t1->DropRefs();
    }
    t1->T.Type = 3;
    t1->NV.NumberValue = t2;
}
#endif

// 0x804A8C80, size 0x74, line 203
void GASDateProto::DateGetTime(const GASFnCall &fn) {
    if (fn.ThisPtr) {
    }
    double t1 = (double)(static_cast<GASDateProto *>(fn.ThisPtr))->Date;
    GASValue *t2 = fn.Result;
    if (t2->T.Type >= 4) {
        t2->DropRefs();
    }
    t2->T.Type = 3;
    t2->NV.NumberValue = t1;
}

// 0x804A8D00, size 0x98, line 211
void GASDateProto::DateGetHours(const GASFnCall &a0) {
    GASDateProto *c1 = static_cast<GASDateProto *>(a0.ThisPtr);
    GASValue *t1 = a0.Result;
    double t2 = (double)(c1->LTime / 0x36ee80);
    if (t1->T.Type >= 4) {
        t1->DropRefs();
    }
    t1->T.Type = 3;
    t1->NV.NumberValue = t2;
}

// 0x804A8DA0, size 0xC0, line 219
void GASDateProto::DateGetMinutes(const GASFnCall &a0) {
    GASDateProto *c1 = static_cast<GASDateProto *>(a0.ThisPtr);
    GASValue *t1 = a0.Result;
    double t2 = (double)(c1->LTime % 0x36ee80 / 60000);
    if (t1->T.Type >= 4) {
        t1->DropRefs();
    }
    t1->T.Type = 3;
    t1->NV.NumberValue = t2;
}

// 0x804A8E60, size 0xC0, line 227
void GASDateProto::DateGetSeconds(const GASFnCall &a0) {
    GASDateProto *c1 = static_cast<GASDateProto *>(a0.ThisPtr);
    GASValue *t1 = a0.Result;
    double t2 = (double)(c1->LTime % 60000 / 1000);
    if (t1->T.Type >= 4) {
        t1->DropRefs();
    }
    t1->T.Type = 3;
    t1->NV.NumberValue = t2;
}

// 0x804A8F20, size 0xA0, line 235
void GASDateProto::DateGetMilliseconds(const GASFnCall &a0) {
    GASDateProto *c1 = static_cast<GASDateProto *>(a0.ThisPtr);
    GASValue *t1 = a0.Result;
    double t2 = (double)(c1->LTime % 1000);
    if (t1->T.Type >= 4) {
        t1->DropRefs();
    }
    t1->T.Type = 3;
    t1->NV.NumberValue = t2;
}

// 0x804A8FC0, size 0x84, line 243
void GASDateProto::DateGetYear(const GASFnCall &a0) {
    void *v1;
    if (a0.ThisPtr) {
        v1 = ((char *)a0.ThisPtr + -0x10);
    } else {
        v1 = a0.ThisPtr;
    }
    GASValue *t1 = a0.Result;
    double t2 = (double)(*(int *)((char *)v1 + 0x54) - 1900);
    if (t1->T.Type >= 4) {
        t1->DropRefs();
    }
    t1->T.Type = 3;
    t1->NV.NumberValue = t2;
}

// 0x804A9050, size 0x80, line 251
void GASDateProto::DateGetFullYear(const GASFnCall &a0) {
    void *v1;
    if (a0.ThisPtr) {
        v1 = ((char *)a0.ThisPtr + -0x10);
    } else {
        v1 = a0.ThisPtr;
    }
    GASValue *t1 = a0.Result;
    double t2 = (double)*(int *)((char *)v1 + 0x54);
    if (t1->T.Type >= 4) {
        t1->DropRefs();
    }
    t1->T.Type = 3;
    t1->NV.NumberValue = t2;
}

// 0x804A90D0, size 0x1F0, TODO: DateSetYear__12GASDateProtoFRC9GASFnCall
// 0x804A92C0, size 0x1E4, TODO: DateSetFullYear__12GASDateProtoFRC9GASFnCall
// 0x804A94B0, size 0x23C, TODO: DateSetMonth__12GASDateProtoFRC9GASFnCall
// 0x804A96F0, size 0x1F4, TODO: DateSetDate__12GASDateProtoFRC9GASFnCall
// 0x804A98F0, size 0x208, TODO: DateSetTime__12GASDateProtoFRC9GASFnCall
// 0x804A9B00, size 0xC8, TODO: DateSetHours__12GASDateProtoFRC9GASFnCall
// 0x804A9BD0, size 0xF0, TODO: DateSetMinutes__12GASDateProtoFRC9GASFnCall
// 0x804A9CC0, size 0xE8, TODO: DateSetSeconds__12GASDateProtoFRC9GASFnCall
// 0x804A9DB0, size 0xC4, TODO: DateSetMilliseconds__12GASDateProtoFRC9GASFnCall
// 0x804A9E80, size 0x144, line 396
void GASDateProto::DateGetUTCMonth(const GASFnCall &a0) {
    GASDateProto *c1 = static_cast<GASDateProto *>(a0.ThisPtr);
    int i = 0;
    int v3;
    for (; i < 12; i++) {
        v3 = 0;
        int t1 = c1->Year;
        v3 = t1 % 4 || !(t1 % 100) && t1 % 400 ? v3 : 1;
        if (c1->JDate < *(int *)((char *)months + v3 * 48 + i * 4)) {
            (&a0)->Result->SetInt(i);
            return;
        }
    }
    (&a0)->Result->SetNumber(-1.0);
}

#ifdef NON_MATCHING
// 0x804A9FD0, size 0x26C, line 410. Compiles, but does not match the original code.
void GASDateProto::DateGetUTCDate(const GASFnCall &a0) {
    GASDateProto *c1 = static_cast<GASDateProto *>(a0.ThisPtr);
    GASDate *pThis = (GASDate *)c1->Year;
    int v2 = 0;
    if (!((unsigned int)pThis % 4)) {
        int v3 = 0;
        if ((unsigned int)pThis % 100 || !((unsigned int)pThis % 400)) {
            v3 = 1;
        }
        if (v3) {
            v2 = 1;
        }
    }
    int t1 = c1->JDate;
    if (t1 < *(int *)&months[v2]) {
        GASValue *t2 = a0.Result;
        double t3 = (double)(t1 + 1);
        if (t2->T.Type >= 4) {
            t2->DropRefs();
        }
        t2->T.Type = 3;
        t2->NV.NumberValue = t3;
        return;
    }
    int i = 1;
    const GASFnCall *v4;
    int v5;
    int v6;
    for (v4 = &a0; i < 12; i++) {
        v5 = 0;
        if (!((unsigned int)pThis % 4)) {
            if ((unsigned int)pThis % 100 || !((unsigned int)pThis % 400)) {
                v5 = 1;
            }
        }
        if (t1 < *(int *)((char *)months + (i * 4 + v5 * 48))) {
            v6 = 0;
            if (!((unsigned int)pThis % 4)) {
                if ((unsigned int)pThis % 100 || !((unsigned int)pThis % 400)) {
                    v6 = 1;
                }
            }
            GASValue *t4 = v4->Result;
            double t5 = (double)(t1 + 1 - *(int *)((char *)&months[v6] + (i - 1) * 4));
            if (t4->T.Type >= 4) {
                t4->DropRefs();
            }
            t4->T.Type = 3;
            t4->NV.NumberValue = t5;
            return;
        }
    }
    GASValue *t6 = v4->Result;
    if (t6->T.Type >= 4) {
        t6->DropRefs();
    }
    t6->T.Type = 3;
    t6->NV.NumberValue = -1.0;
}
#endif

#ifdef NON_MATCHING
// 0x804AA240, size 0xC0, line 430. Compiles, but does not match the original code.
void GASDateProto::DateGetUTCDay(const GASFnCall &fn) {
    if (fn.ThisPtr) {
    }
    GASValue *t1 = fn.Result;
    double t2 = (double)(((unsigned int)((static_cast<GASDateProto *>(fn.ThisPtr))->Date / (long long)0x5265c00ULL) + 4) % 7);
    if (t1->T.Type >= 4) {
        t1->DropRefs();
    }
    t1->T.Type = 3;
    t1->NV.NumberValue = t2;
}
#endif

// 0x804AA300, size 0x98, line 438
void GASDateProto::DateGetUTCHours(const GASFnCall &a0) {
    GASDateProto *c1 = static_cast<GASDateProto *>(a0.ThisPtr);
    GASValue *t1 = a0.Result;
    double t2 = (double)(c1->Time / 0x36ee80);
    if (t1->T.Type >= 4) {
        t1->DropRefs();
    }
    t1->T.Type = 3;
    t1->NV.NumberValue = t2;
}

// 0x804AA3A0, size 0xC0, line 446
void GASDateProto::DateGetUTCMinutes(const GASFnCall &a0) {
    GASDateProto *c1 = static_cast<GASDateProto *>(a0.ThisPtr);
    GASValue *t1 = a0.Result;
    double t2 = (double)(c1->Time % 0x36ee80 / 60000);
    if (t1->T.Type >= 4) {
        t1->DropRefs();
    }
    t1->T.Type = 3;
    t1->NV.NumberValue = t2;
}

// 0x804AA460, size 0xC0, line 454
void GASDateProto::DateGetUTCSeconds(const GASFnCall &a0) {
    GASDateProto *c1 = static_cast<GASDateProto *>(a0.ThisPtr);
    GASValue *t1 = a0.Result;
    double t2 = (double)(c1->Time % 60000 / 1000);
    if (t1->T.Type >= 4) {
        t1->DropRefs();
    }
    t1->T.Type = 3;
    t1->NV.NumberValue = t2;
}

// 0x804AA520, size 0xA0, line 462
void GASDateProto::DateGetUTCMilliseconds(const GASFnCall &a0) {
    GASDateProto *c1 = static_cast<GASDateProto *>(a0.ThisPtr);
    GASValue *t1 = a0.Result;
    double t2 = (double)(c1->Time % 1000);
    if (t1->T.Type >= 4) {
        t1->DropRefs();
    }
    t1->T.Type = 3;
    t1->NV.NumberValue = t2;
}

// 0x804AA5C0, size 0x84, line 470
void GASDateProto::DateGetUTCYear(const GASFnCall &a0) {
    void *v1;
    if (a0.ThisPtr) {
        v1 = ((char *)a0.ThisPtr + -0x10);
    } else {
        v1 = a0.ThisPtr;
    }
    GASValue *t1 = a0.Result;
    double t2 = (double)(*(int *)((char *)v1 + 0x3c) - 1900);
    if (t1->T.Type >= 4) {
        t1->DropRefs();
    }
    t1->T.Type = 3;
    t1->NV.NumberValue = t2;
}

// 0x804AA650, size 0x80, line 478
void GASDateProto::DateGetUTCFullYear(const GASFnCall &a0) {
    void *v1;
    if (a0.ThisPtr) {
        v1 = ((char *)a0.ThisPtr + -0x10);
    } else {
        v1 = a0.ThisPtr;
    }
    GASValue *t1 = a0.Result;
    double t2 = (double)*(int *)((char *)v1 + 0x3c);
    if (t1->T.Type >= 4) {
        t1->DropRefs();
    }
    t1->T.Type = 3;
    t1->NV.NumberValue = t2;
}

// 0x804AA6D0, size 0x1F0, TODO: DateSetUTCYear__12GASDateProtoFRC9GASFnCall
// 0x804AA8C0, size 0x1E4, TODO: DateSetUTCFullYear__12GASDateProtoFRC9GASFnCall
// 0x804AAAB0, size 0x23C, TODO: DateSetUTCMonth__12GASDateProtoFRC9GASFnCall
// 0x804AACF0, size 0x1F4, TODO: DateSetUTCDate__12GASDateProtoFRC9GASFnCall
// 0x804AAEF0, size 0xC8, TODO: DateSetUTCHours__12GASDateProtoFRC9GASFnCall
// 0x804AAFC0, size 0xF0, TODO: DateSetUTCMinutes__12GASDateProtoFRC9GASFnCall
// 0x804AB0B0, size 0xE8, TODO: DateSetUTCSeconds__12GASDateProtoFRC9GASFnCall
// 0x804AB1A0, size 0xC4, TODO: DateSetUTCMilliseconds__12GASDateProtoFRC9GASFnCall
#ifdef NON_MATCHING
// 0x804AB270, size 0x31C, line 614. Compiles, but does not match the original code.
void GASDateProto::DateToString(const GASFnCall &fn) {
    GASDateProto *c1 = static_cast<GASDateProto *>(fn.ThisPtr);
    int month = 0;
    int day = 0;
    int i = 0;
    int v3;
    int v4;
    int v5;
    int v6;
    int v8;
    int v7;
    for (v3 = month, v4 = day; i < 12; i++) {
        v5 = 0;
        int t1 = c1->LYear % 4;
        if (!t1) {
            v6 = 0;
            if (c1->LYear % 100 || !(c1->LYear % 400)) {
                v6 = 1;
            }
            if (v6) {
                v5 = 1;
            }
        }
        if (c1->LJDate < *(int *)((char *)months + (i * 4 + v5 * 48))) {
            month = i;
            if (i) {
                v7 = 0;
                if (!t1) {
                    if (c1->LYear % 100 || !(c1->LYear % 400)) {
                        v7 = 1;
                    }
                }
                v8 = *(int *)((char *)&months[v7] + (i - 1) * 4);
            } else {
                v8 = 0;
            }
            day = c1->LJDate + 1 - v8;
            v3 = month;
            v4 = day;
            break;
        }
    }
    int t2 = c1->LTime;
    char out[128];
    gfc_sprintf(out, 128, "%s %s %2d %02d:%02d:%02d GMT%+03d%02d %d", daynames[(unsigned int)((long long)(c1->LDate / (long long)0x5265c00ULL + 0x4ULL) % (long long)0x7ULL)], *(int *)((char *)&monthnames + v3 * 4), v4, t2 / 0x36ee80, t2 % 0x36ee80 / 60000);
    GASValue *t3 = fn.Result;
    t3->SetString(fn.Env->CreateString(out));
}
#endif

// 0x804AB590, size 0x74, line 637
void GASDateProto::DateValueOf(const GASFnCall &fn) {
    if (fn.ThisPtr) {
    }
    double t1 = (double)(static_cast<GASDateProto *>(fn.ThisPtr))->Date;
    GASValue *t2 = fn.Result;
    if (t2->T.Type >= 4) {
        t2->DropRefs();
    }
    t2->T.Type = 3;
    t2->NV.NumberValue = t1;
}

#ifdef NON_MATCHING
// 0x804AB610, size 0x2F4, line 691. Compiles, but does not match the original code.
extern const GASNameFunction GASArrayFunctionTable[];
extern const GASNameFunction GAS_AsBcFunctionTable[];
extern const GASNameFunction GAS_BooleanFunctionTable[];
extern const GASNameFunction GAS_ButtonFunctionTable[];
extern const GASNameFunction GAS_ColorFunctionTable[];
extern const GASNameFunction GAS_DateFunctionTable[];
extern const GASNameFunction GAS_FunctionObjectTable[];
extern const GASNameFunction GAS_MatrixFunctionTable[];
extern const GASNameFunction GAS_MouseFunctionTable[];
extern const GASNameFunction GAS_MovieClipLoaderFuncTable[];
extern const GASNameFunction GAS_SoundFunctionTable[];
extern const GASNameFunction GAS_StringFunctionTable[];
extern const GASNameFunction GAS_TextFieldExtFunctionTable[];
extern const GASNameFunction GAS_TextFieldFunctionTable[];
extern const GASNameFunction GAS_TextFormatFunctionTable[];
extern const GASNameFunction GFx_BitmapDataFunctionTable[];
extern const GASNameFunction GFx_StageFunctionTable[];
extern const GASNameFunction MovieClipFunctionTable[];
extern const GASNameFunction NumberFunctionTable[];
GASDateProto::GASDateProto(GASStringContext *psc, GASObject *prototype, const GASFunctionRef &constructor) : GASPrototype<GASDate, GASEnvironment>(psc, prototype, constructor) {
    InitFunctionMembers(psc, GAS_DateFunctionTable, prototype);
}
#endif

// 0x804AB910, size 0xBC, TODO: __dt__39GASPrototype<7GASDate,14GASEnvironment>Fv
// 0x804AB9D0, size 0xB0, TODO: __dt__7GASDateFv
#ifdef NON_MATCHING
// 0x804ABA80, size 0x12C, line 704. Compiles, but does not match the original code.
GASDateCtorFunction::GASDateCtorFunction(GASStringContext *psc) : GASFunctionObject(GASDateCtorFunction::GlobalCtor) {
    const GASNameFunction *v5 = GASDateCtorFunction::StaticFunctionTable;
    while (v5->Name) {
        {
            GASValue tmp4((void (*)(const GASFnCall &))v5->Function);
            GASPropFlags loc_8;
            loc_8.Flags = 7;
            this->SetConstMemberRaw(psc, v5->Name, tmp4, loc_8);
        }
        v5 = (const GASNameFunction *)((char *)v5 + 0x8);
    }
}
#endif

#ifdef NON_MATCHING
// 0x804ABBB0, size 0x310, line 713. Compiles, but does not match the original code.
void GASDateCtorFunction::DateUTC(const GASFnCall &fn) {
    if (fn.NArgs >= 2) {
        GASValue &t1 = fn.Arg(0);
        unsigned int i = (int)t1.ToNumber(fn.Env);
        int v1 = 1;
        if (i <= 99) {
            v1 = 0;
        }
        unsigned int v2 = i + 1900;
        if (v1) {
            v2 = i;
        }
        double days = (double)((v2 - 1601) / 400 + ((int)(v2 - 1969) / 4 + (v2 - 1970) * 365 - (v2 - 1901) / 100));
        double ms = 0.0;
        GASValue &t2 = fn.Arg(1);
        if ((int)t2.ToNumber(fn.Env)) {
            int v3 = 0;
            if (!(v2 % 4)) {
                if (v2 % 100 || !(v2 % 400)) {
                    v3 = 1;
                }
            }
            days += (double)*(int *)((char *)&months[v3] + ((int)t2.ToNumber(fn.Env) - 1) * 4);
        }
        if (fn.NArgs >= 3) {
            GASValue &t3 = fn.Arg(2);
            days += (double)((int)t3.ToNumber(fn.Env) - 1);
        }
        if (fn.NArgs >= 4) {
            GASValue &t4 = fn.Arg(3);
            ms += 3600000.0 * t4.ToNumber(fn.Env);
        }
        if (fn.NArgs >= 5) {
            GASValue &t5 = fn.Arg(4);
            ms += 60000.0 * t5.ToNumber(fn.Env);
        }
        if (fn.NArgs >= 6) {
            GASValue &t6 = fn.Arg(5);
            ms += 1000.0 * t6.ToNumber(fn.Env);
        }
        if (fn.NArgs >= 7) {
            GASValue &t7 = fn.Arg(6);
            ms += t7.ToNumber(fn.Env);
        }
        fn.Result->SetNumber(ms + 86400000.0 * days);
        return;
    }
    fn.Result->SetNumber(0.0);
}
#endif

// 0x804ABEC0, size 0x8AC, TODO: GlobalCtor__19GASDateCtorFunctionFRC9GASFnCall
// 0x804AC770, size 0x58
#pragma dont_inline on
void emit_1(GASDateCtorFunction *p) { p->GASDateCtorFunction::~GASDateCtorFunction(); }
#pragma dont_inline reset
void flush_1() {}

// 0x804AC7D0, size 0xA4
#pragma dont_inline on
void emit_2(GASDateProto *p) { p->GASDateProto::~GASDateProto(); }
#pragma dont_inline reset
void flush_2() {}

// 0x804AC880, size 0x104
#pragma dont_inline on
void emit_3(const GASPrototype<GASDate, GASEnvironment> *p, GASEnvironment *a0, const GASObject *a1) { p->GASPrototype<GASDate, GASEnvironment>::DoesImplement(a0, a1); }
#pragma dont_inline reset
void flush_3() {}

// 0x804AC990, size 0x300
#pragma dont_inline on
void emit_4(GASPrototype<GASDate, GASEnvironment> *p, GASStringContext *a0, int a1, GASFunctionObject *a2) { p->GASPrototype<GASDate, GASEnvironment>::AddInterface(a0, a1, a2); }
#pragma dont_inline reset
void flush_4() {}

// 0x804ACC90, size 0x260
#pragma dont_inline on
void emit_5(GASPrototype<GASDate, GASEnvironment> *p, GASStringContext *a0, const GASString &a1, GASValue *a2) { p->GASPrototype<GASDate, GASEnvironment>::GetMemberRaw(a0, a1, a2); }
#pragma dont_inline reset
void flush_5() {}

// 0x804ACEF0, size 0xC
#pragma dont_inline on
void emit_6(GASPrototype<GASDate, GASEnvironment> *p) { p->GASPrototype<GASDate, GASEnvironment>::GetConstructor(); }
#pragma dont_inline reset
void flush_6() {}

// 0x804ACF00, size 0x14
#pragma dont_inline on
void emit_7(GASPrototype<GASDate, GASEnvironment> *p, GASEnvironment *a0, const GASString &a1, GASValue *a2) { p->GASPrototype<GASDate, GASEnvironment>::GetMember(a0, a1, a2); }
#pragma dont_inline reset
void flush_7() {}

// 0x804ACF20, size 0x8, line 73
GASObjectInterface::ObjectType GASDate::GetObjectType() const {
    return (GASObjectInterface::ObjectType)0;
}

// 0x804ACF30, size 0x8, TODO: @16@__dt__7GASDateFv
// 0x804ACF40, size 0x8, TODO: @16@__dt__39GASPrototype<7GASDate,14GASEnvironment>Fv
// 0x804ACF50, size 0x8, TODO: @16@AddInterface__39GASPrototype<7GASDate,14GASEnvironment>FP16GASStringContextiP17GASFunctionObject
// 0x804ACF60, size 0x8, TODO: @16@GetMemberRaw__39GASPrototype<7GASDate,14GASEnvironment>FP16GASStringContextRC9GASStringP8GASValue
// 0x804ACF70, size 0x8, TODO: @16@GetMember__39GASPrototype<7GASDate,14GASEnvironment>FP14GASEnvironmentRC9GASStringP8GASValue
// 0x804ACF80, size 0x8, TODO: @16@GetObjectType__7GASDateCFv
// 0x804ACF90, size 0x8, TODO: @16@GetTextValue__7GASDateCFP14GASEnvironment
// 0x804ACFA0, size 0x8, TODO: @16@__dt__12GASDateProtoFv
// 0x804ACFB0, size 0x8, TODO: @16@__dt__19GASDateCtorFunctionFv
