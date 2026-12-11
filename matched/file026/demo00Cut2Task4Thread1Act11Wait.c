#include "context.h"
extern f32 D_801FD478;
extern s32 demoMotionBlend(s32, s32, u16, u16, f32);

struct demo00Cut2Task4Thread1Act11Wait_Struct0 {
    u8 pad0[8];
    struct demo00Cut2Task4Thread1Act11Wait_Struct0 *unk8;
    u8 pad1[0x18];
    struct demo00Cut2Task4Thread1Act11Wait_Struct0 *unk24;
    u8 pad2[4];
    struct demo00Cut2Task4Thread1Act11Wait_Struct1 *unk2C;
};
struct demo00Cut2Task4Thread1Act11Wait_Struct1 {
    u8 pad0[0x12];
    s16 unk12;
};

s32 demo00Cut2Task4Thread1Act11Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x034BCFA0) != 0) {
        demoMotionSet(1, 0x02A80000, 0, 0x1000, 6.0f);
        demoMotionBlend(1, 0x01B8000E, 0, 0, 24.0f);
        D_801FD478 = (f32) ((struct demo00Cut2Task4Thread1Act11Wait_Struct0 *) &func_801DAAF0)->unk24->unk8->unk8->unk24->unk2C->unk12 * 90.0f * 0.00048828125f;
        return 0xC;
    }
    return 0xB;
}
