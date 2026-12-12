#include "common.h"
typedef struct motionFrameSound_StructA { s32 id; u16 k; u8 pad6[2]; f32 scale; } motionFrameSound_StructA;
typedef struct motionFrameSound_StructB { s32 id; u16 a; u16 b; u16 c; u8 pad[2]; } motionFrameSound_StructB;
u16 motionFrameSound(motionFrameSound_StructA *arg0, motionFrameSound_StructB *arg1);
typedef struct playerFieldMotionSound_StructA {
    s32 id;
    u16 k;
    u16 flags;
    f32 scale;
} playerFieldMotionSound_StructA;
void playerFieldMotionSound(playerFieldMotionSound_StructA *anim, u16 *arg1, f32 *arg2, Vec3f pos);
u16 motionFrameSoundSet(s32 arg0, Vec3f arg1, f32 *arg4, u8 arg5);

extern u8 gGameWork[];
extern u16 D_801BBBF4;
extern u8 D_801E16A0[];
extern u16 motionScaleFrames();
extern s32 playerColLineTest(f32, f32, f32, f32, f32, f32);
extern void sndPlayPositionalScaled(Vec3f, u16, f32);
void footstepSoundBySide(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void footstepSoundVariant(s32 arg0, s32 *arg1, u16 *arg2, f32 *arg3, u8 arg4);
u8 floorSoundFlagB(s32 arg0);


typedef struct humanoidMotionSound_StructPos {
    u8 pad0[4]; f32 x, y, z; u8 pad10[2]; s16 angle;
    u8 pad14[0x1C]; f32 px, py, pz;
} humanoidMotionSound_StructPos;
typedef struct humanoidMotionSound_StructObj {
    u8 pad0[0x2C]; humanoidMotionSound_StructPos *pos;
} humanoidMotionSound_StructObj;
typedef struct humanoidMotionSound_StructActor {
    u8 pad0[0x24]; humanoidMotionSound_StructObj *obj;
    u8 pad28[0x44]; s32 key; u16 frame;
} humanoidMotionSound_StructActor;
typedef struct humanoidMotionSound_StructArg {
    u8 pad0[0xE]; u16 id; u8 pad10[0xC];
    motionFrameSound_StructA anim;
    u8 pad28[0x4C]; u8 mode;
} humanoidMotionSound_StructArg;
typedef struct humanoidMotionSound_StructG {
    u8 pad0[4]; u16 unk4; u8 pad6[0x26]; u16 unk2C; u8 pad2E[0xBA];
    humanoidMotionSound_StructObj *unkE8;
} humanoidMotionSound_StructG;
extern humanoidMotionSound_StructObj *D_801BBCD0;
extern u8 D_801BBF44[];
extern u16 D_801E15E8[][8];
extern motionFrameSound_StructB D_801E1F7C[];
extern motionFrameSound_StructB D_801E1F58[];
extern s32 colLineTestCamera(f32, f32, f32, f32, f32, f32);
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 battleIsActive(void);
#define DCDBC() playerFieldMotionSound((playerFieldMotionSound_StructA *)anim, &sound, &volume, *(Vec3f *)&pos)

#define G ((humanoidMotionSound_StructG *)gGameWork)
#define FRAME(n) motionScaleFrames((u32)(anim->scale * (n)) & 0xFFFF)
#define NORMAL() footstepSoundBySide((s32)actor, (s32)anim, (s32)&sound, (s32)&volume)
#define SPECIAL(n) footstepSoundVariant((s32)actor, (s32 *)anim, &sound, &volume, (n))

void humanoidMotionSound(humanoidMotionSound_StructActor *actor, humanoidMotionSound_StructArg *arg)
{
    s32 hit;
    f32 scale;
    motionFrameSound_StructA *anim = &arg->anim;
    u16 sound = 0;
    f32 volume;
    Vec3f pos;
    f32 d, c, b, a;

    if (G->unk4 >= 220) return;
    pos.x = actor->obj->pos->x;
    pos.y = actor->obj->pos->y;
    pos.z = actor->obj->pos->z;
    if (actor->key == anim->id && actor->frame == anim->k) return;
    actor->key = anim->id;
    actor->frame = anim->k;
    if (anim->id != 0x19100CF && anim->id != 0x1910016 && anim->id != 0x1910008 &&
        (arg->mode == 3 || arg->mode == 4) && arg->id != 0x32 && arg->id != 0x33 &&
        arg->id != 0x34 && (arg->id & 0x7FFF) != 0xF8 && arg->id != 0x149 && G->unk2C != 10) {
        hit = colLineTestCamera(G->unkE8->pos->px, G->unkE8->pos->py,
                            G->unkE8->pos->pz, pos.x, pos.y + 1.0, pos.z);
        if (hit) return;
    }
    scale = anim->scale;
    volume = 1.0f;
    if (anim->id == 0x168000F) {
        if (anim->k == motionScaleFrames((u32)(12.0f * scale) & 0xFFFF) ||
            anim->k == motionScaleFrames((u32)(32.0f * scale) & 0xFFFF)) sound = 0x68E;
        sndPlayPositionalScaled(pos, sound, volume);
        return;
    }
    if (anim->id == 0x168000D) {
        if (anim->k == 0) sound = 0x1FD;
        sndPlayPositionalScaled(pos, sound, volume);
        return;
    }
    if (!playerColLineTest(pos.x, pos.y + 20.0, pos.z, pos.x, pos.y - 10.0, pos.z)) {
        a = mathSinTbl13(D_801BBCD0->pos->angle);
        b = mathCosTbl13(D_801BBCD0->pos->angle);
        c = mathSinTbl13(D_801BBCD0->pos->angle);
        d = mathCosTbl13(D_801BBCD0->pos->angle);
        if (!playerColLineTest(a * 5.0 + pos.x, pos.y + 20.0, b * 5.0 + pos.z,
                          c * 5.0 + pos.x, pos.y - 10.0, d * 5.0 + pos.z) &&
            anim->id != 0x168001F) return;
    }
    switch (arg->id) {
    case 0x29:
    case 0x2C:
    case 0x2D:
    case 0x11B:
    case 0x11C:
        if (battleIsActive() == 1) NORMAL();
        else if (battleIsActive() == 0) DCDBC();
        break;
    case 0x50:
        if (battleIsActive() == 1) SPECIAL(2);
        else {
            DCDBC();
            if (sound && sound != 0x672 && sound != 0x674 && sound != 0x673 &&
                sound != 0x675 && sound != 0x68C && sound != 0x68D) sound = 0x654;
        }
        break;
    case 0xF8:
        if (D_801BBBF4 < 20) {
            sound = motionFrameSound(anim, D_801E1F7C);
            volume *= 1.5;
        } else sound = motionFrameSoundSet((s32)anim, pos, &volume, 0);
        break;
    case 0x80F8:
        sound = motionFrameSoundSet((s32)anim, pos, &volume, 1);
        break;
    case 0x51:
        if (battleIsActive() == 1) SPECIAL(2);
        else {
            sound = motionFrameSound(anim, D_801E1F58);
            if (sound == 0) SPECIAL(2);
        }
        break;
    case 0x2E:
        if (anim->id == 0x19100CF && (anim->k == FRAME(15.0f) || anim->k == FRAME(20.0f) ||
                                      anim->k == FRAME(24.0f) || anim->k == FRAME(29.0f))) {
            sound = D_801E15E8[D_801E16A0[D_801BBBF4]][D_801BBF44[7]];
            volume = 1.1f;
        } else if (battleIsActive() == 1) NORMAL();
        break;
    case 0x2B:
    case 0x31:
    case 0x148:
        if (battleIsActive() == 1) NORMAL();
        break;
    case 0x58:
        if (anim->id == 0x1910016 && (anim->k == FRAME(6.0f) || anim->k == FRAME(10.0f) ||
                                      anim->k == FRAME(16.0f) || anim->k == FRAME(21.0f) ||
                                      anim->k == FRAME(36.0f))) sound = 0x662;
        else NORMAL();
        break;
    case 0x32:
        if (anim->id == 0x3200015 && (anim->k == FRAME(3.0f) || anim->k == FRAME(6.0f) ||
                                      anim->k == FRAME(11.0f) || anim->k == FRAME(15.0f))) sound = 0x684;
        else {
    case 0x30:
    case 0x57:
    case 0x59:
    case 0x4057:
            NORMAL();
        }
        break;
    case 0xF4:
        SPECIAL(0);
        break;
    case 0xF5:
    case 0xF6:
        SPECIAL(1);
        break;
    case 0x33:
    case 0x34:
        NORMAL();
        if (sound != 0) {
            if (floorSoundFlagB((s32)actor)) sound = 0x6BE;
            else sound = 0x6BC;
        }
        break;
    case 0x2A:
    case 0x2F:
    case 0x35:
    case 0x36:
    case 0xF7:
    case 0x141:
    case 0x142:
        break;
    default:
        SPECIAL(2);
        break;
    }
    if (sound) sndPlayPositionalScaled(pos, sound, volume);
}
