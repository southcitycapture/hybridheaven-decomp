#include "common.h"

typedef struct demoThreadNotPastAct_Struct {
    u8 pad[0xC];
    s32 unkC;
    u8 pad2[0x8];
} demoThreadNotPastAct_Struct;

extern s32 demoGetTaskPtr(s32, s32 *);

s32 demoThreadNotPastAct(s32 arg0, s32 arg1, s32 arg2) {
    demoThreadNotPastAct_Struct *sp1C;
    s32 off;

    demoGetTaskPtr(arg0, &sp1C);
    off = arg1 * 0x18;
    return arg2 >= ((demoThreadNotPastAct_Struct *)((u8 *)sp1C + off))->unkC;
}
