#include "context.h"

struct obj052Main_StructB {
    s16 x0;
    s16 x2;
    s16 x4;
    s16 x6;
    u8 pad8[0x20];
    f32 f28;
    f32 f2C;
    u8 pad30[4];
    f32 f34;
    f32 f38;
    f32 f3C;
    f32 f40;
    f32 f44;
    f32 f48;
    f32 f4C;
    f32 f50;
    f32 f54;
};
struct obj052Main_StructC {
    u8 pad[0x2C];
    struct obj052Main_StructB *p2C;
};
struct obj052Main_StructD {
    u8 pad[0x26C];
    struct obj052Main_StructC *p26C;
};

extern void gobjSetMidProc(s32 arg0, void (*arg1)(void));
void mapViewStart(s32 arg0, s32 arg1);
extern s32 mainIsHiRes();
extern f32 mathSinTbl13(s32);
extern f32 mathCosTbl13(s32);
extern s32 camera_create(u16);
extern s32 gfxIsHiResVariant1();
extern struct obj052Main_StructD gGameWork;
extern f32 D_801BEB40;
extern f32 D_801BEB44;
extern f32 D_801BEB48;
extern s16 D_801BEB4C;
extern s16 D_801BEB4E;

void obj052Main(s32 arg0, s32 arg1) {
    D_801BEB40 = 0.0f;
    D_801BEB44 = 0.0f;
    D_801BEB48 = 0.0f;
    D_801BEB4C = 0;
    D_801BEB4E = 0;
    camera_create(0x20);
    if (mainIsHiRes() == 0) {
        gGameWork.p26C->p2C->x0 = 0xC5;
        gGameWork.p26C->p2C->x2 = 0x8F;
        gGameWork.p26C->p2C->x4 = 0x115;
        gGameWork.p26C->p2C->x6 = 0xDF;
    } else if (gfxIsHiResVariant1() == 0) {
        gGameWork.p26C->p2C->x0 = 0x18A;
        gGameWork.p26C->p2C->x2 = 0x11E;
        gGameWork.p26C->p2C->x4 = 0x22A;
        gGameWork.p26C->p2C->x6 = 0x1BE;
    } else {
        gGameWork.p26C->p2C->x0 = 0x1E2;
        gGameWork.p26C->p2C->x2 = 0x110;
        gGameWork.p26C->p2C->x4 = 0x25A;
        gGameWork.p26C->p2C->x6 = 0x188;
    }
    gGameWork.p26C->p2C->f28 = 10.0f;
    gGameWork.p26C->p2C->f2C = 20.0f;
    gGameWork.p26C->p2C->f50 = 0.0f;
    gGameWork.p26C->p2C->f34 = -1.0f;
    gGameWork.p26C->p2C->f38 = -100.0f;
    gGameWork.p26C->p2C->f3C = 0.0f;
    gGameWork.p26C->p2C->f40 = 0.0f;
    gGameWork.p26C->p2C->f44 = 0.0f;
    gGameWork.p26C->p2C->f48 = 0.0f;
    gGameWork.p26C->p2C->f4C = mathSinTbl13(-0x800);
    gGameWork.p26C->p2C->f54 = mathCosTbl13(-0x800);
    gobjSetMidProc(arg0, (void (*)(void))mapViewStart);
}
