#include "common.h"
extern u8 D_80006214(void *);
extern s32 D_8038A9A0;
extern void *D_8038A9A8;
extern void gobjSetMidProc(void *a0, void (*a1)());
extern s32 fileLoadThrottled(void *a0, s32 a1, s32 a2);
extern void gobjSetLastDobjColors(s32, s32, s32);
extern u8 dobjCreateSprite(s32, s8 *, u16, s16, s16, s16, s16, u16, u16, u8, u16, volatile u16);
void pauseStatusDrawCounters(s32 arg0, s32 arg1);
void pauseStatusDrawPage(void *a0, void *a1);
struct pauseStatusMain_Sub {
    u8 pad0[4];
    u16 unk4;
    u8 pad6[6];
    u16 unkC;
};
struct pauseStatusMain_Obj {
    u8 pad0[0x91];
    s8 unk91;
    u8 pad92[2];
    s8 unk94;
    u8 pad95[0xF];
    struct pauseStatusMain_Sub *unkA4;
};
void pauseStatusMain(struct pauseStatusMain_Obj *arg0, u8 *arg1);


typedef struct { s16 v[6]; } pauseStatusInit_E;
typedef union { pauseStatusInit_E e[6]; s32 w[18]; } pauseStatusInit_S48;
typedef struct { s16 v[3]; } pauseStatusInit_S6;
typedef struct { s16 v[4]; } pauseStatusInit_S8;
typedef struct { u16 v[3][2]; } pauseStatusInit_S12;
typedef struct { u8 v[4]; } pauseStatusInit_B4;
typedef struct { u8 v[6]; } pauseStatusInit_B6;
typedef struct { u8 v[3][2]; } pauseStatusInit_B32;
typedef struct { u8 v[4][2]; } pauseStatusInit_B8;
typedef struct { u8 pad[0x22]; u8 unk22; } pauseStatusInit_T;
typedef struct { u8 pad[0x91]; s8 unk91; u8 pad92[2]; s8 unk94; } pauseStatusInit_A;

extern pauseStatusInit_S48 D_80388CE0;
extern pauseStatusInit_S6 D_80388D28;
extern pauseStatusInit_S8 D_80388D30;
extern pauseStatusInit_S12 D_80388D38;
extern pauseStatusInit_B4 D_80388D44;
extern pauseStatusInit_B4 D_80388D48;
extern pauseStatusInit_B6 D_80388D4C;
extern pauseStatusInit_B32 D_80388D54;
extern pauseStatusInit_B8 D_80388D5C;
extern u8 D_801BBCDC[];
extern void dobjSetPaletteColor(void *, s32);
extern void pauseStatusDrawStats(void *, void *);
extern void D_80145348(s32, u8, u8);
extern s32 D_80146208(s32, void *, s32, s16, s32, s32, s32, s32, s32, s32, s32, s32);

void pauseStatusInit(pauseStatusInit_A *arg0, pauseStatusInit_T **arg1) {
    s16 spE6;
    u8 i;
    u8 spE4;
    u8 v;

    pauseStatusInit_S48 sp98;
    pauseStatusInit_S6 sp90;
    pauseStatusInit_S8 sp88;
    pauseStatusInit_S12 sp7C;
    pauseStatusInit_B4 sp78;
    pauseStatusInit_B4 sp74;
    pauseStatusInit_B6 sp6C;
    pauseStatusInit_B32 sp64;
    pauseStatusInit_B8 sp5C;


    sp98 = D_80388CE0;
    sp90 = D_80388D28;
    sp88 = D_80388D30;
    sp7C = D_80388D38;
    sp78 = D_80388D44;
    sp74 = D_80388D48;
    sp6C = D_80388D4C;
    sp64 = D_80388D54;
    sp5C = D_80388D5C;
    if (fileLoadThrottled(arg0, 0x122, 0) != 0) {
        for (i = 0; i < 6; i++) {

            dobjCreateSprite((s32)arg0, &spE6, 0x26, sp98.e[i].v[4], sp98.e[i].v[5] + 0x14, 0x30, 0x1A, 0, 0, 0xFF, 0x21D, 0);
            dobjCreateSprite((s32)arg0, &spE6, 0x66, sp98.e[i].v[2], sp98.e[i].v[3] + 0x14, sp98.e[i].v[0], sp98.e[i].v[1], 0, 0, 0xFF, 0x21D, sp6C.v[i]);
            D_80145348((s32)arg0, 0xC, 0);
        }
        if (D_801BBCDC[8] != 0) {
            dobjCreateSprite((s32)arg0, &spE6, 4, 0xD0, 0x5D, 0x20, 0x40, 0, 0, 0xFF, 0x21D, 0x1E);
            dobjCreateSprite((s32)arg0, &spE6, 4, 0xD0, 0x9D, 0x20, 0x18, 0, 0, 0xFF, 0x21D, 0x1F);
        } else {
            dobjCreateSprite((s32)arg0, &spE6, 4, 0xD0, 0x5D, 0x20, 0x40, 0, 0, 0xFF, 0x21D, 0x1C);
            dobjCreateSprite((s32)arg0, &spE6, 4, 0xD0, 0x9D, 0x20, 0x18, 0, 0, 0xFF, 0x21D, 0x1D);
        }
        dobjCreateSprite((s32)arg0, &spE6, 0x26, 0x29, 0x1E, 0x60, 0x14, 0, 0, 0xFF, 0x20E, 6);
        dobjCreateSprite((s32)arg0, &spE6, 0x26, 0x39, 0x21, 0x40, 0x10, 0, 0, 0xFF, 0x21D, 0x16);
        dobjCreateSprite((s32)arg0, &spE6, 0x26, 0x1B, 0x3B, 0x20, 0x40, 0, 0, 0xFF, 0x21D, 0x19);
        dobjCreateSprite((s32)arg0, &spE6, 0x36, 0x3B, 0x3B, 0x40, 0x40, 0, 0, 0xFF, 0x21D, 0x1A);
        dobjCreateSprite((s32)arg0, &spE6, 0x26, 0x7B, 0x3B, 0x20, 0x40, 0, 0, 0xFF, 0x21D, 0x1B);
        for (i = 0; i < 3; i++) {
            D_80146208((s32)arg0, &spE6, 0x66, 0x1F, i * 16 + 0x45, sp90.v[i], 0x10, 0, 0, 0xFF, sp7C.v[i][0], sp7C.v[i][1]);
            gobjSetLastDobjColors((s32)arg0, sp64.v[i][0], sp64.v[i][1]);
        }
        for (i = 0; i < 4; i++) {
            dobjCreateSprite((s32)arg0, &spE6, 0x26, 0x1C, i * 16 + 0x82, 0x78, 0xE, 0, 0, 0xFF, 0x21D, 0xF);
            dobjCreateSprite((s32)arg0, &spE6, 0x66, 0x23, i * 16 + 0x85, sp88.v[i], 8, 0, 0, 0xFF, 0x21D, sp78.v[i]);
            gobjSetLastDobjColors((s32)arg0, 5, 0);
        }
        dobjCreateSprite((s32)arg0, &spE6, 0x66, 0xDC, 0x14, 8, 8, 0, 0, 0xFF, 0x209, 5);
        gobjSetLastDobjColors((s32)arg0, 0x1A, 3);
        dobjCreateSprite((s32)arg0, &spE6, 0xE6, 0xDC, 0x30, 8, 8, 0, 8, 0xFF, 0x209, 5);
        gobjSetLastDobjColors((s32)arg0, 0x1A, 3);
        spE4 = D_80006214(arg0);
        D_80146208((s32)arg0, &spE6, 0x26, 0xBC, 0x1E, 0x48, 0x10, 0, 0, 0xFF, 0x21D, 0xE);
        dobjSetPaletteColor(D_8038A9A8 = arg1[spE4], 0);
        spE4 = D_80006214(arg0);
        for (i = 0; i < 4; i++) {
            dobjCreateSprite((s32)arg0, &spE6, 0x26, 0xBC, 0x22, 0x48, 8, 0, 0, 0xFF, 0x21D, sp74.v[i]);
            D_80145348((s32)arg0, sp5C.v[i][0], sp5C.v[i][0]);
            v = D_80006214(arg0) - 1;
            if (arg0->unk91 == i) {
                arg1[v]->unk22 = 1;
            } else {
                arg1[v]->unk22 = 0;
            }
        }
        D_8038A9A0 = (s32)arg1[spE4];
        pauseStatusDrawStats(arg0, arg1);
        pauseStatusDrawCounters((s32)arg0, (s32)arg1);
        pauseStatusDrawPage(arg0, arg1);
        arg0->unk91 = 0;
        arg0->unk94 = 0;
        gobjSetMidProc(arg0, pauseStatusMain);
    }
}
