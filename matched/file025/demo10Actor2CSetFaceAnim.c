#include "common.h"

extern void objSetSeg9FromKind(void *, s32, s32);
extern u64 demoTimeGetMicros(void);
extern s32 D_801DB950;
extern s32 D_801DB97C;
extern s32 D_801E1730;

u64 D_801E1758;
u32 D_801E1760;

void demo10Actor2CSetFaceAnim(s32 arg0) {
    if ((D_801DB950 = arg0) != 0) {
        D_801DB97C = 0;
        D_801E1758 = demoTimeGetMicros();
        D_801E1760 = 0;
        return;
    }
    objSetSeg9FromKind((void *)D_801E1730, 0x28, 4);
}
