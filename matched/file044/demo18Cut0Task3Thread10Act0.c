#include "common.h"

extern s32 demoCopyTask(s32, void *);
extern void demo18Sprite882RandReset(void);

s32 demo18Cut0Task3Thread10Act0(s32 arg0, s32 arg1) {
    s32 sp18[126];

    demoCopyTask(3, sp18);
    if (sp18[3] >= 2) {
        return 1;
    }
    demo18Sprite882RandReset();
    return 0;
}
