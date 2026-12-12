#include "common.h"
extern u8 D_800631F0[];
extern u16 D_80063DF0[];
typedef struct motionPlayMasked_StructVec {
    s32 x, y, z;
} motionPlayMasked_StructVec;
extern motionPlayMasked_StructVec D_801BC028;
void motionApplyRootMotion(u32 **arg0, void *arg1);
typedef struct motionAppendRequest_Struct {
    s32 x;
    s32 y;
    s32 z;
} motionAppendRequest_Struct;
struct motionCollectRequests_StructObj {
    u8 pad[0x2C];
    u8 *unk2C;
};
u16 motionCollectRequests(struct motionCollectRequests_StructObj **arg0, u16 arg1, motionAppendRequest_Struct *arg2, u16 *arg3);
u16 motionStepRequest(u16 arg0, u32 **arg1, u16 arg2);
typedef struct motionPlayMasked_StructArg {
    u8 pad[0xC];
    u16 unkC;
    u8 padE[0x44 - 0xE];
    motionPlayMasked_StructVec unk44;
} motionPlayMasked_StructArg;


u16 motionPlay(u32 **arg0, motionPlayMasked_StructArg *arg1) {
    u16 n;
    u16 i;
    u16 sp32;
    u16 r;

    n = motionCollectRequests((struct motionCollectRequests_StructObj **)arg0, arg1->unkC, (motionAppendRequest_Struct *)D_800631F0, D_80063DF0);
    for (i = 0; i < n; i++) {
        r = motionStepRequest(i, arg0, arg1->unkC);
        if (i == 0) {
            sp32 = r;
        }
    }
    motionApplyRootMotion(arg0, arg1);
    D_801BC028 = arg1->unk44;
    return sp32;
}
