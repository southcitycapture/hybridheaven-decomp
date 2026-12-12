#include "context.h"

extern s32 evtFlagTest(s32 arg0);
extern void dobjSetSegFromKind(void *, s32, s32, s32, s32);

void a09DobjSegByFlag1A1(void *arg0) {
    if (evtFlagTest(0x1A1) != 0) {
        dobjSetSegFromKind(arg0, 0x500, 1, 0, 0);
    } else {
        dobjSetSegFromKind(arg0, 0x500, 0, 0, 0);
    }
}
