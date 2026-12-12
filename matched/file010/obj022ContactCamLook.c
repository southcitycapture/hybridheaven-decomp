#include "context.h"

typedef struct obj022ContactCamLook_StructPos {
    u8 pad[4];
    f32 x, y, z;
    u8 pad10[0x20];
    f32 a, b, c;
} obj022ContactCamLook_StructPos;
typedef struct obj022ContactCamLook_StructMid {
    u8 pad[0x2C];
    obj022ContactCamLook_StructPos *pos;
} obj022ContactCamLook_StructMid;
typedef struct obj022ContactCamLook_StructArg {
    u8 pad[0x24];
    obj022ContactCamLook_StructMid *mid;
    u8 pad28[0x34];
    void *data;
    u8 pad60[0x4F];
    u8 flag;
} obj022ContactCamLook_StructArg;
typedef struct obj022ContactCamLook_StructGlobal {
    u8 pad[0xE0];
    obj022ContactCamLook_StructMid *obj;
    u8 padE4[4];
    obj022ContactCamLook_StructMid *other;
} obj022ContactCamLook_StructGlobal;
extern void plVecSetLength(f32 *, f32);
extern s32 encounterBannerShowKind();
extern f32 D_8021B028;
extern f32 D_8021B02C;
extern f32 D_8021B030;
extern s32 D_8013A334(f32 *, s32, void *, s32);
extern s32 D_801F3C90(void *, f32, f32, s32, f32, f32, f32, f32, f32, f32, f32, f32);
extern void mathRotVecEuler(s32, u16, s32, f32 *, f32 *, f32 *);
extern s32 encounterBannerShow();
extern s32 randInt(s32);
extern void obj022ContactCamMove();

#define VEC ((obj022VecDiff_Struct *)&D_8021B028)
#define GLOBAL ((obj022ContactCamLook_StructGlobal *)&gGameWork)
#define PLAYER ((obj022ContactCamLook_StructMid *)D_801BBCD0)

void obj022ContactCamLook(obj022ContactCamLook_StructArg *arg0, s32 arg1) {
    void *data;
    obj022VecDiff_Struct sp58;
    f32 sp4C[3];
    u8 flag;
    s8 dir;

    data = arg0->data;
    D_8013A334(sp4C, arg1, data, 6);
    if (D_801F3C90(arg0, 0.8f, (0.15f), *(s32 *)&PLAYER->pos->x, PLAYER->pos->y + 25.0f, PLAYER->pos->z, (0.15f), sp4C[0], sp4C[1], sp4C[2], (0.15f), 30.0f)) {
        flag = arg0->flag;
        if (flag != 0) {
            encounterBannerShowKind(flag);
        } else {
            encounterBannerShow(flag);
        }
        obj022VecDiff(VEC, PLAYER->pos->x, PLAYER->pos->y, PLAYER->pos->z, arg0->mid->pos->x, arg0->mid->pos->y, arg0->mid->pos->z);
        plVecSetLength(&D_8021B028, 8.0f);
        sp58 = *VEC;
        dir = randInt(2) * 2 - 1;
        mathRotVecEuler(0, dir * 0x71C, 0, &D_8021B028, &D_8021B02C, &D_8021B030);
        VEC->unk0 += GLOBAL->obj->pos->x;
        VEC->unk4 += GLOBAL->obj->pos->y + 5.0;
        VEC->unk8 += GLOBAL->obj->pos->z;
        if (colLineTest(GLOBAL->other->pos->a, GLOBAL->other->pos->b, GLOBAL->other->pos->c, VEC->unk0, VEC->unk4, VEC->unk8)) {
            dir = -dir;
            mathRotVecEuler(0, dir * 0x71C, 0, &sp58.unk0, &sp58.unk4, &sp58.unk8);
            VEC->unk0 = sp58.unk0 += PLAYER->pos->x;
            VEC->unk4 = sp58.unk4 += PLAYER->pos->y + 5.0;
            VEC->unk8 = sp58.unk8 += PLAYER->pos->z;
        }
        gobjSetMidProc(arg0, (s32)obj022ContactCamMove);
    }
}
