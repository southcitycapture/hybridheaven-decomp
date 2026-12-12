#include "context.h"

typedef struct obj053Init_StructData {
    u8 pad0[4];
    f32 x, y, z;
    s16 rx, ry, rz;
    u8 pad16[2];
    f32 sx, sy, sz;
    u32 flags;
    u8 pad28[8];
    void *data;
    u8 pad34[0x14];
    u8 c0, c1, c2, c3, c4, c5, c6, c7;
} obj053Init_StructData;
typedef struct obj053Init_StructObj {
    u8 pad[0x30];
    obj053Init_StructData *p;
} obj053Init_StructObj;
typedef struct obj053Init_StructState {
    u8 pad[0x94];
    f32 x, y, z, scale;
} obj053Init_StructState;
typedef struct obj053Init_StructMsg { s32 a, b, c, d; } obj053Init_StructMsg;
extern void *gobjCreateChild(void *, void *);
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void *dobjFlagsToDisplayList(void *);
extern s32 objStructStart(void *, void *);
extern void objCommonDestruct(void *, s32);
extern void objSetDobjKindModel(void *, s32, s32, s32);
extern obj053Init_StructMsg gSdataModelDobjDesc;
extern u8 gModelSetupDlOpa[], D_80252924[], D_80252938[], D_802529E0[];
extern f32 D_80258A5C, D_80258A60, D_80258A64, D_80258A68;
extern f64 D_80258A70;

#define SCALE(i) \
    arg1[i]->p->sz = 1.0f; \
    arg1[i]->p->sx = arg1[i]->p->sy = arg1[i]->p->sz;
#define POS(i) \
    arg1[i]->p->x = arg0->x; \
    arg1[i]->p->y = arg0->y; \
    arg1[i]->p->z = arg0->z;
#define COLOR(i) \
    arg1[i]->p->c4 = ((u8 *)&gGameWork)[0xF32]; \
    arg1[i]->p->c5 = ((u8 *)&gGameWork)[0xF33]; \
    arg1[i]->p->c6 = ((u8 *)&gGameWork)[0xF34]; \
    arg1[i]->p->c7 = ((u8 *)&gGameWork)[0xF35];

extern const f32 D_80258A5C__load_obj053Init;
extern const f32 D_80258A60__load_obj053Init;
extern const f32 D_80258A64__load_obj053Init;
extern const f32 D_80258A68__load_obj053Init;
extern const f64 D_80258A70__load_obj053Init;
void obj053Init(obj053Init_StructState *arg0, obj053Init_StructObj **arg1) {
    obj053Init_StructMsg msg;
    f32 scale;

    if (objStructStart(arg0, objCommonDestruct) != 0) {
        if (evtFlagTest(0x74) == 0) {
            D_8025A2A0 = gobjCreateChild(arg0, D_80252924);
            D_8025A2A4 = gobjCreateChild(arg0, D_80252938);
            arg0->x = -300.0f;
            arg0->y = -125.0f;
            arg0->z = 378.0f;
            arg0->scale = D_80258A5C__load_obj053Init;
            msg = gSdataModelDobjDesc;
            msg.b = 0x80000C00;
            dobjCreate(arg0, &msg);
            dobjCreate(arg0, &msg);
            dobjCreate(arg0, &msg);
            dobjCreate(arg0, &msg);
            dobjCreate(arg0, &msg);
            msg.b = 0x80000600;
            dobjCreate(arg0, &msg);
            msg.b = 0x80000C00;
            dobjCreate(arg0, &msg);
            dobjCreate(arg0, &msg);
            gobjCollectDobjs(arg0);
            objSetDobjKindModel(arg0, 0, 0x2D2, 0);
            arg1[0]->p->data = gModelSetupDlOpa;
            SCALE(0)
            POS(0)
            arg1[0]->p->ry = 0;
            objSetDobjKindModel(arg0, 1, 0x2D4, 5);
            arg1[1]->p->data = gModelSetupDlOpa;
            SCALE(1)
            POS(1)
            arg1[1]->p->ry = 0x1000;
            objSetDobjKindModel(arg0, 2, 0x2D4, 6);
            arg1[2]->p->data = gModelSetupDlOpa;
            SCALE(2)
            POS(2)
            arg1[2]->p->ry = 0x1000;
            objSetDobjKindModel(arg0, 3, 0x289, 7);
            arg1[3]->p->flags = 0x13;
            arg1[3]->p->data = dobjFlagsToDisplayList(arg1[3]);
            SCALE(3)
            arg1[3]->p->x = -300.0f;
            arg1[3]->p->y = -125.0f;
            arg1[3]->p->z = D_80258A60__load_obj053Init;
            arg1[3]->p->ry = 0;
            arg1[3]->p->flags |= 0x400;
            COLOR(3)
            objSetDobjKindModel(arg0, 4, 0x289, 8);
            arg1[4]->p->flags = 0x13;
            arg1[4]->p->data = dobjFlagsToDisplayList(arg1[4]);
            SCALE(4)
            arg1[4]->p->x = -300.0f;
            arg1[4]->p->y = -125.0f;
            arg1[4]->p->z = D_80258A64__load_obj053Init;
            arg1[4]->p->ry = 0;
            arg1[4]->p->flags |= 0x400;
            COLOR(4)
            objSetDobjKindModel(arg0, 5, 0x2D4, 7);
            scale = D_80258A68__load_obj053Init;
            arg1[5]->p->flags |= 0x100;
            arg1[5]->p->data = (void *)((u32)D_802529E0 | 0x40000000);
            arg1[5]->p->sx = scale;
            arg1[5]->p->sy = (f64)arg0->scale * D_80258A70__load_obj053Init;
            arg1[5]->p->sz = scale;
            arg1[5]->p->x = arg0->x;
            arg1[5]->p->y = (f64)arg0->y + 9.5;
            arg1[5]->p->z = arg0->z;
            arg1[5]->p->rx = 0;
            arg1[5]->p->ry = 0;
            arg1[5]->p->rz = 0;
            arg1[5]->p->c0 = 0;
            arg1[5]->p->c1 = 0xFF;
            arg1[5]->p->c2 = 0xFF;
            arg1[5]->p->c3 = 0x80;
            objSetDobjKindModel(arg0, 6, 0x2D4, 0);
            arg1[6]->p->data = gModelSetupDlOpa;
            SCALE(6)
            arg1[6]->p->x = arg0->x + 2.0f;
            arg1[6]->p->y = arg0->y;
            arg1[6]->p->z = arg0->z;
            arg1[6]->p->ry = 0;
            objSetDobjKindModel(arg0, 7, 0x2D4, 1);
            arg1[7]->p->data = gModelSetupDlOpa;
            SCALE(7)
            arg1[7]->p->x = arg0->x - 2.0f;
            arg1[7]->p->y = arg0->y;
            arg1[7]->p->z = arg0->z;
            arg1[7]->p->ry = 0;
            evtFlagClear(0x73);
            evtFlagClear(0x77);
            gobjSetMidProc(arg0, obj053CamLine218);
            return;
        }
        gobjSetMidProc(arg0, obj053Idle);
    }
}
