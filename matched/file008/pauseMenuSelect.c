#include "context.h"

typedef struct pauseMenuSelect_Inner {
    u8 pad0[4];
    u16 unk4;
    u8 pad1[6];
    u16 unkC;
} pauseMenuSelect_Inner;
typedef struct pauseMenuSelect_Struct {
    u8 pad0[0x94];
    s8 unk94;
    u8 pad1[0xA2 - 0x95];
    u8 unkA2;
    u8 pad2[1];
    pauseMenuSelect_Inner *unkA4;
} pauseMenuSelect_Struct;

extern u8 pauseTechInit[];
extern u8 pauseStatusInit[];
extern u8 pauseOptionsInit[];
extern void pauseMenuClose();

void pauseMenuSelect(pauseMenuSelect_Struct *arg0, s32 arg1) {
    pauseMenuSelect_Inner *in = arg0->unkA4;
    s32 old = (s8)arg0->unkA2;
    u16 f = in->unkC;

    if (f & 0x800) {
        arg0->unk94 = 1;
        arg0->unkA2 = 1;
    } else if (f & 0x400) {
        arg0->unk94 = 1;
        arg0->unkA2 = 3;
    } else if (f & 0x200) {
        arg0->unk94 = 1;
        arg0->unkA2 = 0;
    } else if (f & 0x100) {
        arg0->unk94 = 1;
        arg0->unkA2 = 2;
    }
    if (arg0->unk94 != 0) {
        if (arg0->unkA2 ^ old) {
            func_80020744(0x300);
        }
        pauseMenuUpdateHighlight((u8 *)arg0);
    }
    f = in->unk4;
    if ((f & 0x8000) && arg0->unk94 != 0) {
        msgClearLinesFrom(2);
        func_80020744(0x104);
        dobjListDestroy((s32)gPauseMenuFrames);
        if (arg0->unkA2 == 0) goto c0;
        if (arg0->unkA2 == 1) goto c1;
        if (arg0->unkA2 == 2) goto c2;
        if (arg0->unkA2 != 3) goto end;
        goto c3;
c0:
        gobjSetMidProc(arg0, pauseTechInit);
        return;
c1:
        gobjSetMidProc(arg0, itemMenuInit);
        return;
c2:
        gobjSetMidProc(arg0, pauseStatusInit);
        return;
c3:
        gobjSetMidProc(arg0, pauseOptionsInit);
        return;
    } else if ((f & 0x4000) || (f & 0x1000)) {
        itemMenuClear((s32)arg0);
        itemMenuSetProcDelayed((itemMenuSetProcDelayed_Struct *)arg0, (s32)pauseMenuClose, 1, 0);
    }
end:
    return;
}
