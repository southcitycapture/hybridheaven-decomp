#include "context.h"

typedef struct fadeStart_Struct {
    u8 pad[0x154];
    u16 unk154;
    u16 unk156;
    u8 pad158[2];
    u8 unk15A;
    u8 unk15B;
    u8 unk15C;
    u8 unk15D;
    u8 unk15E;
    u8 pad15F;
    s32 unk160;
    u8 unk164;
} fadeStart_Struct;

typedef struct fadeStart_StructCopy {
    s32 words[4];
} fadeStart_StructCopy;

extern s32 gobjCreateChild(s32, void *);
extern u8 D_800448E0[];
extern fadeStart_StructCopy D_80044918;

void fadeStart(s32 arg0, u8 arg1, u8 arg2, u8 arg3, u16 arg4, u16 arg5, u8 arg6, u8 arg7) {
    fadeStart_StructCopy sp18;

    if ((((fadeStart_Struct *)&gGameWork)->unk15D & 0x80) && (((fadeStart_Struct *)&gGameWork)->unk160 != 0)) {
        sp18 = D_80044918;
        return;
    }
    ((fadeStart_Struct *)&gGameWork)->unk160 = gobjCreateChild(arg0, D_800448E0);
    if (((fadeStart_Struct *)&gGameWork)->unk160 != 0) {
        ((fadeStart_Struct *)&gGameWork)->unk154 = arg4;
        ((fadeStart_Struct *)&gGameWork)->unk156 = arg5;
        ((fadeStart_Struct *)&gGameWork)->unk15A = arg1;
        ((fadeStart_Struct *)&gGameWork)->unk15B = arg2;
        ((fadeStart_Struct *)&gGameWork)->unk15C = arg3;
        ((fadeStart_Struct *)&gGameWork)->unk15D = arg6;
        ((fadeStart_Struct *)&gGameWork)->unk15E = arg7;
        ((fadeStart_Struct *)&gGameWork)->unk164 = 1;
    }
}
