#include "context.h"

extern void obj022GlowARise();
extern void obj022GlowBRise();

struct obj022GlowStart_Struct {
    u8 pad0[0xAC];
    s32 unkAC;
    s32 unkB0;
};

s32 obj022GlowStart(struct obj022GlowStart_Struct *arg0) {
    if (arg0 != NULL) {
        gobjSetMidProc(arg0->unkAC, (void *) obj022GlowARise);
        gobjSetMidProc(arg0->unkB0, (void *) obj022GlowBRise);
        return 1;
    }
    return 0;
}
