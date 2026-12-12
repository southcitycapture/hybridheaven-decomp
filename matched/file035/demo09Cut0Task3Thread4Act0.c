#include "context.h"

extern s32 demoCopyTask(s32, void *);
extern s32 gDemo09Cut0Task3Thread4Blink;
extern s32 D_801E8584;

s32 demo09Cut0Task3Thread4Act0(s32 arg0, s32 arg1) {
    s32 sp18[0x1F8 / 4];

    demoCopyTask(3, sp18);
    if (sp18[3] >= 2) {
        gDemo09Cut0Task3Thread4Blink = 0;
        D_801E8584 = 0;
        return 1;
    }
    return 0;
}
