#include "context.h"

struct demo27Cut0Task3Thread4Act1_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo27Cut0Task3Thread4Act1(s32 arg0, s32 arg1) {
    if (((struct demo27Cut0Task3Thread4Act1_Struct *)demoGetTask(1))->unkC < 2) {
        return 1;
    }
    demo27Dobj6AlphaPulseReset();
    demo27Dobj7AlphaPulseReset();
    demo27AmbientRedPulseReset();
    return 2;
}
