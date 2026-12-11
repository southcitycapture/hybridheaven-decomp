#include "context.h"

extern void gfxSetHiResVariant(s32);
extern s32 func_80130264(void);
extern s16 D_80037750;
extern const u8 D_801CF088[];
extern const u8 D_801CF08C[];
extern const u8 D_801CF09C[];
extern const u8 D_801CF0B0[];
extern const u8 D_801CF0B8[];
extern const u8 D_801CF0C8[];
extern const u8 D_801CF0DC[];
extern const u8 D_801CF0E4[];
extern const u8 D_801CF0F4[];
extern const u8 D_801CF108[];
void titleResolutionIdle(s32 arg0, s32 arg1);

void titleResolutionMenuMain(s32 arg0, s32 arg1) {
    if (titleStickPressed() & 0x800) {
        if (gTitleSubCursor == 0) {
            gTitleSubCursor = 3;
        } else {
            gTitleSubCursor -= 1;
        }
    }
    if (titleStickPressed() & 0x400) {
        if (gTitleSubCursor == 3) {
            gTitleSubCursor = 0;
        } else {
            gTitleSubCursor += 1;
        }
    }
    func_8001B204(0, 0x6B, (s16)(gTitleSubCursor * 10 + 0x8A), D_801CF088);
    if (titlePadPressed() & 0x4000) {
        gobjSetMidProc(arg0, titleMenuRedraw);
    }
    if (titlePadPressed() & 0xB000) {
      switch (gTitleSubCursor) {
        case 0: {
            func_8001B204(2, 0x73, 0x8A, D_801CF08C, 2);
            func_8001B204(3, 0x73, 0x94, D_801CF09C, 6);
            func_8001B204(4, 0x73, 0x9E, D_801CF0B0, 6);
            D_801CFD0E = 1;
            break;
        }
        case 1: {
            func_8001B204(2, 0x73, 0x8A, D_801CF0B8, 6);
            func_8001B204(3, 0x73, 0x94, D_801CF0C8, 2);
            func_8001B204(4, 0x73, 0x9E, D_801CF0DC, 6);
            D_801CFD0E = 2;
            break;
        }
        case 2: {
            func_8001B204(2, 0x73, 0x8A, D_801CF0E4, 6);
            func_8001B204(3, 0x73, 0x94, D_801CF0F4, 6);
            func_8001B204(4, 0x73, 0x9E, D_801CF108, 2);
            D_801CFD0E = 0;
            break;
        }
        case 3: {
            if (((D_801CFD0E == 1) && func_80130290()) ||
                ((D_801CFD0E == 2) && func_801302CC()) ||
                ((D_801CFD0E == 0) && !func_80130264())) {
                gobjSetMidProc(arg0, titleMenuRedraw);
                return;
            }
            if (D_801CFD0E == 2) {
                gfxSetHiResVariant(1);
                D_801CFD0E = 1;
            } else {
                gfxSetHiResVariant(0);
            }
            D_80037750 = D_801CFD0E + 1;
            gobjSetMidProc(arg0, titleResolutionIdle);
            break;
        }
      }
    }
}
