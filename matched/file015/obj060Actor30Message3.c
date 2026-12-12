#include "context.h"
typedef struct obj060Actor30Message3_Vec {
    s32 a, b, c;
} obj060Actor30Message3_Vec;
typedef struct obj060Actor30Message3_Struct {
    u8 pad[0x5C];
    s32 unk5C;
} obj060Actor30Message3_Struct;
extern obj060Actor30Message3_Vec D_802534B8;
extern u8 D_80253738[];
extern u8 obj060Actor30Message4[];

extern u16 motionPlay(u32 **, void *);
extern s32 msgIsDone(void);
void obj060Actor30Message3(arg0, arg1)
obj060Actor30Message3_Struct *arg0;
s32 arg1;
{
    s32 t = arg0->unk5C;
    if (motionPlay(arg1, t) != 0) {
        if (msgIsDone() != 0) {
            humanoidSetNodesMotion(arg1, D_802534B8, 0xFFFFFF);
            msgStart(D_80253738);
            gobjSetMidProc(arg0, obj060Actor30Message4);
        }
    }
}
