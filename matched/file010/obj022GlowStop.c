#include "context.h"

extern void obj022GlowAShrink();
extern void obj022GlowBEnd();

struct obj022GlowStop_Struct {
    u8 pad0[0xAC];
    s32 unkAC;
    s32 unkB0;
};

s32 obj022GlowStop(struct obj022GlowStop_Struct *arg0) {
    if (arg0 != NULL) {
        gobjSetMidProc(arg0->unkAC, (void *) obj022GlowAShrink);
        gobjSetMidProc(arg0->unkB0, (void *) obj022GlowBEnd);
        return 1;
    }
    return 0;
}
