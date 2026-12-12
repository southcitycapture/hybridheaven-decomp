#include "context.h"
struct demo08Cut0Task4Thread2Act15Wait_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

s32 demo08Cut0Task4Thread2Act15Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x16E360) != 0) {
        ((struct demo08Cut0Task4Thread2Act15Wait_StructC *)gDemoTask4Obj->unk8->unk8->unk8->unk24->unk2C)->unk4 = (-48.6f);
        ((struct demo08Cut0Task4Thread2Act15Wait_StructC *)gDemoTask4Obj->unk8->unk8->unk8->unk24->unk2C)->unk8 = -470.0f;
        ((struct demo08Cut0Task4Thread2Act15Wait_StructC *)gDemoTask4Obj->unk8->unk8->unk8->unk24->unk2C)->unkC = (292.2f);
        ((struct demo08Cut0Task4Thread2Act15Wait_StructC *)gDemoTask4Obj->unk8->unk8->unk8->unk24->unk2C)->unk12 = 0x1C61;
        demoMotionSet(2, 0x02A80024, 0, 0x1000, 5.0f);
        demoFrameTimerStart(4, 2);
        return 0x10;
    }
    return 0xF;
}
