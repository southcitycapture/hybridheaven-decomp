#include "common.h"
extern u8 gGameWork[];
extern void gobjSetMidProc(void *, s32);
extern s32 motionPlay(s32, void *);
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
void playerSetFlags(u16 arg0);
typedef struct playerMoveMain_Anim {
    u32 unk0;
    u16 unk4;
    s16 unk6;
    f32 unk8;
} playerMoveMain_Anim;
typedef struct playerMoveMain_Data {
    u8 pad[0x1C];
    playerMoveMain_Anim anim;
} playerMoveMain_Data;
typedef struct playerMoveMain_Stick {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    s16 unk6;
    s16 unk8;
} playerMoveMain_Stick;
typedef struct playerMoveMain_Arg0 {
    u8 pad0[0x2C];
    s32 unk2C;
    s32 unk30;
    u8 pad34[0x40 - 0x34];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x5C - 0x4C];
    playerMoveMain_Data *unk5C;
    u8 pad60[0x68 - 0x60];
    playerMoveMain_Stick *unk68;
} playerMoveMain_Arg0;
void playerMoveMain(playerMoveMain_Arg0 *arg0, s32 arg1);

#undef G
extern s32 D_80011258(s32, void *);

typedef struct playerMoveFaceWall_StructPos {
    u8 pad0[4];
    f32 x, y, z;
    u8 pad1[2];
    s16 angle;
} playerMoveFaceWall_StructPos;
typedef struct playerMoveFaceWall_StructOuter {
    u8 pad[0x2C];
    playerMoveFaceWall_StructPos *pos;
} playerMoveFaceWall_StructOuter;
typedef struct playerMoveFaceWall_StructGlobal {
    u8 pad0[0xE0];
    playerMoveFaceWall_StructOuter *obj;
    u8 pad1[0xEE4-0xE4];
    f32 x, y, z;
    u16 flags;
    u8 pad2[3];
    u8 mode;
    u8 pad3[2];
    s32 unkEF8;
    u8 pad4[2];
    u16 unkEFE;
} playerMoveFaceWall_StructGlobal;
typedef struct playerMoveFaceWall_StructObj {
    u8 pad0[0x2C];
    s32 flags;
    u8 pad1[0x10];
    f32 x, y, z;
} playerMoveFaceWall_StructObj;
typedef union playerMoveFaceWall_StructAnim {
    struct {
        s32 unk0;
        s16 unk4;
        u16 unk6;
        f32 unk8;
    } f;
    playerMoveJog_Sub all;
} playerMoveFaceWall_StructAnim;
typedef struct playerMoveFaceWall_StructArg {
    u8 pad[0x18];
    s16 unk18;
    u8 pad1[2];
    playerMoveFaceWall_StructAnim anim;
} playerMoveFaceWall_StructArg;
#define G ((playerMoveFaceWall_StructGlobal *)&gGameWork)
#define FP(p) (&(p)->f.unk6)

void playerMoveFaceWall(playerMoveFaceWall_StructObj *input, s32 arg1, s32 arg2, u8 arg3)
{
    f32 saved[4];
    playerMoveFaceWall_StructAnim *p;
    playerMoveFaceWall_StructPos *pos;
    f32 sinAngle;
    f32 cosAngle;
    f32 vec[3];
    s32 result;
    s32 flags;

    pos = G->obj->pos;
    saved[0] = pos->x;
    saved[1] = pos->y;
    saved[2] = pos->z;
    result = motionPlay(arg1, (void *)arg2);
    p = (playerMoveFaceWall_StructAnim *)(((u32)arg2 + 28) & 0xFFFFFFFF);
    flags = arg3;
    G->obj->pos->x = saved[0];
    G->obj->pos->y = saved[1];
    G->obj->pos->z = saved[2];
    switch (p->all.unk0) {
    case 0x1680018:
    case 0x168001B:
        if (result) {
            if (G->mode == 0x2A) p->f.unk0 = 0x1680019;
            else p->f.unk0 = 0x1680030;
            p->f.unk4 = 0;
            humanoidSetBodyMotion(arg1, p->all);
        }
        break;
    case 0x168001A:
    case 0x168001D:
        if (result) {
            ((playerMoveFaceWall_StructArg *)arg2)->unk18 = 0;
            G->flags &= ~0x40;
            input->x = 0.0f;
            input->y = 0.0f;
            input->flags |= 0x80;
            input->z = 0.0f;
            p->f.unk0 = 0x1680041;
            p->f.unk4 = 0;
            *FP(p) = 0;
            p->f.unk8 = 1.0f;
            humanoidSetBodyMotion(arg1, p->all);
            input->flags |= 0x40;
            playerSetFlags(G->unkEFE);
            G->mode = 0;
            G->unkEF8 = 0;
        }
        break;
    case 0x1680019:
    case 0x168001C:
    case 0x1680030:
        if (result || (*FP(p) & 1)) {
            if (flags == 3) {
                if (G->mode == 0x2A) p->f.unk0 = 0x168001A;
                else p->f.unk0 = 0x168001D;
                flags = *FP(p);
                p->f.unk4 = 0;
                if (flags & 0x10) *FP(p) = flags & ~0x10;
                else *FP(p) = flags | 0x10;
                humanoidSetBodyMotion(arg1, p->all);
            } else {
                p->f.unk4 = 0;
                motionClearHold(arg1, FP(p));
                flags = *FP(p);
                if (flags & 0x10) *FP(p) = flags & ~0x10;
                else *FP(p) = flags | 0x10;
                humanoidSetBodyMotion(arg1, p->all);
            }
        } else if (flags == 3) {
            D_80011258(arg1, FP(p));
        }
        break;
    default: {
        if (G->mode == 0x2A) p->f.unk0 = 0x1680018;
        else p->f.unk0 = 0x168001B;
        p->f.unk4 = 0;
        *FP(p) = 0x10;
        p->f.unk8 = (0.4f);
        humanoidSetBodyMotion(arg1, p->all);
        if (G->mode != 0x2A) {
            sinAngle = mathSinTbl13(G->obj->pos->angle);
            G->obj->pos->x = G->obj->pos->x + sinAngle * 5.0;
            cosAngle = mathCosTbl13(G->obj->pos->angle);
            G->obj->pos->z = G->obj->pos->z + cosAngle * 5.0;
        }
        input->flags &= ~0x40;
        input->flags |= 0x80;
        input->x = 0.0f;
        input->y = 0.0f;
        input->z = 0.0f;
        vec[0] = G->x;
        vec[1] = G->y;
        vec[2] = G->z;
        G->obj->pos->angle = (s16)(mathAtan2Tbl13(-vec[2], vec[0]) + 0x1800) & 0x1FFF;
        motionPlay(arg1, (void *)arg2);
        break;
    }
    }
    if (!(G->flags & 0x40)) gobjSetMidProc(input, playerMoveMain);
}
