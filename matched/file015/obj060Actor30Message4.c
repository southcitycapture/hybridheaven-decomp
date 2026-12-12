#include "common.h"
extern void obj060Actor30Message4();
extern void gobjSetMidProc(void *, void *);
extern s32 motionPlay(s32, s32);
extern s32 msgIsDone(void);
extern void msgStart(void *);
extern void humanoidSetNodesMotion();
typedef struct obj049Actor30CamLine3B0_Arg {
    u8 pad[0x5C];
    s32 unk5C;
    u8 pad2[0x3C];
    s16 unk9C;
} obj049Actor30CamLine3B0_Arg;
typedef struct obj060Actor30Message1_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} obj060Actor30Message1_Struct;

extern void obj060Actor30Message5();
extern obj060Actor30Message1_Struct D_802534C4;
extern u8 D_80253800[];
void obj060Actor30Message4(arg0, arg1)
obj049Actor30CamLine3B0_Arg *arg0;
s32 arg1;
{
    s32 t = arg0->unk5C;
    if (motionPlay(arg1, t) != 0) {
        if (msgIsDone() != 0) {
            humanoidSetNodesMotion(arg1, D_802534C4, 0xFFFFFF);
            msgStart(D_80253800);
            gobjSetMidProc(arg0, obj060Actor30Message5);
        }
    }
}
