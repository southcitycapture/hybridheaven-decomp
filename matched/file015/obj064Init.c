#include "context.h"
extern void gobjSetMidProc(void *, void *);
extern s32 func_80133A24(s32);
extern void obj064Idle(s32 arg0, s32 arg1);

typedef struct obj064Init_Struct {
    u8 pad[0x3C];
    s16 unk3C;
} obj064Init_Struct;

extern s32 func_80126CC0(void *, void *);
extern void func_80126EAC(void *, s32);
extern void obj064WaitFlag79();
extern void *D_8025A2F0;

void obj064Init(obj064Init_Struct *arg0, s32 arg1) {
    if (func_80126CC0(arg0, func_80126EAC) != 0) {
        D_8025A2F0 = arg0;
        if (func_80133A24(0x7A) != 0) {
            gobjSetMidProc(arg0, obj064Idle);
            return;
        }
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, obj064WaitFlag79);
    }
}
