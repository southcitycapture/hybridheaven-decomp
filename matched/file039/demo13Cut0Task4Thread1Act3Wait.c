#include "context.h"

struct demo13Cut0Task4Thread1Act3Wait_Struct_F {
    u8 pad[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad2[0x2];
    s16 unk12;
};

struct demo13Cut0Task4Thread1Act3Wait_Struct_E {
    u8 pad[0x2C];
    struct demo13Cut0Task4Thread1Act3Wait_Struct_F *unk2C;
};

struct demo13Cut0Task4Thread1Act3Wait_Struct_D {
    u8 pad[0x24];
    struct demo13Cut0Task4Thread1Act3Wait_Struct_E *unk24;
};

struct demo13Cut0Task4Thread1Act3Wait_Struct_C {
    u8 pad[0x8];
    struct demo13Cut0Task4Thread1Act3Wait_Struct_D *unk8;
};

struct demo13Cut0Task4Thread1Act3Wait_Struct_B {
    u8 pad[0x8];
    struct demo13Cut0Task4Thread1Act3Wait_Struct_C *unk8;
};

s32 demo13Cut0Task4Thread1Act3Wait(s32 arg0, s32 arg1) {
    struct demo13Cut0Task4Thread1Act3Wait_Struct_B **pp;

    if (demoTimeElapsed(0xDBBA0) != 0) {
        pp = (struct demo13Cut0Task4Thread1Act3Wait_Struct_B **)&gDemoTask4Obj;
        (*pp)->unk8->unk8->unk24->unk2C->unk4 = -42.0f;
        (*pp)->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        (*pp)->unk8->unk8->unk24->unk2C->unkC = 43.0f;
        (*pp)->unk8->unk8->unk24->unk2C->unk12 = 0x6AA;
        return 4;
    }
    return 3;
}
