#include "common.h"
#include "common.h"
typedef struct sndSetPanByDir_Struct2 {
    u8 pad0[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    u8 pad2[4];
    f32 unk44;
} sndSetPanByDir_Struct2;
typedef struct sndSetPanByDir_Struct1 {
    u8 pad0[0x2C];
    sndSetPanByDir_Struct2 *unk2C;
} sndSetPanByDir_Struct1;
extern sndSetPanByDir_Struct1 *D_801BBCD8;
f32 mathSinTbl13(s16);
s16 mathAtan2Tbl13(f32, f32);
extern void (*D_80217120[])(void);
void sndSetParam(u16, s32, s16);

extern f32 mathCosTbl13(s16);
extern f32 func_8002FC20(f32);

void musicTaskGearSound(s32 arg0) {
    s32 angle;
    f32 targetX;
    f32 targetZ;
    f32 dx;
    f32 dz;
    s32 facing;
    f32 dist;

    targetX = -590.0f;
    targetZ = -328.0f;
    angle = ((s16)(mathAtan2Tbl13(D_801BBCD8->unk2C->unk30 - targetX, D_801BBCD8->unk2C->unk38 - targetZ) + 0x270)) & 0x1FFF;
    dx = targetX - D_801BBCD8->unk2C->unk30;
    dz = targetZ - D_801BBCD8->unk2C->unk38;
    dist = func_8002FC20(dx * dx + dz * dz);
    sndSetParam(0x1F9, 1, (s16)(s32)(((mathSinTbl13((s16)angle) * dist) / 268.0f) * -64.0f));
    facing = (s16)(mathAtan2Tbl13(D_801BBCD8->unk2C->unk3C - D_801BBCD8->unk2C->unk30, D_801BBCD8->unk2C->unk44 - D_801BBCD8->unk2C->unk38) + 0x270) & 0x1FFF;
    sndSetParam(0x1F9, 2, (s16)(s32)(mathCosTbl13((s16)facing) * 127.0f));
}
