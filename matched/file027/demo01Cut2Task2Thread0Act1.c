#include "common.h"
/* starting point: func_801E25FC (file047), whose assembly is 95% the same as this function's */


struct demo01Cut2Task2Thread0Act1_StructR {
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

struct demo01Cut2Task2Thread0Act1_StructQ {
    u8 pad0[0x2C];
    struct demo01Cut2Task2Thread0Act1_StructR *unk2C;
};

struct demo01Cut2Task2Thread0Act1_StructP {
    struct demo01Cut2Task2Thread0Act1_StructQ *unk0;
};
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(s32, s32, s32, s32);
extern u8 func_8038D830[];
extern s32 func_8038D850;
extern struct demo01Cut2Task2Thread0Act1_StructP *func_8038D854;
extern u8 gModelSetupDlTexEdge[];

s32 demo01Cut2Task2Thread0Act1(s32 arg0, s32 arg1) {
    dobjCreate(func_8038D850, func_8038D830);
    gobjCollectDobjs(func_8038D850);
    objSetDobjKindModel(func_8038D850, 0, 0x2D3, 0);
    func_8038D854->unk0->unk2C->unk4 = 0.0f;
    func_8038D854->unk0->unk2C->unk8 = 0.0f;
    func_8038D854->unk0->unk2C->unkC = 0.0f;
    func_8038D854->unk0->unk2C->unk18 = 0.1f;
    func_8038D854->unk0->unk2C->unk1C = 0.1f;
    func_8038D854->unk0->unk2C->unk20 = 0.1f;
    func_8038D854->unk0->unk2C->unk12 = 0;
    func_8038D854->unk0->unk2C->unk30 = gModelSetupDlTexEdge;
    return 2;
}
