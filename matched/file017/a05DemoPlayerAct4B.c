#include "common.h"
extern s32 D_801BBCD0;
extern void gobjSetMidProc(void *, void *);
extern s32 func_801C2F0C(u16, void *);
extern s32 func_801C3044();

extern s16 mathAngleLerp(s16, s16, f32);

struct a05DemoPlayerAct4B_StructB {
    u8 pad[0x12];
    s16 unk12;
};

struct a05DemoPlayerAct4B_StructA {
    u8 pad[0x2C];
    struct a05DemoPlayerAct4B_StructB *unk2C;
};

struct a05DemoPlayerAct4B_StructC {
    u8 pad[0x9C];
    u16 unk9C;
};

struct a05DemoPlayerAct4B_StructD {
    s16 unk0;
    s32 unk4;
    f32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
};
extern void a05DemoPlayerAct1B();

#define G_BBCD0 (*(struct a05DemoPlayerAct4B_StructA **)&D_801BBCD0)

void a05DemoPlayerAct4B(struct a05DemoPlayerAct4B_StructC *arg0, void *arg1) {
    struct a05DemoPlayerAct4B_StructD sp18;

    G_BBCD0->unk2C->unk12 = mathAngleLerp(G_BBCD0->unk2C->unk12, (s16) ((s16) (arg0->unk9C + 0x1000) & 0x1FFF), 0.1f);
    if (func_801C3044() == 0) {
        sp18.unk0 = 0x1000;
        sp18.unk4 = 0x0168002D;
        sp18.unk8 = 3.0f;
        func_801C2F0C(4, &sp18);
        gobjSetMidProc(arg0, &a05DemoPlayerAct1B);
    }
}
