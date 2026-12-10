#include "context.h"

typedef struct gobjSetModelLights_Inner {
    u8 pad0[0xC];
    u16 unkC;
} gobjSetModelLights_Inner;

typedef struct gobjSetModelLights_Struct {
    u8 pad0[0x5C];
    gobjSetModelLights_Inner *unk5C;
} gobjSetModelLights_Struct;

s32 gobjSetModelLights(gobjSetModelLights_Struct *arg0, u8 arg1) {
    gobjSetModelLights_Inner *inner;

    if (arg0 != NULL) {
        inner = arg0->unk5C;
        if (gobjSetDobjLights((struct gobjSetDobjLights_Owner *) arg0, arg1, 0, (inner->unkC - 1) & 0xFF) != 0) {
            return 1;
        }
    }
    return 0;
}
