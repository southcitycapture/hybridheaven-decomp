#include "context.h"

extern u8 contPakProbe(u8);
extern u8 contPakFindSave(u8, u8, u8 *);

u8 contPakReadSave(u8 arg0, u8 arg1, u16 arg2, u16 arg3, s32 arg4) {
    u8 v;
    u8 sp26;
    s32 r;

    v = contPakProbe(arg0);
    if (v == 0) {
        v = contPakFindSave(arg0, arg1, &sp26);
        if (v == 0) {
            r = osPfsReadWriteFile(&gContPakPfs[arg0 * 0x68], sp26, 0, arg2, arg3, arg4);
            switch (r) {
            case 0: v = 0; break;
            case 1: v = 1; break;
            case 2: v = 2; break;
            case 3: v = 8; break;
            case 4: v = 3; break;
            case 5: v = 9; break;
            case 6: v = 0xD; break;
            default: v = 0; break;
            }
        }
    }
    return v;
}
