#include "context.h"

extern s32 demoCopyTask(s32, void *);
extern void demoSoundPlay(s32 arg0);

s32 demo24Cut0Task3Thread1Act0(s32 arg0, s32 arg1) {
    u8 sp18[0x1F8];

    demoCopyTask(3, sp18);
    if (*(s32 *)(sp18 + 0xC) >= 2) {
        demoSoundPlay(0x502);
        return 1;
    }
    return 0;
}
