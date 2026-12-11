#include "context.h"
extern void gobjSetMidProc(void *, void *);
extern void func_80133980(s32);

typedef struct obj064Cue_Struct {
    u8 pad[0x3C];
    u16 unk3C;
} obj064Cue_Struct;

extern void obj064PlayerAct5D(s32 arg0, s32 arg1);

void obj064Cue(obj064Cue_Struct *arg0, s32 arg1) {
    s32 temp_v0;
    s32 cond;

    temp_v0 = arg0->unk3C;
    cond = arg0->unk3C > 0x13;
    arg0->unk3C = temp_v0 + 1;
    if (cond != 0) {
        func_80133980(0x73);
        gobjSetMidProc(arg0, &obj064PlayerAct5D);
    }
}
