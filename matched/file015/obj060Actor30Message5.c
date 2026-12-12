#include "common.h"
extern void gobjSetMidProc(void *arg0, void *arg1);
extern u16 motionPlay(u32 **, void *);
extern s32 msgIsDone(void);
extern void msgStart(void *);
extern void humanoidSetNodesMotion();
typedef struct obj060Actor30Message3_Struct {
    u8 pad[0x5C];
    s32 unk5C;
} obj060Actor30Message3_Struct;
struct obj060Actor30Message5_Vec { s32 a, b, c; };
extern struct obj060Actor30Message5_Vec D_802534D0;
extern u8 D_802538B8[];
extern u8 obj060Actor30WaitMessage[];
extern s32 msgIsDone(void);
void obj060Actor30Message5(arg0, arg1)
struct obj060Actor30Message3_Struct *arg0;
s32 arg1;
{
    s32 t = arg0->unk5C;
    if (motionPlay(arg1, t) != 0) {
        if (msgIsDone() != 0) {
            humanoidSetNodesMotion(arg1, D_802534D0, 0xFFFFFF);
            msgStart(D_802538B8);
            gobjSetMidProc(arg0, obj060Actor30WaitMessage);
        }
    }
}
