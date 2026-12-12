#include "context.h"
extern obj064Actor30Place_Vec D_80254B0C;
extern void gobjSetMidProc(void *, void *);
extern s32 motionPlay(void **, s32, void **);
extern s32 msgIsDone(void);
extern void msgStartIfIdle(void *);
extern void humanoidSetNodesMotion();

void obj064Actor30CamLine520(struct obj058Actor57MoveEnd_Struct *arg0, s32 arg1);

typedef struct obj064Actor30WaitMessage6_Struct {
    u8 pad[0x5C];
    s32 unk5C;
} obj064Actor30WaitMessage6_Struct;

extern u8 D_80255324[];

void obj064Actor30WaitMessage6(obj064Actor30WaitMessage6_Struct *arg0, s32 arg1, s32 arg2) {
    s32 val = arg0->unk5C;

    if ((motionPlay(arg1, val, arg2) != 0) && (msgIsDone() != 0)) {
        humanoidSetNodesMotion((void **)arg1, D_80254B0C, 0xFFFFFF);
        msgStartIfIdle(D_80255324);
        gobjSetMidProc(arg0, (void *)obj064Actor30CamLine520);
    }
}
