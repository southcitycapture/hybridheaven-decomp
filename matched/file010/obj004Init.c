#include "context.h"

typedef struct { s32 w[4]; } obj004Init_Vec;
typedef struct { u8 pad0[4]; f32 f4; f32 f8; f32 fC; u8 pad10[2]; s16 s12; } obj004Init_F;
typedef struct { u8 pad0[0x30]; obj004Init_F *p30; } obj004Init_B;
typedef struct { u8 pad0[0x10]; u32 w10; u32 w14; } obj004Init_C;
typedef struct { u8 pad0[0x18]; f32 f18; f32 f1C; f32 f20; s32 w24; u8 pad28[8]; void *p30; u8 pad34[0x18]; u8 b4C; u8 b4D; u8 b4E; u8 b4F; } obj004Init_E;
typedef struct { u8 pad0[0x22]; u8 b22; u8 pad23[0xD]; obj004Init_E *p30; } obj004Init_D;
typedef struct { u8 pad0[0x24]; obj004Init_B *p24; u8 pad28[4]; u32 w2C; u8 pad30[6]; u16 h36; obj004Init_C *p38; u8 pad3C[0x38]; s32 w74; f32 f78; f32 f7C; f32 f80; s16 s84; s16 s86; s16 s88; } obj004Init_A;
typedef struct { u16 *p0; s32 *p4; } obj004Init_T;
typedef struct { u8 pad[0xF32]; u8 b[4]; } obj004Init_G;

extern s32 resSegToAddr();
extern void gobjSetMidProc();
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void *dobjFlagsToDisplayList();
extern void gobjSetPausable();
extern void objSetDobjFromPlacement();
extern s32 objStructStart();
extern void objSetDobjOwnKindModel();
extern u8 objCommonDestruct[];
extern u8 obj004Main[];
extern obj004Init_Vec gSdataModelDobjDesc;
extern obj004Init_T *gKindTable[];
extern u8 gModelSetupDlTexEdge[];
extern obj004Init_G gGameWork;

void obj004Init(obj004Init_A *arg0, obj004Init_D **arg1) {
    obj004Init_Vec sp28;
    s32 a1;
    obj004Init_B *b;

    if (objStructStart(arg0, objCommonDestruct) != 0) {
        sp28 = gSdataModelDobjDesc;
        gobjSetPausable(arg0);
        sp28.w[1] = 0x80000C00;
        dobjCreate(arg0, &sp28);
        gobjCollectDobjs(arg0);
        objSetDobjFromPlacement(arg0, 0);
        objSetDobjOwnKindModel(arg0, 0, (arg0->p38->w14 >> 8) & 0xFF);
        (*arg1)->p30->f18 = 1.0f;
        (*arg1)->p30->f1C = 1.0f;
        (*arg1)->p30->f20 = 1.0f;
        arg0->w2C |= 0x800;
        arg0->w74 = resSegToAddr(*gKindTable[arg0->h36]->p0, gKindTable[arg0->h36]->p4[arg0->p38->w14 >> 24]);
        b = arg0->p24;
        arg0->f78 = b->p30->f4;
        arg0->f7C = b->p30->f8;
        arg0->f80 = b->p30->fC;
        arg0->s84 = 0;
        arg0->s86 = b->p30->s12;
        arg0->s88 = 0;
        (*arg1)->p30->p30 = gModelSetupDlTexEdge;
        a1 = arg0->p38->w10 & 0xFF;
        if (a1 & 1) {
            (*arg1)->p30->w24 = 0x13;
            (*arg1)->p30->p30 = dobjFlagsToDisplayList(*arg1);
            (*arg1)->p30->b4C = gGameWork.b[0];
            (*arg1)->p30->b4D = gGameWork.b[1];
            (*arg1)->p30->b4E = gGameWork.b[2];
            (*arg1)->p30->b4F = gGameWork.b[3];
        }
        if (a1 & 2) {
            (*arg1)->b22 = 0;
        }
        gobjSetMidProc(arg0, obj004Main);
    }
}
