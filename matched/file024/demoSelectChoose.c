#include "context.h"

extern void joyResetRepeat();
extern void demoSelectIdle(s32 arg0, s32 arg1);
extern u8 D_801BBF0A[];
extern u8 D_801CE3DC[];

void demoSelectChoose(s32 arg0, s32 arg1) {
    u8 *temp;
    s32 idx;

    idx = (u8)D_801CFDE0;
    if (idx == 0) {
        D_801BBF0A[0x33] = 0;
    } else {
        D_801BBF0A[0x33] = 1;
    }
    temp = D_801CE3DC + idx * 0x30;
    (*(void (**)())(temp + 4))(temp);
    joyResetRepeat(0);
    gobjSetMidProc(arg0, demoSelectIdle);
}
