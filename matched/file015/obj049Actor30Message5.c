#include "context.h"

extern s32 motionPlay(s32, s32);
extern s32 msgIsDone(void);
extern void msgStart(void *);
extern void gobjSetMidProc(void *arg0, void *arg1);
extern void obj049Actor30CamLine3B0();
extern obj060Actor30Message1_Struct D_802530A0;
extern u8 D_80253410[];

typedef struct obj049Actor30Message5_Arg0 {
    u8 pad0[0x5C];
    s32 unk5C;
} obj049Actor30Message5_Arg0;

void obj049Actor30Message5(obj049Actor30Message5_Arg0 *arg0, s32 arg1) {
    s32 field;

    field = arg0->unk5C;
    if (motionPlay(arg1, field) != 0) {
        if (msgIsDone() != 0) {
            msgStart(D_80253410);
            humanoidSetNodesMotion(arg1, D_802530A0, 0xFFFFFF);
            gobjSetMidProc(arg0, obj049Actor30CamLine3B0);
        }
    }
}
