#include "common.h"

typedef struct demoSelectEntryGo_Struct { u8 a; u8 p1; u16 b; u8 c; u8 d; u8 e; u8 p2; } demoSelectEntryGo_Struct;
typedef struct demoSelectEntryGo_Struct2 { demoSelectEntryGo_Struct e[11]; } demoSelectEntryGo_Struct2;
extern demoSelectEntryGo_Struct2 D_801CE384;
extern s32 func_8012FE50(u8, u16, u8, u8, u8);
typedef struct demoSelectEntryGo_Arg { u8 pad[0x2C]; u8 unk2C; } demoSelectEntryGo_Arg;

void demoSelectEntryGo(demoSelectEntryGo_Arg *arg0) {
    demoSelectEntryGo_Struct *p;
    demoSelectEntryGo_Struct2 sp;
    u8 i;
    sp = D_801CE384;
    i = arg0->unk2C;
    p = &sp.e[i];
    func_8012FE50(p->a, p->b, p->c, p->d, p->e);
}


typedef struct demoSelectDrawLine_Struct {
    u8 pad0[0x8];
    u8 unk8[0x1E];      /* the text func_8001B204 prints (its format argument) */
    u8 unk26;
    u8 pad27;
    s16 unk28;
    s16 unk2A;
} demoSelectDrawLine_Struct;

extern void func_8001B194(u8, s16, s16, s32);
extern s32 func_8001B204(u8, s16, s16, u8 *, ...);
extern u8 D_801CF620[];

void demoSelectDrawLine(demoSelectDrawLine_Struct *arg0, s16 arg1, u8 arg2) {
    s16 temp_s0;
    s32 var_a3;

    temp_s0 = arg0->unk2A + arg1 + 0x78;
    if ((temp_s0 < 0x6B) || (temp_s0 >= 0xBA)) {
        func_8001B204(arg0->unk26, 0, 0, D_801CF620);
        return;
    }
    func_8001B204(arg0->unk26, arg0->unk28, temp_s0, arg0->unk8, 0, (s32) arg2);
    var_a3 = 0;
    if (temp_s0 < 0x78) {
        var_a3 = (temp_s0 - 0x78) & 0xFF;
    }
    if ((temp_s0 + 0xD) >= 0xBA) {
        var_a3 = (temp_s0 - 0xAC) & 0xFF;
    }
    func_8001B194(arg0->unk26, arg0->unk28, temp_s0, var_a3);
}

extern void gobjSetMidProc();
extern void func_8001A804(u8, u8 *, ...);
extern s32 camera_create(u16);
extern s32 battleSetActive(s32);

extern void joySetRepeat();
extern u8 D_801CF624[];
extern s16 D_801CFDE4;
extern s8 D_801CFDE0;
extern s8 D_801CFDE1;
extern s8 D_801CFDE2;
extern void obj168Main();

void obj168Init(s32 arg0, s32 arg1) {
    battleSetActive(0);
    D_801CFDE4 = 0;
    D_801CFDE0 = 0;
    D_801CFDE1 = 0;
    D_801CFDE2 = 0;
    camera_create(0x100);
    joySetRepeat(0x0C000C0C, 0xA, 2, 0);
    func_8001A804(0, D_801CF624, 8, 8, 0x130, 0xE0, 8, 0, 0, 0, 0xFF, 0, 0, 0, 0xFF);
    gobjSetMidProc(arg0, obj168Main);
}


typedef struct obj168Main_Struct {
    u8 pad0[0x28];
    s16 unk28;
} obj168Main_Struct;

extern void gobjSetLastDobjColors(s32, s32, s32);
extern u8 dobjCreateSprite(s32, void *, s32, s16, s32, s32, s32, s32, s32, s32, s32, s32);
extern u8 D_801CF64C[];
extern void demoSelectWaitRoom();

#define func_8001A804 func_8001A804__obj168Main
#define obj168Main_Struct obj168Main_Struct__obj168Main
#define demoSelectWaitRoom demoSelectWaitRoom__obj168Main


typedef struct obj168Main_Struct {
    u8 pad0[0x28];
    s16 unk28;
} obj168Main_Struct;
extern void demoSelectWaitRoom();
extern void func_8001A804();

void obj168Main(s32 arg0, obj168Main_Struct **arg1) {
    u8 sp67;
    u8 i;
    s32 x;

    i = 0;
    do {
        x = (i << 5) + 0x18;
        dobjCreateSprite(arg0, &sp67, 0x66, (s16) x, 0x56, 0x20, 0x40, 0, 0, 0, 0x228, i);
        gobjSetLastDobjColors(arg0, 0xD, 0xD);
        i++;
    } while (i < 8);
    x = (i << 5) + 0x18;
    dobjCreateSprite(arg0, &sp67, 0x66, (s16) x, 0x56, 0x10, 0x40, 0, 0, 0, 0x228, i);
    gobjSetLastDobjColors(arg0, 0xD, 0xD);
    for (i = 0; i < 9; i++) {
        arg1[i]->unk28 = 0x100;
    }
    func_8001A804(0, D_801CF64C, 8, 8, 0x130, 0xE0, 8, 0, 0, 0, 0xFF, 0, 0, 0, 0xFF);
    gobjSetMidProc(arg0, demoSelectWaitRoom);
}
#undef func_8001A804
#undef obj168Main_Struct
#undef demoSelectWaitRoom


extern u8 D_801BBBF0[];
extern void demoSelectMenu();

void demoSelectWaitRoom(s32 arg0, s32 arg1) {
    if (D_801BBBF0[0x164] == 0 && D_801BBBF0[0x17E] == 8) {
        gobjSetMidProc(arg0, demoSelectMenu);
    }
}

#define D_800892B0 D_800892B0__demoSelectMenu
#define D_801CE3DC D_801CE3DC__demoSelectMenu
#define D_801CF674 D_801CF674__demoSelectMenu
#define D_801CF684 D_801CF684__demoSelectMenu
#define demoSelectChoose demoSelectChoose__demoSelectMenu
extern u8 D_801CE3DC[];
void demoSelectChoose(s32 arg0, s32 arg1);

extern u8 D_801CF674[];
extern u8 D_801CF684[];
extern u8 D_800892B0[];

void demoSelectMenu(s32 arg0, s32 arg1) {
    u8 *p;
    s32 i;
    s32 m;
    s32 d;
    s32 k;
    s32 t;
    func_8001B204(0, 0x7D0, 0x50, D_801CF674, 4);
    func_8001A804(0, D_801CF684, 8, 8, 0x130, 0xE0, 8, 0, 0, 0, 0x80, 0, 0, 0, 0x80);
    d = *(u8 *)&D_801CFDE2;
    k = d;
    t = -(*(u8 *)&D_801CFDE2 * 0xD);
    if (D_801CFDE4 == t) {
        if ((*(u16 *)(D_800892B0 + 0x1D0) & 0x800) && *(u8 *)&D_801CFDE0 > 0) {
            *(u8 *)&D_801CFDE0 -= 1;
            if (*(u8 *)&D_801CFDE1 > 0) {
                *(u8 *)&D_801CFDE1 -= 1;
            } else {
                *(u8 *)&D_801CFDE2 -= 1;
            }
        }
        if ((*(u16 *)(D_800892B0 + 0x1D0) & 0x400) && *(u8 *)&D_801CFDE0 < 0xA) {
            *(u8 *)&D_801CFDE0 += 1;
            if (*(u8 *)&D_801CFDE1 < 4) {
                *(u8 *)&D_801CFDE1 += 1;
            } else {
                *(u8 *)&D_801CFDE2 += 1;
            }
        }
        if (*(u16 *)(D_800892B0 + 0x1C8) & 0xB000) {
            gobjSetMidProc(arg0, demoSelectChoose);
            return;
        }
    } else {
        m = -k * 0xD;
        if (D_801CFDE4 < m) {
            D_801CFDE4 += 2;
            if (m < D_801CFDE4) {
                D_801CFDE4 = t;
            }
        }
        if (m < D_801CFDE4) {
            D_801CFDE4 -= 2;
            if (D_801CFDE4 < m) {
                D_801CFDE4 = t;
            }
        }
    }
    p = D_801CE3DC;
    for (i = 0; i != 0xB; i++) {
        if (i == *(u8 *)&D_801CFDE0) {
            (*(void (**)(u8 *, s16, s32))p)(p, D_801CFDE4, 2);
        } else {
            (*(void (**)(u8 *, s16, s32))p)(p, D_801CFDE4, 6);
        }
        p += 0x30;
    }
}
#undef D_800892B0
#undef D_801CE3DC
#undef D_801CF674
#undef D_801CF684
#undef demoSelectChoose


void demoSelectIdle(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}


extern void joyResetRepeat();
extern u8 D_801BBF0A[];
extern u8 D_801CE3DC[];

void demoSelectChoose(s32 arg0, s32 arg1) {
    u8 *temp;
    s32 idx;

    idx = (u8)D_801CFDE0;
    if (idx == 0) {
        D_801BBF0A[0x33] = 0;
    } else {
        D_801BBF0A[0x33] = 1;
    }
    temp = D_801CE3DC + idx * 0x30;
    (*(void (**)())(temp + 4))(temp);
    joyResetRepeat(0);
    gobjSetMidProc(arg0, demoSelectIdle);
}

extern u16 D_80089474[];
extern u8 D_801BBCDC[];
extern u8 D_801CFDF0[];
extern u16 D_801CE604[][5];

s32 costumeCodeStep(u8 arg0) {
    if (D_80089474[2] == D_801CE604[arg0][D_801CFDF0[arg0]]) {
        D_801CFDF0[arg0]++;
    } else if (D_80089474[2] != 0) {
        D_801CFDF0[arg0] = 0;
    }
    if (D_801CFDF0[arg0] >= 5) {
        D_801BBCDC[0xB] = arg0 + 1;
        return 1;
    }
    return 0;
}


extern u8 D_801CFDF3;
extern u8 D_801CFDF4;
#define obj174Main obj174Main__decl243
extern u8 obj174Main[];
extern void gobjDestroy();

extern s32 pakClearedDifficultyMask(void);
void obj174Init(s32 arg0, s32 arg1) {
    u8 i;
    s32 r;

    for (i = 0; i < 3; i++) {
        D_801CFDF0[i] = 0;
    }
    D_801BBCDC[0xB] = 0;
    r = pakClearedDifficultyMask();
    if (r != 0) {
        r &= 0xF;
        if (r & 2) {
            D_801CFDF3 = 1;
        } else {
            D_801CFDF3 = 0;
        }
        if (r & 4) {
            D_801CFDF4 = 1;
        } else {
            D_801CFDF4 = 0;
        }
        if (D_801CFDF3 | D_801CFDF4) {
            gobjSetMidProc(arg0, obj174Main);
            return;
        }
        gobjDestroy(arg0);
        return;
    }
    gobjDestroy(arg0);
}
#undef obj174Main

#define D_801BBCE7 D_801BBCE7__obj174Main
#define D_801CF724 D_801CF724__obj174Main
#define D_801CFDF1 D_801CFDF1__obj174Main
#define D_801CFDF2 D_801CFDF2__obj174Main
#define sndPlay sndPlay__obj174Main
#define costumeCodeStep costumeCodeStep__obj174Main
s32 costumeCodeStep(u8 arg0);
extern void sndPlay();
extern u8 D_801CFDF1;
extern u8 D_801CFDF2;
extern u8 D_801CF724[];
extern u8 D_801BBCE7;

void obj174Main(s32 arg0, s32 arg1) {
    u8 i;
    s32 v;
    u8 selector;

    i = 0;
    do {
        if (costumeCodeStep(i) != 0) {
            selector = D_801BBBF0[0xF7];
            if (selector == 1) goto c1;
            if (selector == 2) goto c2;
            if (selector == 3) goto c3;
            v = selector;
            goto call;
c1:
            if (D_801CFDF3 != 0) {
                sndPlay(0x506);
                v = D_801BBCE7;
                goto call;
            }
            D_801BBBF0[0xF7] = 0;
            D_801CFDF0[0] = 0;
            return;
c2:
            if (D_801CFDF4 != 0) {
                sndPlay(0x509);
                v = D_801BBCE7;
                goto call;
            }
            D_801BBBF0[0xF7] = 0;
            D_801CFDF1 = 0;
            return;
c3:
            if (D_801CFDF4 != 0) {
                sndPlay(0x340);
                v = D_801BBCE7;
                goto call;
            }
            D_801BBBF0[0xF7] = 0;
            D_801CFDF2 = 0;
            return;
call:
            func_8001B204(0xF, 0xEF, 0x62, D_801CF724, 0, v - 1, 0);
            gobjDestroy(arg0);
            return;
        }
        i++;
    } while (i < 3);
}
#undef D_801BBCE7
#undef D_801CF724
#undef D_801CFDF1
#undef D_801CFDF2
#undef sndPlay
#undef costumeCodeStep


extern u8 D_801CF738[];
extern void obj183Main();

void obj183Init(s32 arg0, s32 arg1) {
    battleSetActive(0);
    camera_create(0x100);
    func_8001A804(0, D_801CF738, 8, 8, 0x130, 0xE0, 8, 0, 0, 0, 0xFF, 0, 0, 0, 0xFF);
    gobjSetMidProc(arg0, obj183Main);
}


typedef struct obj183Main_Struct {
    u8 pad0[0x28];
    s16 unk28;
} obj183Main_Struct;

extern u8 D_801CF760[];
extern void obj183ShowMessage();

#define func_8001A804 func_8001A804__obj183Main
#define obj183Main_Struct obj183Main_Struct__obj183Main
#define obj183ShowMessage obj183ShowMessage__obj183Main


typedef struct obj183Main_Struct {
    u8 pad0[0x28];
    s16 unk28;
} obj183Main_Struct;
extern void obj183ShowMessage();
extern void func_8001A804();

void obj183Main(s32 arg0, obj183Main_Struct **arg1) {
    u8 sp67;
    u8 i;
    s32 y;

    i = 0;
    do {
        y = (i << 5) + 0x18;
        dobjCreateSprite(arg0, &sp67, 0x66, (s16) y, 0x56, 0x20, 0x40, 0, 0, 0, 0x228, i);
        gobjSetLastDobjColors(arg0, 0xD, 0xD);
        i++;
    } while (i < 8);
    y = (i << 5) + 0x18;
    dobjCreateSprite(arg0, &sp67, 0x66, (s16) y, 0x56, 0x10, 0x40, 0, 0, 0, 0x228, i);
    gobjSetLastDobjColors(arg0, 0xD, 0xD);
    for (i = 0; i < 9; i++) {
        arg1[i]->unk28 = 0x100;
    }
    func_8001A804(0, D_801CF760, 8, 8, 0x130, 0xE0, 8, 0, 0, 0, 0xFF, 0, 0, 0, 0xFF);
    gobjSetMidProc(arg0, obj183ShowMessage);
}
#undef func_8001A804
#undef obj183Main_Struct
#undef obj183ShowMessage

extern s32 pakClearedDifficultyMask();
void obj183WaitButton(s32 arg0, s32 arg1);
extern u8 D_801BBC0D;
extern u8 D_801CF788[], D_801CF79C[], D_801CF7C4[], D_801CF7E0[], D_801CF7F8[], D_801CF810[], D_801CF824[], D_801CF840[], D_801CF85C[], D_801CF878[], D_801CF894[], D_801CF8B4[], D_801CF8D0[], D_801CF8F4[], D_801CF910[];

void obj183ShowMessage(s32 arg0, s32 arg1) {
    s32 sp4C;

    if (D_801BBBF0[0x164] == 0 && D_801BBBF0[0x17E] == 8) {
        sp4C = pakClearedDifficultyMask() & 0xF;
        func_8001B204(0, 0x7D0, 0x50, D_801CF788, 4);
        func_8001A804(0, D_801CF79C, 8, 8, 0x130, 0xE0, 8, 0, 0, 0, 0x80, 0, 0, 0, 0x80);
        if (D_801BBC0D == 0) goto c0;
        if (D_801BBC0D == 1) goto c1;
        if (D_801BBC0D != 2) goto end;
        goto c2;
    c0:
        func_8001B204(1, 0x7D0, 0x82, D_801CF7C4, 4);
        func_8001B204(2, 0x7D0, 0x96, D_801CF7E0, 4);
        goto end;
    c1:
        if (sp4C & 2) {
            func_8001B204(1, 0x7D0, 0x6E, D_801CF7F8, 4);
            func_8001B204(2, 0x7D0, 0x82, D_801CF810, 4);
            func_8001B204(3, 0x7D0, 0x96, D_801CF824, 4);
            func_8001B204(4, 0x7D0, 0xAA, D_801CF840, 4);
        } else {
            func_8001B204(1, 0x7D0, 0x82, D_801CF85C, 4);
            func_8001B204(2, 0x7D0, 0x96, D_801CF878, 4);
        }
        goto end;
    c2:
        if (sp4C & 4) {
            func_8001B204(1, 0x7D0, 0x78, D_801CF894, 4);
            func_8001B204(2, 0x7D0, 0x96, D_801CF8B4, 4);
            func_8001B204(3, 0x7D0, 0xAA, D_801CF8D0, 4);
        } else {
            func_8001B204(1, 0x7D0, 0x82, D_801CF8F4, 4);
            func_8001B204(2, 0x7D0, 0x96, D_801CF910, 4);
        }
    end:
        gobjSetMidProc(arg0, obj183WaitButton);
    }
}



void obj183WaitButton(s32 arg0, s32 arg1) {
    if (D_80089474[2] & 0xB000) {
        func_8012FE50(0x17, 0x73, 1, 1, 0);
    }
}

