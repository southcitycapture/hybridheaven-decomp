#include "context.h"

extern void obj024PanelWaitLeave();

void obj024PanelEnd(s32 arg0, s32 arg1) {
    if (func_800178E8() != 0) {
        func_80020744(0x3DE);
        *(s16 *)((u8 *)&D_801BBBF0 + 0x194) = 1;
        D_801BBBF0.unkF10 = 0x02A80003;
        D_801BBBF0.unkF00 = 0x1000;
        D_801BBBF0.unkF08 = 3.0f;
        gobjSetMidProc((void *)arg0, (void *)obj024PanelWaitLeave);
    }
}
