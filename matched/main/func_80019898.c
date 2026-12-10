#include "common.h"
extern u16 D_8008EBC2;
extern s16 D_8008EBCE;
extern s16 D_8008EBD0;
extern s16 D_8008EBD2;
extern s16 D_8008EBD8;
extern s16 D_8008EBDA;
typedef struct func_8001800C_Struct {
    s16 unk0;
    s16 unk2;
    u8 unk4;
    u8 pad5;
    s16 unk6;
    s16 unk8;
    u8 unkA;
    u8 padB;
    u16 unkC;
    u16 unkE;
    u8 pad10[0x16];
} func_8001800C_Struct;
extern func_8001800C_Struct D_8008EC18[];
extern u8 D_8008EE81;
extern void gobjSetMidProc(void *, s32);
extern void func_80018C9C(u8);
void func_80019CB4(s32 arg0, s32 arg1);
extern void func_8001A804(s32, void *, s32, s32, s32, s32, s32);


typedef struct func_80019898_Struct {
    u8 pad[0xC];
    s16 x, y;
    u8 wa, fa;
    u16 sx, sy, sf;
    u8 pad18[0xE];
} func_80019898_Struct;
#define E ((func_80019898_Struct *)&D_8008EC18[D_8008EBC2])
#define SET_PARAMS func_8001A804

void func_80019898(s32 arg0, s32 arg1) {
extern void func_8001A804();
    u8 wr, wg, wb, fr, fg, fb;
    if ((s32)D_8008EBC2 < 8) {
        func_80018C9C(D_8008EE81);
    }
    switch (D_8008EBD0) {
    case 0:
        wr=0; wg=0; wb=0; fr=0; fg=0; fb=0;
        E->wa=0x60; E->fa=0x60;
        break;
    case 1:
        wr=0; wg=0; wb=0; fr=0; fg=0; fb=0;
        E->wa=0; E->fa=0;
        break;
    case 2:
        wr=0;
        wg=0;
        wb=0x80;
        fb=0x80;
        fr=0;
        fg=0;
        E->wa=0x60; E->fa=0x60;
        break;
    case 3:
        fg=0xC0;
        wr=0;
        wg=0;
        wb=0;
        fb=0xC0;
        fr=0xC0;
        E->wa=0xF0; E->fa=0xC0;
        break;
    case 4:
        wr=0x40;
        wg=0x40;
        wb=0x40;
        fb=fg=0xC0;
        E->wa=0x80;
        fr=0xC0;
        E->fa=0xC0;
        break;
    case 5:
        wr=0; wg=0; wb=0; fr=0; fg=0; fb=0;
        E->wa=0x80; E->fa=0x80;
        break;
    case 6:
        wr=0; wg=0; wb=0; fr=0; fg=0; fb=0;
        E->wa=1; E->fa=1;
        break;
    default: break;
    }
    switch ((u16)D_8008EBCE) {
    case 0:
        E->sx=*(u16 *)&D_8008EBD8;
        E->sy=*(u16 *)&D_8008EBDA;
        E->sf=2;
        break;
    case 1:
        E->sx=*(u16 *)&D_8008EBD8;
        E->sy=*(u16 *)&D_8008EBDA;
        E->sf=1;
    }
    switch ((u16)D_8008EBD2) {
    case 0:
        SET_PARAMS(D_8008EBC2 & 0xFF, "px py sx sy sf wr wg wb fr fg fb", E->x,E->y,E->sx,E->sy,E->sf,wr,wg,wb,fr,fg,fb);
        break;
    case 1:
        SET_PARAMS(D_8008EBC2 & 0xFF, "px py sx sy sf wr wg wb fr fg fb wa fa", E->x,E->y,E->sx,E->sy,E->sf,wr,wg,wb,fr,fg,fb,(u8)E->wa,(u8)E->fa);
        break;
    }
    gobjSetMidProc(arg0, (void *)func_80019CB4);
}
