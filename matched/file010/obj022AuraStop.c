#include "common.h"

extern s32 gobjSetMidProc(s32, void *);
extern s32 D_802170C0;
extern void obj022AuraEnd();

s32 obj022AuraStop(void) {
    if (D_802170C0 != 0) {
        gobjSetMidProc(D_802170C0, obj022AuraEnd);
        return 1;
    }
    return 0;
}
