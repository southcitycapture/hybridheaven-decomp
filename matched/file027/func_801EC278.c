#include "common.h"
/* starting point: func_801E25FC (file047), whose assembly is 95% the same as this function's */


struct func_801EC278_StructR {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[0xC];
    void *unk30;
};

struct func_801EC278_StructQ {
    u8 pad0[0x2C];
    struct func_801EC278_StructR *unk2C;
};

struct func_801EC278_StructP {
    struct func_801EC278_StructQ *unk0;
};
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void func_8012C89C(s32, s32, s32, s32);
extern u8 func_8038D830[];
extern s32 func_8038D850;
extern struct func_801EC278_StructP *func_8038D854;
extern u8 D_8017AE98[];

s32 func_801EC278(s32 arg0, s32 arg1) {
    dobjCreate(func_8038D850, func_8038D830);
    gobjCollectDobjs(func_8038D850);
    func_8012C89C(func_8038D850, 0, 0x2D3, 0);
    func_8038D854->unk0->unk2C->unk4 = 0.0f;
    func_8038D854->unk0->unk2C->unk8 = 0.0f;
    func_8038D854->unk0->unk2C->unkC = 0.0f;
    func_8038D854->unk0->unk2C->unk18 = 0.1f;
    func_8038D854->unk0->unk2C->unk1C = 0.1f;
    func_8038D854->unk0->unk2C->unk20 = 0.1f;
    func_8038D854->unk0->unk2C->unk12 = 0;
    func_8038D854->unk0->unk2C->unk30 = D_8017AE98;
    return 2;
}
