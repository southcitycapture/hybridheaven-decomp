#include "common.h"
extern OSPfsState gContPakSaveId;
extern u8 gContPakPfs[];
u8 contPakProbe(u8 arg0);
extern s32 osPfsFindFile();


u8 contPakFindSave(u8 arg0, u8 arg1, u8 *arg2) {
    u8 ret;
    s32 sp48;
    u32 t;
    OSPfsState sp24;

    ret = contPakProbe(arg0);
    if (ret == 0) {
        sp24 = gContPakSaveId;
        sp24.ext_name[0] = arg1 + 0x10;
        t = osPfsFindFile(gContPakPfs + arg0 * 0x68, sp24.company_code, sp24.game_code, sp24.game_name, sp24.ext_name, &sp48);
        switch (t) {
        case 0:
            ret = 0;
            *arg2 = sp48;
            break;
        case 1: ret = 1; break;
        case 2: ret = 2; break;
        case 3: ret = 8; break;
        case 4: ret = 3; break;
        case 5: ret = 9; break;
        default: ret = 0; break;
        }
    }
    return ret;
}
