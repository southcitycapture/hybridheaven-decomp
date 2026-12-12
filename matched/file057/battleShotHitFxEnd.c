#include "common.h"

struct battleShotHitFxEnd_Struct {
    u8 pad[0x4C];
    u16 unk4C;
    u16 unk4E;
};

extern void gobjDestroy();
extern s32 gBattleShotHitFxObj;

void battleShotHitFxEnd(struct battleShotHitFxEnd_Struct *arg0, s32 arg1) {
    if ((s32) arg0->unk4C >= (s32) (arg0->unk4E | 0x8000)) {
        gBattleShotHitFxObj = 0;
        gobjDestroy();
    }
}
