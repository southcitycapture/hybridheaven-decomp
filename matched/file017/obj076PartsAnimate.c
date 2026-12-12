#include "context.h"

typedef struct obj076PartsAnimate_StructA {
    u8 pad[0x90];
    u16 unk90;
    u16 unk92;
} obj076PartsAnimate_StructA;

typedef struct obj076PartsAnimate_StructB {
    u8 pad[0x22];
    u8 unk22;
} obj076PartsAnimate_StructB;

typedef struct obj076PartsAnimate_StructC {
    u8 pad[0x4C];
    u8 unk4C;
} obj076PartsAnimate_StructC;

typedef struct obj076PartsAnimate_StructD {
    u8 pad[0x30];
    obj076PartsAnimate_StructC *unk30;
} obj076PartsAnimate_StructD;

typedef struct obj076PartsAnimate_StructE {
    u8 pad[0x10];
    obj076PartsAnimate_StructD *unk10;
    obj076PartsAnimate_StructB *unk14;
} obj076PartsAnimate_StructE;

extern void objSetDobjKindModel(void *, s32, s32, u16);
extern u16 D_80259488[];

void obj076PartsAnimate(obj076PartsAnimate_StructA *arg0, obj076PartsAnimate_StructE *arg1) {
    s32 temp_hi;
    obj076PartsAnimate_StructC *temp_v0;

    objSetDobjKindModel(arg0, 5, 0x302, D_80259488[(s32) ((s32) arg0->unk90 / 15) % 5]);
    temp_hi = (s32) arg0->unk90 % 15;
    if (temp_hi == 0) {
        arg1->unk14->unk22 = 1;
    } else if (temp_hi == 1) {
        arg1->unk14->unk22 = 0;
    }
    temp_v0 = arg1->unk10->unk30;
    temp_v0->unk4C = (u8) (temp_v0->unk4C + 2);
    arg0->unk90 = (u16) (arg0->unk90 + 1);
    arg0->unk92 = (u16) (arg0->unk92 - 1);
}
