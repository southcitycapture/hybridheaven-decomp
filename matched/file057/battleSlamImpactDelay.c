#include "common.h"
extern void gobjSetMidProc(void *a0, void *a1);
typedef struct battleSlamImpactDust_Struct { u8 pad[0x6C]; f32 u6C; f32 u70; f32 u74; u8 u78; u8 pad2[2]; u8 u7B; u8 u7C; } battleSlamImpactDust_Struct;
typedef s32 (*battleGrabEffectEmit_Emitter)(void *, s32, f32, f32, f32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, f32, s32);
void battleSlamImpactDust(battleSlamImpactDust_Struct *arg0, s32 arg1);


struct battleSlamImpactDelay_Struct {
    u8 pad[0x7A];
    u8 unk7A;
    u8 unk7B;
};

void battleSlamImpactDelay(struct battleSlamImpactDelay_Struct *arg0, s32 arg1) {
    if (arg0->unk7A++ < 3) {
        return;
    }
    arg0->unk7A = 1;
    arg0->unk7B = 0;
    gobjSetMidProc(arg0, battleSlamImpactDust);
}
