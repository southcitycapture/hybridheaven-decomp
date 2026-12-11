#include "common.h"

extern s32 efSetupDobjs(void *, s8 *);
extern void gobjSetMidProc(void *, void *);
extern void efKind05Main();

void efKind05Init(void *arg0, void **arg1) {
    s32 i;
    s8 sp23;
    void **p;

    sp23 = 0;
    if (efSetupDobjs(arg0, &sp23) == 0) {
        i = 0;
        p = arg1;
        if (((u8 *) arg0)[0x94] > 0) {
            do {
                ((u8 *) *p)[0x22] = 0;
                i++;
                p++;
            } while (i < (s32) ((u8 *) arg0)[0x94]);
        }
        gobjSetMidProc(arg0, efKind05Main);
    }
}
