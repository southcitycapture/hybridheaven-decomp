#include "context.h"

typedef struct demo27Cut0Task4Thread1Act57_Temp_v1 {
    u8 pad0[0x12];
    s16 unk12;
} demo27Cut0Task4Thread1Act57_Temp_v1;

s32 demo27Cut0Task4Thread1Act57(s32 arg0, s32 arg1) {
    demo27Cut0Task4Thread1Act57_Temp_v1 *temp_v1;

    if ((demoActor2DMotionDone() != 0) || (demoFrameTimerElapsed(4, 1, 0x1E) != 0)) {
        demoFrameTimerStop(4, 1);
        demoMotionBlend(1, 0x02A80045, 0, 0, 5.0f);
        return 0x3A;
    }
    demoFrameTimerGet(4, 1);
    temp_v1 = *(void **) ((u8 *) *(void **) ((u8 *) *(void **) ((u8 *) *(void **) ((u8 *) *(void **) (func_801DAAF0 + 0x24) + 0x8) + 0x8) + 0x24) + 0x2C);
    temp_v1->unk12 = temp_v1->unk12 - 0x44;
    return 0x39;
}
