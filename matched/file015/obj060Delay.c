#include "common.h"
extern void gobjSetMidProc(void *, void *);


typedef struct obj060Delay_Struct {
    u8 pad[0x3C];
    u16 unk3C;
} obj060Delay_Struct;
extern void obj060CamLine143();

void obj060Delay(obj060Delay_Struct *arg0, s32 arg1) {
    if (arg0->unk3C++ >= 0x16) {
        gobjSetMidProc(arg0, obj060CamLine143);
    }
}
