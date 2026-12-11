#include "common.h"

typedef struct obj022UpdateSight_Struct {
    u8 pad[0x92];
    u8 unk92;
    u8 unk93;
} obj022UpdateSight_Struct;

s32 obj022SeesPlayer();

void obj022UpdateSight(obj022UpdateSight_Struct *arg0) {
    u8 temp_v0;

    arg0->unk93 = 1;
    if (obj022SeesPlayer(arg0, 0xA) != 0) {
        arg0->unk92 = 0x3C;
        return;
    }
    temp_v0 = arg0->unk92;
    if ((s32) temp_v0 > 0) {
        arg0->unk92 = temp_v0 - 1;
        return;
    }
    arg0->unk93 = 0;
}
