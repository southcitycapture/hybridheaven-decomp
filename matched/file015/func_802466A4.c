#include "common.h"

struct func_802466A4_Sub {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad2[2];
    s16 unk12;
};

struct func_802466A4_Obj {
    u8 pad[0x2C];
    struct func_802466A4_Sub *unk2C;
};

struct func_802466A4_Vec {
    s32 x;
    s32 y;
    s32 z;
};

extern void gobjSetMidProc(void *, s32);
extern s32 func_8013A1B4();
extern struct func_802466A4_Vec D_8025294C;
extern f32 D_80258BB0;
extern void func_80246760();

typedef struct func_802466A4_Arg0 {
    u8 pad0[0x90];
    s16 unk90;
} func_802466A4_Arg0;

void func_802466A4(void *arg0, void **arg1) {
    (*(struct func_802466A4_Obj **) arg1)->unk2C->unk4 = -278.0f;
    (*(struct func_802466A4_Obj **) arg1)->unk2C->unk8 = -125.0f;
    (*(struct func_802466A4_Obj **) arg1)->unk2C->unkC = 385.700012f;
    (*(struct func_802466A4_Obj **) arg1)->unk2C->unk12 = 0x1000;
    func_8013A1B4(arg1, D_8025294C, 0xFFFFFF);
    ((func_802466A4_Arg0 *)arg0)->unk90 = 0;
    gobjSetMidProc(arg0, func_80246760);
}
