#include "common.h"


typedef struct levelSelectProc_StructState {
    u8 pad0[2];
    u16 unk2;
    u16 unk4;
    u8 pad6[0x2E];
    u16 unk34;
    u16 unk36;
} levelSelectProc_StructState;

typedef struct levelSelectProc_StructInput {
    u8 pad0[0x1C8];
    u16 unk1C8;
    u8 pad1CA[6];
    u16 unk1D0;
} levelSelectProc_StructInput;

typedef struct levelSelectProc_StructInput2 {
    u8 pad0[4];
    u16 unk4;
} levelSelectProc_StructInput2;

extern levelSelectProc_StructState gGameWork;
extern levelSelectProc_StructInput D_800892B0;
extern levelSelectProc_StructInput2 D_80089474;
extern char *levelSelectRoomNames[];
extern char D_8038D2B4[];
extern char D_8038D2C4[];
extern char D_8038D2D4[];
extern char D_8038D2E8[];
extern char D_8038D2EC[];
extern char D_8038D2F0[];
extern char D_8038D300[];
extern char D_8038D310[];
extern char D_8038D324[];
extern char D_8038D338[];
extern void joyResetRepeat(s32);
extern void gobjSetMidProc(s32, void (*)(void));
extern s32 msgPrintf(u8, s16, s16, u8 *, ...);
extern void debugSelectHook(void);
extern void baseLoadStage(s32, s32);

void levelSelectProc(s32 arg0, s32 arg1) {
    if (gGameWork.unk36 == 0) {
        msgPrintf(0, 0x64, 0x50, D_8038D2B4);
        if (((D_800892B0.unk1C8 & 0x800) || (D_800892B0.unk1D0 & 0x800)) && (gGameWork.unk4 != 0)) {
            gGameWork.unk4--;
        }
        if (((D_800892B0.unk1C8 & 0x400) || (D_800892B0.unk1D0 & 0x400)) && (gGameWork.unk4 < 0x12B)) {
            gGameWork.unk4++;
        }
    }
    if (gGameWork.unk36 == 1) {
        msgPrintf(0, 0x64, 0x50, D_8038D2C4);
        if (((D_800892B0.unk1C8 & 0x800) || (D_800892B0.unk1D0 & 0x800)) && ((s32) gGameWork.unk4 >= 0xA)) {
            gGameWork.unk4 = gGameWork.unk4 - 0xA;
        }
        if (((D_800892B0.unk1C8 & 0x400) || (D_800892B0.unk1D0 & 0x400)) && ((s32) gGameWork.unk4 < 0x122)) {
            gGameWork.unk4 = gGameWork.unk4 + 0xA;
        }
    }
    if (gGameWork.unk36 == 2) {
        msgPrintf(0, 0x64, 0x50, D_8038D2D4);
        if (((D_800892B0.unk1C8 & 0x800) || (D_800892B0.unk1D0 & 0x800)) && ((s32) gGameWork.unk4 >= 0x64)) {
            gGameWork.unk4 = gGameWork.unk4 - 0x64;
        }
        if (((D_800892B0.unk1C8 & 0x400) || (D_800892B0.unk1D0 & 0x400)) && ((s32) gGameWork.unk4 < 0xC8)) {
            gGameWork.unk4 = gGameWork.unk4 + 0x64;
        }
    }
    if (((D_800892B0.unk1C8 & 0x200) || (D_800892B0.unk1D0 & 0x200)) && ((s32) gGameWork.unk36 < 2)) {
        gGameWork.unk36 = gGameWork.unk36 + 1;
    }
    if (((D_800892B0.unk1C8 & 0x100) || (D_800892B0.unk1D0 & 0x100)) && ((s32) gGameWork.unk36 > 0)) {
        gGameWork.unk36 = gGameWork.unk36 - 1;
    }
    msgPrintf(1, 0x50, 0x64, D_8038D2E8, levelSelectRoomNames[gGameWork.unk4]);
    msgPrintf(2, 0x8C, 0x78, D_8038D2EC, gGameWork.unk4);
    if (gGameWork.unk34 == 0) {
        msgPrintf(3, 0x64, 0x28, D_8038D2F0);
        if ((D_800892B0.unk1C8 & 8) && (gGameWork.unk2 != 0)) {
            gGameWork.unk2 = gGameWork.unk2 - 1;
        }
        if ((D_800892B0.unk1C8 & 4) && ((s32) gGameWork.unk2 < 0xFFFF)) {
            gGameWork.unk2 = gGameWork.unk2 + 1;
        }
    }
    if (gGameWork.unk34 == 1) {
        msgPrintf(3, 0x64, 0x28, D_8038D300);
        if ((D_800892B0.unk1C8 & 8) && ((s32) gGameWork.unk2 >= 0x10)) {
            gGameWork.unk2 = gGameWork.unk2 - 0x10;
        }
        if ((D_800892B0.unk1C8 & 4) && ((s32) gGameWork.unk2 < 0xFFF1)) {
            gGameWork.unk2 = gGameWork.unk2 + 0x10;
        }
    }
    if (gGameWork.unk34 == 2) {
        msgPrintf(3, 0x64, 0x28, D_8038D310);
        if ((D_800892B0.unk1C8 & 8) && ((s32) gGameWork.unk2 >= 0x100)) {
            gGameWork.unk2 = gGameWork.unk2 - 0x100;
        }
        if ((D_800892B0.unk1C8 & 4) && ((s32) gGameWork.unk2 < 0xFF01)) {
            gGameWork.unk2 = gGameWork.unk2 + 0x100;
        }
    }
    if (gGameWork.unk34 == 3) {
        msgPrintf(3, 0x64, 0x28, D_8038D324);
        if ((D_800892B0.unk1C8 & 8) && ((s32) gGameWork.unk2 >= 0x1000)) {
            gGameWork.unk2 = gGameWork.unk2 - 0x1000;
        }
        if ((D_800892B0.unk1C8 & 4) && ((s32) gGameWork.unk2 < 0xF001)) {
            gGameWork.unk2 = gGameWork.unk2 + 0x1000;
        }
    }
    if ((D_800892B0.unk1C8 & 1) && ((s32) gGameWork.unk34 < 3)) {
        gGameWork.unk34 = gGameWork.unk34 + 1;
    }
    if ((D_800892B0.unk1C8 & 2) && ((s32) gGameWork.unk34 > 0)) {
        gGameWork.unk34 = gGameWork.unk34 - 1;
    }
    msgPrintf(4, 0x8C, 0x32, D_8038D338, gGameWork.unk2);
    if (D_800892B0.unk1C8 & 0x7000) {
        joyResetRepeat(0);
        debugSelectHook();
        gobjSetMidProc(arg0, baseLoadStage);
    }
    if (D_800892B0.unk1C8 & 0x8000) {
        joyResetRepeat(0);
        debugSelectHook();
        gobjSetMidProc(arg0, baseLoadStage);
    }
}
