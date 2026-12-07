#include "common.h"
extern s32 D_80037780[];

extern u8 D_8005CE20[];
extern u8 D_8005CE70[];
extern s32 func_80027D04();

s32 func_80002A94(arg0)
u8 arg0;
{
    s32 ret;
    s32 idx;
    u8 *entry;

    idx = arg0 & 0xFF;
    entry = &D_8005CE70[idx * 0x68]; arg0 = idx; ret = func_80027D04(D_8005CE20, entry, idx);
    switch (ret) {
    case 0:
        ret = 0;
        D_80037780[arg0] = 1;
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
