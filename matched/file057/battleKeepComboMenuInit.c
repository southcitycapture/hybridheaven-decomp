#include "context.h"
extern u8 D_801BBBF0[];
extern u8 D_8038BC90[];
extern u8 D_8038BCB4[];
typedef struct { s32 *p; u8 pad[0x18]; } battleKeepComboMenuInit_Struct;
extern battleKeepComboMenuInit_Struct gTechTable[];
extern s32 gobjCollectDobjs(void *);
extern void joySetRepeat();
extern void dobjCreateFillRect2();
extern void gobjSetMidProc(s32, void *);
struct battleKeepComboMenuAsk_Struct;
void battleKeepComboMenuAsk(struct battleKeepComboMenuAsk_Struct *arg0, s32 *arg1);

void battleKeepComboMenuInit(struct battleKeepComboMenuAsk_Struct *arg0, s32 arg1) {
    s8 sp6F;
    u8 i;
    extern s32 func_8001B204(u8, s16, s16, u8 *, ...);

    sp6F = 0;
    dobjCreateFillRect2(arg0, &sp6F, 0x3C, 0x54, 0xCE, 0x10, 0xB, 0x20, 0x20, 0x20, 0x80, 2, 0x20, 0x20, 0x20, 0x40);
    func_8001B204(1, 0x42, 0x57, D_8038BC90, 4, 0, D_801BBBF0[0x7C1] + 1);
    for (i = 0; i < (D_801BBBF0[0x7C1] + 1); i++) {
        func_8001B204((i + 3) & 0xFF, 0x4C, (s16)(i * 0xC + 0x68), D_8038BCB4, 4, 0, i + 1, *gTechTable[(D_801BBBF0 + i)[0x7C4]].p);
    }
    dobjCreateFillRect2(arg0, &sp6F, 0xBA, 0xB4, 0x50, 0x10, 0xB, 0x20, 0x20, 0x20, 0x80, 2, 0x20, 0x20, 0x20, 0x40);
    dobjCreateFillRect2(arg0, &sp6F, 0x46, 0x66, 0xC0, D_801BBBF0[0x7C1] * 0xC + 0x10, 0xB, 0x20, 0x20, 0x20, 0x80, 2, 0x20, 0x20, 0x20, 0x40);
    gobjCollectDobjs(arg0);
    ((s8 *)arg0)[0x91] = 0;
    joySetRepeat(0x03000000, 0xA, 3, 0);
    gobjSetMidProc((s32)arg0, battleKeepComboMenuAsk);
}
