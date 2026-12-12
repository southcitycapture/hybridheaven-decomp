#include "context.h"
extern void battleLowPowerMarkMain();
struct battleVsWinnerAddSideMark_Struct {
    u8 pad[0xA8];
    u8 unkA8;
    u8 padA9[7];
    s16 unkB0;
};
extern s32 gobjCollectDobjs(void *);

extern void battleLowPowerMarkAddSprite(void *, s16, s16, s8 *);

void battleLowPowerMarkInit(struct battleVsWinnerAddSideMark_Struct *arg0, s32 arg1) {
    s8 sp25[4];
    u8 *var_t0;
    s32 var_v0;
    s32 var_v1;

    sp25[1] = 0;
    var_v0 = arg0->unkA8;
    if (var_v0 == 0) {
        var_t0 = D_801BC03C;
    } else {
        var_t0 = D_801BC3D8;
    }
    var_v1 = 0xBA;
    if (var_v0 == 0) {
        var_v0 = 0xA0;
        var_v1 = 0x28;
    } else {
        var_v0 = 0x64;
    }
    battleLowPowerMarkAddSprite(arg0, (s16)var_v0, (s16)var_v1, &sp25[1]);
    gobjCollectDobjs(arg0);
    if (*(s16 *)(var_t0 + 6) >= 0x1E) {
        ((struct battleDownMarkMain_Tab *)gProcDobjs)->unk30->unkB = 0;
    }
    arg0->unkB0 = 0;
    gobjSetMidProc(arg0, battleLowPowerMarkMain);
}
