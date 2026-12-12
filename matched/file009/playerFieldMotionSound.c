#include "common.h"
extern u16 D_801BBBF4;
extern u8 D_801BBF44[];
extern u8 D_801E15E0[];
extern u16 D_801E15E8[][8];
extern u8 D_801E16A0[];
extern u16 motionScaleFrames();
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 playerColLineTest(f32, f32, f32, f32, f32, f32);
void footstepSoundPlayer(s32 a0, s32 a1, s32 arg2);


typedef struct playerFieldMotionSound_StructA {
    s32 id;
    u16 k;
    u16 flags;
    f32 scale;
} playerFieldMotionSound_StructA;
typedef struct playerFieldMotionSound_StructPos {
    u8 pad0[0x12];
    s16 angle;
} playerFieldMotionSound_StructPos;
typedef struct playerFieldMotionSound_StructObj {
    u8 pad0[0x2C];
    playerFieldMotionSound_StructPos *pos;
} playerFieldMotionSound_StructObj;
typedef struct playerFieldMotionSound_StructG {
    u8 pad0[4];
    u16 unk4;
    u8 pad6[0xE0 - 6];
    playerFieldMotionSound_StructObj *unkE0;
    u8 padE4[0x35B - 0xE4];
    u8 unk35B;
} playerFieldMotionSound_StructG;

extern playerFieldMotionSound_StructG gGameWork__playerFieldMotionSound;
extern playerFieldMotionSound_StructObj *D_801BBCD0__playerFieldMotionSound;
#define G2 gGameWork__playerFieldMotionSound
extern playerFieldMotionSound_StructG gGameWork__func_801DCDBC2;
#define E8TAB2 (D_801E15E8[D_801E16A0[gGameWork__func_801DCDBC2.unk4]][gGameWork__func_801DCDBC2.unk35B])
#define OBJ D_801BBCD0__playerFieldMotionSound
#define F(n) motionScaleFrames((u32)((n) * f) & 0xFFFF)
#define I(n) motionScaleFrames(n)
#define E0TAB (*(u16 *)(D_801E15E0 + (D_801E16A0[G2.unk4] * 16 + G2.unk35B * 2)))
#define E8TAB (D_801E15E8[D_801E16A0[G2.unk4]][G2.unk35B])
#define ANGLE (OBJ->pos->angle)
#define RAY10 c = mathSinTbl13(ANGLE); d = mathCosTbl13(ANGLE); playerColLineTest(pos.x, pos.y, pos.z, c * 10.0 + pos.x, pos.y, d * 10.0 + pos.z)
#define SETHIT()                                        \
    switch (D_801BBF44[6]) {                            \
    case 4:                                             \
    case 10:                                            \
        *arg1 = 0x6A7;                                  \
        break;                                          \
    case 3:                                             \
        *arg1 = 0x6A8;                                  \
        break;                                          \
    }

void playerFieldMotionSound(playerFieldMotionSound_StructA *anim, u16 *arg1, f32 *arg2, Vec3f pos) {
    f32 f = anim->scale;
    f32 d, c, b, a;

    switch (anim->id) {
    case 0x01680002:
        if (anim->k == F(13.0f)) {
            *arg1 = D_801E15E8[D_801E16A0[D_801BBBF4]][D_801BBF44[7]];
        }
        break;
    case 0x01680002 + 60:
        if (anim->k == F(10.0f) || anim->k == F(28.0f)) {
            *arg1 = E8TAB;
        }
        break;
    case 0x01680002 + 61:
        if (anim->k == F(9.0f) || anim->k == F(21.0f)) {
            *arg1 = E8TAB;
        }
        *arg2 = 1.1f;
        break;
    case 0x01680002 + 62:
        if (anim->k == F(9.0f) || anim->k == F(18.0f)) {
            *arg1 = E0TAB;
        }
        *arg2 = 1.2f;
        break;
    case 0x01680002 + 74:
        if (anim->k == I(1)) {
            *arg1 = E0TAB;
        }
        *arg2 = 1.2f;
        break;
    case 0x01680002 + 41:
        if (anim->k == I(5)) {
            *arg1 = 0x118;
        }
        break;
    case 0x01680002 + 75:
        if (anim->k == I(1)) {
            *arg1 = E0TAB;
        }
        *arg2 = 1.2f;
        break;
    case 0x01680002 + 76:
        if (anim->k == I(12)) {
            *arg1 = E0TAB;
        }
        *arg2 = 1.2f;
        break;
    case 0x01680002 + 79:
    case 0x01680002 + 80:
        if (anim->k == I(2)) {
            *arg1 = E0TAB;
        }
        *arg2 = 1.2f;
        break;
    case 0x01680002 + 33:
        if (anim->k == I(0x16) || anim->k == I(0x22)) {
            a = mathSinTbl13(ANGLE);
            b = mathCosTbl13(ANGLE);
            c = mathSinTbl13(ANGLE);
            d = mathCosTbl13(ANGLE);
            if (playerColLineTest(a * 3.0 + pos.x, pos.y + 20.0, b * 3.0 + pos.z,
                              c * 3.0 + pos.x, pos.y - 10.0, d * 3.0 + pos.z) != 0) {
                *arg1 = E8TAB;
            }
        }
        break;
    case 0x01680002 + 36:
        if (anim->k == I(0x10) || anim->k == I(0x24) || anim->k == I(0x32)) {
            *arg1 = E8TAB;
            a = mathSinTbl13(G2.unkE0->pos->angle);
            b = mathCosTbl13(ANGLE);
            c = mathSinTbl13(ANGLE);
            d = mathCosTbl13(ANGLE);
            if (playerColLineTest(a * 5.0 + pos.x, pos.y + 20.0, b * 5.0 + pos.z,
                              c * 5.0 + pos.x, pos.y - 10.0, d * 5.0 + pos.z) != 0) {
                *arg1 = E8TAB2;
            }
        }
        break;
    case 0x01680002 + 47:
        if (anim->k == I(0x1B) || anim->k == I(0x2A) || anim->k == I(0x39)) {
            *arg1 = 0x68C;
        }
        break;
    case 0x01680002 + 19:
        if (anim->k == F(10.0f) || anim->k == F(30.0f)) {
            *arg1 = ((u16 (*)[8])D_801E15E0)[D_801E16A0[D_801BBBF4]][D_801BBF44[7]];
            if (*arg1 == 0x672 || *arg1 == 0x673 || *arg1 == 0x674 || *arg1 == 0x675) {
                *arg1 = 0x68D;
            } else {
                *arg1 = 0x68C;
            }
        }
        break;
    case 0x01680002 + 29:
        if (anim->k == I(1) || anim->k == I(9)) {
            RAY10;
            SETHIT();
        }
        break;
    case 0x01680002 + 28:
        if (anim->k == I(8)) {
            RAY10;
            SETHIT();
        }
        break;
    case 0x01680002 + 45:
        if (anim->k == I(4) || anim->k == I(0xF)) {
            RAY10;
            SETHIT();
        }
        break;
    case 0x01680002 + 30:
        if (anim->k & 2) {
            if (anim->k == I(2) || anim->k == I(0x12)) {
                RAY10;
                SETHIT();
            }
        } else if (anim->k == I(0x14) || anim->k == I(0x18)) {
            *arg1 = E8TAB;
        }
        break;
    case 0x01680002 + 26:
        if (anim->k == F(12.0f) || (anim->k == F(23.0f) && !(anim->flags & 2)) || (anim->k == F(1) && (anim->flags & 2))) {
            *arg1 = 0x677;
        }
        break;
    case 0x01680002 + 23:
    case 0x01680002 + 46:
        if (anim->k == F(22.0f)) {
            *arg1 = 0x677;
        }
        break;
    case 0x01680002 + 22:
    case 0x01680002 + 24:
    case 0x01680002 + 25:
    case 0x01680002 + 27:
        if (anim->k == F(20.0f) || anim->k == F(40.0f)) {
            *arg1 = 0x677;
        }
        break;
    default:
        footstepSoundPlayer((s32)anim, (s32)arg1, (s32)arg2);
        break;
    }
}
#undef G2
#undef OBJ
#undef F
#undef I
#undef E0TAB
#undef E8TAB
#undef E8TAB2
#undef ANGLE
#undef RAY10
#undef SETHIT
