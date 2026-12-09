#include "common.h"

extern u8 gContPakPfs[];
u8 contPakProbe(u8 arg0);
extern s32 osPfsDeleteFile();
extern s32 osPfsFileState();

s32 contPakDeleteEntry(u8 arg0, u8 arg1) {
    s32 v;
    u8 r;
    OSPfsState info;
    void *sp20[2];

    r = contPakProbe(arg0);
    if (r == 0) {
        sp20[1] = &gContPakPfs[arg0 * 0x68];
        v = osPfsFileState(sp20[1], arg1, &info);
        if (v == 0) {
            v = osPfsDeleteFile(sp20[1], info.company_code, info.game_code, info.game_name, info.ext_name);
        }
        switch (v) {
        case 0: r = 0; break;
        case 1: r = 1; break;
        case 2: r = 2; break;
        case 3: r = 8; break;
        case 4: r = 3; break;
        case 5: r = 9; break;
        default: r = 0; break;
        }
    }
    return r;
}
