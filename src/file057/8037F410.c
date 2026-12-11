#include "common.h"


extern void *gobjCreateChild(void *, void *);
extern u8 D_801BBCCC[];
extern u8 D_80389780[];

void battleKeepComboMenuOpen(s32 arg0) {
    u8 *p;

    p = gobjCreateChild(*(void **)D_801BBCCC, D_80389780);
    *(s32 *)(p + 0x94) = arg0;
}


extern u8 gCustomCombosP1[];
typedef struct battleStoreCustomCombo_Struct { u8 pad[0x375]; u8 n; u8 pad2[2]; u8 d[5]; } battleStoreCustomCombo_Struct;

void battleStoreCustomCombo(arg0, arg1)
u8 arg0;
battleStoreCustomCombo_Struct *arg1;
{
    s32 i;

    if (arg1->n == 1) {
        for (i = 0; i < 2; i = (i + 1) & 0xFF) { gCustomCombosP1[arg0 * 7 + i + 1] = arg1->d[i]; }
    } else if (arg1->n == 2) {
        for (i = 0; i < 3; i = (i + 1) & 0xFF) { gCustomCombosP1[arg0 * 7 + i + 1] = arg1->d[i]; }
    } else if (arg1->n == 3) {
        for (i = 0; i < 4; i = (i + 1) & 0xFF) { gCustomCombosP1[arg0 * 7 + i + 1] = arg1->d[i]; }
    } else if (arg1->n == 4) {
        for (i = 0; i < 5; i = (i + 1) & 0xFF) { gCustomCombosP1[arg0 * 7 + i + 1] = arg1->d[i]; }
    }
    gCustomCombosP1[arg0 * 7] = arg1->n + 1;
}


struct battleSetFreeComboLength_Struct {
    u8 pad0[6];
    s16 unk6;
    u8 pad8[0x375 - 8];
    u8 unk375;
};

void battleSetFreeComboLength(struct battleSetFreeComboLength_Struct *arg0) {
    s16 temp_v0;

    temp_v0 = arg0->unk6;
    if (temp_v0 == 0x1F4) {
        arg0->unk375 = 4;
        return;
    }
    if (temp_v0 >= 0x190) {
        arg0->unk375 = 3;
        return;
    }
    if (temp_v0 >= 0x12C) {
        arg0->unk375 = 2;
        return;
    }
    if (temp_v0 >= 0xC8) {
        arg0->unk375 = 1;
        return;
    }
    arg0->unk375 = 0;
}

extern u8 D_801BBBF0[];
extern u8 D_8038BC90[];
extern u8 D_8038BCB4[];
typedef struct { s32 *p; u8 pad[0x18]; } battleKeepComboMenuInit_Struct;
extern battleKeepComboMenuInit_Struct gTechTable[];
extern s32 gobjCollectDobjs(void *);
extern void joySetRepeat();
extern void dobjCreateFillRect2();
extern void gobjSetMidProc(s32, void *);
struct battleKeepComboMenuAsk_Struct;
void battleKeepComboMenuAsk(struct battleKeepComboMenuAsk_Struct *arg0, s32 *arg1);

void battleKeepComboMenuInit(struct battleKeepComboMenuAsk_Struct *arg0, s32 arg1) {
    s8 sp6F;
    u8 i;
    extern s32 func_8001B204(u8, s16, s16, u8 *, ...);

    sp6F = 0;
    dobjCreateFillRect2(arg0, &sp6F, 0x3C, 0x54, 0xCE, 0x10, 0xB, 0x20, 0x20, 0x20, 0x80, 2, 0x20, 0x20, 0x20, 0x40);
    func_8001B204(1, 0x42, 0x57, D_8038BC90, 4, 0, D_801BBBF0[0x7C1] + 1);
    for (i = 0; i < (D_801BBBF0[0x7C1] + 1); i++) {
        func_8001B204((i + 3) & 0xFF, 0x4C, (s16)(i * 0xC + 0x68), D_8038BCB4, 4, 0, i + 1, *gTechTable[(D_801BBBF0 + i)[0x7C4]].p);
    }
    dobjCreateFillRect2(arg0, &sp6F, 0xBA, 0xB4, 0x50, 0x10, 0xB, 0x20, 0x20, 0x20, 0x80, 2, 0x20, 0x20, 0x20, 0x40);
    dobjCreateFillRect2(arg0, &sp6F, 0x46, 0x66, 0xC0, D_801BBBF0[0x7C1] * 0xC + 0x10, 0xB, 0x20, 0x20, 0x20, 0x80, 2, 0x20, 0x20, 0x20, 0x40);
    gobjCollectDobjs(arg0);
    ((s8 *)arg0)[0x91] = 0;
    joySetRepeat(0x03000000, 0xA, 3, 0);
    gobjSetMidProc((s32)arg0, battleKeepComboMenuAsk);
}


struct battleKeepComboMenuAsk_Struct {
    u8 pad[0x90];
    s8 unk90;
    s8 unk91;
    u8 pad92[6];
    u8 unk98;
};
extern u8 D_801BBC8E[];
extern u8 D_8038BCC0[];
extern u8 D_8038BCD4[];
extern u8 D_8038BCD8[];
extern u8 D_8038BCDC[];
extern void dobjDestroy();
extern void sndPlay();
extern void battleKeepComboMenuPickSlot();
struct battleKeepComboMenuClose_Struct;
void battleKeepComboMenuClose(struct battleKeepComboMenuClose_Struct *arg0, s32 arg1);

void battleKeepComboMenuAsk(struct battleKeepComboMenuAsk_Struct *arg0, s32 *arg1) {
    s8 sp67;
    s32 a, b, c, d;
    extern s32 func_8001B204(u8, s16, s16, u8 *, ...);

    sp67 = 0;
    if (*(u16 *)(D_801BBC8E + 0xA) & 0x200) {
        sndPlay(0x300);
        arg0->unk91 ^= 1;
    } else if (*(u16 *)(D_801BBC8E + 0xA) & 0x100) {
        sndPlay(0x300);
        arg0->unk91 ^= 1;
    }
    if (arg0->unk91 == 0) a = 1; else a = 0;
    if (arg0->unk91 == 0) b = 0; else b = 3;
    if (arg0->unk91 == 1) c = 1; else c = 0;
    if (arg0->unk91 == 1) d = 0; else d = 3;
    func_8001B204(2, 0xC0, 0xB5, D_8038BCC0, a, b, c, d);
    if (*(u16 *)(D_801BBC8E + 2) & 0x8000) {
        if (arg0->unk91 == 0) {
            arg0->unk90 = 0;
            dobjDestroy(arg1[arg0->unk98 + 2]);
            func_8001B204(6, 0, 0, D_8038BCD4);
            func_8001B204(7, 0, 0, D_8038BCD8);
            func_8001B204(1, 0x42, 0x57, D_8038BCDC, 4, 0);
            dobjCreateFillRect2(arg0, &sp67, 0x3C, 0x78, 0xA8, 0x28, 0xB, 0x20, 0x20, 0x20, 0x80, 2, 0x20, 0x20, 0x20, 0x40);
            joySetRepeat(0x0C000C00, 0xA, 3, 0);
            gobjSetMidProc((s32)arg0, battleKeepComboMenuPickSlot);
            return;
        }
        if (arg0->unk91 != 0) {
            gobjSetMidProc((s32)arg0, battleKeepComboMenuClose);
        }
    }
}

struct battleKeepComboMenuPickSlot_Pair { s32 a; s32 b; };
extern struct battleKeepComboMenuPickSlot_Pair D_80389794;
extern u8 D_801BC03C[];
extern u8 D_8038BD28[], D_8038BD3C[], D_8038BD44[], D_8038BD4C[], D_8038BD54[], D_8038BD60[], D_8038BD6C[];
extern s32 battleComboIconString(s32, void *);
struct battleKeepComboMenuPickSlot_Struct {
    u8 pad[0x90];
    s8 unk90;
    s8 unk91;
};
extern s32 D_8001B204();
extern void D_8037F448();
#define PAD (*(u16 *)&D_801BBC8E[0xA])
void battleKeepComboMenuPickSlot(struct battleKeepComboMenuPickSlot_Struct *arg0, s32 arg1) {
    struct battleKeepComboMenuPickSlot_Pair sp48;
    extern s32 func_8001B204(u8, s16, s16, u8 *, ...);
    extern void gobjSetMidProc();

    sp48 = D_80389794;
    if (PAD & 0x800) {
        sndPlay(0x300);
        arg0->unk90 = arg0->unk90 - 1;
    } else if (PAD & 0x400) {
        sndPlay(0x300);
        arg0->unk90 = arg0->unk90 + 1;
    }
    if (PAD & 0x200) {
        sndPlay(0x300);
        arg0->unk91 = arg0->unk91 ^ 1;
    } else if (PAD & 0x100) {
        sndPlay(0x300);
        arg0->unk91 = arg0->unk91 ^ 1;
    }
    D_8001B204(2, 0xC0, 0xB5, D_8038BD28, arg0->unk91 == 0 ? 1 : 0, arg0->unk91 == 0 ? 0 : 3, arg0->unk91 == 1 ? 1 : 0, arg0->unk91 == 1 ? 0 : 3);
    if (arg0->unk90 < 0) {
        arg0->unk90 = 2;
    } else if (arg0->unk90 >= 3) {
        arg0->unk90 = 0;
    }
    func_8001B204(3, 0x42, 0x79, D_8038BD3C, 1, (arg0->unk90 == 0 && arg0->unk91 == 0) ? 0 : 3, battleComboIconString(0, D_801BC03C));
    func_8001B204(4, 0x42, 0x85, D_8038BD44, 1, (arg0->unk90 == 1 && arg0->unk91 == 0) ? 0 : 3, battleComboIconString(1, D_801BC03C));
    func_8001B204(5, 0x42, 0x91, D_8038BD4C, 1, (arg0->unk90 == 2 && arg0->unk91 == 0) ? 0 : 3, battleComboIconString(2, D_801BC03C));
    func_8001B204(6, 0x7A, 0x79, D_8038BD54, 1, (arg0->unk90 == 0 && arg0->unk91 == 0) ? 0 : 3, sp48.b);
    func_8001B204(7, 0x7A, 0x85, D_8038BD60, 1, (arg0->unk90 == 1 && arg0->unk91 == 0) ? 0 : 3, sp48.b);
    func_8001B204(8, 0x7A, 0x91, D_8038BD6C, 1, (arg0->unk90 == 2 && arg0->unk91 == 0) ? 0 : 3, sp48.b);
    if (*(u16 *)&D_801BBC8E[2] & 0x8000) {
        sndPlay(0x104);
        if (arg0->unk91 != 0) {
            gobjSetMidProc(arg0, battleKeepComboMenuClose);
        } else {
            D_8037F448((u8)arg0->unk90, D_801BC03C);
            gobjSetMidProc(arg0, battleKeepComboMenuClose);
        }
    }
}


struct battleKeepComboMenuClose_Struct {
    u8 pad[0x94];
    s32 unk94;
};

extern void joyResetRepeat(s32);
extern void gobjDestroy(void *);
extern s32 func_8001B204(u8, s16, s16, u8 *, ...);
extern u8 D_8038BD78[];
extern u8 D_8038BD7C[];
extern u8 D_8038BD80[];
extern u8 D_8038BD84[];
extern u8 D_8038BD88[];
extern u8 D_8038BD8C[];
extern u8 D_8038BD90[];
extern u8 D_8038BD94[];
extern void battleMgrJudgeAction();

void battleKeepComboMenuClose(struct battleKeepComboMenuClose_Struct *arg0, s32 arg1) {
    joyResetRepeat(0);
    func_8001B204(1, 0, 0, D_8038BD78);
    func_8001B204(2, 0, 0, D_8038BD7C);
    func_8001B204(3, 0, 0, D_8038BD80);
    func_8001B204(4, 0, 0, D_8038BD84);
    func_8001B204(5, 0, 0, D_8038BD88);
    func_8001B204(6, 0, 0, D_8038BD8C);
    func_8001B204(7, 0, 0, D_8038BD90);
    func_8001B204(8, 0, 0, D_8038BD94);
    gobjSetMidProc(arg0->unk94, battleMgrJudgeAction);
    gobjDestroy(arg0);
}

