#include "common.h"
extern s32 D_801CFD40();
extern f32 D_801FB9CC;
extern f64 func_80034C24();
u64 demoTimeGetMicros();
s32 demoTimeElapsed(u64 time);
extern s32 demoMotionSet(s32, s32, u16, u16, f32);
struct demo00Cut2Task4Thread0Act4_StructE {
    u8 pad0[0x8];
    f32 unk8;
};
struct demo00Cut2Task4Thread0Act4_StructD {
    u8 pad0[0x2C];
    struct demo00Cut2Task4Thread0Act4_StructE *unk2C;
};
struct demo00Cut2Task4Thread0Act4_StructC {
    u8 pad0[0x24];
    struct demo00Cut2Task4Thread0Act4_StructD *unk24;
};
struct demo00Cut2Task4Thread0Act4_StructB {
    u8 pad0[0x8];
    struct demo00Cut2Task4Thread0Act4_StructC *unk8;
};
struct demo00Cut2Task4Thread0Act4_StructA {
    u8 pad0[0x24];
    struct demo00Cut2Task4Thread0Act4_StructB *unk24;
};
extern struct demo00Cut2Task4Thread0Act4_StructA func_801DAAF0;


extern f64 D_801FD3D8;
extern f64 D_801FD3E0;

s32 demo00Cut3Task4Thread0Act24Wait(s32 arg0, s32 arg1)
{
    u64 t;
    f64 elapsed;
    f64 base;

    if (demoTimeElapsed(0x05392DB5) != 0) {
        func_801DAAF0.unk24->unk8->unk24->unk2C->unk8 = 0.0f;
        if (D_801CFD40() == 1) {
            return 0x18;
        }
        demoMotionSet(0, 0x02A80015, 0, 0, 3.0f);
        return 0x19;
    }
    t = demoTimeGetMicros();
    elapsed = func_80034C24(t);
    base = D_801FB9CC;
    func_801DAAF0.unk24->unk8->unk24->unk2C->unk8 = D_801FB9CC + ((0.0 - base) * (((f64) ((f32) ((elapsed / 1000000.0) - 82.6333331823349))) / 5.0));
    return 0x18;
}
