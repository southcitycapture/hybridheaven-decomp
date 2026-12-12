#include "common.h"
#include "common.h"
extern u16 motionCollectRequestsMasked(u32 **, u16, void *, u16 *, u32);

typedef struct motionPlayMasked_StructVec {
    s32 x, y, z;
} motionPlayMasked_StructVec;
typedef struct motionPlayMasked_StructArg {
    u8 pad[0xC];
    u16 unkC;
    u8 padE[0x44 - 0xE];
    motionPlayMasked_StructVec unk44;
} motionPlayMasked_StructArg;
extern u16 motionStepRequest(u16, u32 **, u16);
extern void motionApplyRootMotion(u32 **, void *);
extern u8 D_800631F0[];
extern u16 D_80063DF0[];
extern motionPlayMasked_StructVec D_801BC028;

u16 motionPlayMasked(u32 **arg0, motionPlayMasked_StructArg *arg1, u32 arg2) {
    s32 value;
    u16 first;
    u16 count;
    u16 i;

    count = motionCollectRequestsMasked(arg0, arg1->unkC, D_800631F0, D_80063DF0, arg2);
    if (count == 0xFFFF) {
        return 0;
    }
    for (i = 0; i < count; i++) {
        value = motionStepRequest(i, arg0, arg1->unkC);
        if (i == 0) {
            first = value;
        }
    }
    if (arg2 & 1) {
        motionApplyRootMotion(arg0, arg1);
        D_801BC028 = arg1->unk44;
    }
    return first;
}
