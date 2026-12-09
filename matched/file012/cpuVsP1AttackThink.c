#include "common.h"
extern u8 D_801BBBF0[];
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern void func_800058DC(void *, s32);
extern s32 func_8012C6B4(s32);
extern void func_80242874(arg0, arg1);


typedef struct cpuVsP1AttackThink_Obj {
    u8 pad0[0xC];
    void *unkC;
    u8 pad10[0x9A - 0x10];
    s16 unk9A;
    u8 pad9C[0xA0 - 0x9C];
    u8 unkA0;
    u8 unkA1;
    u8 unkA2;
} cpuVsP1AttackThink_Obj;

typedef struct cpuVsP1AttackThink_Ent {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    s16 unkA;
    u8 padC[0x30 - 0xC];
    u16 unk30;
    u8 pad32[0x38 - 0x32];
    u32 unk38;
    u8 pad3C[0x2BC - 0x3C];
    s16 unk2BC;
    s16 unk2BE;
    s16 unk2C0;
    s16 unk2C2;
    u8 pad2C4[0x2D8 - 0x2C4];
    u8 unk2D8;
    u8 unk2D9;
} cpuVsP1AttackThink_Ent;

typedef struct cpuVsP1AttackThink_Other {
    u8 pad0[0x30];
    u32 b0 : 11;
    u32 unk30_11 : 2;
    u32 b13 : 19;
} cpuVsP1AttackThink_Other;

typedef struct cpuVsP1AttackThink_Game {
    u8 pad0[0xDC];
    void *unkDC;
    u8 padE0[0xB90 - 0xE0];
    f32 unkB90;
    u8 padB94[0x1031 - 0xB94];
    u8 unk1031;
} cpuVsP1AttackThink_Game;

#define GAME ((cpuVsP1AttackThink_Game *)D_801BBBF0)

typedef struct cpuVsP1AttackThink_T9 {
    u8 b[9];
} cpuVsP1AttackThink_T9;

typedef struct cpuVsP1AttackThink_T3 {
    u8 b[3];
} cpuVsP1AttackThink_T3;
extern s32 func_80376300(void *);
extern cpuVsP1AttackThink_T9 D_80248F08;
extern cpuVsP1AttackThink_T3 D_80248F14;

void cpuVsP1AttackThink(cpuVsP1AttackThink_Obj *arg0, s32 arg1) {
    cpuVsP1AttackThink_Ent *a;
    cpuVsP1AttackThink_Other *o;

    a = (arg0->unkC == GAME->unkDC) ? (void *)D_801BC03C : (void *)D_801BC3D8;
    if (arg0->unkC == GAME->unkDC) {
        o = (void *)D_801BC3D8;
    } else {
        o = (void *)D_801BC03C;
    }
    if (!(a->unk30 & 7) && GAME->unk1031 < 6) {
        if ((f64)a->unk2 <= (f64)a->unk0 * 0.3 && arg0->unkA0 != 0 && (a->unk38 >> 31) == 0) {
            a->unk2D8 = 0xB;
            a->unk2D9 = 0xA;
            arg0->unk9A = 0x20;
        } else {
            if (o->unk30_11 != 0) {
                if ((f64)a->unkA <= (f64)a->unk8 * 0.3) {
                    a->unk2D8 = 8;
                    a->unk2D9 = 0x3E;
                } else if (o->unk30_11 == 1) {
                    if (func_80376300(a) != 0) {
                        a->unk2D8 = 5;
                        a->unk2D9 = 0x46;
                    } else {
                        a->unk2D8 = 4;
                        a->unk2D9 = 0x41;
                    }
                } else {
                    if (func_80376300(a) != 0) {
                        a->unk2D8 = 6;
                        a->unk2D9 = 0x44;
                    } else {
                        a->unk2D8 = 7;
                        a->unk2D9 = 0x4C;
                    }
                }
                arg0->unk9A = 8;
            } else {
                if ((a->unk38 >> 31) != 0) {
                    a->unk2D8 = 2;
                    if (((s32)(a->unk38 << 3) >> 31) == 0) {
                        cpuVsP1AttackThink_T9 t = D_80248F08;
                        a->unk2D9 = t.b[func_8012C6B4(9)];
                        arg0->unk9A = 2;
                    } else if (((a->unk38 << 4) >> 30) == 1) {
                        cpuVsP1AttackThink_T3 t = D_80248F14;
                        a->unk2D9 = t.b[func_8012C6B4(3)];
                        arg0->unk9A = 4;
                    }
                } else {
                    if (a->unk6 >= 0xC8 && a->unk2BC >= 0 && a->unk2BE >= 0 && a->unk2C0 >= 0 && a->unk2C2 >= 0) {
                        a->unk2D8 = 0xA;
                        if (a->unk6 == a->unk4) {
                            a->unk2D9 = func_8012C6B4(9) % 6;
                            if (a->unk2D9 == 5) {
                                a->unk2D9 = 2;
                            }
                        } else if (a->unk6 >= 0x190) {
                            a->unk2D9 = func_8012C6B4(7) % 4;
                            if (a->unk2D9 >= 2) {
                                a->unk2D9 = a->unk2D9 + 1;
                            }
                        } else if (a->unk6 >= 0x12C) {
                            a->unk2D9 = func_8012C6B4(3);
                            if (a->unk2D9 == 2) {
                                a->unk2D9 = 4;
                            }
                        } else {
                            a->unk2D9 = func_8012C6B4(2);
                        }
                    } else {
                        if (GAME->unkB90 < 10.0) {
                            if (a->unk2BC >= 0 || a->unk2BE >= 0) {
                                a->unk2D8 = 0;
                            } else {
                                a->unk2D8 = 1;
                            }
                        } else {
                            if (a->unk2C0 >= 0 || a->unk2C2 >= 0) {
                                a->unk2D8 = 1;
                            } else {
                                a->unk2D8 = 0;
                            }
                        }
                        if (a->unk2D8 == 0) {
                            a->unk2D9 = func_8012C6B4(6) + 8;
                            if (a->unk2BC < 0) {
                                a->unk2D9 = a->unk2D9 | 1;
                            } else if (a->unk2BE < 0) {
                                a->unk2D9 = a->unk2D9 & 0xFE;
                            }
                        } else {
                            a->unk2D8 = 1;
                            a->unk2D9 = func_8012C6B4(0x12) + 0xE;
                            if (a->unk2C0 < 0) {
                                a->unk2D9 = a->unk2D9 | 1;
                            } else if (a->unk2C2 < 0) {
                                a->unk2D9 = a->unk2D9 & 0xFE;
                            }
                        }
                    }
                }
            }
        }
        arg0->unkA1 = a->unk2D8;
        arg0->unkA2 = a->unk2D9;
        if (arg0->unk9A != 8) {
            func_800058DC((s32)arg0, func_80242874);
        }
    }
}
