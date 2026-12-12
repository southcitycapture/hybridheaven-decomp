#include "common.h"
extern u8 gProcDobjs[];
extern void gobjSetMidProc(void *arg0, s32 arg1);
extern s32 gobjCollectDobjs(void *);
void efFadeColorsByAge(void *arg0, void **arg1);
typedef struct efDestroyDobjs_Struct {
    u8 pad[0x94];
    u8 unk94;
} efDestroyDobjs_Struct;
void efDestroyDobjs(efDestroyDobjs_Struct *arg0, s32 *arg1);
extern void efDestroy();
typedef struct efKind34Init_StructPos {
    u8 pad[4];
    f32 x, y, z;
} efKind34Init_StructPos;
typedef struct efKind34Init_StructObj {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    efKind34Init_StructPos *unk30;
} efKind34Init_StructObj;

extern void efRandomBonePoint(f32 *, void *, struct efKind34Init_StructObj **);

typedef struct efKind34Main_StructInner {
    u8 pad0[0xC];
    void *unkC;
    u8 pad10[0x2E];
    u16 unk3E;
    u8 pad40[0xC];
    u16 unk4C;
} efKind34Main_StructInner;
typedef struct efKind34Main_Struct {
    u8 pad0[0xC];
    efKind34Main_StructInner *unkC;
    u8 pad10[0x80];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} efKind34Main_Struct;
typedef struct efKind34Main_StructPos {
    u8 pad0[4];
    f32 x, y, z;
    u8 pad10[4];
    s16 angle;
} efKind34Main_StructPos;
typedef struct efKind34Main_StructObj {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    efKind34Main_StructPos *unk30;
} efKind34Main_StructObj;
extern f64 D_801E3650;

void efKind34Main(efKind34Main_Struct *arg0, efKind34Main_StructObj **arg1) {
    f64 scale;
    f32 pos[3];
    s32 pad;
    u8 i;
    efKind34Main_StructObj *obj;
    efKind34Main_StructPos *p;
    void *parent;

    scale = 0.1;
    parent = arg0->unkC->unkC;
    efFadeColorsByAge(arg0, (void **)arg1);
    if (arg0->unkC->unk3E == 1) {
        arg0->unk92 = 1;
    }
    for (i = 0; i < arg0->unk94; i++) {
        pad = (u8)((arg0->unk92 + i / 2) % 20);
        obj = arg1[i];
        p = obj->unk30;
        if (pad == 0) {
            obj->unk22 = 1;
            gobjCollectDobjs(parent);
            efRandomBonePoint(pos, parent, (struct efKind34Init_StructObj **)gProcDobjs);
            gobjCollectDobjs(arg0);
            p->x = pos[0];
            p->y = pos[1];
            p->z = pos[2];
        }
        p->y += 1.0 - (f32)(u32)arg0->unk92 * scale;
        p->angle += 4096.0 * ((i - arg0->unk94 / 2) - 0.5);
        p->angle &= 0x1FFF;
    }
    if (arg0->unk90 < arg0->unk92++ ||(arg0->unkC->unk4C & 0x8000)) {
        efDestroyDobjs((efDestroyDobjs_Struct *)arg0, (s32 *)arg1);
        gobjSetMidProc(arg0, (s32)efDestroy);
    }
}
