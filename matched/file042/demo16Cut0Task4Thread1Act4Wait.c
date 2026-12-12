#include "context.h"

extern demo16Cut0Task4Thread0Act8Wait_Struct0 *gDemoTask4Obj;
extern s32 demoMotionBlend(s32, s32, u16, u16, f32);

s32 demo16Cut0Task4Thread1Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x30D400) != 0) {
        ((demo16Cut0Task4Thread0Act8Wait_Struct0 *) gDemoTask4Obj->unk8)->unk8->unk24->unk2C->unk4 = -7.0f;
        ((demo16Cut0Task4Thread0Act8Wait_Struct0 *) gDemoTask4Obj->unk8)->unk8->unk24->unk2C->unk8 = 0.0f;
        ((demo16Cut0Task4Thread0Act8Wait_Struct0 *) gDemoTask4Obj->unk8)->unk8->unk24->unk2C->unkC = 212.0f;
        ((demo16Cut0Task4Thread0Act8Wait_Struct0 *) gDemoTask4Obj->unk8)->unk8->unk24->unk2C->unk12 = 0x1638;
        demoMotionBlend(1, 0x02A80035, 0, 0, 5.0f);
        return 5;
    }
    return 4;
}
