#include "context.h"

extern const u8 D_801CEEB0[];
extern const u8 D_801CEEBC[];
extern const u8 D_801CEEC8[];
extern const u8 D_801CEED4[];
extern const u8 D_801CEEE0[];

void titleSoundMenuMain(s32 arg0, s32 arg1) {
    if (titleStickPressed() & 0x800) {
        if (gTitleSubCursor == 0) {
            gTitleSubCursor = 2;
        } else {
            gTitleSubCursor -= 1;
        }
    }
    if (titleStickPressed() & 0x400) {
        if (gTitleSubCursor == 2) {
            gTitleSubCursor = 0;
        } else {
            gTitleSubCursor += 1;
        }
    }
    func_8001B204(0, 0x7D0, (s16)(gTitleSubCursor * 0xA + 0x8A), D_801CEEB0);
    if (titlePadPressed() & 0x4000) {
        gobjSetMidProc(arg0, D_801C56B8);
    }
    if (titlePadPressed() & 0xB000) {
        if (gTitleSubCursor == 0) goto c0;
        if (gTitleSubCursor == 1) goto c1;
        if (gTitleSubCursor != 2) goto end;
        if (1) goto c2;
c0:
        sndPlay(5);
        func_8001B204(1, 0x7D0, 0x8A, D_801CEEBC, 2);
        func_8001B204(2, 0x7D0, 0x94, D_801CEEC8, 6);
        D_801BBF0A[0x32] = 0;
        goto end;
c1:
        sndPlay(6);
        func_8001B204(1, 0x7D0, 0x8A, D_801CEED4, 6);
        func_8001B204(2, 0x7D0, 0x94, D_801CEEE0, 2);
        D_801BBF0A[0x32] = 1;
        goto end;
c2:
        gobjSetMidProc(arg0, (void *)titleMenuRedraw);
    }
end:
    return;
}
