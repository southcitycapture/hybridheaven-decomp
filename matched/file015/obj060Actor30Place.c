#include "context.h"

struct obj060Actor30Place_Inner {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad2[2];
    s16 unk12;
};

struct obj060Actor30Place_Obj {
    u8 pad[0x2C];
    struct obj060Actor30Place_Inner *unk2C;
};

extern void obj060Actor30Message1(s32 arg0, s32 arg1);

void obj060Actor30Place(void *arg0, struct obj060Actor30Place_Obj **arg1) {
    (*arg1)->unk2C->unk4 = -70.0f;
    (*arg1)->unk2C->unk8 = -200.0f;
    (*arg1)->unk2C->unkC = -540.0f;
    (*arg1)->unk2C->unk12 = 0x1800;
    gobjSetMidProc(arg0, (void *) obj060Actor30Message1);
}
