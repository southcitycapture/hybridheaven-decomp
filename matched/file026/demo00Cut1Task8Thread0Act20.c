#include "common.h"
extern s32 demoSoundQueue(s32);
extern s32 demoSoundQueueBusy(s32);
extern s32 D_801FB308;

s32 demo00Cut1Task8Thread0Act20(s32 arg0, s32 arg1) {
    switch (D_801FB308) {
    case 0:
        if (demoSoundQueueBusy(0x619) == 0) {
            demoSoundQueue(0x61C);
            D_801FB308 = 1;
        }
        break;
    case 1:
        if (demoSoundQueueBusy(0x61C) == 0) {
            demoSoundQueue(0x61D);
            D_801FB308 = 2;
        }
        break;
    case 2:
        if (demoSoundQueueBusy(0x61D) == 0) {
            demoSoundQueue(0x61E);
            D_801FB308 = 3;
        }
        break;
    case 3:
        if (demoSoundQueueBusy(0x61E) == 0) {
            demoSoundQueue(0x61F);
            D_801FB308 = 4;
        }
        break;
    case 4:
        if (demoSoundQueueBusy(0x61F) == 0) {
            demoSoundQueue(0x620);
            D_801FB308 = 5;
        }
        break;
    case 5:
        if (demoSoundQueueBusy(0x620) == 0) {
            demoSoundQueue(0x621);
            D_801FB308 = 6;
        }
        break;
    case 6:
        if (demoSoundQueueBusy(0x621) == 0) {
            demoSoundQueue(0x622);
            D_801FB308 = 7;
        }
        break;
    case 7:
        if (demoSoundQueueBusy(0x622) == 0) {
            demoSoundQueue(0x623);
            D_801FB308 = 8;
        }
        break;
    case 8:
        if (demoSoundQueueBusy(0x623) == 0) {
            demoSoundQueue(0x624);
            D_801FB308 = 9;
        }
        break;
    case 9:
        if (demoSoundQueueBusy(0x624) == 0) {
            demoSoundQueue(0x625);
            D_801FB308 = 10;
        }
        break;
    case 10:
        if (demoSoundQueueBusy(0x625) == 0) {
            demoSoundQueue(0x626);
            D_801FB308 = 11;
        }
        break;
    case 11:
        if (demoSoundQueueBusy(0x626) == 0) {
            demoSoundQueue(0x627);
            D_801FB308 = 12;
        }
        break;
    case 12:
        if (demoSoundQueueBusy(0x627) == 0) {
            return 0x15;
        }
        break;
    }
    return 0x14;
}
