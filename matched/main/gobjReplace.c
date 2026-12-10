#include "context.h"

extern s32 gobjCreate(s32 arg0);
extern void *gobjCreateChild(void *, s32 *);
extern void gobjDestroy(void *);

struct gobjReplace_Struct {
    u8 pad[0xC];
    s32 unkC;
};

void gobjReplace(struct gobjReplace_Struct *arg0, s32 arg1) {
    s32 sp1C;

    sp1C = arg0->unkC;
    gobjDestroy(arg0);
    if (sp1C != 0) {
        gobjCreateChild(sp1C, arg1);
    } else {
        gobjCreate(arg1);
    }
}
