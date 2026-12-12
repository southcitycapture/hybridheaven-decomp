#include "common.h"





extern demo17Cut0Task4Thread0Act6Wait_StructTop *gDemoTask4Obj;
extern s32 demoMotionSet(s32, s32, u16, u16, f32);
s32 demoTimeElapsed(u64 time);

s32 demo17Cut0Task4Thread0Act6Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x870A50) != 0) {
        gDemoTask4Obj->unk8->unk24->unk2C->unk4 = -86.0f;
        gDemoTask4Obj->unk8->unk24->unk2C->unk8 = 0.0f;
        gDemoTask4Obj->unk8->unk24->unk2C->unkC = 113.0f;
        gDemoTask4Obj->unk8->unk24->unk2C->unk12 = 0x138E;
        demoMotionSet(0, 0x03480066, 0, 1, 1.0f);
        return 7;
    }
    return 6;
}
