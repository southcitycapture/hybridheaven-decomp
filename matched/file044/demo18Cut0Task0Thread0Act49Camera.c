#include "context.h"

typedef struct demo18Cut0Task0Thread0Act49Camera_Struct {
    u8 pad[0x3C];
    s32 unk3C;
} demo18Cut0Task0Thread0Act49Camera_Struct;

s32 demo18Cut0Task0Thread0Act49Camera(s32 arg0, s32 arg1) {
    if (((demo18Cut0Task0Thread0Act49Camera_Struct *) demoGetTask(4))->unk3C >= 0x42) {
        D_8038C158();
        return 0x32;
    } else {
        return 0x31;
    }
}
