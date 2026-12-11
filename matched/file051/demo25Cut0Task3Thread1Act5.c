#include "context.h"

typedef struct demo25Cut0Task3Thread1Act5_Struct {
    u8 pad[0x24];
    s32 unk24;
} demo25Cut0Task3Thread1Act5_Struct;

s32 demo25Cut0Task3Thread1Act5(s32 arg0, s32 arg1) {
    if (((demo25Cut0Task3Thread1Act5_Struct *)demoGetTask(4))->unk24 >= 0x21) {
        demoSoundPlay(0x202);
        demoFrameTimerStart(3, 1);
        return 6;
    }
    return 5;
}
