#include "context.h"

typedef struct camCreateFieldCopy_StructB {
    s16 h0; s16 h2; s16 h4; s16 h6;
    s32 w8; s32 wC; s32 w10; s32 w14;
    u16 h18; u8 pad1A[2];
    f32 f1C; f32 f20; f32 f24; f32 f28; f32 f2C; f32 f30; f32 f34; f32 f38;
    f32 f3C; f32 f40; f32 f44; f32 f48; f32 f4C; f32 f50; f32 f54;
    s32 w58;
} camCreateFieldCopy_StructB;
typedef struct { s32 w[4]; } camCreateFieldCopy_Blk;
typedef struct camCreateFieldCopy_StructC {
    u8 pad[0x2C];
    camCreateFieldCopy_StructB *p;
} camCreateFieldCopy_StructC;
typedef struct {
    u8 pad0[0xE8];
    camCreateFieldCopy_StructC *e8;
} camCreateFieldCopy_StructG;

extern u8 D_801BBBF0[];
extern struct camCreateFieldCopy_StructC *dobjCreate();
extern void gobjSetMidProc(s32 a, void (*f)(s32, s32));
void camFieldCopyUpdate(s32 arg0, s32 arg1);

s32 camCreateFieldCopy(s32 arg0) {
    camCreateFieldCopy_StructC *v = dobjCreate();
    gobjSetMidProc(arg0, camFieldCopyUpdate);
    arg0 = (s32)D_801BBBF0;
    v->p->h0 = ((camCreateFieldCopy_StructG *)arg0)->e8->p->h0;
    v->p->h2 = ((camCreateFieldCopy_StructG *)arg0)->e8->p->h2;
    v->p->h4 = ((camCreateFieldCopy_StructG *)arg0)->e8->p->h4;
    v->p->h6 = ((camCreateFieldCopy_StructG *)arg0)->e8->p->h6;
    *(camCreateFieldCopy_Blk *)&v->p->w8 = *(camCreateFieldCopy_Blk *)&((camCreateFieldCopy_StructG *)arg0)->e8->p->w8;
    v->p->h18 = ((camCreateFieldCopy_StructG *)arg0)->e8->p->h18;
    v->p->f1C = ((camCreateFieldCopy_StructG *)arg0)->e8->p->f1C;
    v->p->f20 = ((camCreateFieldCopy_StructG *)arg0)->e8->p->f20;
    v->p->f24 = ((camCreateFieldCopy_StructG *)arg0)->e8->p->f24;
    v->p->f28 = ((camCreateFieldCopy_StructG *)arg0)->e8->p->f28;
    v->p->f2C = ((camCreateFieldCopy_StructG *)arg0)->e8->p->f2C;
    v->p->f30 = ((camCreateFieldCopy_StructG *)arg0)->e8->p->f30;
    v->p->f34 = ((camCreateFieldCopy_StructG *)arg0)->e8->p->f34;
    v->p->f38 = ((camCreateFieldCopy_StructG *)arg0)->e8->p->f38;
    v->p->f3C = ((camCreateFieldCopy_StructG *)arg0)->e8->p->f3C;
    v->p->f40 = ((camCreateFieldCopy_StructG *)arg0)->e8->p->f40;
    v->p->f44 = ((camCreateFieldCopy_StructG *)arg0)->e8->p->f44;
    v->p->f48 = ((camCreateFieldCopy_StructG *)arg0)->e8->p->f48;
    v->p->f4C = ((camCreateFieldCopy_StructG *)arg0)->e8->p->f4C;
    v->p->f50 = ((camCreateFieldCopy_StructG *)arg0)->e8->p->f50;
    v->p->f54 = ((camCreateFieldCopy_StructG *)arg0)->e8->p->f54;
    v->p->w58 = ((camCreateFieldCopy_StructG *)arg0)->e8->p->w58;
    return (s32)v;
}
