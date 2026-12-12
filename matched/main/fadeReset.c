#include "context.h"

struct fadeReset_Struct {
    u8 pad[0x154];
    s16 unk154;
    s16 unk156;
    s16 unk158;
    u8 pad2[3];
    u8 unk15D;
    u8 pad3[2];
    s32 unk160;
};

void fadeReset(void) {
    ((struct fadeReset_Struct *)&gGameWork)->unk160 = 0;
    ((struct fadeReset_Struct *)&gGameWork)->unk15D = 0;
    ((struct fadeReset_Struct *)&gGameWork)->unk156 = 0;
    ((struct fadeReset_Struct *)&gGameWork)->unk154 = 0;
    ((struct fadeReset_Struct *)&gGameWork)->unk158 = 0;
}
