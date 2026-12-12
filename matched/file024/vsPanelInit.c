#include "common.h"
typedef struct vsPanelColorEntries_StructNode {
    u8 pad[0x10];
    struct vsPanelColorEntries_StructNode *next;
    u8 pad14[0xE];
    u8 active;
} vsPanelColorEntries_StructNode;
typedef struct func_801C659C_Obj30 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    u8 pad12[6];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
} func_801C659C_Obj30;
typedef struct func_801C659C_Obj {
    u8 pad[0x30];
    func_801C659C_Obj30 *unk30;
} func_801C659C_Obj;
typedef struct func_801C659C_Ret {
    u8 pad[0x90];
    u8 unk90;
} func_801C659C_Ret;
typedef struct func_801C659C_Struct16 {
    s32 unk0;
    s32 unk4;
    s16 unk8;
    s16 unkA;
    s32 unkC;
} func_801C659C_Struct16;

extern func_801C659C_Struct16 D_80164F40;
extern u8 D_801CCE00[];
extern f32 D_801CCF68[][3];
extern struct func_801C659C_Obj *D_801CFD80[];
extern vsPanelColorEntries_StructNode *D_801CFD88[];
extern u8 *D_801CFD90[];
extern vsPanelColorEntries_StructNode *D_801CFD98[];
extern s8 D_801CFDA6[];
extern void (*D_801CCB04)(void *, s32, u8);
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(s32);
extern void func_8012C89C(s32, s32, s32, s32);
extern void dobjSetRGBA(void *, s32, s32, s32, s32);
extern void dobjSetRGBA2(void *, s32, s32, s32, s32);
void vsPanelColorModeRows(u8 *arg0);
void vsPanelColorEntries(void *arg0);
void vsPanelSetAlphaFromTurn(u8 arg0);
void vsPanelTurnIn(func_801C659C_Ret *arg0, s32 arg1);



typedef struct vsPanelInit_StructInner {
    u8 pad0[4];
    f32 x, y, z;
    s16 rotX, rotY, rotZ;
    u8 pad16[2];
    f32 sx, sy, sz;
    s32 flags;
    u8 pad28[8];
    s32 data;
} vsPanelInit_StructInner;
typedef struct vsPanelInit_StructObj {
    u8 pad[0x30];
    vsPanelInit_StructInner *inner;
} vsPanelInit_StructObj;
extern void joySetRepeat(s32, s32, s32, s32);
extern void *dobjCreateChild(s32, void *, void *);
extern void func_8012D918(s32, s32, s32, u8, s32);
extern void gobjSetMidProc(void *, void *);
extern u8 D_801CCD78[];
extern u8 D_801CCF80[][3];
extern Vec3f D_801CCF88[];
extern Vec3f D_801CCFC4[];
extern Vec3f D_801CD000[];
extern Vec3f D_801CD064[];
extern u8 D_801CFDA4[];

void vsPanelInit(func_801C659C_Ret *arg0, vsPanelInit_StructObj **arg1) {
    func_801C659C_Struct16 a = D_80164F40;
    func_801C659C_Struct16 b = D_80164F40;
    u8 *ps;
    u8 i;
    u8 index;
    u8 start;

    ps = &start;
    a.unk8 = b.unk8 = 0x10;
    joySetRepeat(0xF000F0F, 10, 2, arg0->unk90);
    joySetRepeat(0xF00EF1F, 10, 2, 3);
    dobjCreate((s32)arg0, &a);
    gobjCollectDobjs((s32)arg0);
    index = 0;
    func_8012C89C((s32)arg0, index, 0x229, 0);
    (*arg1)->inner->flags |= 0x300;
    (*arg1)->inner->data = (s32)D_801CCD78 | 0x40000000;
    (*arg1)->inner->x = D_801CCF68[arg0->unk90][0];
    (*arg1)->inner->y = D_801CCF68[arg0->unk90][1];
    (*arg1)->inner->z = D_801CCF68[arg0->unk90][2];
    arg1[index]->inner->sx = 0.1f;
    do { (*arg1)->inner->sy = 0.1f; (*arg1)->inner->sz = 0.1f; } while (0);
    (*arg1)->inner->rotX = 0;
    dobjSetRGBA(*arg1, D_801CCF80[arg0->unk90][0], D_801CCF80[arg0->unk90][1], D_801CCF80[arg0->unk90][2], 255);
    dobjSetRGBA2(arg1[index], 0, 0, 0, 255);
    D_801CFD80[arg0->unk90] = (void *)arg1[index];
    index++;
    *ps = index;
    for (i = 0; i < 5; i++) {
        dobjCreateChild((s32)arg0, *arg1, &b);
        gobjCollectDobjs((s32)arg0);
        func_8012C89C((s32)arg0, index, 0x229, 2);
        arg1[index]->inner->flags |= 0x40300;
        arg1[index]->inner->data = (s32)D_801CCE00 | 0x40000000;
        arg1[index]->inner->x = D_801CCFC4[i].x * 100.0f;
        arg1[index]->inner->y = D_801CCFC4[i].y * 100.0f;
        arg1[index]->inner->z = ((f64)D_801CCFC4[i].z - 0.1) * 100.0;
        arg1[index]->inner->sx = D_801CCF88[i].x;
        arg1[index]->inner->sy = D_801CCF88[i].y;
        arg1[index]->inner->sz = D_801CCF88[i].z;
        index++;
        dobjCreateChild((s32)arg0, *arg1, &b);
        gobjCollectDobjs((s32)arg0);
        func_8012C89C((s32)arg0, index, 0x229, 1);
        arg1[index]->inner->flags |= 0x40300;
        arg1[index]->inner->data = (s32)D_801CCE00 | 0x40000000;
        arg1[index]->inner->x = D_801CCFC4[i].x * 100.0f;
        arg1[index]->inner->y = D_801CCFC4[i].y * 100.0f;
        arg1[index]->inner->z = D_801CCFC4[i].z * 100.0f;
        arg1[index]->inner->sx = D_801CD000[i].x;
        arg1[index]->inner->sy = D_801CD000[i].y;
        arg1[index]->inner->sz = D_801CD000[i].z;
        index++;
    }
    D_801CFD88[arg0->unk90] = (void *)arg1[*ps];
    *ps = index;
    for (i = 0; i < 4; i++) {
        dobjCreateChild((s32)arg0, *arg1, &b);
        gobjCollectDobjs((s32)arg0);
        func_8012C89C((s32)arg0, index, 0x229, 3);
        arg1[index]->inner->flags |= 0x40300;
        arg1[index]->inner->data = (s32)D_801CCE00 | 0x40000000;
        arg1[index]->inner->x = D_801CD064[i].x * 100.0f;
        arg1[index]->inner->y = D_801CD064[i].y * 100.0f;
        arg1[index]->inner->z = D_801CD064[i].z * 100.0f;
        arg1[index]->inner->rotZ = (i << 12) & 0x1FFF;
        arg1[index]->inner->sx = 1.0f;
        arg1[index]->inner->sy = 1.0f;
        arg1[index]->inner->sz = 1.0f;
        index++;
    }
    D_801CFD90[arg0->unk90] = (void *)arg1[*ps];
    dobjCreateChild((s32)arg0, *arg1, &b);
    gobjCollectDobjs((s32)arg0);
    func_8012C89C((s32)arg0, index, 0x229, 8);
    arg1[index]->inner->flags |= 0x40300;
    arg1[index]->inner->data = (s32)D_801CCE00 | 0x40000000;
    arg1[index]->inner->x = arg1[index]->inner->y = arg1[index]->inner->z = 0.0f;
    arg1[index]->inner->sx = 1.0f;
    arg1[index]->inner->sy = 1.0f;
    arg1[index]->inner->sz = 1.0f;
    dobjSetRGBA(arg1[index], 255, 255, 255, 255);
    dobjSetRGBA2(arg1[index], 170, 170, 0, 255);
    index++;
    dobjCreateChild((s32)arg0, *arg1, &b);
    gobjCollectDobjs((s32)arg0);
    func_8012C89C((s32)arg0, index, 0x229, 4);
    arg1[index]->inner->flags |= 0x40300;
    arg1[index]->inner->data = (s32)D_801CCE00 | 0x40000000;
    arg1[index]->inner->x = arg1[index]->inner->y = arg1[index]->inner->z = 0.0f;
    arg1[index]->inner->sx = 1.0f;
    arg1[index]->inner->sy = 1.0f;
    arg1[index]->inner->sz = 1.0f;
    dobjSetRGBA(arg1[index], 255, 255, 255, 255);
    dobjSetRGBA2(arg1[index], 0, 128, 255, 255);
    index++;
    *ps = index;
    dobjCreateChild((s32)arg0, *arg1, &b);
    gobjCollectDobjs((s32)arg0);
    func_8012C89C((s32)arg0, index, 0x229, 5);
    func_8012D918((s32)arg0, 0x229, 6, index, 0);
    arg1[index]->inner->flags |= 0x40300;
    arg1[index]->inner->data = (s32)D_801CCE00 | 0x40000000;
    arg1[index]->inner->x = arg1[index]->inner->y = arg1[index]->inner->z = 0.0f;
    arg1[index]->inner->sx = 1.0f;
    arg1[index]->inner->sy = 1.0f;
    arg1[index]->inner->sz = 1.0f;
    dobjSetRGBA(arg1[index], 255, 255, 255, 255);
    D_801CFDA4[arg0->unk90] = *ps;
    D_801CFD98[arg0->unk90] = (void *)arg1[*ps];
    D_801CFDA6[arg0->unk90] = 1;
    vsPanelColorEntries(arg0);
    vsPanelColorModeRows((u8 *)arg0);
    vsPanelSetAlphaFromTurn(arg0->unk90);
    gobjSetMidProc(arg0, vsPanelTurnIn);
}
