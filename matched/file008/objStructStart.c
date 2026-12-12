#include "context.h"

typedef struct objStructStart_Inner {
    u8 pad[0x1E];
    u16 unk1E;
} objStructStart_Inner;

typedef struct objStructStart_Struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[6];
    u16 unk36;
    objStructStart_Inner *unk38;
    u8 pad2[0x72 - 0x3C];
    u16 unk72;
    u8 pad3[0x8C - 0x74];
    s32 unk8C;
} objStructStart_Struct;

extern s32 D_8008D558[];

s32 objStructStart(objStructStart_Struct *arg0, s32 arg1) {
    extern u16 **gKindTable[];
    u16 temp_a0;
    u16 temp_a0_2;

    if (arg0->unk38->unk1E == 0) {
        return 1;
    }
    if (gGameWork.unk188 != 0) {
        if ((u32) arg0 != gGameWork.unk188) {
            return 0;
        }
        gGameWork.unk188 = 0;
    }
    if (arg0->unk36 == 0) {
        arg0->unk8C = arg1;
        arg0->unk2C = arg0->unk2C | 0x8000;
        arg0->unk72 = arg0->unk38->unk1E;
        return 1;
    }
    if (gGameWork.unk181 != 0) {
        return 0;
    }
    if ((u32) D_8008D558[10] >= 0x3001) {
        gGameWork.unk181 = 1;
        return 0;
    }
    arg0->unk72 = arg0->unk38->unk1E;
    if (arg0->unk8C == 0) {
        temp_a0 = **gKindTable[arg0->unk36] & 0x0FFFFFFF & 0xFFFF;
        if (temp_a0 != 0 && fileLoadAndRef(temp_a0, 0x3000) != 1) {
            gGameWork.unk181 = 1;
            gGameWork.unk188 = (u32) arg0;
            return 0;
        }
    }
    arg0->unk8C = arg1;
    temp_a0_2 = (*gKindTable[arg0->unk36])[1] & 0x0FFFFFFF & 0xFFFF;
    if (temp_a0_2 != 0 && fileLoadAndRef(temp_a0_2, 0x3000) != 1) {
        gGameWork.unk181 = 1;
        gGameWork.unk188 = (u32) arg0;
        return 0;
    }
    arg0->unk2C = arg0->unk2C | 0x8000;
    return 1;
}
