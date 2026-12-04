#include "common.h"


typedef struct { u8 pad[4]; f32 x,y,z; u8 pad10[2]; s16 angle; } func_80250F04_StructTransform;
typedef struct { u8 pad[0x2C]; func_80250F04_StructTransform *t; } func_80250F04_StructObj;
typedef struct { u8 pad[0xE0]; func_80250F04_StructObj *obj; u8 padE4[0x104]; f32 x,y,z,tx,ty,tz; u8 pad200[0xA4]; f32 a,b; u8 pad2AC[0xC8A]; u8 c[6]; s8 d[3]; u8 e[3]; s8 f[3]; u8 g[4]; } func_80250F04_StructGlobal;
typedef struct { u8 pad[0x2C]; s32 flags; u8 pad30[0xC]; u16 frame; u8 pad3E[0x5B]; u8 kind; } func_80250F04_StructA;
typedef struct { u8 pad[0x22]; u8 visible; u8 pad23[0xD]; u8 *color; } func_80250F04_StructNode;
typedef struct { u8 pad[0x24]; func_80250F04_StructNode *node; u8 pad28[0x4C]; s32 state; } func_80250F04_StructP;
typedef struct { s16 a; s32 b; f32 c; s16 d; u8 pad[14]; } func_80250F04_StructS;
extern func_80250F04_StructP *func_801505AC(s32);
extern void func_80126880(s32);
extern s32 func_801C3044(void);
extern const f32 D_8025D588;
#define GG (*(func_80250F04_StructGlobal *)D_801BBBF0)

void func_80250F04(func_80250F04_StructA *arg0, func_80250F04_StructNode **arg1) {
    s32 fr;
    func_80250F04_StructP *p;
    f32 angle_float;
    s32 ang;
    func_80250F04_StructS sp7C;
    struct { s32 f; } sp78;
    ang = arg0->frame;
    sp78.f = ang;
    arg0->frame = ang + 1;
    if (func_801C3044() == 0) {
        switch (arg0->kind) {
        case 1:
            sp7C.a = 0x1100;
            sp7C.b = 0x01B80026;
            sp7C.d = 10;
            sp7C.c = 3.0f;
            func_801C2F0C(5, (s32)&sp7C); break;
        case 2:
            sp7C.a = 0x1100;
            sp7C.b = 0x01B80026;
            sp7C.d = 10;
            sp7C.c = 3.0f;
            func_801C2F0C(5, (s32)&sp7C); break;
        }
    }
    angle_float = ((s16)(GG.obj->t->angle + *(const u16 *)&arg0->frame * 45)) & 0x1FFF;
    ang = angle_float;
    GG.x = GG.obj->t->x - func_8001EAD0(ang) * 15.0;
    GG.y = GG.obj->t->y;
    GG.z = GG.obj->t->z - func_8001EB64(ang) * 15.0;
    GG.tx = GG.obj->t->x;
    GG.ty = GG.obj->t->y + 20.0f;
    GG.tz = GG.obj->t->z;
    func_8011AAF4("/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s10shockdemo.c", 0x463, arg0, 0, 1, 0.0f, GG.x, GG.y, GG.z, 0.0f, GG.tx, GG.ty, GG.tz, 0.0f, 35.0f, -1, -1);
    func_801C42DC(GG.c[0],GG.c[1],GG.c[2],GG.c[3],GG.c[4],GG.c[5],GG.d[0],GG.d[1],GG.d[2],GG.e[0],GG.e[1],GG.e[2],GG.f[0],GG.f[1],GG.f[2],GG.g[0],GG.g[1],GG.g[2],GG.g[3],GG.a,GG.b,2,6.0f);
    fr = sp78.f;
    if (fr < 90) {
        ang = (u32)(255.0f - (f32)fr * D_8025D588);
        arg1[0]->color[0x4B] = ang;
        arg1[4]->color[0x4B] = ang;
    }
    if (fr >= 150) {
        arg1[0]->visible = 0; arg1[2]->visible = 0; arg1[1]->visible = 1;
        p = func_801505AC(5); p->node->visible = 0; p->state = 0;
        p = func_801505AC(6); p->node->visible = 0; p->state = 0;
        func_80126880(8);
        arg0->flags &= ~0x800;
        func_800058DC((s32)arg0, func_80251350);
    }
}
