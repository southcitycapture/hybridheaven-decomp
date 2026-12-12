#include "common.h"
extern u8 D_80089474[];
extern u8 D_801CCC40[];
extern u8 D_801CCCA8[];
extern f32 D_801CCF68[][3];
typedef struct obj170Init_Arg20 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} obj170Init_Arg20;
extern obj170Init_Arg20 D_801CD114;
extern s8 D_801CFDA6[];
extern u8 D_801CFDA8[];
extern u16 D_801CFDAC[];
extern u8 D_801CFDB0[];
extern void (*D_801CCB04)(void *, s32, u8);
extern void *gobjCreateChild(s32, void *);
extern void gobjDestroy(void *);
extern void gobjSetMidProc(void *, void *);
extern void sndPlay2(s32);
typedef struct obj170Init_Ret {
    u8 pad[0x90];
    u8 unk90;
} obj170Init_Ret;
extern obj170Init_Ret *objCreate(s32, obj170Init_Arg20, s32);
extern void gobjSetDobjsRGBA(void *, s32, s32, s32, s32);
extern void gobjOverrideDobjDls(void *, s32);
s32 vsFlagD0CCIsSet(void);
s32 vsSelectTakenByOther(u8 arg0);
s32 vsSelectBothConfirmed(void);

extern const u8 D_801CF340[];
extern const u8 D_801CF348[];
extern u8 D_801CD128[];
extern s32 D_801BBC2C;
extern u8 objCommonHumanDestruct[];
extern s32 battleModeGetCreatureName(u16);
extern s32 msgPrintf(u8, s16, s16, u8 *, ...);

typedef struct vsModelMain_Obj {
    u8 pad0[8];
    void *unk8;
    u8 pad0C[0x18];
    u8 *unk24;
    u8 pad28[0x14];
    u16 unk3C;
    u8 pad3E[0x1E];
    s32 unk5C;
    u8 pad60[0x30];
    u8 unk90;
    u8 pad91[3];
    s16 unk94;
    s16 unk96;
    s16 unk98;
} vsModelMain_Obj;

typedef struct vsModelMain_Loc { u8 pad[0xD]; u8 sp45; u16 sp46; } vsModelMain_Loc;
typedef struct vsModelMain_I { u8 pad[0x4B]; u8 unk4B; } vsModelMain_I;
typedef struct vsModelMain_M { u8 pad[0x2C]; vsModelMain_I *unk2C; } vsModelMain_M;

void vsModelMain(vsModelMain_Obj *arg0, vsModelMain_M **arg1) {
    vsModelMain_Loc L;
    s16 v;
    s16 w;
    s32 t;
    u8 *p;
    obj170Init_Ret *r;
    void *q;

    L.sp46 = *(u16 *)(D_80089474 + arg0->unk90 * 32 + 0xC);
    L.sp45 = 0;
    if (vsSelectBothConfirmed() == 0) {
        t = battleModeGetCreatureName(D_801CFDAC[arg0->unk90]);
        if (D_801CFDA6[arg0->unk90] == 1) {
            msgPrintf(arg0->unk90 + 2, (s16)D_801CCF68[arg0->unk90][0] + 0x3E8, 0x91, D_801CF340, 0xDD, t);
        } else {
            msgPrintf(arg0->unk90 + 2, (s16)D_801CCF68[arg0->unk90][0] + 0x3E8, 0x91, D_801CF348, 0x78, t);
        }
    }
    if (D_801CFDA6[arg0->unk90] == 1 && vsFlagD0CCIsSet() == 0) {
        if (L.sp46 & 0x200) {
            p = D_801CFDA8 + arg0->unk90;
            if (*p == 0) {
                *p = D_801CFDB0[arg0->unk90] - 1;
            } else {
                (*p)--;
            }
            L.sp45 = 1;
        }
        if (L.sp46 & 0x100) {
            p = D_801CFDA8 + arg0->unk90;
            if (*p + 1 == D_801CFDB0[arg0->unk90]) {
                L.sp45 = 1;
                *p = 0;
            } else {
                L.sp45 = 1;
                (*p)++;
            }
        }
    }
    if (L.sp45 != 0) {
        sndPlay2(0x300);
        r = objCreate(D_801BBC2C, D_801CD114, 3);
        if (r != NULL) {
            r->unk90 = arg0->unk90;
        }
        if (arg0->unk8 != 0) {
            arg0->unk24[0x22] = 0;
            gobjDestroy(arg0->unk8);
        }
        gobjSetMidProc(arg0, objCommonHumanDestruct);
        return;
    }
    if (vsSelectTakenByOther(arg0->unk90) != 0) {
        v = (*arg1)->unk2C->unk4B;
        if (v == 0xFF) {
            gobjOverrideDobjDls(arg0, (s32)D_801CCC40 | 0x40000000);
        }
        v = (s16)(v - 8);
        if (v < 0) {
            v = 0;
        }
        gobjSetDobjsRGBA(arg0, 0, 0, 0, v);
        arg0->unk94 += 0x32;
        arg0->unk96 += 0x64;
        arg0->unk98 += 0x96;
        if (arg0->unk3C++ % 10 == 0) {
            q = gobjCreateChild((s32)arg0, D_801CD128);
            if (q != NULL) {
                ((vsModelMain_Obj *)q)->unk94 = arg0->unk94;
                ((vsModelMain_Obj *)q)->unk96 = arg0->unk96;
                ((vsModelMain_Obj *)q)->unk98 = arg0->unk98;
                ((vsModelMain_Obj *)q)->unk90 = arg0->unk90;
                ((vsModelMain_Obj *)q)->unk5C = arg0->unk5C;
            }
        }
    } else {
        w = (*arg1)->unk2C->unk4B;
        if (w == 0xFF) {
            gobjOverrideDobjDls(arg0, (s32)D_801CCCA8 | 0x40000000);
        } else {
            w = w + 8;
        }
        if (w >= 0x100) {
            w = 0xFF;
        }
        gobjSetDobjsRGBA(arg0, 0, 0, 0, w);
    }
}
