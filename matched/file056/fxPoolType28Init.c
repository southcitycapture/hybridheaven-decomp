#include "context.h"

typedef struct {
    u8 pad0[4]; f32 f4; f32 f8; f32 fC; u8 pad10[4]; s16 h14 ; u8 pad16[2]; f32 f18; f32 f1C; f32 f20; s32 i24; u8 pad28[8]; s32 i30; u8 pad34[0x14];
    u8 b48; u8 b49; u8 b4A; u8 b4B; u8 b4C; u8 b4D; u8 b4E;
} fxPoolType28Init_StructB;
typedef struct { u8 pad[0x30]; fxPoolType28Init_StructB *p30; } fxPoolType28Init_StructA;
typedef struct { u8 pad[0x94]; f32 f94; f32 f98; f32 f9C; } fxPoolType28Init_StructC;

extern u8 D_80388E98[];
extern f32 D_80389B28;
extern void dobjSetSegFromKind();

void fxPoolType28Init(fxPoolType28Init_StructC *arg0, fxPoolType28Init_StructA **arg1) {
    struct fxPoolType6Init_Struct16 sp28;

    sp28 = gSdataModelDobjDesc;
    sp28.b = 0x80000600;
    dobjCreate(arg0, &sp28);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 0x4B4, 0);
    dobjSetSegFromKind(arg0, 0x4B4, 1, 0, 0);
    (*arg1)->p30->i24 = 0x300;
    (*arg1)->p30->i30 = (s32)D_80388E98 | 0x40000000;
    (*arg1)->p30->f4 = arg0->f94;
    (*arg1)->p30->f8 = arg0->f98;
    (*arg1)->p30->fC = arg0->f9C;
    (*arg1)->p30->h14 = 0x800;
    (*arg1)->p30->f18 = 0.5f;
    (*arg1)->p30->f1C = (0.009999999776482582f);
    (*arg1)->p30->f20 = 0.5f;
    (*arg1)->p30->b48 = 0xFF;
    (*arg1)->p30->b49 = 0xFF;
    (*arg1)->p30->b4A = 0xFF;
    (*arg1)->p30->b4B = 0;
    (*arg1)->p30->b4C = 0xFF;
    (*arg1)->p30->b4D = 0x40;
    (*arg1)->p30->b4E = 0;
}
