#include "context.h"

typedef struct objStructStartSelfSet_Struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[6];
    u16 unk36;
    u8 pad2[0x72 - 0x38];
    u16 unk72;
    u8 pad3[0x8C - 0x74];
    s32 unk8C;
} objStructStartSelfSet_Struct;

extern s32 D_8008D558[];
extern u16 **gKindTable[];

s32 objStructStartSelfSet(objStructStartSelfSet_Struct *arg0, s32 arg1, u16 arg2, u16 arg3) {
    u16 a;

    arg0->unk36 = arg3;
    if (gGameWork.unk188 != 0) {
        if ((u32)arg0 != gGameWork.unk188) {
            return 0;
        }
        gGameWork.unk188 = 0;
    }
    if (arg0->unk36 == 0) {
        arg0->unk8C = arg1;
        arg0->unk72 = arg2;
        arg0->unk2C |= 0x8000;
        return 1;
    }
    if (gGameWork.unk181 != 0) {
        return 0;
    }
    if ((u32)D_8008D558[10] >= 0x3001U) {
        gGameWork.unk181 = 1;
        return 0;
    }
    arg0->unk72 = arg2;
    if (arg0->unk8C == 0) {
        a = gKindTable[arg3][0][0] & 0xFFFFFFF;
        if (a != 0) {
            if (fileLoadAndRef(a, 0x3000) != 1) {
                gGameWork.unk181 = 1;
                gGameWork.unk188 = (u32)arg0;
                return 0;
            }
        }
    }
    arg0->unk8C = arg1;
    a = gKindTable[arg3][0][1] & 0xFFFFFFF;
    if (a != 0) {
        if (fileLoadAndRef(a, 0x3000) != 1) {
            gGameWork.unk181 = 1;
            gGameWork.unk188 = (u32)arg0;
            return 0;
        }
    }
    arg0->unk2C |= 0x8000;
    return 1;
}
