#include "common.h"

extern s32 demoActor11CIsMotion(s32 a0, s32 a1);
extern u8 func_801DAAF0[];
struct demo01Cut3Task4Thread0Act10_Struct4 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
};
struct demo01Cut3Task4Thread0Act10_Struct3 {
    u8 pad0[0x2C];
    struct demo01Cut3Task4Thread0Act10_Struct4 *unk2C;
};
struct demo01Cut3Task4Thread0Act10_Struct2 {
    u8 pad0[0x24];
    struct demo01Cut3Task4Thread0Act10_Struct3 *unk24;
};
struct demo01Cut3Task4Thread0Act10_Struct1 {
    u8 pad0[8];
    struct demo01Cut3Task4Thread0Act10_Struct2 *unk8;
};
extern void demoSoundPlayAt(f32 a0, f32 a1, s32 a2, s32 a3, f32 a4, f32 a5);
s32 demo01Cut3Task4Thread0Act10(s32 arg0, s32 arg1) {
    struct demo01Cut3Task4Thread0Act10_Struct4 *temp_v0;

    if ((demoActor11CIsMotion(0x02A80016, 0xB4) != 0) || (demoActor11CIsMotion(0x02A80016, 0xD2) != 0) || (demoActor11CIsMotion(0x02A80016, 0xF9) != 0) || (demoActor11CIsMotion(0x02A80016, 0x126) != 0) || (demoActor11CIsMotion(0x02A80016, 0x147) != 0)) {
        temp_v0 = (*(struct demo01Cut3Task4Thread0Act10_Struct1 **)(func_801DAAF0 + 0x24))->unk8->unk24->unk2C;
        demoSoundPlayAt(temp_v0->unk4, temp_v0->unk8, temp_v0->unkC, 0x664, 1.20000005f, 1.0f);
    }
    return 0xA;
}
