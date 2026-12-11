#include "common.h"
extern void gobjSetMidProc(void *, void *);
extern s32 func_80010550(void **, s32, void **);
extern void func_80133980(s32);
typedef struct obj064Actor30BlendMotion3_Struct {
    u8 pad[0x5C];
    s32 unk5C;
    u8 pad60[0x30];
    s16 unk90;
} obj064Actor30BlendMotion3_Struct;
void obj064Actor30BlendMotion3(obj064Actor30BlendMotion3_Struct *arg0, volatile s32 arg1);

#undef func_80010550

extern f32 D_8025A0D0;
extern f32 D_8025A0D4;

typedef struct obj064Actor30Cue_StructArg {
    u8 pad0[0x5C];
    s32 unk5C;
    u8 pad1[0x30];
    u16 unk90;
} obj064Actor30Cue_StructArg;

typedef struct obj064Actor30Cue_StructInner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} obj064Actor30Cue_StructInner;

typedef struct obj064Actor30Cue_StructOuter {
    u8 pad[0x2C];
    obj064Actor30Cue_StructInner *unk2C;
} obj064Actor30Cue_StructOuter;

typedef struct obj064Actor30Cue_StructState {
    s32 counter;
    s32 objectId;
} obj064Actor30Cue_StructState;

void obj064Actor30Cue(obj064Actor30Cue_StructArg *arg0, obj064Actor30Cue_StructOuter **arg1) {
    obj064Actor30Cue_StructState state;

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
        gobjSetMidProc(arg0, (void *)obj064Actor30BlendMotion3);
    }
}
