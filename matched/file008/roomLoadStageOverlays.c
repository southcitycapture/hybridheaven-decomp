#include "common.h"
extern u8 D_801BBBF0[];
typedef struct T_D_801BBBF0 { /* size >= 0x1154; compacted: the 1 of 458 fields this function uses (full type: include/types/main.h) */
    /* 0x000 */ u8 pad0[0x2C];
    /* 0x02C */ u16 unk2C; /* 68 uses */
    /* 0x02E */ u8 pad2E[0x1126];
} T_D_801BBBF0;
s32 battleSetActive(s32 arg0);

extern s32 fileLoadOverlay(s32);
extern void func_801BF1A0(void);
extern void (*gOverlayLoadPtr)(void);
extern u16 gRoomStageKind[];
extern u16 D_801BBBF4;

void roomLoadStageOverlays(u16 arg0)
{

    gOverlayLoadPtr = func_801BF1A0;
    ((T_D_801BBBF0 *)D_801BBBF0)->unk2C = gRoomStageKind[arg0];
    switch (((T_D_801BBBF0 *)D_801BBBF0)->unk2C) {
    case 1: case 2: case 3: case 7: case 8:
        fileLoadOverlay(9);
        fileLoadOverlay(10);
        break;
    case 9: case 16: case 17:
        fileLoadOverlay(24);
        break;
    case 5: case 6: case 10: case 11: case 15:
        fileLoadOverlay(9);
        fileLoadOverlay(10);
        fileLoadOverlay(11);
        switch (D_801BBBF4 / 10) {
        case 14: case 15: case 16: case 17: case 18: case 21:
            fileLoadOverlay(12);
            break;
        }
        break;
    case 100: fileLoadOverlay(25); fileLoadOverlay(26); break;
    case 101: fileLoadOverlay(25); fileLoadOverlay(27); break;
    case 102: fileLoadOverlay(25); fileLoadOverlay(28); break;
    case 103: fileLoadOverlay(25); fileLoadOverlay(29); break;
    case 104: fileLoadOverlay(25); fileLoadOverlay(30); break;
    case 105: fileLoadOverlay(25); fileLoadOverlay(31); break;
    case 106: fileLoadOverlay(25); fileLoadOverlay(32); break;
    case 107: fileLoadOverlay(25); fileLoadOverlay(33); break;
    case 108: fileLoadOverlay(25); fileLoadOverlay(34); break;
    case 109: fileLoadOverlay(25); fileLoadOverlay(35); break;
    case 110: fileLoadOverlay(25); fileLoadOverlay(36); break;
    case 111: fileLoadOverlay(25); fileLoadOverlay(37); break;
    case 112: fileLoadOverlay(25); fileLoadOverlay(38); break;
    case 113: fileLoadOverlay(25); fileLoadOverlay(39); break;
    case 114: fileLoadOverlay(25); fileLoadOverlay(40); break;
    case 115: fileLoadOverlay(25); fileLoadOverlay(41); break;
    case 116: fileLoadOverlay(25); fileLoadOverlay(42); break;
    case 117: fileLoadOverlay(25); fileLoadOverlay(43); break;
    case 118: fileLoadOverlay(25); fileLoadOverlay(44); break;
    case 119: fileLoadOverlay(25); fileLoadOverlay(45); break;
    case 120: fileLoadOverlay(25); fileLoadOverlay(46); break;
    case 121: fileLoadOverlay(25); fileLoadOverlay(47); break;
    case 122: fileLoadOverlay(25); fileLoadOverlay(48); break;
    case 123: fileLoadOverlay(25); fileLoadOverlay(49); break;
    case 124: fileLoadOverlay(25); fileLoadOverlay(50); break;
    case 125: fileLoadOverlay(25); fileLoadOverlay(51); break;
    case 126: fileLoadOverlay(25); fileLoadOverlay(52); break;
    case 127: fileLoadOverlay(25); fileLoadOverlay(53); break;
    case 200:
        fileLoadOverlay(9);
        fileLoadOverlay(10);
        fileLoadOverlay(11);
        fileLoadOverlay(54);
        break;
    default:
        battleSetActive(0);
        fileLoadOverlay(9);
        fileLoadOverlay(10);
        fileLoadOverlay(11);
        switch (D_801BBBF4 / 10U) {
        case 0: fileLoadOverlay(13); break;
        case 1: fileLoadOverlay(14); break;
        case 2: fileLoadOverlay(15); break;
        case 3: fileLoadOverlay(16); break;
        case 4: fileLoadOverlay(17); break;
        case 5: fileLoadOverlay(18); break;
        case 6: fileLoadOverlay(19); break;
        case 7: fileLoadOverlay(20); break;
        case 8: fileLoadOverlay(21); break;
        case 9: fileLoadOverlay(22); break;
        case 10: fileLoadOverlay(23); break;
        }
        break;
    }
}
