#include "common.h"

extern struct demo17Cut0Task4Thread0Act6Wait_StructTop *D_801DAB14;
extern void D_8038BD88(f32, f32, f32);
extern void D_8038C158();
extern void *demoGetTask(s32);
extern s32 demoSyncDone();
struct demo17Cut0Task0Thread0Act47Camera_StructE {
    u8 pad0[0x8];
    f32 unk8;
    u8 pad1[0x12 - 0xC];
    s16 unk12;
};
struct demo17Cut0Task0Thread0Act47Camera_StructB {
    u8 pad0[0x2C];
    struct demo17Cut0Task0Thread0Act47Camera_StructE *unk2C;
};
struct demo17Cut0Task0Thread0Act47Camera_StructA {
    u8 pad0[0x8];
    struct demo17Cut0Task0Thread0Act47Camera_StructA *unk8;
    u8 pad1[0x24 - 0xC];
    struct demo17Cut0Task0Thread0Act47Camera_StructB *unk24;
};
struct demo17Cut0Task0Thread0Act47Camera_StructC {
    u8 pad0[0xC];
    s32 unkC;
};
extern void demoCamSetEye(f32, f32, f32);
extern void func_8038BE98(f32);
s32 demo17Cut0Task0Thread0Act47Camera(s32 arg0, s32 arg1) {
    struct demo17Cut0Task0Thread0Act47Camera_StructE *e;

    if ((((struct demo17Cut0Task0Thread0Act47Camera_StructC *) demoGetTask(7))->unkC < 0x55) || (demoSyncDone() == 0)) {
        return 0x2F;
    }
    e = ((struct demo17Cut0Task0Thread0Act47Camera_StructA *) D_801DAB14)->unk8->unk8->unk24->unk2C;
    e->unk8 = e->unk8 + 1.0f;
    ((struct demo17Cut0Task0Thread0Act47Camera_StructA *) D_801DAB14)->unk8->unk8->unk24->unk2C->unk12 = 0xC71;
    func_8038BE98(16.3999996f);
    demoCamSetEye((-75.9000015f), 14.3000002f, 100.6f);
    D_8038BD88((-87.8000031f), 17.0f, 118.9f);
    D_8038C158();
    return 0x30;
}
