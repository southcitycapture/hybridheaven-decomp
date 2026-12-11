#include "context.h"

typedef struct demoTaskDispatch_Struct {
    u32 unk0;
    u16 unk4;
    u16 pad6;
    s32 unk8;
} demoTaskDispatch_Struct;

extern s32 demoTaskGetEvent(s32, void *);
extern s32 demoRunTaskActs(s32, void *);

extern s32 demoTaskPause(s32, u8 *);
extern s32 demoTaskResume(s32, u8 *);
extern s32 demoTaskIdle(s32, s32);
extern s32 demoTaskEvent5Nop(s32, s32);
s32 demoTaskDispatch(void (**arg0)(), s32 arg1, demoTaskDispatch_Struct *arg2) {
    s32 ret;
    u32 v;

    ret = demoTaskGetEvent(arg1, arg2);
    v = arg2->unk0;
    if (v >= 0x50000) {
        arg0[(v - 0x50000) >> 16](arg2->unk4, arg2->unk8);
        goto out;
    }
    if (v == 0x10000) goto l1;
    if (v == 0x20000) goto l2;
    if (v == 0x30000) goto l3;
    if (v == 0x40000) goto l4;
    if (v != 0x50000) goto ldef;
    goto l5;
l1:
    demoRunTaskActs(arg1, arg2);
    goto out;
l2:
    demoTaskPause(arg1, (u8 *)arg2);
    goto out;
l3:
    demoTaskResume(arg1, (u8 *)arg2);
    goto out;
l4:
    demoTaskIdle(arg1, (s32)arg2);
    goto out;
l5:
    demoTaskEvent5Nop(arg1, (s32)arg2);
    goto out;
ldef:
    return 0;
out:
    return 1;
    return ret;
}
