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
void playerSetFlags(u16 arg0);
typedef struct playerMoveJog_Arg2 {
    u8 pad[0x1C];
    playerMoveJog_Sub unk1C;
} playerMoveJog_Arg2;
void playerMoveIdleKeepPos(s32 arg0, s32 arg1, u8 *arg2);


typedef struct playerMoveSettle_StructPos {
    u8 pad[4];
    f32 x, y, z;
} playerMoveSettle_StructPos;
typedef union playerMoveSettle_StructSavedPos {
    f32 coords[3];
    u8 padding[16];
} playerMoveSettle_StructSavedPos;
typedef union playerMoveSettle_StructSavedData {
    void *value;
    u8 padding[8];
} playerMoveSettle_StructSavedData;
typedef struct playerMoveSettle_StructSub {
    s32 id;
    s16 part;
    u16 flags;
    f32 value;
} playerMoveSettle_StructSub;
typedef union playerMoveSettle_StructSubView {
    playerMoveSettle_StructSub fields;
    playerMoveJog_Sub all;
} playerMoveSettle_StructSubView;
typedef struct playerMoveSettle_StructOuter {
    u8 pad[0x2C];
    playerMoveSettle_StructPos *pos;
} playerMoveSettle_StructOuter;
typedef struct playerMoveSettle_StructGlobal {
    u8 pad0[0xE0];
    playerMoveSettle_StructOuter *outer;
    u8 pad1[0x190-0xE4];
    u16 state;
    u8 pad2[0xEF0-0x192];
    u16 flags;
    u8 pad3[0xEFE-0xEF2];
    u16 sound;
} playerMoveSettle_StructGlobal;
typedef struct playerMoveSettle_StructArg {
    u8 pad0[0x2C];
    u32 flags;
    u8 pad1[0x40-0x30];
    f32 x;
    u8 pad2[4];
    f32 z;
    u8 pad3[0x68-0x4C];
    void *data;
} playerMoveSettle_StructArg;
extern void func_801BF1A0(s32);
extern void func_801C88BC(void);
extern void playerMoveJumpUp(void *, s32, void *, u16, void *);
extern void playerMoveJumpForward(void *, s32, void *, u16);
extern void playerMoveFall();
extern void playerMoveCrawl(void *, s32, void *, u16, s32);

#define G ((playerMoveSettle_StructGlobal *)&gGameWork)
#define SAVE_POS() cur = G->outer->pos; pos.coords[0] = cur->x; pos.coords[1] = cur->y; pos.coords[2] = cur->z
#define RESTORE_POS() G->outer->pos->x = pos.coords[0]; G->outer->pos->y = pos.coords[1]; G->outer->pos->z = pos.coords[2]

s32 playerMoveSettle(playerMoveSettle_StructArg *arg0, s32 arg1, playerMoveJog_Arg2 *arg2)
{
    playerMoveSettle_StructSavedData data;
    playerMoveSettle_StructSavedPos pos;
    u16 result;
    playerMoveSettle_StructSubView *sub;
    playerMoveSettle_StructPos *cur;
    playerMoveJog_Arg2 **arg2_ptr = &arg2;
    s32 *arg1_ptr = &arg1;

    data.value = arg0->data;
    if (G->state == 5 || G->state == 6) {
        func_801BF1A0(1);
        playerSetFlags(G->sound);
        G->flags &= 0xF0F1;
        func_801C88BC();
        G->flags |= 0x20;
        return 1;
    }
    sub = (playerMoveSettle_StructSubView *)&(*arg2_ptr)->unk1C;
    switch ((u32)sub->fields.id) {
    case 0x168004F:
    case 0x1680050:
        G->flags |= 0x200;
        SAVE_POS();
        result = motionPlay(*arg1_ptr, *arg2_ptr);
        RESTORE_POS();
        playerMoveJumpUp(arg0, *arg1_ptr, *arg2_ptr, result, data.value);
        break;
    case 0x168004C:
        G->flags |= 0x200;
        SAVE_POS();
        result = motionPlay(*arg1_ptr, *arg2_ptr);
        RESTORE_POS();
        playerMoveJumpForward(arg0, *arg1_ptr, *arg2_ptr, result);
        break;
    case 0x168002A:
    case 0x1680051:
    case 0x1680052:
    case 0x1680053:
        G->flags |= 0x200;
        SAVE_POS();
        result = motionPlay(*arg1_ptr, *arg2_ptr);
        RESTORE_POS();
        playerMoveFall(arg0, *arg1_ptr, *arg2_ptr, result);
        break;
    case 0x1680015:
    case 0x1680017:
        func_801BF1A0(13);
        sub->all.unk0 = 0x1680016;
        sub->fields.part = 0;
        sub->fields.flags = 0;
        sub->fields.value = 0.5f;
        humanoidSetBodyMotion(*arg1_ptr, sub->all);
        playerSetFlags(G->sound);
        SAVE_POS();
        result = motionPlay(*arg1_ptr, *arg2_ptr);
        RESTORE_POS();
        playerMoveCrawl(arg0, *arg1_ptr, *arg2_ptr, result, 0);
        break;
    case 0x1680012:
    case 0x1680013:
    case 0x1680014:
        if (!(sub->fields.flags & 2)) {
            sub->fields.flags |= 2;
            humanoidSetBodyMotion(*arg1_ptr, sub->all);
        }
        /* fall through */
    case 0x1680016:
        SAVE_POS();
        result = motionPlay(*arg1_ptr, *arg2_ptr);
        RESTORE_POS();
        playerMoveCrawl(arg0, *arg1_ptr, *arg2_ptr, result, 0);
        break;
    case 0x1680054:
    case 0x1680055:
    case 0x1680056:
    case 0x1680057:
    case 0x1680058:
        sub->all.unk0 = 0x1680041;
        sub->fields.part = 0;
        sub->fields.flags = 0;
        sub->fields.value = 1.0f;
        humanoidSetBodyMotion(*arg1_ptr, sub->all);
        break;
    default:
        playerMoveIdleKeepPos((s32)arg0, *arg1_ptr, (u8 *)*arg2_ptr);
        break;
    }
    arg0->z = 0.0f;
    arg0->x = 0.0f;
    if (sub->fields.id == 0x1680041) {
        func_801BF1A0(1);
        playerSetFlags(G->sound);
        G->flags &= 0xF0F1;
        func_801C88BC();
        arg0->flags |= 0xE0;
        if (G->state == 1) {
            playerSetFlags(0x3F);
        }
        G->flags |= 0x20;
        return 1;
    }
    G->flags &= 0xFFDF;
    return 0;
}
