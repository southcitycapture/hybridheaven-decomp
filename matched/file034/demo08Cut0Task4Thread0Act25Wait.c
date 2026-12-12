#include "context.h"

extern f64 D_801E9640;
extern f64 D_801E9648;
extern f32 D_801E9650;
extern f32 D_801E9654;
extern f32 D_801E9658;

typedef struct demo08Cut0Task4Thread0Act25Wait_StructC {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} demo08Cut0Task4Thread0Act25Wait_StructC;
typedef struct demo08Cut0Task4Thread0Act25Wait_StructB {
    u8 pad[0x2C];
    demo08Cut0Task4Thread0Act25Wait_StructC *unk2C;
} demo08Cut0Task4Thread0Act25Wait_StructB;
typedef struct demo08Cut0Task4Thread0Act25Wait_StructA {
    u8 pad[8];
    struct demo08Cut0Task4Thread0Act25Wait_StructA *unk8;
    u8 pad1[0x18];
    demo08Cut0Task4Thread0Act25Wait_StructB *unk24;
} demo08Cut0Task4Thread0Act25Wait_StructA;

#define OBJECT ((demo08Cut0Task4Thread0Act25Wait_StructA *)gDemoTask4Obj)

extern s32 demoActor29IsMotion();
s32 demo08Cut0Task4Thread0Act25Wait(s32 arg0, s32 arg1) {
    f32 temp_fv0;
    demo08Cut0Task4Thread0Act25Wait_StructC *temp_v0;

    if (demoTimeElapsed(0xC042C0) != 0) {
        demoFrameTimerStop(4, 0);
        gDemo08Cut0Task4Thread0Step = 0;
        return 0x1A;
    }
    temp_fv0 = (f32) demoFrameTimerGet(4, 0) / 138.0f;
    OBJECT->unk8->unk24->unk2C->unk4 = (f32) (((f64) temp_fv0 * (-5.599999237060544)) + (-58.70000076293945));
    OBJECT->unk8->unk24->unk2C->unkC = 4.700012f * temp_fv0 + 301.5f;
    if (demoActor29IsMotion(0x02A80023, 0x1E) != 0 || demoActor29IsMotion(0x02A80023, 0x32) != 0) {
        temp_v0 = OBJECT->unk8->unk24->unk2C;
        demoSoundPlayAt(temp_v0->unk4, temp_v0->unk8, *(s32 *)&temp_v0->unkC, 0x665, 1.2f, 1.0f);
    }
    return 0x19;
}
