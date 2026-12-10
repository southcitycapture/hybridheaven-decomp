#include "context.h"
typedef struct demo22Cut0Task1Thread0Act2_Struct {
    u8 pad[0x3C];
    s32 unk3C;
} demo22Cut0Task1Thread0Act2_Struct;
extern demo22Cut0Task1Thread0Act2_Struct *demoGetTask();
s32 demoSyncDone();

typedef struct demo22Cut0Task0Thread0Act13_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo22Cut0Task0Thread0Act13_Struct;

s32 demo22Cut0Task0Thread0Act13(s32 arg0, s32 arg1) {
    if ((((demo22Cut0Task0Thread0Act13_Struct *)demoGetTask(7))->unkC < 4) || (demoSyncDone() == 0)) {
        return 0xD;
    }
    return 0xE;
}
