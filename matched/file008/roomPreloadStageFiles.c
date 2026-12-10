#include "common.h"
extern u8 D_801BBBF0[];
u16 fileEnsureLoaded(u16 arg0);
void kindPreloadFiles(s32 arg0);


extern u16 D_801BBC1C;
extern u8 gBattleModeRecord[];

void roomPreloadStageFiles(s32 arg0)
{
    switch (D_801BBC1C) {
    case 9:
        fileEnsureLoaded(0x18);
        fileEnsureLoaded(0x73);
        break;
    case 1:
    case 2:
    case 3:
    case 7:
    case 8:
    case 100:
    case 101:
    case 102:
    case 103:
    case 104:
    case 105:
    case 106:
    case 107:
    case 108:
    case 109:
    case 110:
    case 111:
    case 112:
    case 113:
    case 114:
    case 115:
    case 116:
    case 117:
    case 118:
    case 119:
    case 120:
    case 121:
    case 122:
    case 123:
    case 124:
    case 125:
    case 126:
    case 127:
        fileEnsureLoaded(0x8F);
        fileEnsureLoaded(0x7E);
        fileEnsureLoaded(0x76);
        fileEnsureLoaded(0x73);
        break;
    case 16:
        fileEnsureLoaded(0x8F);
        fileEnsureLoaded(0xF8);
        fileEnsureLoaded(0x104);
        fileEnsureLoaded(0xF4);
        fileEnsureLoaded(0x7E);
        break;
    case 200:
        fileEnsureLoaded(0x73);
        break;
    case 17:
        fileEnsureLoaded(0x131);
        fileEnsureLoaded(0x10E);
        break;
    default:
        fileEnsureLoaded(0xBF);
        fileEnsureLoaded(0x76);
        fileEnsureLoaded(0x1EE);
        fileEnsureLoaded(0x1EF);
        fileEnsureLoaded(0x131);
        fileEnsureLoaded(0xC3);
        fileEnsureLoaded(0xC4);
        fileEnsureLoaded(0x10E);
        fileEnsureLoaded(0x73);
        fileEnsureLoaded(0xE0);
        fileEnsureLoaded(0xC0);
        fileEnsureLoaded(0x7C);
        fileEnsureLoaded(0x74);
        fileEnsureLoaded(0xCC);
        fileEnsureLoaded(0x126);
        fileEnsureLoaded(0x1AE);
        if (*(u16 *)(D_801BBBF0 + 0x2C) == 10) {
            if (*(u16 *)(gBattleModeRecord + 0x10) == 0) {
                *(u16 *)(gBattleModeRecord + 0x10) = 0x29;
            }
            kindPreloadFiles(*(u16 *)(gBattleModeRecord + 0x10));
            if (*(u16 *)(gBattleModeRecord + 0x12) == 0) {
                *(u16 *)(gBattleModeRecord + 0x12) = 0x11C;
            }
            kindPreloadFiles(*(u16 *)(gBattleModeRecord + 0x12));
        } else {
            switch (D_801BBBF0[0xF7]) {
            case 0:
                if (D_801BBBF0[0xF4] != 0) {
                    kindPreloadFiles(0x11C);
                } else {
                    kindPreloadFiles(0x29);
                }
                break;
            case 1:
                if (D_801BBBF0[0xF4] != 0) {
                    kindPreloadFiles(0x11B);
                } else {
                    kindPreloadFiles(0x2C);
                }
                break;
            case 2:
                if (D_801BBBF0[0xF4] != 0) {
                    kindPreloadFiles(0x2D);
                } else {
                    kindPreloadFiles(0x2D);
                }
                break;
            case 3:
                if (D_801BBBF0[0xF4] != 0) {
                    kindPreloadFiles(0x50);
                } else {
                    kindPreloadFiles(0x50);
                }
                break;
            }
        }
        break;
    }
}
