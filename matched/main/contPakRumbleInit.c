#include "common.h"
extern s32 gRumbleReady[];

extern u8 gSiMesgQueue[];
extern u8 gContPakPfs[];
extern s32 osMotorInit();

s32 contPakRumbleInit(arg0)
u8 arg0;
{
    s32 ret;
    s32 idx;
    u8 *entry;

    idx = arg0 & 0xFF;
    entry = &gContPakPfs[idx * 0x68]; arg0 = idx; ret = osMotorInit(gSiMesgQueue, entry, idx);
    switch (ret) {
    case 0:
        ret = 0;
        gRumbleReady[arg0] = 1;
        break;
    case 1:
        ret = 1;
        break;
    case 0xB:
        ret = 4;
        break;
    case 4:
        ret = 3;
        break;
    default:
        ret = 0;
        break;
    }
    return ret;
}
