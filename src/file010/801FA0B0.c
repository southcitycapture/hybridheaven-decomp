#include "common.h"

extern f32 D_80218E08;
extern f32 D_80218E0C;
extern f32 D_80218E28;
extern f32 D_80218E2C;
extern f32 D_80218E40;
extern f32 mathSinTbl13(s16);
extern f64 D_80218E10;
extern f64 D_80218E18;
extern f64 D_80218E20;
extern f64 D_80218E30;
extern f64 D_80218E48;
extern f64 D_80218E50;
extern s16 D_8021B0D2;
extern s32 D_801BBC2C;
extern s32 D_801BBCDC;
extern s32 D_802170B0;
extern s32 D_802170B4;
extern s32 D_802170B8;
extern s32 D_802170BC;
extern s32 D_802170C0;
extern s32 gobjSetMidProc(s32, void *);
extern s32 dobjFlagsToDisplayList(void *);
extern s32 fileLoadThrottled(void *, s32, s32);
extern s32 objStructStartSelfSet(void *, void *, u16, s32);
extern s32 objStructStart(void *, void *);
extern s32 evtFlagTest(s32);                             /* extern */
extern s32 obj022BattleUsesCounter(void);
extern s32 evtFlagReadBits5(u16);
#define dobjListFadeAlpha dobjListFadeAlpha__decl
extern s32 dobjListFadeAlpha(void *, s32);
extern s32 fileReleaseDelayed(u16);
extern s8 D_8021B0D0;
extern u8 gGameWork[];
extern u8 D_80216F30[];
extern u8 D_80216F98[];
extern u8 D_80217014[];
extern void *gobjCreateChild(void *, s32 *);
extern void gobjDestroy(s32);
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void gobjSetPausable(void *);
extern s32 camera_create(u16);
extern void objSetDobjFromPlacement(void *, s32);
extern s32 fileRelease();
extern void objCommonDestruct(void *, s32);
extern void objSetDobjOwnKindModel(void *, s32, s32);
extern void objSetDobjKindModel(s32, s32, s32, s32);
extern void objTexAnimStart(void *, s32, s32, f32, s32, s32);
extern void evtFlagSet(s32);
extern void evtFlagClear(s32);
extern void dobjSetPaletteColors(s32, s32, s32);
extern void dobjResetPulsePhases(s32);
extern s16 dobjPulseColors(void *, s16, u8, u8, u8, u8, u8);
extern u8 dobjCreateSprite(s32, s8 *, u16, s16, s16, s16, s16, u16, u16, u8, u16, volatile u16);
extern void evtFlagWriteBits5(u16, u8);
extern void obj120Main(s32 arg0, s32 arg1);
extern void obj120Release(s32 arg0, s32 arg1);
extern void obj022GlowARise();
extern void obj022GlowAShrink();
extern void obj022GlowBRise();
extern void obj022GlowBEnd();
extern void obj022AuraEnd();
extern void encounterBannerFlash();



void evtFlagWriteBits5(u16 arg0, u8 arg1) {
    u8 i;

    arg0++;
    for (i = 0; i < 5; ) {
        if (arg1 & 1) {
            evtFlagSet(arg0);
        } else {
            evtFlagClear(arg0);
        }
        i++;
        arg1 = (s32)arg1 >> 1;
        arg0++;
    }
}



s32 evtFlagReadBits5(u16 arg0) {
    u8 var_s1;
    u8 var_s2;
    u8 var_s3;

    var_s1 = 1;
    var_s3 = 0;
    arg0 = arg0 + 1;
    for (var_s2 = 0; var_s2 < 5; var_s2++) {
        if (evtFlagTest(arg0) != 0) {
            var_s3 += var_s1;
        }
        var_s1 <<= 1;
        arg0++;
    }
    return var_s3;
}



s32 obj022CounterDecrement(void) {
    s32 temp_v0;
    u8 var_a1;

    if (obj022BattleUsesCounter() != 0) {
        temp_v0 = evtFlagReadBits5((u16) D_8021B0D2);
        var_a1 = temp_v0;
        if (temp_v0 > 0) {
            var_a1 = temp_v0;
            var_a1--;
        }
        evtFlagWriteBits5((u16) D_8021B0D2, var_a1);
        return 1;
    }
    return 0;
}



struct obj022SetCounterFlags_Struct_Inner {
    u8 pad[0x10];
    u32 unk10;
};

struct obj022SetCounterFlags_Struct {
    u8 pad[0x38];
    struct obj022SetCounterFlags_Struct_Inner *unk38;
};

void obj022SetCounterFlags(struct obj022SetCounterFlags_Struct *arg0) {
    D_8021B0D2 = arg0->unk38->unk10 >> 0x10;
    D_8021B0D0 = arg0->unk38->unk10 & 0xFF;
}


struct dobjListFadeAlpha_StructInner {
    u8 pad[0x4B];
    u8 unk4B;
};

struct dobjListFadeAlpha_Struct {
    u8 pad[0x10];
    struct dobjListFadeAlpha_Struct *unk10;
    u8 pad14[0x22 - 0x14];
    u8 unk22;
    u8 pad23[0x30 - 0x23];
    struct dobjListFadeAlpha_StructInner *unk30;
};

#undef dobjListFadeAlpha
#define dobjListFadeAlpha_Struct dobjListFadeAlpha_Struct__dobjListFadeAlpha
#define dobjListFadeAlpha_StructInner dobjListFadeAlpha_StructInner__dobjListFadeAlpha


struct dobjListFadeAlpha_StructInner {
    u8 pad[0x4B];
    u8 unk4B;
};

struct dobjListFadeAlpha_Struct {
    u8 pad[0x10];
    struct dobjListFadeAlpha_Struct *unk10;
    u8 pad14[0x22 - 0x14];
    u8 unk22;
    u8 pad23[0x30 - 0x23];
    struct dobjListFadeAlpha_StructInner *unk30;
};

s32 dobjListFadeAlpha(struct dobjListFadeAlpha_Struct *arg0, u8 arg1) {
    s16 temp;
    s32 result;

    result = 1;
    if (arg0 != NULL) {
        do {
            temp = arg0->unk30->unk4B;
            temp = temp - arg1;
            if (temp < 0) {
                arg0->unk22 = 0;
                result = 0;
            }
            arg0->unk30->unk4B = temp;
            arg0 = arg0->unk10;
        } while (arg0 != NULL);
    }
    return result;
}
#undef dobjListFadeAlpha_Struct
#undef dobjListFadeAlpha_StructInner
#define dobjListFadeAlpha dobjListFadeAlpha__decl


struct spriteListFadeAlpha_Inner {
    u8 pad0[0xB];
    u8 unkB;
};

struct spriteListFadeAlpha_Struct {
    u8 pad0[0x10];
    struct spriteListFadeAlpha_Struct *unk10;
    u8 pad14[0x22 - 0x14];
    u8 unk22;
    u8 pad23[0x30 - 0x23];
    struct spriteListFadeAlpha_Inner *unk30;
};

void spriteListFadeAlpha(struct spriteListFadeAlpha_Struct *arg0) {
    s16 temp_v0;

    if (arg0 != NULL) {
        do {
            temp_v0 = arg0->unk30->unkB - 0x11;
            if (temp_v0 < 0) {
                arg0->unk22 = 0;
            }
            arg0->unk30->unkB = (u8) temp_v0;
            arg0 = arg0->unk10;
        } while (arg0 != NULL);
    }
}


struct encounterBannerShow_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
};

extern struct encounterBannerShow_Struct D_80217028;
s32 objCreate(s32, struct encounterBannerShow_Struct, s32);

s32 encounterBannerShow(void) {
    if (D_802170B4 == 0) {
        D_802170B4 = objCreate(D_801BBC2C, D_80217028, 8);
        if (D_802170B4 != 0) {
            return 1;
        }
    }
    return 0;
}


struct encounterBannerShowKind_Struct {
    u8 pad0[0xAF];
    u8 unkAF;
};

extern struct encounterBannerShow_Struct D_8021703C;

#define D_8021703C D_8021703C__encounterBannerShowKind
#define objCreate objCreate__encounterBannerShowKind
#define encounterBannerShow_Struct encounterBannerShow_Struct__encounterBannerShowKind
#define encounterBannerShowKind_Struct encounterBannerShowKind_Struct__encounterBannerShowKind
struct encounterBannerShow_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
};
s32 objCreate(s32, struct encounterBannerShow_Struct, s32);


struct encounterBannerShowKind_Struct {
    u8 pad0[0xAF];
    u8 unkAF;
};

extern struct encounterBannerShow_Struct D_8021703C;

s32 encounterBannerShowKind(u8 arg0) {
    s32 temp_v0;

    if (D_802170B4 == 0) {
        temp_v0 = D_802170B4 = objCreate(0, D_8021703C, 8);
        if (temp_v0 != 0) {
            ((struct encounterBannerShowKind_Struct *) temp_v0)->unkAF = arg0;
            return 1;
        }
    }
    return 0;
}
#undef D_8021703C
#undef objCreate
#undef encounterBannerShow_Struct
#undef encounterBannerShowKind_Struct


extern struct encounterBannerShow_Struct D_80217064;
extern struct encounterBannerShow_Struct D_80217078;

struct obj022GlowSpawn_Struct {
    u8 pad0[0x72];
    u16 unk72;
    u8 pad74[0xAC - 0x74];
    s32 unkAC;
    s32 unkB0;
};

s32 obj022GlowSpawn(struct obj022GlowSpawn_Struct *arg0) {
    if (arg0 != NULL) {
        D_802170B8 = objCreate(0, D_80217064, 1);
        if (D_802170B8 != 0) {
            ((struct obj022GlowSpawn_Struct *)D_802170B8)->unk72 = arg0->unk72;
            arg0->unkAC = D_802170B8;
        }
        D_802170BC = objCreate(0, D_80217078, 1);
        if (D_802170BC != 0) {
            ((struct obj022GlowSpawn_Struct *)D_802170BC)->unk72 = arg0->unk72;
            arg0->unkB0 = D_802170BC;
        }
        return 1;
    }
    return 0;
}



struct obj022GlowStart_Struct {
    u8 pad0[0xAC];
    s32 unkAC;
    s32 unkB0;
};

s32 obj022GlowStart(struct obj022GlowStart_Struct *arg0) {
    if (arg0 != NULL) {
        gobjSetMidProc(arg0->unkAC, (void *) obj022GlowARise);
        gobjSetMidProc(arg0->unkB0, (void *) obj022GlowBRise);
        return 1;
    }
    return 0;
}



struct obj022GlowStop_Struct {
    u8 pad0[0xAC];
    s32 unkAC;
    s32 unkB0;
};

s32 obj022GlowStop(struct obj022GlowStop_Struct *arg0) {
    if (arg0 != NULL) {
        gobjSetMidProc(arg0->unkAC, (void *) obj022GlowAShrink);
        gobjSetMidProc(arg0->unkB0, (void *) obj022GlowBEnd);
        return 1;
    }
    return 0;
}



s32 obj022AuraStop(void) {
    if (D_802170C0 != 0) {
        gobjSetMidProc(D_802170C0, obj022AuraEnd);
        return 1;
    }
    return 0;
}


typedef struct obj022GetTintDelay_Struct {
    u8 pad[0x38];
    struct obj022GetTintDelay_Struct2 *unk38;
} obj022GetTintDelay_Struct;

typedef struct obj022GetTintDelay_Struct2 {
    u8 pad[0x10];
    u32 unk10;
} obj022GetTintDelay_Struct2;

s32 obj022GetTintDelay(obj022GetTintDelay_Struct *arg0) {
    if (arg0 != NULL) {
        return (arg0->unk38->unk10 >> 0x18) & 0xFF;
    }
    return 0;
}


struct fileReleaseDelayed_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[0x94 - 0x3E];
    u16 unk94;
};

extern struct encounterBannerShow_Struct D_8021708C;

s32 fileReleaseDelayed(u16 arg0) {
    struct fileReleaseDelayed_Struct *temp_v0;

    temp_v0 = (struct fileReleaseDelayed_Struct *) objCreate(D_801BBC2C, D_8021708C, 3);
    if (temp_v0 != NULL) {
        temp_v0->unk3C = 5;
        temp_v0->unk94 = arg0;
        return 1;
    }
    return 0;
}


struct fileReleaseDelayedMain_Struct {
    u8 pad[0x3C];
    u16 unk3C;
    u8 pad3E[0x94 - 0x3E];
    u16 unk94;
};


void fileReleaseDelayedMain(struct fileReleaseDelayedMain_Struct *arg0, s32 arg1) {
    if (--arg0->unk3C == 0) {
        fileRelease(arg0->unk94, arg0);
        gobjDestroy((s32)arg0);
    }
}


struct obj120Init_Local {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
struct obj120Init_Obj {
    u8 pad0[0x10];
    s32 unk10;
};
struct obj120Init_Inner {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[0x30 - 0x28];
    s32 unk30;
    u8 pad34[0x4C - 0x34];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
};
struct obj120Init_Outer {
    u8 pad0[0x30];
    struct obj120Init_Inner *unk30;
};

extern struct obj120Init_Local gSdataModelDobjDesc;

#define gSdataModelDobjDesc gSdataModelDobjDesc__obj120Init
#define obj120Init_Inner obj120Init_Inner__obj120Init
#define obj120Init_Local obj120Init_Local__obj120Init
#define obj120Init_Obj obj120Init_Obj__obj120Init
#define obj120Init_Outer obj120Init_Outer__obj120Init

struct obj120Init_Local {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
struct obj120Init_Obj {
    u8 pad0[0x10];
    s32 unk10;
};
struct obj120Init_Inner {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[0x30 - 0x28];
    s32 unk30;
    u8 pad34[0x4C - 0x34];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
};
struct obj120Init_Outer {
    u8 pad0[0x30];
    struct obj120Init_Inner *unk30;
};

extern struct obj120Init_Local gSdataModelDobjDesc;

void obj120Init(struct obj120Init_Obj *arg0, struct obj120Init_Outer **arg1) {
    struct obj120Init_Local sp28;
    f32 fv;
    s32 r;

    sp28 = gSdataModelDobjDesc;
    D_802170B0 = (s32) arg0;
    arg0->unk10 = 2;
    if (objStructStart(arg0, &obj120Release) != 0) {
        gobjSetPausable(arg0);
        sp28.unk4 = 0x80000C00;
        dobjCreate(arg0, &sp28);
        gobjCollectDobjs(arg0);
        objSetDobjFromPlacement(arg0, 0);
        objSetDobjOwnKindModel(arg0, 0, 0);
        (*arg1)->unk30->unk24 = 0x15;
        r = dobjFlagsToDisplayList(*arg1);
        fv = (0.01f);
        (*arg1)->unk30->unk30 = r;
        (*arg1)->unk30->unk18 = fv;
        (*arg1)->unk30->unk1C = fv;
        (*arg1)->unk30->unk20 = fv;
        (*arg1)->unk30->unk4C = gGameWork[0xF32];
        (*arg1)->unk30->unk4D = gGameWork[0xF33];
        (*arg1)->unk30->unk4E = gGameWork[0xF34];
        (*arg1)->unk30->unk4F = gGameWork[0xF35];
        gobjSetMidProc((s32) arg0, &obj120Main);
    }
}
#undef gSdataModelDobjDesc
#undef obj120Init_Inner
#undef obj120Init_Local
#undef obj120Init_Obj
#undef obj120Init_Outer


void obj120Main(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}



void obj120Release(s32 arg0, s32 arg1) {
    D_802170B0 = 0;
    gobjSetMidProc(arg0, objCommonDestruct);
}


struct obj022GlowAInit_Struct4 { s32 a, b, c, d; };
struct obj022GlowAInit_Q {
    u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; s16 unk10; s16 unk12; s16 unk14; u8 pad16[2];
    f32 unk18; f32 unk1C; f32 unk20; s32 unk24; u8 pad28[8]; s32 unk30; u8 pad34[0x4B - 0x34]; u8 unk4B;
};
struct obj022GlowAInit_Outer {
    u8 pad0[0x30]; struct obj022GlowAInit_Q *unk30;
};
struct obj022GlowAInit_H {
    u8 pad0[0x30]; struct obj022GlowAInit_Q *unk30;
};
struct obj022GlowAInit_G { u8 pad0[0x24]; struct obj022GlowAInit_H *unk24; };
struct obj022GlowAInit_Obj {
    u8 pad0[0x72]; u16 unk72; u8 pad74[0x92 - 0x74]; s16 unk92;
};

struct obj022GlowAIdle_Struct;
void obj022GlowAIdle(struct obj022GlowAIdle_Struct *arg0, s32 arg1);

#define obj022GlowAInit_G obj022GlowAInit_G__obj022GlowAInit
#define obj022GlowAInit_H obj022GlowAInit_H__obj022GlowAInit
#define obj022GlowAInit_Obj obj022GlowAInit_Obj__obj022GlowAInit
#define obj022GlowAInit_Outer obj022GlowAInit_Outer__obj022GlowAInit
#define obj022GlowAInit_Q obj022GlowAInit_Q__obj022GlowAInit
#define obj022GlowAInit_Struct4 obj022GlowAInit_Struct4__obj022GlowAInit
#define obj022GlowAIdle obj022GlowAIdle__obj022GlowAInit
#define obj022GlowAIdle_Struct obj022GlowAIdle_Struct__obj022GlowAInit
#define obj022GlowAIdle_Struct_Inner obj022GlowAIdle_Struct_Inner__obj022GlowAInit
struct obj022GlowAIdle_Struct_Inner {
    u8 pad[0x22];
    u8 unk22;
};
struct obj022GlowAIdle_Struct {
    u8 pad0[0x24];
    struct obj022GlowAIdle_Struct_Inner *unk24;
    u8 pad1[0x3C - 0x28];
    u16 unk3C;
};

struct obj022GlowAInit_Struct4 { s32 a, b, c, d; };
struct obj022GlowAInit_Q {
    u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; s16 unk10; s16 unk12; s16 unk14; u8 pad16[2];
    f32 unk18; f32 unk1C; f32 unk20; s32 unk24; u8 pad28[8]; s32 unk30; u8 pad34[0x4B - 0x34]; u8 unk4B;
};
struct obj022GlowAInit_Outer {
    u8 pad0[0x30]; struct obj022GlowAInit_Q *unk30;
};
struct obj022GlowAInit_H {
    u8 pad0[0x30]; struct obj022GlowAInit_Q *unk30;
};
struct obj022GlowAInit_G { u8 pad0[0x24]; struct obj022GlowAInit_H *unk24; };
struct obj022GlowAInit_Obj {
    u8 pad0[0x72]; u16 unk72; u8 pad74[0x92 - 0x74]; s16 unk92;
};
struct obj022GlowAIdle_Struct;
void obj022GlowAIdle(struct obj022GlowAIdle_Struct *arg0, s32 arg1);

#undef obj022GlowAInit_G
#undef obj022GlowAInit_H
#undef obj022GlowAInit_Obj
#undef obj022GlowAInit_Outer
#undef obj022GlowAInit_Q
#undef obj022GlowAInit_Struct4
#undef obj022GlowAIdle
#define obj022GlowAInit_G obj022GlowAInit_G__obj022GlowAInit_0062215b
#define obj022GlowAInit_H obj022GlowAInit_H__obj022GlowAInit_0062215b
#define obj022GlowAInit_Obj obj022GlowAInit_Obj__obj022GlowAInit_0062215b
#define obj022GlowAInit_Outer obj022GlowAInit_Outer__obj022GlowAInit_0062215b
#define obj022GlowAInit_Q obj022GlowAInit_Q__obj022GlowAInit_0062215b
#define obj022GlowAInit_Struct4 obj022GlowAInit_Struct4__obj022GlowAInit_0062215b
#define obj022GlowAIdle obj022GlowAIdle__obj022GlowAInit_0062215b
#define obj022GlowAIdle_Struct obj022GlowAIdle_Struct__obj022GlowAInit_0062215b
#define obj022GlowAIdle_Struct_Inner obj022GlowAIdle_Struct_Inner__obj022GlowAInit_0062215b
struct obj022GlowAIdle_Struct_Inner {
    u8 pad[0x22];
    u8 unk22;
};
struct obj022GlowAIdle_Struct {
    u8 pad0[0x24];
    struct obj022GlowAIdle_Struct_Inner *unk24;
    u8 pad1[0x3C - 0x28];
    u16 unk3C;
};

struct obj022GlowAInit_Struct4 { s32 a, b, c, d; };
struct obj022GlowAInit_Q {
    u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; s16 unk10; s16 unk12; s16 unk14; u8 pad16[2];
    f32 unk18; f32 unk1C; f32 unk20; s32 unk24; u8 pad28[8]; s32 unk30; u8 pad34[0x4B - 0x34]; u8 unk4B;
};
struct obj022GlowAInit_Outer {
    u8 pad0[0x30]; struct obj022GlowAInit_Q *unk30;
};
struct obj022GlowAInit_H {
    u8 pad0[0x30]; struct obj022GlowAInit_Q *unk30;
};
struct obj022GlowAInit_G { u8 pad0[0x24]; struct obj022GlowAInit_H *unk24; };
struct obj022GlowAInit_Obj {
    u8 pad0[0x72]; u16 unk72; u8 pad74[0x92 - 0x74]; s16 unk92;
};
struct obj022GlowAIdle_Struct;
void obj022GlowAIdle(struct obj022GlowAIdle_Struct *arg0, s32 arg1);

void obj022GlowAInit(struct obj022GlowAInit_Obj *arg0, struct obj022GlowAInit_Outer **arg1) {
    struct obj120Init_Local sp28;

    sp28 = gSdataModelDobjDesc;
    if (objStructStartSelfSet(arg0, objCommonDestruct,arg0->unk72, 0x227) != 0) {
        gobjSetPausable(arg0);
        sp28.unk4 =0x80000600;
        dobjCreate(arg0, &sp28);
        gobjCollectDobjs(arg0);
        objSetDobjKindModel((s32)arg0, 0, 0x227, 2);
        objTexAnimStart(arg0, 0x227, 1, 0.1f, 1, 0);
        (*arg1)->unk30->unk24 |= 0x300;
        (*arg1)->unk30->unk30 = (s32)D_80216F30 | 0x40000000;
        (*arg1)->unk30->unk4 = ((struct obj022GlowAInit_G *)D_802170B0)->unk24->unk30->unk4;
        (*arg1)->unk30->unk8 = ((struct obj022GlowAInit_G *)D_802170B0)->unk24->unk30->unk8;
        (*arg1)->unk30->unkC = ((struct obj022GlowAInit_G *)D_802170B0)->unk24->unk30->unkC;
        (*arg1)->unk30->unk18 = 0.01f;
        (*arg1)->unk30->unk1C = 0.0f;
        (*arg1)->unk30->unk20 = 0.01f;
        (*arg1)->unk30->unk10 = 0;
        (*arg1)->unk30->unk12 = ((struct obj022GlowAInit_G *)D_802170B0)->unk24->unk30->unk12;
        (*arg1)->unk30->unk14 = 0;
        dobjSetPaletteColors((s32)*arg1, 3, 3);
        (*arg1)->unk30->unk4B = 0x96;
        arg0->unk92 = -0x800;
        dobjResetPulsePhases(0x1800);
        gobjSetMidProc((s32)arg0, obj022GlowAIdle);
    }
}
#undef obj022GlowAInit_G
#undef obj022GlowAInit_H
#undef obj022GlowAInit_Obj
#undef obj022GlowAInit_Outer
#undef obj022GlowAInit_Q
#undef obj022GlowAInit_Struct4
#undef obj022GlowAIdle
#undef obj022GlowAIdle_Struct
#undef obj022GlowAIdle_Struct_Inner
#define obj022GlowAInit_G obj022GlowAInit_G__obj022GlowAInit
#define obj022GlowAInit_H obj022GlowAInit_H__obj022GlowAInit
#define obj022GlowAInit_Obj obj022GlowAInit_Obj__obj022GlowAInit
#define obj022GlowAInit_Outer obj022GlowAInit_Outer__obj022GlowAInit
#define obj022GlowAInit_Q obj022GlowAInit_Q__obj022GlowAInit
#define obj022GlowAInit_Struct4 obj022GlowAInit_Struct4__obj022GlowAInit
#define obj022GlowAIdle obj022GlowAIdle__obj022GlowAInit
#undef obj022GlowAInit_G
#undef obj022GlowAInit_H
#undef obj022GlowAInit_Obj
#undef obj022GlowAInit_Outer
#undef obj022GlowAInit_Q
#undef obj022GlowAInit_Struct4
#undef obj022GlowAIdle
#undef obj022GlowAIdle_Struct
#undef obj022GlowAIdle_Struct_Inner


struct obj022GlowAIdle_Struct_Inner {
    u8 pad[0x22];
    u8 unk22;
};

struct obj022GlowAIdle_Struct {
    u8 pad0[0x24];
    struct obj022GlowAIdle_Struct_Inner *unk24;
    u8 pad1[0x3C - 0x28];
    u16 unk3C;
};

void obj022GlowAIdle(struct obj022GlowAIdle_Struct *arg0, s32 arg1) {
    arg0->unk24->unk22 = 0;
    arg0->unk3C = 0;
}


struct obj022GlowARise_StructInner {
    u8 pad[0x22];
    u8 unk22;
};
struct obj022GlowARise_Struct {
    u8 pad[0x24];
    struct obj022GlowARise_StructInner *unk24;
    u8 pad28[0x3C - 0x28];
    u16 unk3C;
    u8 pad3E[0x92 - 0x3E];
    s16 unk92;
};
struct obj022GlowARise_StructSub {
    u8 pad[0x1C];
    f32 unk1C;
};
struct obj022GlowARise_StructObj {
    u8 pad[0x30];
    struct obj022GlowARise_StructSub *unk30;
};
struct obj022GlowAHold_Struct;
extern void obj022GlowAHold(s32, struct obj022GlowAHold_Struct **);

#define obj022GlowARise_Struct obj022GlowARise_Struct__obj022GlowARise
#define obj022GlowARise_StructInner obj022GlowARise_StructInner__obj022GlowARise
#define obj022GlowARise_StructObj obj022GlowARise_StructObj__obj022GlowARise
#define obj022GlowARise_StructSub obj022GlowARise_StructSub__obj022GlowARise
#define obj022GlowAHold obj022GlowAHold__obj022GlowARise
#define obj022GlowAHold_Inner obj022GlowAHold_Inner__obj022GlowARise
#define obj022GlowAHold_Struct obj022GlowAHold_Struct__obj022GlowARise
struct obj022GlowAHold_Inner {
    u8 pad[0x4B];
    u8 unk4B;
};
struct obj022GlowAHold_Struct {
    u8 pad[0x30];
    struct obj022GlowAHold_Inner *unk30;
};

struct obj022GlowARise_StructInner {
    u8 pad[0x22];
    u8 unk22;
};
struct obj022GlowARise_Struct {
    u8 pad[0x24];
    struct obj022GlowARise_StructInner *unk24;
    u8 pad28[0x3C - 0x28];
    u16 unk3C;
    u8 pad3E[0x92 - 0x3E];
    s16 unk92;
};
struct obj022GlowARise_StructSub {
    u8 pad[0x1C];
    f32 unk1C;
};
struct obj022GlowARise_StructObj {
    u8 pad[0x30];
    struct obj022GlowARise_StructSub *unk30;
};
struct obj022GlowAHold_Struct;
extern void obj022GlowAHold(s32, struct obj022GlowAHold_Struct **);

void obj022GlowARise(struct obj022GlowARise_Struct *arg0, struct obj022GlowARise_StructObj **arg1) {
    arg0->unk24->unk22 = 1;
    if (arg0->unk3C++ < 0x10) {
        dobjPulseColors(*arg1, 0x100, 0, 3, 1, 3, 5);
    }
    (*arg1)->unk30->unk1C = (f32) ((f64) (mathSinTbl13(arg0->unk92) + 1.0f) * (0.01));
    arg0->unk92 = arg0->unk92 + 0x100;
    if (arg0->unk92 >= 0x1001) {
        gobjSetMidProc((s32) arg0, obj022GlowAHold);
    }
}
#undef obj022GlowARise_Struct
#undef obj022GlowARise_StructInner
#undef obj022GlowARise_StructObj
#undef obj022GlowARise_StructSub
#undef obj022GlowAHold
#undef obj022GlowAHold_Inner
#undef obj022GlowAHold_Struct


struct obj022GlowAHold_Inner {
    u8 pad[0x4B];
    u8 unk4B;
};

struct obj022GlowAHold_Struct {
    u8 pad[0x30];
    struct obj022GlowAHold_Inner *unk30;
};

void obj022GlowAHold(s32 arg0, struct obj022GlowAHold_Struct **arg1) {
    s16 var_v0;

    var_v0 = (*arg1)->unk30->unk4B - 0xA;
    if (var_v0 < 0x64) {
        var_v0 = 0x64;
    }
    (*arg1)->unk30->unk4B = (u8) var_v0;
}



struct obj022GlowAShrink_Sub {
    u8 pad0[0x1C];
    f32 unk1C;
};

struct obj022GlowAShrink_Obj {
    u8 pad0[0x30];
    struct obj022GlowAShrink_Sub *unk30;
};

#define fileReleaseDelayed fileReleaseDelayed__obj022GlowAShrink
#define obj022GlowAShrink_Obj obj022GlowAShrink_Obj__obj022GlowAShrink
#define obj022GlowAShrink_Sub obj022GlowAShrink_Sub__obj022GlowAShrink
extern s32 fileReleaseDelayed(u16);

struct obj022GlowAShrink_Sub {
    u8 pad0[0x1C];
    f32 unk1C;
};

struct obj022GlowAShrink_Obj {
    u8 pad0[0x30];
    struct obj022GlowAShrink_Sub *unk30;
};

void obj022GlowAShrink(s32 arg0, struct obj022GlowAShrink_Obj **arg1) {
    struct obj022GlowAShrink_Sub *temp_v0;
    f32 temp_fv0;

    temp_v0 = (*arg1)->unk30;
    temp_fv0 = temp_v0->unk1C;
    temp_fv0 = (f32) ((f64) temp_fv0 * (0.7));
    if ((f64) temp_fv0 < (0.001)) {
        D_802170B8 = 0;
        gobjDestroy(arg0);
        fileReleaseDelayed(0x12C);
        return;
    }
    temp_v0->unk1C = temp_fv0;
}
#undef fileReleaseDelayed
#undef obj022GlowAShrink_Obj
#undef obj022GlowAShrink_Sub


struct obj022GlowBInit_B {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u32 unk24;
    u8 pad28[8];
    u32 unk30;
    u8 pad34[0x4B - 0x34];
    u8 unk4B;
};
struct obj022GlowBInit_A {
    u8 pad0[0x24];
    struct obj022GlowBInit_A *unk24;
    u8 pad28[8];
    struct obj022GlowBInit_B *unk30;
    u8 pad34[0x72 - 0x34];
    u16 unk72;
};
struct obj022GlowBIdle_Struct;
void obj022GlowBIdle(struct obj022GlowBIdle_Struct *arg0, s32 arg1);

#define obj022GlowBInit_A obj022GlowBInit_A__obj022GlowBInit
#define obj022GlowBInit_B obj022GlowBInit_B__obj022GlowBInit
#define obj022GlowBIdle obj022GlowBIdle__obj022GlowBInit
#define obj022GlowBIdle_Struct obj022GlowBIdle_Struct__obj022GlowBInit
struct obj022GlowBIdle_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
};

struct obj022GlowBInit_B {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u32 unk24;
    u8 pad28[8];
    u32 unk30;
    u8 pad34[0x4B - 0x34];
    u8 unk4B;
};
struct obj022GlowBInit_A {
    u8 pad0[0x24];
    struct obj022GlowBInit_A *unk24;
    u8 pad28[8];
    struct obj022GlowBInit_B *unk30;
    u8 pad34[0x72 - 0x34];
    u16 unk72;
};
struct obj022GlowBIdle_Struct;
void obj022GlowBIdle(struct obj022GlowBIdle_Struct *arg0, s32 arg1);

#undef obj022GlowBInit_A
#undef obj022GlowBInit_B
#undef obj022GlowBIdle
#define obj022GlowBInit_A obj022GlowBInit_A__obj022GlowBInit_315c8572
#define obj022GlowBInit_B obj022GlowBInit_B__obj022GlowBInit_315c8572
#define obj022GlowBIdle obj022GlowBIdle__obj022GlowBInit_315c8572
#define obj022GlowBIdle_Struct obj022GlowBIdle_Struct__obj022GlowBInit_315c8572
struct obj022GlowBIdle_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
};

struct obj022GlowBInit_B {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u32 unk24;
    u8 pad28[8];
    u32 unk30;
    u8 pad34[0x4B - 0x34];
    u8 unk4B;
};
struct obj022GlowBInit_A {
    u8 pad0[0x24];
    struct obj022GlowBInit_A *unk24;
    u8 pad28[8];
    struct obj022GlowBInit_B *unk30;
    u8 pad34[0x72 - 0x34];
    u16 unk72;
};
struct obj022GlowBIdle_Struct;
void obj022GlowBIdle(struct obj022GlowBIdle_Struct *arg0, s32 arg1);

void obj022GlowBInit(struct obj022GlowBInit_A *arg0, struct obj022GlowBInit_A **arg1) {
    struct obj120Init_Local sp20;

    sp20 = gSdataModelDobjDesc;
    if (objStructStartSelfSet(arg0, objCommonDestruct, arg0->unk72, 0x227) != 0) {
        gobjSetPausable(arg0);
        sp20.unk4 = 0x800002FF;
        dobjCreate(arg0, &sp20);
        gobjCollectDobjs(arg0);
        objSetDobjKindModel((s32)arg0, 0, 0x227, 2);
        (*arg1)->unk30->unk24 |= 0x300;
        (*arg1)->unk30->unk30 = (u32)D_80216F98 | 0x40000000;
        (*arg1)->unk30->unk4 = ((struct obj022GlowBInit_A *)D_802170B0)->unk24->unk30->unk4;
        (*arg1)->unk30->unk8 = ((struct obj022GlowBInit_A *)D_802170B0)->unk24->unk30->unk8;
        (*arg1)->unk30->unkC = ((struct obj022GlowBInit_A *)D_802170B0)->unk24->unk30->unkC;
        (*arg1)->unk30->unk18 = 0.008f;
        (*arg1)->unk30->unk1C = (0.03f);
        (*arg1)->unk30->unk20 = 0.008f;
        (*arg1)->unk30->unk10 = 0;
        (*arg1)->unk30->unk12 = ((struct obj022GlowBInit_A *)D_802170B0)->unk24->unk30->unk12;
        (*arg1)->unk30->unk14 = 0;
        (*arg1)->unk30->unk4B = 0;
        gobjSetMidProc((s32)arg0, obj022GlowBIdle);
    }
}
#undef obj022GlowBInit_A
#undef obj022GlowBInit_B
#undef obj022GlowBIdle
#undef obj022GlowBIdle_Struct
#define obj022GlowBInit_A obj022GlowBInit_A__obj022GlowBInit
#define obj022GlowBInit_B obj022GlowBInit_B__obj022GlowBInit
#define obj022GlowBIdle obj022GlowBIdle__obj022GlowBInit
#undef obj022GlowBInit_A
#undef obj022GlowBInit_B
#undef obj022GlowBIdle
#undef obj022GlowBIdle_Struct


struct obj022GlowBIdle_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
};

void obj022GlowBIdle(struct obj022GlowBIdle_Struct *arg0, s32 arg1) {
    arg0->unk3C = 0;
}



struct obj022GlowBRise_Inner {
    u8 pad[0x8];
    f32 unk8;
};

struct obj022GlowBRise_Struct {
    u8 pad[0x30];
    struct obj022GlowBRise_Inner *unk30;
};

#define obj022GlowBRise_Inner obj022GlowBRise_Inner__obj022GlowBRise
#define obj022GlowBRise_Struct obj022GlowBRise_Struct__obj022GlowBRise
struct obj022GlowBRise_Inner {
    u8 pad[0x8];
    f32 unk8;
};

struct obj022GlowBRise_Struct {
    u8 pad[0x30];
    struct obj022GlowBRise_Inner *unk30;
};

void obj022GlowBRise(s32 arg0, struct obj022GlowBRise_Struct **arg1) {
    struct obj022GlowBRise_Inner *temp_v0;

    temp_v0 = (*arg1)->unk30;
    temp_v0->unk8 = (f32) ((f64) temp_v0->unk8 + (0.4));
}
#undef obj022GlowBRise_Inner
#undef obj022GlowBRise_Struct



void obj022GlowBEnd(s32 arg0, s32 arg1) {
    D_802170BC = 0;
    gobjDestroy(arg0);
    fileReleaseDelayed(0x12C);
}

#define gSdataModelDobjDesc gSdataModelDobjDesc__obj022AuraInit
#define D_802170C4 D_802170C4__obj022AuraInit
#define obj120Init_Local obj120Init_Local__obj022AuraInit
#define obj022AuraMain obj022AuraMain__obj022AuraInit
#define obj022AuraMain_Struct obj022AuraMain_Struct__obj022AuraInit
struct obj120Init_Local {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
extern struct obj120Init_Local gSdataModelDobjDesc;
struct obj022AuraMain_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};
void obj022AuraMain(struct obj022AuraMain_Struct *arg0, s32 arg1);


typedef struct { f32 x, y; } obj022AuraInit_Pair;
typedef struct { obj022AuraInit_Pair p[4]; } obj022AuraInit_Blk;
extern obj022AuraInit_Blk D_802170C4;

typedef struct { u8 pad[4]; f32 unk4; f32 unk8; f32 unkC; } obj022AuraInit_S3;
typedef struct { u8 pad[0x2C]; obj022AuraInit_S3 *unk2C; } obj022AuraInit_S2;
typedef struct { u8 pad[0x24]; obj022AuraInit_S2 *unk24; } obj022AuraInit_S1;
typedef struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
} obj022AuraInit_Sub;
typedef struct { u8 pad[0x30]; obj022AuraInit_Sub *unk30; } obj022AuraInit_Obj;

void obj022AuraInit(u8 *arg0, obj022AuraInit_Obj **arg1) {
    u8 i;
    obj022AuraInit_Blk sp6C;
#define t (&arg1[i])
#define k 0.01

    sp6C = D_802170C4;
    if (objStructStartSelfSet(arg0, objCommonDestruct, *(u16 *)(arg0 + 0x72), 0x225) != 0) {
        gobjSetPausable(arg0);
        D_802170C0 = (s32)arg0;
        for (i = 0; i < 4; i++) {
            dobjCreate(arg0, &gSdataModelDobjDesc);
            gobjCollectDobjs(arg0);
            objSetDobjKindModel((s32)arg0, i, 0x225, 1);
            (*t)->unk30->unk24 |= 0x300;
            (*t)->unk30->unk30 = (s32)D_80216F30 | 0x40000000;
            dobjSetPaletteColors((s32)*t, 1, 13);
            (*t)->unk30->unk4 = (*(obj022AuraInit_S1 **)(gGameWork + 0xEC))->unk24->unk2C->unk4;
            (*t)->unk30->unk8 = (*(obj022AuraInit_S1 **)(gGameWork + 0xEC))->unk24->unk2C->unk8 - (f32)(i == 3 ? 4 : 0);
            (*t)->unk30->unkC = (*(obj022AuraInit_S1 **)(gGameWork + 0xEC))->unk24->unk2C->unkC;
            (*t)->unk30->unk18 = sp6C.p[i].y * k;
            (*t)->unk30->unk1C = sp6C.p[i].x * k;
            (*t)->unk30->unk20 = sp6C.p[i].y * k;
            objTexAnimStart(arg0, 0x225, 0, 1.0f, 1, (s32)&((u8 *)0)[i]);
        }
        gobjSetMidProc((s32)arg0, obj022AuraMain);
    }
}
#undef t
#undef k
#undef gSdataModelDobjDesc
#undef D_802170C4
#undef obj120Init_Local
#undef obj022AuraMain
#undef obj022AuraMain_Struct


struct obj022AuraMain_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};


void obj022AuraMain(struct obj022AuraMain_Struct *arg0, s32 arg1) {
    if (!((++arg0->unk3C) & 0x1F)) {
        gobjCreateChild(arg0, D_80217014);
    }
}


struct obj022AuraEnd_Struct {
    u8 pad[0x24];
    s32 unk24;
};


void obj022AuraEnd(struct obj022AuraEnd_Struct *arg0, s32 arg1) {
    if (dobjListFadeAlpha(arg0->unk24, 5) == 0) {
        gobjDestroy(arg0);
        D_802170C0 = 0;
        fileReleaseDelayed(0x12A);
    }
}


struct obj022AuraRingGrow_Obj;
void obj022AuraRingGrow(s32 arg0, struct obj022AuraRingGrow_Obj **arg1);

struct obj022AuraRingInit_StructC { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; };
struct obj022AuraRingInit_StructB { u8 pad0[0x24]; struct obj022AuraRingInit_StructB *unk24; u8 pad28[4]; struct obj022AuraRingInit_StructC *unk2C; };
struct obj022AuraRingInit_StructG { u8 pad0[0xEC]; struct obj022AuraRingInit_StructB *unkEC; };
struct obj022AuraRingInit_StructS { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; u16 pad10; u8 pad12[6]; f32 unk18; f32 unk1C; f32 unk20; s32 unk24; u8 pad28[8]; s32 unk30; };
struct obj022AuraRingInit_StructO { u8 pad0[0x30]; struct obj022AuraRingInit_StructS *unk30; };

void obj022AuraRingInit(s32 arg0, struct obj022AuraRingInit_StructO **arg1) {
    f32 k;
    gobjSetPausable((void *)arg0);
    if (D_801BBCDC != 0) {
        dobjCreate((void *)arg0, &gSdataModelDobjDesc);
        gobjCollectDobjs((void *)arg0);
        objSetDobjKindModel(arg0, 0, 0x225, 2);
        (*arg1)->unk30->unk24 |= 0x300;
        (*arg1)->unk30->unk30 = (s32)D_80216F30 | 0x40000000;
        dobjSetPaletteColors((s32)*arg1, 1, 0xD);
        k = (0.30000001192092896f);
        (*arg1)->unk30->unk4 = ((struct obj022AuraRingInit_StructG *)gGameWork)->unkEC->unk24->unk2C->unk4;
        (*arg1)->unk30->unk8 = ((struct obj022AuraRingInit_StructG *)gGameWork)->unkEC->unk24->unk2C->unk8 + (0.1);
        (*arg1)->unk30->unkC = ((struct obj022AuraRingInit_StructG *)gGameWork)->unkEC->unk24->unk2C->unkC;
        (*arg1)->unk30->unk18 = k;
        (*arg1)->unk30->unk1C = k;
        (*arg1)->unk30->unk20 = k;
        *(s16 *)((u8 *)(*arg1)->unk30 + 0x10) = -0x800;
    } else {
        gobjDestroy(arg0);
    }
    gobjSetMidProc(arg0, (void *)obj022AuraRingGrow);
}


struct obj022AuraRingGrow_Sub {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
};

struct obj022AuraRingGrow_Obj {
    u8 pad0[0x30];
    struct obj022AuraRingGrow_Sub *unk30;
};


void obj022AuraRingGrow(s32 arg0, struct obj022AuraRingGrow_Obj **arg1) {
    f64 scale;
    struct obj022AuraRingGrow_Sub *temp_v0;

    scale = (1.03);
    temp_v0 = (*arg1)->unk30;
    temp_v0->unk18 = (f32) ((f64) temp_v0->unk18 * scale);
    temp_v0 = (*arg1)->unk30;
    temp_v0->unk1C = (f32) ((f64) temp_v0->unk1C * scale);
    if (dobjListFadeAlpha(*arg1, 2) == 0) {
        gobjDestroy(arg0);
    }
}


struct encounterBannerInit_Struct {
    u8 pad0[0x90];
    u8 unk90;
};

struct encounterBannerInit_Arg1 {
    s32 unk0;
    s32 unk4;
};


void encounterBannerInit(struct encounterBannerInit_Struct *arg0, struct encounterBannerInit_Arg1 *arg1) {
    u8 sp47;

    if (fileLoadThrottled(arg0, 0x112, 0) != 0) {
        camera_create(0x200);
        dobjCreateSprite(arg0, &sp47, 0x66, 0x78, 0x96, 0x40, 0x20, 0, 0, 0xFF, 0x20D, 0);
        dobjCreateSprite(arg0, &sp47, 0x66, 0xB8, 0x96, 0x10, 0x20, 0, 0, 0xFF, 0x20D, 1);
        dobjSetPaletteColors(arg1->unk0, 0, 0);
        dobjSetPaletteColors(arg1->unk4, 0, 0);
        arg0->unk90 = 0;
        gobjSetMidProc((s32)arg0, (void *)encounterBannerFlash);
    }
}

struct encounterBannerFadeOut_Inner {
    u8 pad0[0x9];
    u8 unk9;
    u8 unkA;
};
struct encounterBannerFadeOut_Sub {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0x30 - 0x23];
    struct encounterBannerFadeOut_Inner *unk30;
};
struct encounterBannerFadeOut_Args {
    struct encounterBannerFadeOut_Sub *unk0;
    struct encounterBannerFadeOut_Sub *unk4;
};
struct encounterBannerFadeOut_Obj {
    u8 pad0[0x24];
    void *unk24;
};
void encounterBannerFadeOut(struct encounterBannerFadeOut_Obj *arg0, struct encounterBannerFadeOut_Args *arg1);

struct encounterBannerFlash_Struct {
    u8 pad[0x90];
    u8 unk90;
};
struct encounterBannerFlash_StructArgs {
    s32 unk0;
    s32 unk4;
};

void encounterBannerFlash(struct encounterBannerFlash_Struct *arg0, struct encounterBannerFlash_StructArgs *arg1) {
    s32 value;

    value = ++arg0->unk90;
    if (value == 2) goto two;
    if (value != 4) goto end;
    goto four;
two:
    dobjSetPaletteColors(arg1->unk0, 1, 1);
    dobjSetPaletteColors(arg1->unk4, 1, 1);
    value = arg0->unk90;
    goto end;
four:
    dobjSetPaletteColors(arg1->unk0, 3, 3);
    dobjSetPaletteColors(arg1->unk4, 3, 3);
    value = arg0->unk90;
end:
    if ((s32)value >= 0x3D) {
        gobjSetMidProc((s32)arg0, (void *)encounterBannerFadeOut);
    }
}







void encounterBannerFadeOut(struct encounterBannerFadeOut_Obj *arg0, struct encounterBannerFadeOut_Args *arg1) {
    spriteListFadeAlpha((struct spriteListFadeAlpha_Struct *) arg0->unk24);
    arg1->unk0->unk30->unkA = (u8) (arg1->unk0->unk30->unkA + 0xF);
    arg1->unk0->unk30->unk9 = arg1->unk0->unk30->unkA;
    arg1->unk4->unk30->unkA = (u8) (arg1->unk4->unk30->unkA + 0xF);
    arg1->unk4->unk30->unk9 = arg1->unk4->unk30->unkA;
    if (arg1->unk0->unk22 == 0) {
        D_802170B4 = 0;
        gobjDestroy((s32) arg0);
        fileReleaseDelayed(0x112);
    }
}

#define D_80116E80 D_80116E80__encounterBannerKindInit
#define encounterBannerKindFlash encounterBannerKindFlash__encounterBannerKindInit
#define encounterBannerKindFlash_Struct encounterBannerKindFlash_Struct__encounterBannerKindInit
struct encounterBannerKindFlash_Struct {
    u8 pad0[0x90];
    u8 unk90;
    u8 pad91[0xAF - 0x91];
    u8 unkAF;
};

struct encounterBannerKindInit_Struct {
    u8 pad0[0x90];
    u8 unk90;
    u8 pad91[0xAF - 0x91];
    u8 unkAF;
};

extern s32 D_80116E80(s32);
struct encounterBannerKindFlash_Struct;
void encounterBannerKindFlash(struct encounterBannerKindFlash_Struct *arg0, s32 *arg1);

void encounterBannerKindInit(struct encounterBannerKindInit_Struct *arg0, s32 *arg1) {
    u8 sp4F;
    u8 i;

    if (fileLoadThrottled(arg0, 0x112, 0) != 0) {
        D_80116E80(0x200);
        {
            u8 t = arg0->unkAF;
            if (t == 1) goto case1;
            if (t != 2) goto end;
            goto case2;
        }
case1:
        dobjCreateSprite(arg0, &sp4F, 0x66, 0x20, 0x96, 0x40, 0x20, 0, 0, 0xFF, 0x20D, 6);
        dobjCreateSprite(arg0, &sp4F, 0x66, 0x60, 0x96, 0x40, 0x20, 0, 0, 0xFF, 0x20D, 7);
        dobjCreateSprite(arg0, &sp4F, 0x66, 0xA0, 0x96, 0x40, 0x20, 0, 0, 0xFF, 0x20D, 8);
        dobjCreateSprite(arg0, &sp4F, 0x66, 0xE0, 0x96, 0x40, 0x20, 0, 0, 0xFF, 0x20D, 9);
        goto end;
case2:
        dobjCreateSprite(arg0, &sp4F, 0x66, 0x3C, 0x96, 0x40, 0x20, 0, 0, 0xFF, 0x20D, 2);
        dobjCreateSprite(arg0, &sp4F, 0x66, 0x7C, 0x96, 0x40, 0x20, 0, 0, 0xFF, 0x20D, 3);
        dobjCreateSprite(arg0, &sp4F, 0x66, 0xBC, 0x96, 0x40, 0x20, 0, 0, 0xFF, 0x20D, 4);
        dobjCreateSprite(arg0, &sp4F, 0x66, 0xFC, 0x96, 8, 0x20, 0, 0, 0xFF, 0x20D, 5);
end:
        for (i = 0; i < 4; i++) {
            dobjSetPaletteColors(arg1[i], 0, 0);
        }
        arg0->unk90 = 0;
        gobjSetMidProc((s32)arg0, encounterBannerKindFlash);
    }
}
#undef D_80116E80
#undef encounterBannerKindFlash
#undef encounterBannerKindFlash_Struct

struct encounterBannerKindFadeOut_Struct {
    u8 pad0[0x24];
    void *unk24;
    u8 pad28[0xAF - 0x28];
    u8 unkAF;
};
struct encounterBannerKindFadeOut_Inner {
    u8 pad0[0x8];
    u8 unk8;
    u8 unk9;
    u8 unkA;
};
struct encounterBannerKindFadeOut_Entry {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0x30 - 0x23];
    struct encounterBannerKindFadeOut_Inner *unk30;
};
void encounterBannerKindFadeOut(struct encounterBannerKindFadeOut_Struct *arg0, struct encounterBannerKindFadeOut_Entry **arg1);


struct encounterBannerKindFlash_Struct {
    u8 pad0[0x90];
    u8 unk90;
    u8 pad91[0xAF - 0x91];
    u8 unkAF;
};

void encounterBannerKindFlash(struct encounterBannerKindFlash_Struct *arg0, s32 *arg1) {
    u8 i;
    u8 j;

    arg0->unk90++;
    if (arg0->unk90 == 2) {
        goto case2;
    }
    if (arg0->unk90 != 4) {
        goto end;
    }
    goto case4;
case2:
    for (i = 0; i < 4; i++) {
        dobjSetPaletteColors(arg1[i], 1, 1);
    }
    goto end;
case4:
    if (arg0->unkAF == 1) {
        for (i = 0; i < 4; i++) {
            dobjSetPaletteColors(arg1[i], 3, 3);
        }
    } else {
        for (j = 0; j < 4; j++) {
            dobjSetPaletteColors(arg1[j], 0x1B, 0x1B);
        }
    }
end:
    if (arg0->unk90 >= 0x51) {
        gobjSetMidProc((s32)arg0, (void *)encounterBannerKindFadeOut);
    }
}





void encounterBannerKindFadeOut(struct encounterBannerKindFadeOut_Struct *arg0, struct encounterBannerKindFadeOut_Entry **arg1) {
    s32 var_a0;
    struct encounterBannerKindFadeOut_Inner *temp_v0;

    spriteListFadeAlpha(arg0->unk24);
    var_a0 = 0;
    do {
        if (arg0->unkAF == 1) {
            temp_v0 = arg1[var_a0]->unk30;
            temp_v0->unkA = temp_v0->unkA + 0xF;
            temp_v0 = arg1[var_a0]->unk30;
            temp_v0->unk9 = temp_v0->unkA;
        } else {
            temp_v0 = arg1[var_a0]->unk30;
            temp_v0->unkA = temp_v0->unkA + 0xF;
            temp_v0 = arg1[var_a0]->unk30;
            temp_v0->unk8 = temp_v0->unkA;
        }
        var_a0 = (var_a0 + 1) & 0xFF;
    } while (var_a0 < 4);
    if (arg1[0]->unk22 == 0) {
        D_802170B4 = 0;
        gobjDestroy((s32)arg0);
        fileReleaseDelayed(0x112);
    }
}















/* Readonly diagnostics, formerly D_80218D40.s. */
const u8 D_80218D40[0xC8] =
    "n is %d  sw_no is %d\n\000\000\000"
    "GetNumberOfCounterSwitch() START\n\000\000\000"
    "bit %d  num %d  kurai %d  sw_no %d \n\000\000\000\000"
    "GetNumberOfCounterSwitch() END %d\n\000\000"
    "DecreaseTransportCounter()\n\000"
    "SetTransportCounterSwitchNumber()\n\000";
/* hh-owned-pool obj120Init 80218E08 80218E0C */
/* hh-owned-pool obj022GlowAInit 80218E0C 80218E10 */
/* hh-owned-pool obj022GlowARise 80218E10 80218E18 */
/* hh-owned-pool obj022GlowAShrink 80218E18 80218E28 */
/* hh-owned-pool obj022GlowBInit 80218E28 80218E30 */
/* hh-owned-pool obj022GlowBRise 80218E30 80218E38 */
/* hh-owned-pool obj022AuraInit 80218E38 80218E40 */
/* hh-owned-pool obj022AuraRingInit 80218E40 80218E50 */
/* hh-owned-pool obj022AuraRingGrow 80218E50 80218E58 */
