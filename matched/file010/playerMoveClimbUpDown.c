#include "common.h"
#include "common.h"
extern u8 gGameWork[];
extern int D_8021AFC8;
extern void gobjSetMidProc(void *, s32);
extern s32 motionPlay(s32, void *);
extern void motionSetLoop(s32, void *);
extern void motionClearLoop(s32, s32, u16);
extern void motionSetReverse(s32, u16 *);
extern s32 motionClearReverse(s32 *, u16 *);
extern void motionSetHold(s32, u16 *);
extern s32 motionClearHold(s32 *, u16 *);
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 mathAtan2Tbl13(f32, f32);
typedef struct playerMoveJog_Sub {
    s32 unk0;
    s16 unk4;
    u16 unk6;
    f32 unk8;
} playerMoveJog_Sub;
extern void humanoidSetBodyMotion(s32, playerMoveJog_Sub);
extern void func_801BF1A0(s32);
extern s32 func_801C5A1C(f32, f32, f32, f32, f32, f32);
void playerSetFlags(u16 arg0);
extern void playerMoveMain(void *, s32);


typedef struct playerMoveClimbUpDown_StructPos {
    u8 pad[4];
    f32 x, y, z;
    u8 pad10[2];
    s16 angle;
} playerMoveClimbUpDown_StructPos;

typedef struct playerMoveClimbUpDown_StructObj {
    u8 pad[0x2C];
    playerMoveClimbUpDown_StructPos *pos;
} playerMoveClimbUpDown_StructObj;


typedef struct playerMoveClimbUpDown_StructGlobal {
    u8 pad0[0xE0];
    playerMoveClimbUpDown_StructObj *obj;
    u8 pad1[0x35A - 0xE4];
    u8 kind;
    u8 pad2[0x380 - 0x35B];
    f32 x, y, z;
    u8 pad3[0xEE4 - 0x38C];
    Vec3f vec;
    u16 flags;
    u8 pad4[3];
    u8 state;
    u8 pad5[2];
    s32 value;
    u8 pad6[2];
    u16 id;
} playerMoveClimbUpDown_StructGlobal;

typedef struct playerMoveClimbUpDown_StructAnim {
    s32 id;
    u16 frame;
    u16 flags;
    f32 rate;
} playerMoveClimbUpDown_StructAnim;

typedef struct playerMoveClimbUpDown_StructArg2 {
    u8 pad[0x18];
    s16 unk18;
    u8 pad1[2];
    playerMoveClimbUpDown_StructAnim anim;
} playerMoveClimbUpDown_StructArg2;

typedef struct playerMoveClimbUpDown_StructArg0 {
    u8 pad[0x2C];
    s32 flags;
    u8 pad1[0x40 - 0x30];
    f32 x, y, z;
} playerMoveClimbUpDown_StructArg0;



#define HH_GLOBAL ((playerMoveClimbUpDown_StructGlobal *)gGameWork)
#define HH_POS (HH_GLOBAL->obj->pos)
#define HH_ANIM (*(playerMoveJog_Sub *)anim)
#define HH_BYTE (*(u8 *)&D_8021AFC8)

void playerMoveClimbUpDown(arg0, arg1, charData, arg3)
playerMoveClimbUpDown_StructArg0 *arg0;
s32 arg1;
playerMoveClimbUpDown_StructArg2 *charData;
s32 arg3;
{
    u8 mode;
    Vec3f saved;
    f32 y;
    s32 result;
    playerMoveClimbUpDown_StructPos *pos;
    playerMoveClimbUpDown_StructAnim *anim;
    f32 vec[3];
    f32 dx, dz;
    s16 saveAngle;
    f32 oldX, oldZ;

    anim = (playerMoveClimbUpDown_StructAnim *)((s32)charData + 0x1C);
    pos = HH_POS;
    saved.x = pos->x;
    saved.y = pos->y;
    saved.z = pos->z;
    result = motionPlay(arg1, charData);
    mode = *((u8 *)&arg3 + 3);
    HH_POS->x = saved.x;
    HH_POS->y = saved.y;
    HH_POS->z = saved.z;
    pos = HH_POS;
    oldX = pos->x;
    oldZ = pos->z;
    saveAngle = pos->angle;
    switch (anim->id) {
    case 0x0168001E:
        HH_BYTE = 0;
        if (result != 0) {
            if ((anim->flags & 2) != 2) {
                anim->id = 0x0168001F;
                anim->frame = 0;
                anim->flags = 1;
                anim->rate = 1.0f;
                humanoidSetBodyMotion(arg1, HH_ANIM);
            } else {
                func_801BF1A0(13);
                charData->unk18 = 0;
                HH_GLOBAL->flags &= ~0x40;
                arg0->x = 0.0f;
                arg0->z = 0.0f;
                arg0->flags |= 0x80;
                anim->id = 0x01680041;
                anim->frame = 0;
                anim->flags = 0;
                anim->rate = 1.0f;
                humanoidSetBodyMotion(arg1, HH_ANIM);
                arg0->flags |= 0x40;
                playerSetFlags(HH_GLOBAL->id);
                HH_GLOBAL->state = 0;
                HH_GLOBAL->value = 0;
                return;
            }
        }
        break;
    case 0x0168002F:
        HH_BYTE = 0;
        if (result != 0) {
            if (anim->flags & 0x10) {
                anim->flags = 0x11;
            } else {
                anim->flags = 1;
            }
            anim->id = 0x0168001F;
            anim->frame = 0;
            anim->rate = 1.0f;
            humanoidSetBodyMotion(arg1, HH_ANIM);
        }
        break;
    case 0x01680020:
        if (result != 0) {
            if (anim->flags & 2) {
                anim->id = 0x0168001F;
                anim->frame = 0;
                anim->flags = 1;
                anim->rate = 1.0f;
                humanoidSetBodyMotion(arg1, HH_ANIM);
            } else {
                func_801BF1A0(13);
                charData->unk18 = 0;
                HH_GLOBAL->flags &= ~0x40;
                arg0->x = 0.0f;
                arg0->z = 0.0f;
                arg0->flags |= 0x80;
                anim->id = 0x01680041;
                anim->frame = 0;
                anim->flags = 0;
                anim->rate = 1.0f;
                humanoidSetBodyMotion(arg1, HH_ANIM);
                arg0->flags |= 0x40;
                playerSetFlags(HH_GLOBAL->id);
                HH_GLOBAL->state = 0;
                HH_GLOBAL->value = 0;
            }
        }
        break;
    case 0x0168001F:
        HH_BYTE = mode;
        switch (mode) {
        case 1:
            motionClearHold(arg1, &anim->flags);
            motionSetLoop(arg1, &anim->flags);
            motionClearReverse(arg1, &anim->flags);
            break;
        case 2:
            motionClearHold(arg1, &anim->flags);
            motionSetReverse(arg1, &anim->flags);
            motionSetLoop(arg1, &anim->flags);
            break;
        case 3:
            func_801C5A1C((pos = HH_POS)->x, y = pos->y + 16.5, pos->z, mathSinTbl13(HH_POS->angle) * 10.0 + pos->x, y, mathCosTbl13(HH_POS->angle) * 10.0 + pos->z);
            if (anim->flags & 0x10) {
                anim->flags = 0x10;
            } else {
                anim->flags = 0;
            }
            if (HH_GLOBAL->kind == 10) {
                anim->id = 0x0168001E;
                anim->frame = 0x1D;
                anim->flags |= 2;
            } else {
                anim->id = 0x01680020;
                anim->frame = 0;
            }
            humanoidSetBodyMotion(arg1, HH_ANIM);
            break;
        default:
            motionClearLoop(arg1, (s32)&anim->flags, mode);
            motionSetHold(arg1, &anim->flags);
            break;
        }
        break;
    default:
        HH_BYTE = 0;
        if (func_801C5A1C((pos = HH_POS)->x, y = pos->y + 16.5, pos->z, mathSinTbl13(HH_POS->angle) * 10.0 + pos->x, y, mathCosTbl13(HH_POS->angle) * 10.0 + pos->z) != 0) {
            vec[0] = HH_GLOBAL->vec.x;
            vec[1] = HH_GLOBAL->vec.y;
            vec[2] = HH_GLOBAL->vec.z;
            switch (HH_GLOBAL->kind) {
            case 27:
                HH_POS->angle = (s16)(mathAtan2Tbl13(-vec[2], vec[0]) + 0x1800) & 0x1FFF;
                HH_POS->x = mathSinTbl13(HH_POS->angle + 0x1000) * 3.0 + HH_GLOBAL->x;
                HH_POS->z = mathCosTbl13(HH_POS->angle + 0x1000) * 3.0 + HH_GLOBAL->z;
                playerSetFlags(0);
                anim->id = 0x01680020;
                anim->frame = 0x1D;
                anim->flags = 2;
                func_801BF1A0(3);
                break;
            case 23:
                HH_POS->angle = (s16)(mathAtan2Tbl13(-vec[2], vec[0]) + 0x1800) & 0x1FFF;
                HH_POS->x = mathSinTbl13(HH_POS->angle + 0x1000) * 2.0 + HH_GLOBAL->x;
                HH_POS->z = mathCosTbl13(HH_POS->angle + 0x1000) * 2.0 + HH_GLOBAL->z;
                dx = -mathSinTbl13(HH_POS->angle + 0x1000) * 5.0;
                dz = -mathCosTbl13(HH_POS->angle + 0x1000) * 5.0;
                HH_POS->angle = (s16)(mathAtan2Tbl13(-vec[2], vec[0]) + 0x1000) & 0x1FFF;
                if (func_801C5A1C((pos = HH_POS)->x + dx, pos->y + 16.5, pos->z + dz, mathSinTbl13(HH_POS->angle) * 10.0 + (pos->x + dx), pos->y + 16.5, mathCosTbl13(HH_POS->angle) * 10.0 + (pos->z + dz)) != 0) {
                    if (HH_GLOBAL->kind != 3) {
                        func_801C5A1C(-(2.0 * mathSinTbl13(HH_POS->angle)) + ((pos = HH_POS)->x + dx), pos->y + 16.5, (pos->z + dz) - 2.0 * mathCosTbl13(HH_POS->angle), mathSinTbl13(HH_POS->angle) * 10.0 + (pos->x + dx), pos->y + 16.5, mathCosTbl13(HH_POS->angle) * 10.0 + (pos->z + dz));
                    }
                } else {
                    HH_POS->x = oldX;
                    HH_POS->z = oldZ;
                    HH_POS->angle = saveAngle;
                    anim->id = 0x01680007;
                    anim->frame = 0;
                    anim->flags = 0;
                    humanoidSetBodyMotion(arg1, HH_ANIM);
                    arg0->flags |= 0x80;
                    HH_GLOBAL->state = 0;
                    HH_GLOBAL->value = 0;
                    HH_GLOBAL->flags &= ~0x40;
                    arg0->x = 0.0f;
                    arg0->y = 0.0f;
                    arg0->z = 0.0f;
                    playerSetFlags(HH_GLOBAL->id);
                    break;
                }
                HH_POS->x = mathSinTbl13(HH_POS->angle + 0x1000) * 4.5 + HH_GLOBAL->x - dx;
                HH_POS->z = mathCosTbl13(HH_POS->angle + 0x1000) * 4.5 + HH_GLOBAL->z - dz;
                playerSetFlags(0);
                anim->id = 0x0168002F;
                anim->frame = 0x1D;
                anim->flags = 2;
                func_801BF1A0(3);
                break;
            case 28:
                HH_POS->angle = (s16)(mathAtan2Tbl13(-vec[2], vec[0]) + 0x1800) & 0x1FFF;
                HH_POS->x = mathSinTbl13(HH_POS->angle + 0x1000) * 2.0 + HH_GLOBAL->x;
                HH_POS->z = mathCosTbl13(HH_POS->angle + 0x1000) * 2.0 + HH_GLOBAL->z;
                dx = -mathSinTbl13(HH_POS->angle + 0x1000) * 5.0;
                dz = -mathCosTbl13(HH_POS->angle + 0x1000) * 5.0;
                HH_POS->angle = mathAtan2Tbl13(-vec[2], vec[0]) & 0x1FFF;
                if (func_801C5A1C((pos = HH_POS)->x + dx, pos->y + 16.5, pos->z + dz, mathSinTbl13(HH_POS->angle) * 10.0 + (pos->x + dx), pos->y + 16.5, mathCosTbl13(HH_POS->angle) * 10.0 + (pos->z + dz)) != 0) {
                    if (HH_GLOBAL->kind != 3) {
                        func_801C5A1C(-(2.0 * mathSinTbl13(HH_POS->angle)) + ((pos = HH_POS)->x + dx), pos->y + 16.5, (pos->z + dz) - 2.0 * mathCosTbl13(HH_POS->angle), mathSinTbl13(HH_POS->angle) * 10.0 + (pos->x + dx), pos->y + 16.5, mathCosTbl13(HH_POS->angle) * 10.0 + (pos->z + dz));
                    }
                } else {
                    HH_POS->x = oldX;
                    HH_POS->z = oldZ;
                    HH_POS->angle = saveAngle;
                    anim->id = 0x01680007;
                    anim->frame = 0;
                    anim->flags = 0;
                    humanoidSetBodyMotion(arg1, HH_ANIM);
                    arg0->flags |= 0x80;
                    HH_GLOBAL->state = 0;
                    HH_GLOBAL->value = 0;
                    HH_GLOBAL->flags &= ~0x40;
                    arg0->x = 0.0f;
                    arg0->y = 0.0f;
                    arg0->z = 0.0f;
                    playerSetFlags(HH_GLOBAL->id);
                    break;
                }
                HH_POS->x = mathSinTbl13(HH_POS->angle + 0x1000) * 4.5 + HH_GLOBAL->x - dx;
                HH_POS->z = mathCosTbl13(HH_POS->angle + 0x1000) * 4.5 + HH_GLOBAL->z - dz;
                playerSetFlags(0);
                anim->id = 0x0168002F;
                anim->frame = 0x1D;
                anim->flags = 0x12;
                func_801BF1A0(3);
                break;
            case 10:
                HH_POS->angle = (s16)(mathAtan2Tbl13(-vec[2], vec[0]) + 0x1800) & 0x1FFF;
                HH_POS->x = mathSinTbl13(HH_POS->angle + 0x1000) * 5.0 + HH_GLOBAL->x;
                HH_POS->z = mathCosTbl13(HH_POS->angle + 0x1000) * 5.0 + HH_GLOBAL->z;
                anim->id = 0x0168001E;
                anim->frame = 0;
                anim->flags = 0;
                break;
            default:
                HH_POS->x = oldX;
                HH_POS->z = oldZ;
                HH_POS->angle = saveAngle;
                anim->id = 0x01680007;
                anim->frame = 0;
                anim->flags = 0;
                humanoidSetBodyMotion(arg1, HH_ANIM);
                arg0->flags |= 0x80;
                HH_GLOBAL->state = 0;
                HH_GLOBAL->value = 0;
                HH_GLOBAL->flags &= ~0x40;
                arg0->x = 0.0f;
                arg0->y = 0.0f;
                arg0->z = 0.0f;
                playerSetFlags(HH_GLOBAL->id);
                break;
            }
            humanoidSetBodyMotion(arg1, HH_ANIM);
            arg0->flags &= ~0x40;
            arg0->flags |= 0x80;
            arg0->x = 0.0f;
            arg0->y = 0.0f;
            arg0->z = 0.0f;
            motionPlay(arg1, charData);
        } else {
            HH_POS->x = oldX;
            HH_POS->z = oldZ;
            HH_POS->angle = saveAngle;
            anim->id = 0x01680007;
            anim->frame = 0;
            anim->flags = 0;
            humanoidSetBodyMotion(arg1, HH_ANIM);
            arg0->flags |= 0x80;
            HH_GLOBAL->state = 0;
            HH_GLOBAL->value = 0;
            HH_GLOBAL->flags &= ~0x40;
            arg0->x = 0.0f;
            arg0->y = 0.0f;
            arg0->z = 0.0f;
            playerSetFlags(HH_GLOBAL->id);
        }
        break;
    }
    if (!(HH_GLOBAL->flags & 0x40)) {
        gobjSetMidProc(arg0, playerMoveMain);
    }
}
