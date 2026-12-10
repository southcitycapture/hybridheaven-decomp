#include "common.h"

extern void D_8038C158();
extern void *demoGetTask(s32);

typedef struct demo20Cut0Task0Thread0Act16Camera_Struct {
    u8 pad[0x3C];
    s32 unk3C;
} demo20Cut0Task0Thread0Act16Camera_Struct;

s32 demo20Cut0Task0Thread0Act16Camera(s32 arg0, s32 arg1) {
    if (((demo20Cut0Task0Thread0Act16Camera_Struct *)demoGetTask(4))->unk3C >= 0xA) {
        D_8038C158();
        return 0x11;
    }
    return 0x10;
}
