#include "common.h"


extern obj024PanelStartUse_StructBBBF0 D_801BBBF0;
extern void obj024PanelUse();
s32 func_800178E8();
extern void gobjSetMidProc();

void obj024PanelStartUse(u8 *arg0, void *arg1) {
    if (func_800178E8() != 0) {
        *(s16 *)((u8 *)&D_801BBBF0 + 0x194) = 1;
        *(s16 *)((u8 *)&D_801BBBF0 + 0x192) = 4;
        D_801BBBF0.unkF10 = 0x02A80003;
        D_801BBBF0.unkF00 = 0x1000;
        D_801BBBF0.unkF08 = 3.0f;
        *(s16 *)(arg0 + 0x90) = 0x40;
        gobjSetMidProc(arg0, obj024PanelUse);
    }
}
