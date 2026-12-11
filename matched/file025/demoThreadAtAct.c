#include "context.h"

/* Same signature as context.h's demoGetTaskPtr, spelled with the struct tag so it
   works before the typedef demoThreadNotPastAct_Struct is declared later in the source file. */
struct demoThreadNotPastAct_Struct;
extern s32 demoGetTaskPtr(s32, s32 *);

s32 demoThreadAtAct(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp24;
    s32 temp_v1;
    s32 var_v0;

    demoGetTaskPtr(arg0, (struct demoThreadNotPastAct_Struct **)&sp24);
    temp_v1 = *(s32 *)((u8 *)sp24 + (arg1 * 0x18) + 0xC);
    var_v0 = arg2 + 1;
    return (arg2 == temp_v1) || (var_v0 == temp_v1);
}
