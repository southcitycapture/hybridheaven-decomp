#include "common.h"
extern u8 gGameWork[];
extern s32 motionPlay(s32, void *);
typedef struct playerMoveJog_Sub {
    s32 unk0;
    s16 unk4;
    u16 unk6;
    f32 unk8;
} playerMoveJog_Sub;
extern void humanoidSetBodyMotion(s32, playerMoveJog_Sub);
extern void playerMoveIdle(s32, s32, void *, u16);


typedef struct playerMoveIdleKeepPos_StructPos {
    u8 pad[4];
    f32 x, y, z;
} playerMoveIdleKeepPos_StructPos;
typedef struct playerMoveIdleKeepPos_StructObj {
    u8 pad[0x2C];
    playerMoveIdleKeepPos_StructPos *pos;
} playerMoveIdleKeepPos_StructObj;
typedef struct playerMoveIdleKeepPos_StructGlobal {
    u8 pad[0xE0];
    playerMoveIdleKeepPos_StructObj *obj;
    u8 pad2[0x230 - 0xE4];
    u8 flag;
} playerMoveIdleKeepPos_StructGlobal;

#define FUNC_801ED1F4_G ((playerMoveIdleKeepPos_StructGlobal *)&gGameWork)

void playerMoveIdleKeepPos(s32 arg0, s32 arg1, u8 *arg2) {
    Vec3f saved;
    playerMoveIdleKeepPos_StructPos *cur;
    u8 *state;
    playerMoveJog_Sub *anim;
    u16 result;

    cur = FUNC_801ED1F4_G->obj->pos;
    saved.x = cur->x;
    saved.y = cur->y;
    saved.z = cur->z;
    result = motionPlay(arg1, arg2);
    FUNC_801ED1F4_G->obj->pos->x = saved.x;
    FUNC_801ED1F4_G->obj->pos->y = saved.y;
    FUNC_801ED1F4_G->obj->pos->z = saved.z;
    FUNC_801ED1F4_G->flag = 1;
    state = *(u8 **)&arg2;
    *(s16 *)(state + 0x22) = 0;
    state += 0x1C;
    anim = (playerMoveJog_Sub *)state;
    humanoidSetBodyMotion(arg1, *anim);
    playerMoveIdle(arg0, arg1, arg2, result);
}

#undef FUNC_801ED1F4_G
