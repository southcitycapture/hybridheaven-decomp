#include "common.h"
extern u8 gSiMesgQueue[];
extern u8 gContPakPfs[];
extern s32 osPfsInitPak();

extern s32 osMotorInit();
extern s32 osGbpakInit();

typedef struct {
    u8 pad[0x68];
} contPakProbe_Struct;

u8 contPakProbe(u8 arg0) {
    u8 v = 0;
    contPakProbe_Struct *p = &((contPakProbe_Struct *)gContPakPfs)[arg0];

    if (osPfsInitPak(gSiMesgQueue, p, arg0) == 2) {
        v = 2;
    }
    if (osMotorInit(gSiMesgQueue, p, arg0) == 0) {
        v = 7;
    }
    if (osGbpakInit(gSiMesgQueue, p, arg0) == 0) {
        v = 0xF;
    }
    if (v != 0) {
        goto done;
    }
    switch (osPfsInitPak(gSiMesgQueue, p, arg0)) {
    case 0: v = 0; break;
    case 1: v = 1; break;
    case 2: v = 2; break;
    case 4: v = 3; break;
    case 10: v = 5; break;
    case 11: v = 4; break;
    }
done:
    return v;
}
