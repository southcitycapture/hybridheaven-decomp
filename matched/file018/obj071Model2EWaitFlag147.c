#include "context.h"
extern s32 D_801BCC78;
extern void obj071Model2ECountdown();

typedef struct obj071Model2EWaitFlag147_Arg0 {
    u8 pad0[0x92];
    u16 unk92;
} obj071Model2EWaitFlag147_Arg0;

void obj071Model2EWaitFlag147(obj071Model2EWaitFlag147_Arg0 *arg0, s32 arg1) {
    if (func_80133A24(0x147) != 0) {
        arg0->unk92 = 8;
        D_801BCC78 = 0;
        gobjSetMidProc((s32)arg0, (void *)obj071Model2ECountdown);
    }
}
