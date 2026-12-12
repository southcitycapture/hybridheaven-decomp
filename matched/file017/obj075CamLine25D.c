#include "common.h"
extern u8 gGameWork[];
extern s32 D_8025DDF0;
extern void gobjSetMidProc(void *arg0, void *arg1);
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s16 mathAtan2Tbl13(f32, f32);
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
typedef struct obj075Sound_Struct { u8 pad0[0x3C]; u16 unk3C; } obj075Sound_Struct;
void obj075Sound(obj075Sound_Struct *arg0, s32 arg1);


typedef struct obj075CamLine25D_Struct2C {
    u8 pad0[4];
    f32 x;
    f32 y;
    f32 z;
    u8 pad10[2];
    s16 ang;
    u8 pad14[0x1C];
    f32 x30;
    u8 pad34[4];
    f32 z38;
} obj075CamLine25D_Struct2C;

typedef struct obj075CamLine25D_Obj {
    u8 pad0[0x2C];
    obj075CamLine25D_Struct2C *p;
} obj075CamLine25D_Obj;

typedef struct obj075CamLine25D_Glob {
    u8 pad[0xE0];
    obj075CamLine25D_Obj *e0;
    u8 padE4[4];
    obj075CamLine25D_Obj *e8;
} obj075CamLine25D_Glob;

typedef struct obj075CamLine25D_Arg {
    u8 pad[0x3C];
    s16 unk3C;
} obj075CamLine25D_Arg;
extern s32 motionModelCreate(s32);
extern s32 func_801C3D20(f32, f32, f32);
extern s32 D_801C3DC8(void *, f32, f32, f32, f32, f32, f32, f32, f32);
extern const u8 D_8025D08C[];
extern f32 D_8025D234;
extern f64 D_8025D238;
extern f64 D_8025D240;
extern f64 D_8025D248;
extern f64 D_8025D250;

#define G ((obj075CamLine25D_Glob *)gGameWork)

void obj075CamLine25D(obj075CamLine25D_Arg *arg0, s32 arg1) {
    s16 sp66;
    f32 cosv;
    f32 sp5C;
    f32 c;
    obj075CamLine25D_Struct2C *p;

    sp5C = mathSinTbl13(G->e0->p->ang);
    c = mathCosTbl13(G->e0->p->ang);
    p = G->e0->p;
    if (D_801C3DC8(arg0, p->x, p->y + 18.0f, p->z, sp5C * 40.0f + p->x, p->y + 15.0f,
                      c * 40.0f + p->z, D_8025D234, 35.0f) == 0
        || func_801C3D20(G->e8->p->x30, G->e8->p->z38, 10.0f) != 0) {
        p = G->e0->p;
        sp66 = mathAtan2Tbl13(D_8025D238 - p->x, D_8025D240 - p->z);
        sp5C = mathSinTbl13((u16)sp66);
        cosv = mathCosTbl13(sp66);
        camera_changeEX(D_8025D08C, 0x25D, arg0, 0, 1, 0.0f, D_8025D248 - sp5C * 70.0f,
                      G->e0->p->y + 15.0f, D_8025D250 - cosv * 70.0f,
                      0.0f, -143.0f, 14.0f, -130.0f, 0.0f, 35.0f, -1, -1);
        arg0->unk3C = 0;
        D_8025DDF0 = motionModelCreate(0xFA);
        gobjSetMidProc(arg0, (void *)obj075Sound);
    }
}
