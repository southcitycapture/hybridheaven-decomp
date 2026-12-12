#include "context.h"

extern u8 D_801BBF0A[];
extern const u8 D_801CEE74[];
extern const u8 D_801CEE80[];
extern const u8 D_801CEE8C[];
extern const u8 D_801CEE98[];
extern const u8 D_801CEEA4[];
extern const u8 D_801CEEA8[];
extern const u8 D_801CEEAC[];
extern void titleSoundMenuMain();

void titleSoundMenuInit(s32 arg0, s32 arg1) {
    s32 var_v0;
    s32 var_v1;

    if (D_801BBF0A[0x32] == 0) {
        var_v0 = 2;
        var_v1 = 6;
        gTitleSubCursor = 0;
    } else {
        var_v0 = 6;
        var_v1 = 2;
        gTitleSubCursor = 1;
    }
    msgPrintf(0, 0x7D0, (s16) ((gTitleSubCursor * 0xA) + 0x8A), D_801CEE74);
    msgPrintf(1, 0x7D0, 0x8A, D_801CEE80, var_v0);
    msgPrintf(2, 0x7D0, 0x94, D_801CEE8C, var_v1);
    msgPrintf(3, 0x7D0, 0x9E, D_801CEE98);
    msgPrintf(4, 0, 0, D_801CEEA4);
    msgPrintf(5, 0, 0, D_801CEEA8);
    msgPrintf(6, 0, 0, D_801CEEAC);
    gobjSetMidProc(arg0, titleSoundMenuMain);
}
