#include "common.h"
extern void gobjSetMidProc(void *, void *);
extern s32 func_80010550(void **, s32, void **);
extern void func_80133980(s32);
typedef struct func_8024F984_Struct {
    u8 pad[0x5C];
    s32 unk5C;
    u8 pad60[0x30];
    s16 unk90;
} func_8024F984_Struct;
void func_8024F984(func_8024F984_Struct *arg0, volatile s32 arg1);

#undef func_80010550

extern f32 D_8025A0D0;
extern f32 D_8025A0D4;

typedef struct func_8024F8C0_StructArg {
    u8 pad0[0x5C];
    s32 unk5C;
    u8 pad1[0x30];
    u16 unk90;
} func_8024F8C0_StructArg;

typedef struct func_8024F8C0_StructInner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} func_8024F8C0_StructInner;

typedef struct func_8024F8C0_StructOuter {
    u8 pad[0x2C];
    func_8024F8C0_StructInner *unk2C;
} func_8024F8C0_StructOuter;

typedef struct func_8024F8C0_StructState {
    s32 counter;
    s32 objectId;
} func_8024F8C0_StructState;

void func_8024F8C0(func_8024F8C0_StructArg *arg0, func_8024F8C0_StructOuter **arg1) {
    func_8024F8C0_StructState state;

    state.objectId = arg0->unk5C;
    state.counter = arg0->unk90++;
    func_80010550((void **)arg1, state.objectId, (void **)arg0);
    if (state.counter == 0) {
        func_80133980(0x77);
    }
    if (state.counter >= 0x78) {
        (*arg1)->unk2C->unk4 = (-175.3f);
        (*arg1)->unk2C->unkC = 450.6f;
        (*arg1)->unk2C->unk12 = 0x800;
        gobjSetMidProc(arg0, (void *)func_8024F984);
    }
}
