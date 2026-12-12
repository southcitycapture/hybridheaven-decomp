#include "context.h"

struct demo02Cut5Task4Thread2Act4Wait_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

struct demo02Cut5Task4Thread2Act4Wait_Struct2 {
    u8 pad0[0x2C];
    struct demo02Cut5Task4Thread2Act4Wait_Struct3 *unk2C;
};

struct demo02Cut5Task4Thread2Act4Wait_Struct1 {
    u8 pad0[8];
    struct demo02Cut5Task4Thread2Act4Wait_Struct1 *unk8;
    u8 pad1[0x18];
    struct demo02Cut5Task4Thread2Act4Wait_Struct2 *unk24;
};

extern f32 D_80208DF4;
extern f32 D_80208DF8;
extern f32 D_80208DFC;

#define FUNC_802003A0_ROOT ((struct demo02Cut5Task4Thread2Act4Wait_Struct1 *)gDemoTask4Obj)

s32 demo02Cut5Task4Thread2Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xA4CB80) != 0) {
        FUNC_802003A0_ROOT->unk8->unk8->unk8->unk24->unk2C->unk4 = 4.19999981f;
        FUNC_802003A0_ROOT->unk8->unk8->unk8->unk24->unk2C->unk8 = 9.89999962f;
        FUNC_802003A0_ROOT->unk8->unk8->unk8->unk24->unk2C->unkC = (-37.7999992f);
        FUNC_802003A0_ROOT->unk8->unk8->unk8->unk24->unk2C->unk12 = 0;
        demoMotionSet(2, 0x03480016, 0, 0x1000, 4.0f);
        return 5;
    }
    return 4;
}
