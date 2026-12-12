#include "common.h"
extern s32 (*D_802171F0[])();
s32 playerShotRemove(s32 arg0);


struct playerShotMove_Struct {
    u8 pad0[0x40];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad1[0x90 - 0x4C];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    f32 unkA0;
};
s32 colLineTestPlayer(f32, f32, f32, f32, f32, f32);

void playerShotMove(struct playerShotMove_Struct *arg0, s32 arg1) {
    f32 d[6];
    f32 two;
    f32 temp_ft4;
    f32 temp_ft5;
    f32 temp_fv0;
    f32 temp_fv1;

    two = 2.0f;
    arg0->unk90 += (temp_ft5 = arg0->unk40);
    d[2] = arg0->unk44;
    arg0->unk94 += d[2];
    d[1] = arg0->unk48;
    arg0->unk98 += d[1];
    arg0->unkA0 = arg0->unkA0 + arg0->unk9C;
    if ((arg0->unkA0 >= 150.0f) || (temp_fv0 = arg0->unk90, temp_fv1 = arg0->unk94, temp_ft4 = arg0->unk98, (colLineTestPlayer(temp_fv0 - (temp_ft5 * two), temp_fv1 - (d[2] * two), temp_ft4 - (d[1] * two), temp_fv0 - temp_ft5, temp_fv1 - d[2], temp_ft4 - d[1]) != 0))) {
        playerShotRemove((s32)arg0);
    }
}
