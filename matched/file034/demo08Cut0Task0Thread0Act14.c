#include "context.h"
extern u8 func_801DAAF0[];

extern void *demoActor30GetMotionVec(void);
extern void demoCamAddEye(f32, f32, s32);
extern void D_8038BE10(f32, f32, s32);

struct demo08Cut0Task0Thread0Act14_StructC {
    u8 pad0[4];
    f32 unk4;
};

struct demo08Cut0Task0Thread0Act14_StructB {
    u8 pad0[0x2C];
    struct demo08Cut0Task0Thread0Act14_StructC *unk2C;
};

struct demo08Cut0Task0Thread0Act14_StructA {
    u8 pad0[8];
    struct demo08Cut0Task0Thread0Act14_StructA *unk8;
    u8 pad1[0x18];
    struct demo08Cut0Task0Thread0Act14_StructB *unk24;
};

struct demo08Cut0Task0Thread0Act14_Struct {
    f32 unk0;
    f32 unk4;
    s32 unk8;
};

s32 demo08Cut0Task0Thread0Act14(s32 arg0, s32 arg1) {
    struct demo08Cut0Task0Thread0Act14_Struct sp1C;
    struct demo08Cut0Task0Thread0Act14_Struct *temp_v0;

    if (((struct demo08Cut0Task0Thread0Act14_StructA *) *(struct demo08Cut0Task0Thread0Act14_StructA **)(func_801DAAF0 + 0x24))->unk8->unk8->unk24->unk2C->unk4 < -230.0f) {
        return 0xF;
    }
    temp_v0 = demoActor30GetMotionVec();
    sp1C = *temp_v0;
    demoCamAddEye(sp1C.unk0, sp1C.unk4, sp1C.unk8);
    D_8038BE10(sp1C.unk0, sp1C.unk4, sp1C.unk8);
    return 0xE;
}
