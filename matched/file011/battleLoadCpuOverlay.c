#include "common.h"


typedef struct battleLoadCpuOverlay_StructArg {
    u8 pad0[0x36];
    u16 unk36;
} battleLoadCpuOverlay_StructArg;

typedef struct battleLoadCpuOverlay_StructG {
    u8 pad0[0x1C0];
    s32 unk1C0;
    s32 unk1C4;
} battleLoadCpuOverlay_StructG;

extern battleLoadCpuOverlay_StructG gFileRamRangeTable;
extern s32 D_801BBC10;
extern s32 fileLoad(s32, s32);

void battleLoadCpuOverlay(battleLoadCpuOverlay_StructArg *arg0) {
    s32 temp_a1;
    s32 temp_v0;

    temp_a1 = gFileRamRangeTable.unk1C4 - gFileRamRangeTable.unk1C0 + D_801BBC10;
    temp_v0 = arg0->unk36;
    switch (temp_v0) {
    case 0x50:
        fileLoad(0x3A, temp_a1);
        break;
    case 0x51:
        fileLoad(0x3B, temp_a1);
        break;
    case 0x52:
        fileLoad(0x3C, temp_a1);
        break;
    case 0x53:
        fileLoad(0x3D, temp_a1);
        break;
    case 0x143:
        fileLoad(0x57, temp_a1);
        break;
    case 0x58:
        fileLoad(0x43, temp_a1);
        break;
    case 0x11A:
        fileLoad(0x55, temp_a1);
        break;
    case 0x144:
        fileLoad(0x58, temp_a1);
        break;
    case 0x119:
        fileLoad(0x54, temp_a1);
        break;
    case 0x55:
        fileLoad(0x3F, temp_a1);
        break;
    case 0x59:
        fileLoad(0x44, temp_a1);
        break;
    case 0x54:
        fileLoad(0x3E, temp_a1);
        break;
    case 0x145:
        fileLoad(0x59, temp_a1);
        break;
    case 0x57:
        fileLoad(0x42, temp_a1);
        break;
    case 0x146:
        fileLoad(0x5A, temp_a1);
        break;
    case 0x149:
        fileLoad(0x5D, temp_a1);
        break;
    case 0xF9:
        fileLoad(0x4F, temp_a1);
        break;
    case 0xF4:
        fileLoad(0x4D, temp_a1);
        break;
    case 0xF5:
        fileLoad(0x4E, temp_a1);
        break;
    case 0xF6:
        fileLoad(0x41, temp_a1);
        break;
    case 0x5A:
        fileLoad(0x45, temp_a1);
        break;
    case 0x5B:
        fileLoad(0x46, temp_a1);
        break;
    case 0x5D:
        fileLoad(0x48, temp_a1);
        break;
    case 0xF3:
        fileLoad(0x4C, temp_a1);
        break;
    case 0xFA:
        fileLoad(0x50, temp_a1);
        break;
    case 0xFB:
        fileLoad(0x51, temp_a1);
        break;
    case 0x147:
        fileLoad(0x5B, temp_a1);
        break;
    case 0xF0:
        fileLoad(0x49, temp_a1);
        break;
    case 0xF1:
        fileLoad(0x4A, temp_a1);
        break;
    case 0x56:
        fileLoad(0x40, temp_a1);
        break;
    case 0x5C:
        fileLoad(0x47, temp_a1);
        break;
    case 0xF2:
        fileLoad(0x4B, temp_a1);
        break;
    case 0xFC:
        fileLoad(0x52, temp_a1);
        break;
    case 0xFD:
        fileLoad(0x53, temp_a1);
        break;
    case 0x2E:
        fileLoad(0x5E, temp_a1);
        break;
    case 0x32:
        fileLoad(0x60, temp_a1);
        break;
    case 0x31:
        fileLoad(0x5F, temp_a1);
        break;
    case 0x148:
        fileLoad(0x5C, temp_a1);
        break;
    case 0x11B:
        fileLoad(0x56, temp_a1);
        break;
    case 0x11D:
        fileLoad(0x61, temp_a1);
        break;
    case 0x11E:
        fileLoad(0x62, temp_a1);
        break;
    default:
        fileLoad(0x3A, temp_a1);
        break;
    }
}
