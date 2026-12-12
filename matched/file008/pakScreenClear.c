#include "context.h"

extern void winSet(s32, void *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern s32 msgPrintf();
void pakScreenClear(void) {
    s32 i;

    for (i = 0; i < 0x1C; i++) {
        msgPrintf(i & 0xFF, 0, 0, "");
    }
    for (i = 0; i < 8; i++) {
        winSet(i & 0xFF, "px py sx sy sf wr wg wb wa fr fg fb fa", 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    }
    winSet(8, "px py sx sy sf wr wg wb wa fr fg fb fa", 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    winSet(9, "px py sx sy sf wr wg wb wa fr fg fb fa", 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
}
