#include "context.h"

extern s32 func_80133A24(s32);
extern void obj020Delay();

struct obj020WaitFlag3_Struct {
    u8 pad[0x90];
    s16 unk90;
};

void obj020WaitFlag3(struct obj020WaitFlag3_Struct *arg0, s32 arg1) {
    if (func_80133A24(3) != 0) {
        arg0->unk90 = 0x20;
        gobjSetMidProc(arg0, obj020Delay);
    }
}
