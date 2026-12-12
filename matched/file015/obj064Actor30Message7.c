#include "context.h"
extern obj064Actor30Place_Vec D_80254AD0;
extern void gobjSetMidProc(void *, void *);
extern s32 motionPlay(void **, s32, void **);
extern s32 msgIsDone(void);
extern void msgStart(void *);
extern void humanoidSetNodesMotion();

extern void obj064Actor30Message8(void *, s32, s32);

typedef struct obj064Actor30Message7_Struct {
    u8 pad[0x5C];
    s32 unk5C;
} obj064Actor30Message7_Struct;

extern u8 D_8025513C[];

void obj064Actor30Message7(obj064Actor30Message7_Struct *arg0, s32 arg1, s32 arg2) {
    s32 val = arg0->unk5C;

    if ((motionPlay(arg1, val, arg2) != 0) && (msgIsDone() != 0)) {
        humanoidSetNodesMotion((void **)arg1, D_80254AD0, 0xFFFFFF);
        msgStart(D_8025513C);
        gobjSetMidProc(arg0, (void *)obj064Actor30Message8);
    }
}
