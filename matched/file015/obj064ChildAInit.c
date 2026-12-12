#include "common.h"
typedef struct obj064WaitFlag79_StructV { s32 w[4]; } obj064WaitFlag79_StructV;
extern obj064WaitFlag79_StructV gSdataModelDobjDesc;
extern void gobjSetMidProc(void *, void *);
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern s32 motionPlay(void **, s32, void **);
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern void objSetDobjKindModel(void *, s32, s32, s32);
typedef struct obj064ChildAWaitFlag7B_Arg {
    u8 pad[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
} obj064ChildAWaitFlag7B_Arg;
typedef struct obj064ChildAWaitFlag7B_Obj {
    u8 pad[0x12];
    s16 unk12;
    u8 pad2[0x4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} obj064ChildAWaitFlag7B_Obj;
typedef struct obj064ChildAWaitFlag7B_Ref {
    u8 pad[0x30];
    obj064ChildAWaitFlag7B_Obj *unk30;
} obj064ChildAWaitFlag7B_Ref;
void obj064ChildAWaitFlag7B(obj064ChildAWaitFlag7B_Arg *arg0, obj064ChildAWaitFlag7B_Ref **arg1);


typedef struct obj064ChildAInit_StructI {
    u8 pad0[4];
    f32 x4;
    f32 x8;
    f32 xC;
    u8 pad10[8];
    f32 x18;
    f32 x1C;
    f32 x20;
    u32 flags24;
    u8 pad28[8];
    u32 ptr30;
    u8 pad34[0x14];
    u8 b48;
    u8 b49;
    u8 b4A;
    u8 b4B;
    u8 b4C;
    u8 b4D;
    u8 b4E;
} obj064ChildAInit_StructI;

typedef struct obj064ChildAInit_StructO {
    u8 pad[0x30];
    obj064ChildAInit_StructI *p;
} obj064ChildAInit_StructO;

typedef struct obj064ChildAInit_StructP {
    u8 pad[0x90];
    f32 f90;
    f32 f94;
    f32 f98;
} obj064ChildAInit_StructP;
extern void objTexAnimStartRoot(void *, s32, s32, f32, s32);
extern u8 D_80254C78[];

void obj064ChildAInit(obj064ChildAInit_StructP *arg0, obj064ChildAInit_StructO **arg1) {
    obj064WaitFlag79_StructV v;

    v = gSdataModelDobjDesc;
    v.w[1] = 0x80000600;
    dobjCreate(arg0, &v);
    gobjCollectDobjs(arg0);
    arg0->f90 = 0.6f;
    arg0->f94 = 0.01f;
    arg0->f98 = 0.6f;
    objSetDobjKindModel(arg0, 0, 0x225, 1);
    objTexAnimStartRoot(arg0, 0x225, 0, 1.0f, 1);
    (*arg1)->p->flags24 |= 0x300;
    (*arg1)->p->ptr30 = (u32) D_80254C78 | 0x40000000;
    (*arg1)->p->x4 = -192.7f;
    (*arg1)->p->x8 = -128.0f;
    (*arg1)->p->xC = 450.4f;
    (*arg1)->p->x18 = arg0->f90 * 0.01;
    (*arg1)->p->x1C = arg0->f94 * 0.01;
    (*arg1)->p->x20 = arg0->f98 * 0.01;
    (*arg1)->p->b48 = 0x20;
    (*arg1)->p->b49 = 0x40;
    (*arg1)->p->b4A = 0xC0;
    (*arg1)->p->b4B = 0xFF;
    (*arg1)->p->b4C = 0x20;
    (*arg1)->p->b4D = 0x80;
    (*arg1)->p->b4E = 0xFF;
    gobjSetMidProc(arg0, obj064ChildAWaitFlag7B);
}
