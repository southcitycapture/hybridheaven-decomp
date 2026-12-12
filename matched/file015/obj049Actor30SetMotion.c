#include "common.h"

typedef struct obj060Actor30Message1_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} obj060Actor30Message1_Struct;
extern obj060Actor30Message1_Struct D_80253070;
extern void gobjSetMidProc(void *, void *);
extern s32 motionPlay(s32, s32);
extern void humanoidSetNodesMotion();
struct obj049Actor30SetMotion_Arg {
    u8 pad[0x5C];
    s32 unk5C;
};
struct obj049Actor30SetMotion_Inner {
    u8 pad[0xC];
    f32 unkC;
};
struct obj049Actor30SetMotion_Struct {
    u8 pad[0x2C];
    struct obj049Actor30SetMotion_Inner *unk2C;
};
extern void obj049Actor30Message1();
void obj049Actor30SetMotion(struct obj049Actor30SetMotion_Arg *arg0, void **arg1) {
    s32 val;

    val = arg0->unk5C;
    motionPlay(arg1, val);
    if ((f64) ((struct obj049Actor30SetMotion_Struct *) *arg1)->unk2C->unkC <= (-436.5)) {
        humanoidSetNodesMotion((s32) arg1, D_80253070, 0xFFFFFF);
        gobjSetMidProc(arg0, (void *) obj049Actor30Message1);
    }
}
