#include "common.h"
/* Readonly diagnostics, formerly D_80252580.s. */
const u8 D_80252580[0x5C] =
    "%d \270\304\314\334\244\316\245\252\245\326\245\270\245\247\272\356\300\256\n\000\000"
    "timer %d\n\000\000\000"
    "\245\317\245\244\245\354\245\276\244\307\244\271\241\243\n\000"
    "\245\267\245\315\245\271\245\263\244\316\245\317\245\244\245\354\245\276\244\307\244\271\241\243\n\000\000\000"
    "\311\270\275\340\244\307\244\271\241\243\n";



void *gobjCreateChild(s32 arg0, u8 *arg1);
extern u8 D_802503B4[];

typedef struct obj151GlowSpawn_Temp_v0 {
    u8 pad0[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    u8 pad9C[0x4];
    s8 unkA0;
} obj151GlowSpawn_Temp_v0;
s32 obj151GlowSpawn(s32 arg0, f32 arg1, f32 arg2, f32 arg3, s8 arg4) {
    obj151GlowSpawn_Temp_v0 *temp_v0;

    temp_v0 = gobjCreateChild(arg0, D_802503B4);
    if (temp_v0 != NULL) {
        temp_v0->unk90 = arg1;
        temp_v0->unk94 = arg2;
        temp_v0->unk98 = arg3;
        temp_v0->unkA0 = arg4;
        return 1;
    }
    return 0;
}


extern f64 D_80252620;

f32 a10FallSpeedStep(f32 arg0) {
    f32 var_fv1;

    var_fv1 = (f32) ((f64) arg0 + (-0.3));
    if ((f64) var_fv1 < -10.0) {
        var_fv1 = -10.0f;
    }
    return var_fv1;
}


extern f32 mathSinTbl13(s16 arg0);

f32 a10SinOffset(f32 arg0, u16 arg1, f32 arg2, u16 arg3) {
    f32 temp;

    temp = mathSinTbl13((s16)(arg1 * arg3));
    arg0 += arg2 * temp;
    return arg0;
}


s32 a10FlashPattern(u16 arg0) {
    u16 t;
    s32 r;
    arg0 = arg0 % 60;
    t = arg0;
    if (t < 0x14) r = 1;
    else if (t < 0x19) r = 0;
    else if (t < 0x23) r = 1;
    else if (t < 0x32) r = 0;
    else if (t < 0x37) r = 1;
    else r = 0;
    return r;
}


s32 a10RumblePattern(u16 arg0) {
    s32 result;

    arg0 %= 60;
    if (arg0 < 3) {
        result = 1;
    } else if (arg0 < 5) {
        result = 0;
    } else if (arg0 < 0xA) {
        result = 1;
    } else if (arg0 < 0x12) {
        result = 0;
    } else if (arg0 < 0x15) {
        result = 1;
    } else if (arg0 < 0x17) {
        result = 0;
    } else if (arg0 < 0x1A) {
        result = 1;
    } else if (arg0 < 0x24) {
        result = 0;
    } else if (arg0 < 0x28) {
        result = 1;
    } else if (arg0 < 0x2C) {
        result = 0;
    } else if (arg0 < 0x32) {
        result = 1;
    } else {
        result = 0;
    }
    return result;
}


extern s32 fxSpawnParticle(f32, f32, f32, f32, f32, f32, f32, u8, u8, u8, u8, u8, u8, u8, s8, f32, u8, u8);
extern f64 D_80252628;
extern f64 D_80252630;
extern f64 D_80252638;
extern f64 D_80252640;
extern f32 D_80252648;
extern f32 D_8025264C;
extern f64 D_80252650;
extern f64 D_80252658;
extern f64 D_80252660;
extern f64 D_80252668;
extern f64 D_80252670;
extern f64 D_80252678;
extern f32 D_80252680;
extern f32 D_80252684;
extern f64 D_80252688;
extern f32 D_80252690;

#define randInt randInt__func_80242C38
extern s32 randInt();
#undef randInt
#define randInt randInt__func_80242C38_c7b13904
extern s32 randInt();
void func_80242C38(arg0) u16 arg0; {
    u16 temp_a0;
    s32 temp_s0;
    s32 sp74;
    s32 sp70;
    s32 sp6C;
    s32 sp68;

    temp_a0 = arg0;
    if (temp_a0 >= 0x12D) {
        if (!(temp_a0 & 7)) {
            sp68 = randInt(0x3E8);
            sp6C = randInt(0x3E8);
            sp70 = randInt(0x3E8);
            sp74 = randInt(0x14);
            temp_s0 = randInt(0x28);
            fxSpawnParticle((f32) (((f64) (sp68 - 0x1F4) / 10.0) + (245.0)), (f32) (((f64) (sp6C - 0x1F4) / 10.0) + (-7.3e+02)), (f32) ((f64) (sp70 - 0x1F4) / 10.0), 0.0f, 1.0f, 0.0f, 0.0f, sp74 + 0xEB, temp_s0 + 0xC8, 0, 0xFF, 0, 0, 0xDC, -2, (f32) (((f64) randInt(0x14) / 100.0) + (1.2)), 0, 0);
            temp_s0 = randInt(0x3E8);
            fxSpawnParticle((f32) (((f64) (temp_s0 - 0x1F4) / 10.0) + (245.0)), (-7.3e+02f), (f32) ((f64) (randInt(0x3E8) - 0x1F4) / 10.0), 0.0f, (0.6f), 0.0f, 0.0f, 0x4B, 0x4B, 0x4B, 0x32, 0x32, 0x32, 0xFA, -2, 1.0f, 2, 0);
            sp68 = randInt(0x3E8);
            sp6C = randInt(0x3E8);
            sp70 = randInt(0x3E8);
            sp74 = randInt(0x14);
            temp_s0 = randInt(0x28);
            fxSpawnParticle((f32) (((f64) (sp68 - 0x1F4) / 10.0) + (245.0)), (f32) (((f64) (sp6C - 0x1F4) / 10.0) + (-7.3e+02)), (f32) ((f64) (sp70 - 0x1F4) / 10.0), 0.0f, 1.0f, 0.0f, 0.0f, sp74 + 0xEB, temp_s0 + 0xC8, 0, 0xFF, 0, 0, 0xC8, -2, (f32) (((f64) randInt(0x14) / 100.0) + (1.2)), 1, 0);
        }
    } else if ((temp_a0 >= 0x97) && (temp_a0 < 0xF0) && !(temp_a0 & 3)) {
        sp68 = randInt(0x3E8);
        sp6C = randInt(0x3E8);
        sp70 = randInt(0x3E8);
        sp74 = randInt(0x14);
        temp_s0 = randInt(0x28);
        fxSpawnParticle((f32) (((f64) (sp68 - 0x1F4) / 10.0) + (245.0)), (f32) (((f64) (sp6C - 0x1F4) / 10.0) + (-7.3e+02)), (f32) ((f64) (sp70 - 0x1F4) / 10.0), 0.0f, 1.0f, 0.0f, 0.0f, sp74 + 0xEB, temp_s0 + 0xC8, 0, 0xFF, 0, 0, 0xB4, -2, (f32) (((f64) randInt(0x14) / 100.0) + 1.0), 0, 0);
        temp_s0 = randInt(0x3E8);
        fxSpawnParticle((f32) (((f64) (temp_s0 - 0x1F4) / 10.0) + (245.0)), (-7.3e+02f), (f32) ((f64) (randInt(0x3E8) - 0x1F4) / 10.0), 0.0f, (0.6f), 0.0f, 0.0f, 0x4B, 0x4B, 0x4B, 0x32, 0x32, 0x32, 0xFA, -2, 1.0f, 2, 0);
        sp74 = randInt(0x3E8);
        temp_s0 = randInt(0x3E8);
        fxSpawnParticle((f32) (((f64) (sp74 - 0x1F4) / 10.0) + (245.0)), (-7.5e+02f), (f32) ((f64) (temp_s0 - 0x1F4) / 10.0), 0.0f, 1.0f, 0.0f, 0.0f, 0xFF, 0xE6, 0, 0xFF, 0, 0, 0xFF, -1, (f32) (((f64) randInt(0x14) / 100.0) + 1.0), 0xA, 0);
    }
}
#undef randInt
#define randInt randInt__func_80242C38
#undef randInt


extern s32 randInt();
extern f64 D_80252698;
extern f64 D_802526A0;

void obj151SpawnGlows(s32 arg0, u16 arg1) {
    u32 var_v0;

    if ((arg1 >= 0xDC) && (arg1 < 0xE9)) {
        if (randInt(0x1F4) >= 0xC9) {
            obj151GlowSpawn(arg0, 181.0f, -760.0f, (f32) (0x30 - (((arg1 - 0xDC) & 0xFFFF) * 8)), -1);
        }
        if (randInt(0x1F4) >= 0xC9) {
            var_v0 = (arg1 - 0xDC) & 0xFFFF;
            obj151GlowSpawn(arg0, (f32) (((f64) var_v0 * (4.08)) + (132.0)), -760.0f, (f32) (((s32) var_v0 * 7) - 0x84), -1);
        }
    }
}

#define gSdataModelDobjDesc gSdataModelDobjDesc__obj151Init
#define gModelSetupDlTexEdge gModelSetupDlTexEdge__obj151Init
#define gRenderSilhouetteFogXluDl gRenderSilhouetteFogXluDl__obj151Init
#define gGameWork gGameWork__obj151Init
#define D_80250428 D_80250428__obj151Init
#define D_802528A0 D_802528A0__obj151Init
#define D_802528B0 D_802528B0__obj151Init
#define D_802528C0 D_802528C0__obj151Init
#define D_802528C1 D_802528C1__obj151Init
#define D_802528C2 D_802528C2__obj151Init
#define D_802528C3 D_802528C3__obj151Init
#define D_802528C4 D_802528C4__obj151Init
#define D_802528C5 D_802528C5__obj151Init
#define D_802528C6 D_802528C6__obj151Init
#define D_802528C7 D_802528C7__obj151Init
#define D_802528C8 D_802528C8__obj151Init
#define gobjSetMidProc gobjSetMidProc__obj151Init
#define dobjCreate dobjCreate__obj151Init
#define gobjCollectDobjs gobjCollectDobjs__obj151Init
#define dobjFlagsToDisplayList dobjFlagsToDisplayList__obj151Init
#define gobjSetPausable gobjSetPausable__obj151Init
#define objSetDobjOwnKindModel objSetDobjOwnKindModel__obj151Init
#define obj151Main obj151Main__obj151Init
#define obj151Main_Inner obj151Main_Inner__obj151Init
#define obj151Main_Mid obj151Main_Mid__obj151Init
#define obj151Main_Obj obj151Main_Obj__obj151Init
#define obj151Main_Struct obj151Main_Struct__obj151Init
typedef struct {
    u8 pad[0x22];
    u8 unk22;
} obj151Main_Obj;
typedef struct {
    u8 pad[0x24];
    obj151Main_Obj *unk24;
} obj151Main_Mid;
typedef struct {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0xDC - 4];
    obj151Main_Mid *unkDC;
    u8 padE0[0xF5 - 0xE0];
    u8 unkF5;
    u8 padF6[0xF20 - 0xF6];
    u8 unkF20;
    u8 unkF21;
    u8 unkF22;
} obj151Main_Struct;
extern obj151Main_Struct gGameWork;
extern u16 D_802528A0[];
extern f32 D_802528B0[];
extern u8 D_802528C0;
extern u8 D_802528C1;
extern u8 D_802528C2;
typedef struct {
    u8 pad[0x30];
    f32 *unk30;
} obj151Main_Inner;
void obj151Main(s32 arg0, obj151Main_Inner **arg1);


typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} obj151Init_Copy;

typedef struct {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5;
} obj151Init_Entry;

typedef struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} obj151Init_Inner;

typedef struct {
    u8 pad[0x30];
    obj151Init_Inner *unk30;
} obj151Init_Obj;

typedef struct {
    u8 pad[0xF20];
    u8 unkF20;
    u8 unkF21;
    u8 unkF22;
    u8 unkF23;
    u8 unkF24;
    u8 unkF25;
    s8 unkF26;
    s8 unkF27;
    s8 unkF28;
    u8 padF29[0xF32 - 0xF29];
    u8 unkF32;
    u8 unkF33;
    u8 unkF34;
    u8 unkF35;
} obj151Init_Big;
extern void gobjSetMidProc(s32, void *);
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(s32);
extern s32 dobjFlagsToDisplayList(obj151Init_Obj *);
extern void gobjSetPausable();
extern void objSetDobjOwnKindModel(s32, s32, u8);
extern obj151Init_Copy gSdataModelDobjDesc;
extern u8 gModelSetupDlTexEdge[];
extern u8 gRenderSilhouetteFogXluDl[];
extern obj151Init_Entry D_80250428[];
extern u8 D_802528C3;
extern u8 D_802528C4;
extern u8 D_802528C5;
extern s8 D_802528C6;
extern s8 D_802528C7;
extern s8 D_802528C8;

#define big ((obj151Init_Big *) &gGameWork)
#define e (&D_80250428[i])

void obj151Init(s32 arg0, obj151Init_Obj **arg1) {
    obj151Init_Copy sp80[4];
    s32 addr;
    f32 f;
    obj151Init_Copy *p;
    u8 i;

    gobjSetPausable();
    for (i = 0; i < 4; i++) {
        p = &sp80[i];
        *p = gSdataModelDobjDesc;
        D_802528A0[i] = 0;
        D_802528B0[i] = 0.0f;
        switch (e->unk0) {
        case 3:
            p->unk4 = 0x80000400;
            addr = (s32) gRenderSilhouetteFogXluDl | 0x40000000;
            dobjCreate(arg0, p);
            gobjCollectDobjs(arg0);
            arg1[i]->unk30->unkC = 0.0f;
            arg1[i]->unk30->unk8 = f = arg1[i]->unk30->unkC;
            arg1[i]->unk30->unk4 = f;
            arg1[i]->unk30->unk12 = 0;
            arg1[i]->unk30->unk24 |= 0x100;
            arg1[i]->unk30->unk30 = addr;
            arg1[i]->unk30->unk4B = e->unk2;
            arg1[i]->unk30->unk48 = e->unk3;
            arg1[i]->unk30->unk49 = e->unk4;
            arg1[i]->unk30->unk4A = e->unk5;
            arg1[i]->unk30->unk24 |= 0x400;
            arg1[i]->unk30->unk4C = big->unkF32;
            arg1[i]->unk30->unk4D = big->unkF33;
            arg1[i]->unk30->unk4E = big->unkF34;
            arg1[i]->unk30->unk4F = big->unkF35;
            objSetDobjOwnKindModel(arg0, i, e->unk1);
            continue;
        case 7:
            p->unk4 = 0x80000C00;
            addr = (s32) gModelSetupDlTexEdge;
            dobjCreate(arg0, p);
            gobjCollectDobjs(arg0);
            arg1[i]->unk30->unkC = 0.0f;
            arg1[i]->unk30->unk8 = f = arg1[i]->unk30->unkC;
            arg1[i]->unk30->unk4 = f;
            arg1[i]->unk30->unk12 = 0;
            arg1[i]->unk30->unk30 = addr;
            if (e->unk2 == 1) {
                arg1[i]->unk30->unk24 = 0x13;
                arg1[i]->unk30->unk30 = dobjFlagsToDisplayList(arg1[0]);
                arg1[i]->unk30->unk4C = big->unkF32;
                arg1[i]->unk30->unk4D = big->unkF33;
                arg1[i]->unk30->unk4E = big->unkF34;
                arg1[i]->unk30->unk4F = big->unkF35;
            }
            objSetDobjOwnKindModel(arg0, i, e->unk1);
            if (e->unk3 == 0) {
                arg1[i]->unk30->unk20 = 1.0f;
                arg1[i]->unk30->unk1C = f = arg1[i]->unk30->unk20;
                arg1[i]->unk30->unk18 = f;
            } else {
                f = (f32) (u32) e->unk3 / 100.0;
                arg1[i]->unk30->unk20 = f;
                arg1[i]->unk30->unk1C = f;
                arg1[i]->unk30->unk18 = f;
            }
            break;
        }
    }
    D_802528C0 = big->unkF20;
    D_802528C1 = big->unkF21;
    D_802528C2 = big->unkF22;
    D_802528C3 = big->unkF23;
    D_802528C4 = big->unkF24;
    D_802528C5 = big->unkF25;
    D_802528C6 = big->unkF26;
    D_802528C7 = big->unkF27;
    D_802528C8 = big->unkF28;
    gobjSetMidProc(arg0, obj151Main);
}
#undef big
#undef e
#undef gSdataModelDobjDesc
#undef gModelSetupDlTexEdge
#undef gRenderSilhouetteFogXluDl
#undef gGameWork
#undef D_80250428
#undef D_802528A0
#undef D_802528B0
#undef D_802528C0
#undef D_802528C1
#undef D_802528C2
#undef D_802528C3
#undef D_802528C4
#undef D_802528C5
#undef D_802528C6
#undef D_802528C7
#undef D_802528C8
#undef gobjSetMidProc
#undef dobjCreate
#undef gobjCollectDobjs
#undef dobjFlagsToDisplayList
#undef gobjSetPausable
#undef objSetDobjOwnKindModel
#undef obj151Main
#undef obj151Main_Inner
#undef obj151Main_Mid
#undef obj151Main_Obj
#undef obj151Main_Struct

/* Readonly diagnostics, formerly frozen rodata_802429C0_80252580. */
const u8 D_802525DC[0x44] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a10_s01_explodedemo.c\000"
    "\000\000\000";

#define gGameWork gGameWork__obj151Main
#define D_801BCAE0 D_801BCAE0__obj151Main
#define D_80242C38 D_80242C38__obj151Main
#define D_802525DC D_802525DC__obj151Main
#define D_802528A0 D_802528A0__obj151Main
#define D_802528B0 D_802528B0__obj151Main
#define D_802528C0 D_802528C0__obj151Main
#define D_802528C1 D_802528C1__obj151Main
#define D_802528C2 D_802528C2__obj151Main
#define sndPlay sndPlay__obj151Main
#define camera_changeEX camera_changeEX__obj151Main
#define roomRequestChange roomRequestChange__obj151Main
#define gfxIsHiRes gfxIsHiRes__obj151Main
#define gfxIsHiResVariant0 gfxIsHiResVariant0__obj151Main
#define rumblePlay rumblePlay__obj151Main
#define func_801C3B10 func_801C3B10__obj151Main
#define func_801C3B2C func_801C3B2C__obj151Main
#define hudHpHide hudHpHide__obj151Main
#define a10FallSpeedStep a10FallSpeedStep__obj151Main
#define a10SinOffset a10SinOffset__obj151Main
#define a10FlashPattern a10FlashPattern__obj151Main
#define a10RumblePattern a10RumblePattern__obj151Main
#define obj151SpawnGlows obj151SpawnGlows__obj151Main
f32 a10FallSpeedStep(f32 arg0);
f32 a10SinOffset(f32 arg0, u16 arg1, f32 arg2, u16 arg3);
s32 a10FlashPattern(u16 arg0);
s32 a10RumblePattern(u16 arg0);
void obj151SpawnGlows(s32 arg0, u16 arg1);


typedef struct {
    u8 pad[0x22];
    u8 unk22;
} obj151Main_Obj;
typedef struct {
    u8 pad[0x24];
    obj151Main_Obj *unk24;
} obj151Main_Mid;
typedef struct {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0xDC - 4];
    obj151Main_Mid *unkDC;
    u8 padE0[0xF5 - 0xE0];
    u8 unkF5;
    u8 padF6[0xF20 - 0xF6];
    u8 unkF20;
    u8 unkF21;
    u8 unkF22;
} obj151Main_Struct;
typedef struct {
    u8 pad[0x30];
    f32 *unk30;
} obj151Main_Inner;

extern obj151Main_Struct gGameWork;
extern s16 D_801BCAE0;
extern u16 D_802528A0[];
extern f32 D_802528B0[];
extern u8 D_802528C0;
extern u8 D_802528C1;
extern u8 D_802528C2;
extern void sndPlay();
extern void hudHpHide();
extern void func_801C3B2C();
extern void func_801C3B10();
extern s32 rumblePlay();
extern s32 gfxIsHiRes();
extern s32 gfxIsHiResVariant0();
extern s32 camera_changeEX(void *, s32, s32, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 roomRequestChange(u8, u16, u8, u8, u8);
extern const u8 D_802525DC[];
extern void D_80242C38(u16);

#undef gGameWork
#undef D_801BCAE0
#undef D_80242C38
#undef D_802525DC
#undef D_802528A0
#undef D_802528B0
#undef D_802528C0
#undef D_802528C1
#undef D_802528C2
#undef sndPlay
#undef camera_changeEX
#undef roomRequestChange
#undef gfxIsHiRes
#undef gfxIsHiResVariant0
#undef rumblePlay
#undef func_801C3B10
#undef func_801C3B2C
#undef hudHpHide
#undef a10FallSpeedStep
#undef a10SinOffset
#undef a10FlashPattern
#undef a10RumblePattern
#undef obj151SpawnGlows
#define gGameWork gGameWork__obj151Main_f0a646f2
#define D_801BCAE0 D_801BCAE0__obj151Main_f0a646f2
#define D_80242C38 D_80242C38__obj151Main_f0a646f2
#define D_802525DC D_802525DC__obj151Main_f0a646f2
#define D_802528A0 D_802528A0__obj151Main_f0a646f2
#define D_802528B0 D_802528B0__obj151Main_f0a646f2
#define D_802528C0 D_802528C0__obj151Main_f0a646f2
#define D_802528C1 D_802528C1__obj151Main_f0a646f2
#define D_802528C2 D_802528C2__obj151Main_f0a646f2
#define sndPlay sndPlay__obj151Main_f0a646f2
#define camera_changeEX camera_changeEX__obj151Main_f0a646f2
#define roomRequestChange roomRequestChange__obj151Main_f0a646f2
#define gfxIsHiRes gfxIsHiRes__obj151Main_f0a646f2
#define gfxIsHiResVariant0 gfxIsHiResVariant0__obj151Main_f0a646f2
#define rumblePlay rumblePlay__obj151Main_f0a646f2
#define func_801C3B10 func_801C3B10__obj151Main_f0a646f2
#define func_801C3B2C func_801C3B2C__obj151Main_f0a646f2
#define hudHpHide hudHpHide__obj151Main_f0a646f2
#define a10FallSpeedStep a10FallSpeedStep__obj151Main_f0a646f2
#define a10SinOffset a10SinOffset__obj151Main_f0a646f2
#define a10FlashPattern a10FlashPattern__obj151Main_f0a646f2
#define a10RumblePattern a10RumblePattern__obj151Main_f0a646f2
#define obj151SpawnGlows obj151SpawnGlows__obj151Main_f0a646f2
#define obj151Main_Inner obj151Main_Inner__obj151Main_f0a646f2
#define obj151Main_Mid obj151Main_Mid__obj151Main_f0a646f2
#define obj151Main_Obj obj151Main_Obj__obj151Main_f0a646f2
#define obj151Main_Struct obj151Main_Struct__obj151Main_f0a646f2
typedef struct {
    u8 pad[0x22];
    u8 unk22;
} obj151Main_Obj;
typedef struct {
    u8 pad[0x24];
    obj151Main_Obj *unk24;
} obj151Main_Mid;
typedef struct {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0xDC - 4];
    obj151Main_Mid *unkDC;
    u8 padE0[0xF5 - 0xE0];
    u8 unkF5;
    u8 padF6[0xF20 - 0xF6];
    u8 unkF20;
    u8 unkF21;
    u8 unkF22;
} obj151Main_Struct;
extern obj151Main_Struct gGameWork;
extern u16 D_802528A0[];
extern f32 D_802528B0[];
extern u8 D_802528C0;
extern u8 D_802528C1;
extern u8 D_802528C2;
void obj151SpawnGlows(s32 arg0, u16 arg1);
typedef struct {
    u8 pad[0x30];
    f32 *unk30;
} obj151Main_Inner;

f32 a10FallSpeedStep(f32 arg0);
f32 a10SinOffset(f32 arg0, u16 arg1, f32 arg2, u16 arg3);
s32 a10FlashPattern(u16 arg0);
s32 a10RumblePattern(u16 arg0);

extern s16 D_801BCAE0;
extern void sndPlay();
extern void hudHpHide();
extern void func_801C3B2C();
extern void func_801C3B10();
extern s32 rumblePlay();
extern s32 gfxIsHiRes();
extern s32 gfxIsHiResVariant0();
extern s32 camera_changeEX(void *, s32, s32, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 roomRequestChange(u8, u16, u8, u8, u8);
extern const u8 D_802525DC[];
extern void D_80242C38(u16);

void obj151Main(s32 arg0, obj151Main_Inner **arg1) {
    f32 fv1;
    f32 sp70;
    u8 i;
    u16 v;
    u16 speed;

    if (gGameWork.unkDC != NULL) {
        if (gGameWork.unkDC->unk24 != NULL && gGameWork.unkF5 != 0) {
            gGameWork.unkDC->unk24->unk22 = 0;
            hudHpHide();
            D_801BCAE0 = 0x10;
            func_801C3B2C(0);
            func_801C3B10(0);
            if (D_802528A0[4] == 0x5A) {
                sndPlay(0x270);
            } else if (D_802528A0[4] == 0x12C) {
                D_802528A0[3] = 1;
            } else if (D_802528A0[4] == 0x140) {
                D_802528A0[0] = 1;
            } else if (D_802528A0[4] == 0x168) {
                D_802528A0[2] = 1;
                D_802528A0[1] = 1;
            }
            for (i = 0; i < 4; i++) {
                if (D_802528A0[i] >= 0xA1) {
                    D_802528B0[i] = a10FallSpeedStep(D_802528B0[i]);
                    arg1[i]->unk30[2] += D_802528B0[i];
                    D_802528A0[i]++;
                } else if (D_802528A0[i] >= 0x15) {
                    v = D_802528A0[i] - 0x14;
                    arg1[i]->unk30[2] = a10SinOffset(arg1[i]->unk30[2], v, 1.0f, 0x800);
                    D_802528A0[i]++;
                } else {
                    if (D_802528A0[i] <= 0) {
                        continue;
                    }
                    D_802528A0[i]++;
                }
            }
            if ((D_802528A0[4] >= 0x96 && D_802528A0[4] < 0x12C) || D_802528A0[4] >= 0x12C) {
                if (a10FlashPattern(D_802528A0[4]) != 0) {
                    gGameWork.unkF20 += (0xFF - gGameWork.unkF20) * 0.25;
                    gGameWork.unkF21 += (0x64 - gGameWork.unkF21) * 0.25;
                    gGameWork.unkF22 += (0x64 - gGameWork.unkF22) * 0.25;
                } else {
                    gGameWork.unkF20 += (D_802528C0 - gGameWork.unkF20) * 0.25;
                    gGameWork.unkF21 += (D_802528C1 - gGameWork.unkF21) * 0.25;
                    gGameWork.unkF22 += (D_802528C2 - gGameWork.unkF22) * 0.25;
                }
            }
            D_80242C38(D_802528A0[4]);
            obj151SpawnGlows(arg0, D_802528A0[4]);
            if (D_802528A0[4] == 0x5A) {
                rumblePlay(0, 0, 0x3C);
            }
            if (D_802528A0[4] == 0x96) {
                rumblePlay(0, 3, 0x5A);
            }
            if (D_802528A0[4] == 0xF0) {
                rumblePlay(0, 1, 0x3C);
            }
            if (D_802528A0[4] >= 0x12C) {
                if (a10RumblePattern(D_802528A0[4]) != 0) {
                    rumblePlay(0, 7, 0xA);
                } else {
                    rumblePlay(0, 0, 0xA);
                }
            }
            if (gfxIsHiRes() != 0) {
                if (gfxIsHiResVariant0() != 0) {
                    speed = 0x900;
                } else {
                    speed = 0x700;
                }
            } else {
                speed = 0x800;
            }
            if (D_802528A0[4] >= 0x12D) {
                sp70 = a10SinOffset(-652.0f, D_802528A0[4], 3.0f, speed);
                fv1 = a10SinOffset((-739.0f), D_802528A0[4], 3.0f, speed);
            } else if (D_802528A0[4] >= 0x97) {
                sp70 = a10SinOffset(-652.0f, D_802528A0[4], 2.0f, speed);
                fv1 = a10SinOffset((-739.0f), D_802528A0[4], 2.0f, speed);
            } else if (D_802528A0[4] >= 0x5B) {
                sp70 = a10SinOffset(-652.0f, D_802528A0[4], 1.0f, speed);
                fv1 = a10SinOffset((-739.0f), D_802528A0[4], 1.0f, speed);
            } else {
                sp70 = -652.0f;
                fv1 = (-739.0f);
            }
            camera_changeEX(D_802525DC, 0x1F1, arg0, 0, 1, 10.0f, 561.0f, sp70, 114.0f, 10.0f, 195.0f, fv1, -100.0f, 0.0f, 35.0f, -1, -1);
            if (D_802528A0[4]++ == 0x258) {
                gGameWork.unk2 = 2;
                roomRequestChange(0xF, 0x5B, 2, 2, 2);
            }
        }
    }
}
#undef gGameWork
#undef D_801BCAE0
#undef D_80242C38
#undef D_802525DC
#undef D_802528A0
#undef D_802528B0
#undef D_802528C0
#undef D_802528C1
#undef D_802528C2
#undef sndPlay
#undef camera_changeEX
#undef roomRequestChange
#undef gfxIsHiRes
#undef gfxIsHiResVariant0
#undef rumblePlay
#undef func_801C3B10
#undef func_801C3B2C
#undef hudHpHide
#undef a10FallSpeedStep
#undef a10SinOffset
#undef a10FlashPattern
#undef a10RumblePattern
#undef obj151SpawnGlows
#undef obj151Main_Inner
#undef obj151Main_Mid
#undef obj151Main_Obj
#undef obj151Main_Struct
#define gGameWork gGameWork__obj151Main
#define D_801BCAE0 D_801BCAE0__obj151Main
#define D_80242C38 D_80242C38__obj151Main
#define D_802525DC D_802525DC__obj151Main
#define D_802528A0 D_802528A0__obj151Main
#define D_802528B0 D_802528B0__obj151Main
#define D_802528C0 D_802528C0__obj151Main
#define D_802528C1 D_802528C1__obj151Main
#define D_802528C2 D_802528C2__obj151Main
#define sndPlay sndPlay__obj151Main
#define camera_changeEX camera_changeEX__obj151Main
#define roomRequestChange roomRequestChange__obj151Main
#define gfxIsHiRes gfxIsHiRes__obj151Main
#define gfxIsHiResVariant0 gfxIsHiResVariant0__obj151Main
#define rumblePlay rumblePlay__obj151Main
#define func_801C3B10 func_801C3B10__obj151Main
#define func_801C3B2C func_801C3B2C__obj151Main
#define hudHpHide hudHpHide__obj151Main
#define a10FallSpeedStep a10FallSpeedStep__obj151Main
#define a10SinOffset a10SinOffset__obj151Main
#define a10FlashPattern a10FlashPattern__obj151Main
#define a10RumblePattern a10RumblePattern__obj151Main
#define obj151SpawnGlows obj151SpawnGlows__obj151Main
#undef gGameWork
#undef D_801BCAE0
#undef D_80242C38
#undef D_802525DC
#undef D_802528A0
#undef D_802528B0
#undef D_802528C0
#undef D_802528C1
#undef D_802528C2
#undef sndPlay
#undef camera_changeEX
#undef roomRequestChange
#undef gfxIsHiRes
#undef gfxIsHiResVariant0
#undef rumblePlay
#undef func_801C3B10
#undef func_801C3B2C
#undef hudHpHide
#undef a10FallSpeedStep
#undef a10SinOffset
#undef a10FlashPattern
#undef a10RumblePattern
#undef obj151SpawnGlows

#define gSdataModelDobjDesc gSdataModelDobjDesc__obj151GlowInit
#define D_802503C8 D_802503C8__obj151GlowInit
#define gobjSetMidProc gobjSetMidProc__obj151GlowInit
#define dobjCreate dobjCreate__obj151GlowInit
#define gobjCollectDobjs gobjCollectDobjs__obj151GlowInit
#define objSetDobjKindModel objSetDobjKindModel__obj151GlowInit
#define objTexAnimStart objTexAnimStart__obj151GlowInit
#define obj151GlowFade obj151GlowFade__obj151GlowInit
#define obj151GlowFade_Inner obj151GlowFade_Inner__obj151GlowInit
#define obj151GlowFade_Outer obj151GlowFade_Outer__obj151GlowInit
#define obj151GlowFade_Struct obj151GlowFade_Struct__obj151GlowInit
struct obj151GlowFade_Inner {
    u8 pad[0x4B];
    u8 unk4B;
};
struct obj151GlowFade_Outer {
    u8 pad[0x30];
    struct obj151GlowFade_Inner *unk30;
};
struct obj151GlowFade_Struct {
    u8 pad[0xA0];
    s8 unkA0;
};
void obj151GlowFade(struct obj151GlowFade_Struct *arg0, struct obj151GlowFade_Outer **arg1);


typedef struct obj151GlowInit_StructConfig {
    s32 unk0, unk4, unk8, unkC;
} obj151GlowInit_StructConfig;

typedef struct obj151GlowInit_StructObject {
    u8 pad0[4];
    f32 unk4, unk8, unkC;
    u8 pad10[8];
    f32 unk18, unk1C, unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48, unk49, unk4A, unk4B, unk4C, unk4D, unk4E;
} obj151GlowInit_StructObject;

typedef struct obj151GlowInit_StructOuter {
    u8 pad0[0x30];
    obj151GlowInit_StructObject *unk30;
} obj151GlowInit_StructOuter;

typedef struct obj151GlowInit_StructActor {
    u8 pad0[0x3C];
    s16 unk3C;
    u8 pad3E[0x52];
    f32 unk90, unk94, unk98;
} obj151GlowInit_StructActor;

extern obj151GlowInit_StructConfig gSdataModelDobjDesc;
extern u8 D_802503C8[];
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(obj151GlowInit_StructActor *, s32, s32, s32);
extern void objTexAnimStart(obj151GlowInit_StructActor *, s32, u32, f32, u16, s32);
extern void gobjSetMidProc(obj151GlowInit_StructActor *, void (*)(struct obj151GlowFade_Struct *, struct obj151GlowFade_Outer **));

void obj151GlowInit(obj151GlowInit_StructActor *arg0, void *arg1) {
    obj151GlowInit_StructConfig config;
    s32 pad0, pad1, pad2, pad3;
    obj151GlowInit_StructOuter **items = arg1;
    obj151GlowInit_StructOuter **cur;
    s32 i;

    config = gSdataModelDobjDesc;
    config.unk4 = 0x80000300;
    i = 0;
    do {
        dobjCreate(arg0, &config);
        i++;
    } while (i <= 0);
    gobjCollectDobjs(arg0);
    for (i = 0, cur = items; i <= 0; i = (s32)((i | 0U) + 1), cur++) {
        objSetDobjKindModel(arg0, i, 0x4B2, 0);
        objTexAnimStart(arg0, 0x4B2, 1U, 1.0f, (u8)1, i);
        (*cur)->unk30->unk24 = 0x60300;
        (*cur)->unk30->unk30 = (s32) D_802503C8 | 0x40000000;
        (*cur)->unk30->unk48 = 0xFF;
        (*cur)->unk30->unk49 = 0xE6;
        (*cur)->unk30->unk4A = 0;
        (*cur)->unk30->unk4B = 0xC8;
        (*cur)->unk30->unk4C = 0xFF;
        (*cur)->unk30->unk4D = 0;
        (*cur)->unk30->unk4E = 0;
    }
    items[0]->unk30->unk18 = 0.3f;
    items[0]->unk30->unk1C = 0.4f;
    items[0]->unk30->unk20 = 0.3f;
    items[0]->unk30->unk4 = arg0->unk90;
    items[0]->unk30->unk8 = arg0->unk94 + 17.0f;
    items[0]->unk30->unkC = arg0->unk98;
    arg0->unk3C = 0;
    gobjSetMidProc(arg0, obj151GlowFade);
}
#undef gSdataModelDobjDesc
#undef D_802503C8
#undef gobjSetMidProc
#undef dobjCreate
#undef gobjCollectDobjs
#undef objSetDobjKindModel
#undef objTexAnimStart
#undef obj151GlowFade
#undef obj151GlowFade_Inner
#undef obj151GlowFade_Outer
#undef obj151GlowFade_Struct


extern void gobjDestroy();

struct obj151GlowFade_Struct {
    u8 pad[0xA0];
    s8 unkA0;
};

struct obj151GlowFade_Inner {
    u8 pad[0x4B];
    u8 unk4B;
};

struct obj151GlowFade_Outer {
    u8 pad[0x30];
    struct obj151GlowFade_Inner *unk30;
};

void obj151GlowFade(struct obj151GlowFade_Struct *arg0, struct obj151GlowFade_Outer **arg1) {
    s32 var_v0;
    s8 temp_v1;
    struct obj151GlowFade_Inner *temp_a0;

    temp_v1 = arg0->unkA0;
    if (temp_v1 != 0) {
        temp_a0 = (*arg1)->unk30;
        var_v0 = temp_a0->unk4B;
        var_v0 += temp_v1;
        if (var_v0 < 0) {
            gobjDestroy(arg0, arg1);
            return;
        }
        if (var_v0 >= 0x100) {
            var_v0 = 0xFF;
        }
        temp_a0->unk4B = (u8) var_v0;
    }
}






/* hh-layout-unit file022/802429C0 */
/* hh-placed-function a10FallSpeedStep */
/* hh-placed-function func_80242C38 */
/* hh-placed-function obj151SpawnGlows */
/* hh-placed-function obj151GlowInit */
