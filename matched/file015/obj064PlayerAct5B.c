#include "context.h"
extern void gobjSetMidProc(void *, void *);

struct obj064PlayerAct5B_Sub2 {
    u8 pad[0xC];
    f32 unkC;
    u8 pad2[0x2];
    s16 unk12;
};

struct obj064PlayerAct5B_Sub {
    u8 pad[0x2C];
    struct obj064PlayerAct5B_Sub2 *unk2C;
};

struct obj064PlayerAct5B_Glob {
    u8 pad[0xE0];
    struct obj064PlayerAct5B_Sub *unkE0;
};

struct obj064PlayerAct5B_Obj {
    u8 pad[0x3C];
    u16 unk3C;
};

struct obj064PlayerAct5B_Msg {
    s16 unk0;
    s32 unk4;
    f32 unk8;
    s16 unkC;
    u8 pad[0x12];
};

extern struct obj064PlayerAct5B_Glob gGameWork;
extern s32 func_801C3044();
extern s32 doorGetByIndex(s32);
extern void func_801C3B7C(s32);
extern s32 func_801C2F0C(u16, void *);
extern void obj064CamLine309();

void obj064PlayerAct5B(struct obj064PlayerAct5B_Obj *arg0, s32 arg1) {
    struct obj064PlayerAct5B_Msg msg;

    if ((u32) arg0->unk3C++ < 1) {
        gGameWork.unkE0->unk2C->unkC = 454.0f;
        gGameWork.unkE0->unk2C->unk12 = 0x1800;
    }
    if (func_801C3044() == 0) {
        func_801C3B7C(doorGetByIndex(8));
        msg.unk0 = 0x1100;
        msg.unk4 = 0x0348007A;
        msg.unkC = 0x14;
        msg.unk8 = 5.0f;
        func_801C2F0C(5, &msg);
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, (void *) obj064CamLine309);
    }
}
