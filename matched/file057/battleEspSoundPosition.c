#include "common.h"
extern s32 motionClearLoop(s32 *, u16 *);
#define motionBlendToAll(a, b, c, d) motionBlendToAll()
typedef struct battleShockwaveWindup_Vec { s32 x; s32 y; s32 z; } battleShockwaveWindup_Vec;
extern s32 motionBlendToAll(s32, void *, battleShockwaveWindup_Vec, s32);



typedef struct battleEspSoundPosition_StructA { u8 pad0[0x24]; struct battleEspSoundPosition_StructB *unk24; } battleEspSoundPosition_StructA;
typedef struct battleEspSoundPosition_StructB { u8 pad0[0x2C]; struct battleEspSoundPosition_StructPos *unk2C; } battleEspSoundPosition_StructB;
typedef struct battleEspSoundPosition_StructPos { u8 pad0[4]; f32 coords[3]; } battleEspSoundPosition_StructPos;
typedef struct battleEspSoundPosition_StructC { u8 pad0[0x30]; f32 coords[3]; f32 unk3C; u8 pad2[4]; f32 unk44; } battleEspSoundPosition_StructC;
typedef struct battleEspSoundPosition_StructD { u8 pad0[0x2C]; battleEspSoundPosition_StructC *unk2C; } battleEspSoundPosition_StructD;
extern f32 mathSinTbl13(s32);
extern s16 mathAtan2Tbl13(f32, f32);
extern void sndSetParam(s32, s32, s16);
extern f32 func_8002FC20(f32);
extern battleEspSoundPosition_StructD *D_801BBCD8;

void battleEspSoundPosition(void *arg0) {
    battleEspSoundPosition_StructPos *a;
    battleEspSoundPosition_StructC *b;
    s16 angle;
    f32 d;
    s16 angle2;
    u8 t;
    s32 tmp;

    a = ((battleEspSoundPosition_StructA *)arg0)->unk24->unk2C;
    b = D_801BBCD8->unk2C;
    {
        f32 dx = a->coords[0] - b->coords[0];
        f32 dy = a->coords[1] - b->coords[1];
        f32 dz = a->coords[2] - b->coords[2];
        d = func_8002FC20(dx * dx + dy * dy + dz * dz);
    }
    if (d < 21.0) {
        t = 0xC8;
    } else {
        tmp = (s32)(39800.0 / (d + 178.0));
        t = (u8)tmp;
        if ((tmp & 0xFF) >= 0xC9) {
            t = 0xC8;
        }
    }
    sndSetParam(0x5C3, 1, t);
    b = D_801BBCD8->unk2C;
    angle = mathAtan2Tbl13(a->coords[2] - b->coords[2], a->coords[0] - b->coords[0]);
    b = D_801BBCD8->unk2C;
    angle2 = mathAtan2Tbl13(b->unk44 - b->coords[2], b->unk3C - b->coords[0]);
    /* wrap the 16-bit difference into the signed 13-bit range */
    if ((s16)(angle - angle2) & 0x1000) {
        angle = ((s16)(angle - angle2) & 0x1FFF) - 0x2000;
    } else {
        angle = (s16)(angle - angle2) & 0x1FFF;
    }
    sndSetParam(0x5C3, 2, (s16)((u32)((f64)mathSinTbl13(angle) * 63.0 + 64.0) & 0xFF));
}
