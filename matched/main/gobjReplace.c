#include "context.h"

extern s32 gobjCreate(s32 arg0);
extern void *func_80005670(void *, s32 *);
extern void func_80005700(void *);

struct gobjReplace_Struct {
    u8 pad[0xC];
    s32 unkC;
};

void gobjReplace(struct gobjReplace_Struct *arg0, s32 arg1) {
    s32 sp1C;

    sp1C = arg0->unkC;
    func_80005700(arg0);
    if (sp1C != 0) {
        func_80005670(sp1C, arg1);
    } else {
        gobjCreate(arg1);
    }
}
