#include "common.h"
struct obj066ChildACamReturn_Struct {
    u8 pad[0x1E8];
    s32 unk1E8;
    s32 unk1EC;
    s32 unk1F0;
    f32 unk1F4;
    f32 unk1F8;
    f32 unk1FC;
};
extern struct obj066ChildACamReturn_Struct D_801BBBF0;
typedef struct obj066ChildACamLine27D_Struct {
    u8 pad[0x1E8];
    f32 unk1E8;
    f32 unk1EC;
    f32 unk1F0;
    f32 unk1F4;
    f32 unk1F8;
    f32 unk1FC;
    u8 pad2[0xF20 - 0x200];
    u8 unkF20;
    u8 unkF21;
    u8 unkF22;
    u8 unkF23;
    u8 unkF24;
    u8 unkF25;
    s8 unkF26;
    u8 unkF27;
    u8 unkF28;
} obj066ChildACamLine27D_Struct;
#define G ((obj066ChildACamLine27D_Struct *)&D_801BBBF0)
extern void gobjSetMidProc(void *, void *);
extern s32 func_8011AAF4(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
typedef struct obj066PlayerAct5_Struct {
    s16 unk0;
    s32 unk4;
    f32 unk8;
    s16 unkC;
    u8 pad[0x10];
} obj066PlayerAct5_Struct;
extern s32 func_801C2F0C(u16, void *);
void obj066Idle(s32 arg0, s32 arg1);


typedef struct obj066PlayerAct1_StructPos {
    u8 pad[4];
    f32 x, y, z;
} obj066PlayerAct1_StructPos;
typedef struct obj066PlayerAct1_StructObj {
    u8 pad[0x2C];
    obj066PlayerAct1_StructPos *pos;
} obj066PlayerAct1_StructObj;
typedef struct obj066PlayerAct1_StructGlobal {
    u8 pad[0xE0];
    obj066PlayerAct1_StructObj *obj;
    u8 padE4[0x1E8 - 0xE4];
    f32 x, y, z, tx, ty, tz;
    u8 pad200[0xBA2 - 0x200];
    u8 flag;
} obj066PlayerAct1_StructGlobal;
typedef struct obj066PlayerAct1_StructArg {
    u8 pad[0x22];
    u8 flag;
} obj066PlayerAct1_StructArg;
extern void func_801FBB20(void);
extern const u8 D_80259484[];
extern const u8 D_802594C4[];
extern f64 D_80259718;
extern f64 D_80259720;
#define G ((obj066PlayerAct1_StructGlobal *)&D_801BBBF0)

void obj066PlayerAct1(void *arg0, obj066PlayerAct1_StructArg **arg1) {
    f32 ty;
    f32 sp68;
    f32 y;
    f32 z;
    f32 x;
    f32 diff;
    f64 factor1;
    f64 factor;

    factor1 = D_80259718;
    factor = D_80259720;
    y = G->y;
    z = G->z;
    G->x = (f64)G->x + (f64)(G->obj->pos->x - G->x) * factor1;
    G->y = (f64)y + (f64)((G->obj->pos->y + 20.0f) - y) * factor1;
    G->z = (f64)z + (f64)((G->obj->pos->z - 40.0f) - z) * factor1;
    G->tx = (f64)G->tx + (f64)(G->obj->pos->x - G->tx) * factor;
    ty = G->ty;
    G->ty = (f64)ty + (f64)((G->obj->pos->y + 17.0f) - ty) * factor;
    sp68 = G->tz;
    G->tz = (f64)sp68 + (f64)(G->obj->pos->z - sp68) * factor;
    func_8011AAF4(D_80259484, 0x188, arg0, 0, 1, 0.0f, G->x, G->y, G->z, 0.0f, G->tx, G->ty, G->tz, 0.0f, 35.0f, -1, -1);
    x = G->obj->pos->x;
    if (x < G->x) {
        diff = -(x - G->x);
    } else {
        diff = x - G->x;
    }
    if ((s32)diff == 0) {
        func_8011AAF4(D_802594C4, 0x18E, arg0, 2, 1, 0.0f, G->x, G->y, G->z, 0.0f, G->tx, G->ty, G->tz, 0.0f, 35.0f, -1, -1);
        func_801C2F0C(1, NULL);
        func_801FBB20();
        (*arg1)->flag = 0;
        G->flag = 0;
        gobjSetMidProc(arg0, obj066Idle);
    }
}
