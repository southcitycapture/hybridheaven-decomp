#include "context.h"

struct obj112Choose_Inner {
    u8 pad[4];
    f32 unk4;
};

struct obj112Choose_Outer {
    u8 pad[0x2C];
    struct obj112Choose_Inner *unk2C;
};

extern struct obj112Choose_Outer *D_801BBCD0;
extern void obj112CamWest();
extern void obj112CamEast();
extern s32 func_80150584();

void obj112Choose(void *arg0, void *arg1) {
    if (func_80150584() == 0) {
        if (D_801BBCD0->unk2C->unk4 < 0.0f) {
            gobjSetMidProc(arg0, obj112CamWest);
            return;
        }
        gobjSetMidProc(arg0, obj112CamEast);
    }
}
