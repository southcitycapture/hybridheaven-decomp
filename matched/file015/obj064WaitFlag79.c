#include "context.h"
extern s32 doorGetByIndex();

typedef struct obj064WaitFlag79_StructV { s32 w[4]; } obj064WaitFlag79_StructV;
typedef struct obj064WaitFlag79_StructI {
    u8 pad0[4]; f32 x4; f32 x8; f32 xC; u8 pad10[0x14];
    u32 flags24; u8 pad28[8]; u32 ptr30; u8 pad34[0x17]; u8 b4B;
} obj064WaitFlag79_StructI;
typedef struct obj064WaitFlag79_StructO { u8 pad[0x30]; obj064WaitFlag79_StructI *p; } obj064WaitFlag79_StructO;
typedef struct obj064WaitFlag79_StructA { obj064WaitFlag79_StructO *a; obj064WaitFlag79_StructO *b; } obj064WaitFlag79_StructA;
typedef struct obj064WaitFlag79_StructR { u8 pad[0xA6]; u8 unkA6; } obj064WaitFlag79_StructR;
typedef struct obj064WaitFlag79_StructS { u8 pad[0x3C]; s16 unk3C; } obj064WaitFlag79_StructS;

extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(void *, s32, s32, s32);
extern void hudHpHide(void);
extern obj064WaitFlag79_StructV gSdataModelDobjDesc;
extern void obj064CreateChild(s32, s32);
extern void gobjSetMidProc(void *, void *);
extern void evtFlagClear(s32);
extern u8 D_80254B78[];
extern u8 D_80254BC8[];

void obj064WaitFlag79(obj064WaitFlag79_StructS *arg0, obj064WaitFlag79_StructA *arg1) {
    struct { s32 w[5]; } sp24;
    if (evtFlagTest(0x79) != 0) {
        hudHpHide();
        *(obj064WaitFlag79_StructV *)&sp24 = gSdataModelDobjDesc;
        sp24.w[1] = 0x80000C00;
        dobjCreate(arg0, &sp24);
        sp24.w[1] = 0x80000300;
        dobjCreate(arg0, &sp24);
        gobjCollectDobjs(arg0);
        objSetDobjKindModel(arg0, 0, 0x28C, 0);
        arg1->a->p->flags24 |= 0x100;
        arg1->a->p->ptr30 = (u32)D_80254B78 | 0x40000000;
        arg1->a->p->x4 = 0.0f;
        arg1->a->p->x8 = 0.0f;
        arg1->a->p->xC = 0.0f;
        arg1->a->p->b4B = 0;
        objSetDobjKindModel(arg0, 1, 0x28C, 1);
        arg1->b->p->flags24 |= 0x100;
        arg1->b->p->ptr30 = (u32)D_80254BC8 | 0x40000000;
        arg1->b->p->x4 = 0.0f;
        arg1->b->p->x8 = 0.0f;
        arg1->b->p->xC = 0.0f;
        arg1->b->p->b4B = 0;
        evtFlagClear(0x73);
        evtFlagClear(0x77);
        evtFlagClear(0x7B);
        arg0->unk3C = 0;
        ((obj064WaitFlag79_StructR *)doorGetByIndex(1))->unkA6 = 0xFF;
        gobjSetMidProc(arg0, (void *)obj064CreateChild);
    }
}
