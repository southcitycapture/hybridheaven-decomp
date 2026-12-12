#include "context.h"
typedef struct obj064Actor30WaitMessage2_Struct {
    u8 pad[0x5C];
    s32 unk5C;
} obj064Actor30WaitMessage2_Struct;
extern obj064Actor30Place_Vec D_80254ADC;
struct obj064Actor30Message2_Obj;
void obj064Actor30Message2(void *arg0, struct obj064Actor30Message2_Obj **arg1);

extern s32 msgIsDone(void);
void obj064Actor30WaitMessage2(obj064Actor30WaitMessage2_Struct *arg0, void **arg1) {
    extern s32 motionPlay();
    s32 v = arg0->unk5C;
    if ((motionPlay(arg1, v) != 0) && (msgIsDone() != 0)) {
        humanoidSetNodesMotion(arg1, D_80254ADC, 0xFFFFFF);
        gobjSetMidProc(arg0, obj064Actor30Message2);
    }
}
