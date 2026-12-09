#include "common.h"

typedef struct obj007Main_StructInner {
    u8 pad[0x4C];
    s8 unk4C;
} obj007Main_StructInner;

typedef struct obj007Main_StructOuter {
    u8 pad[0x2C];
    obj007Main_StructInner *unk2C;
} obj007Main_StructOuter;

typedef struct obj007Main_StructArg0 {
    u8 pad[0x90];
    f32 unk90;
} obj007Main_StructArg0;

extern s32 func_8001B204(u8, s16, s16, u8 *, ...);
extern u8 D_801CE930[];

void obj007Main(obj007Main_StructArg0 *arg0, obj007Main_StructOuter **arg1) {
    func_8001B204(0, 0x80, 0x78, D_801CE930);
    arg0->unk90 = (f32) ((f64) arg0->unk90 + 0.5);
    (*arg1)->unk2C->unk4C = (s8) ((s32) arg0->unk90 % 128);
}
