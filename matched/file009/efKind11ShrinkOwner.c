#include "common.h"
extern void gobjSetMidProc(void *arg0, s32 arg1);
typedef struct efDestroyDobjs_Struct {
    u8 pad[0x94];
    u8 unk94;
} efDestroyDobjs_Struct;
void efDestroyDobjs(efDestroyDobjs_Struct *arg0, s32 *arg1);
typedef struct efDestroy_StructInner {
    u8 pad0[0x4C];
    u16 unk4C;
} efDestroy_StructInner;
typedef struct efDestroy_StructOuter {
    u8 pad0[0xC];
    efDestroy_StructInner *unkC;
} efDestroy_StructOuter;
void efDestroy(efDestroy_StructOuter *arg0, s32 arg1);


extern f64 D_801E3628;
extern f64 D_801E3630;

typedef struct efKind11ShrinkOwner_StructVec {
    u8 pad0[4];
    f32 x, y, z;
    u8 pad10[8];
    f32 sx, sy, sz;
} efKind11ShrinkOwner_StructVec;
typedef struct efKind11ShrinkOwner_StructEntry {
    u8 pad0[0x30];
    efKind11ShrinkOwner_StructVec *unk30;
} efKind11ShrinkOwner_StructEntry;
typedef struct efKind11ShrinkOwner_StructNode {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[9];
    efKind11ShrinkOwner_StructVec *unk2C;
} efKind11ShrinkOwner_StructNode;
typedef struct efKind11ShrinkOwner_StructLink {
    u8 pad0[0x24];
    efKind11ShrinkOwner_StructNode *unk24;
} efKind11ShrinkOwner_StructLink;
typedef struct efKind11ShrinkOwner_StructInner {
    u8 pad0[0xC];
    efKind11ShrinkOwner_StructLink *unkC;
    u8 pad10[0x3C];
    u16 unk4C;
} efKind11ShrinkOwner_StructInner;
typedef struct efKind11ShrinkOwner_Struct {
    u8 pad0[0xC];
    efKind11ShrinkOwner_StructInner *unkC;
    u8 pad10[0x5C];
    f32 unk6C;
    u8 pad70[4];
    f32 unk74;
    u8 pad78[0x1A];
    u16 unk92;
    u8 unk94;
} efKind11ShrinkOwner_Struct;

void efKind11ShrinkOwner(efKind11ShrinkOwner_Struct *arg0, efKind11ShrinkOwner_StructEntry **arg1) {
    f32 scale;
    f32 value;
    u16 i;
    efKind11ShrinkOwner_StructVec *vec;

    scale = 1.0 - (f32)(u32)arg0->unk92 / 20.0;
    for (i = 0; i < arg0->unk94; i++) {
        vec = arg1[i]->unk30;
        vec->x = arg0->unk6C;
        vec->z = arg0->unk74;
        value = scale * 0.2;
        vec->sx = value;
        vec->sy = value;
        vec->sz = value;
    }
    value = scale * 0.01;
    vec = arg0->unkC->unkC->unk24->unk2C;
    vec->sx = vec->sz = value;
    if ((arg0->unkC->unk4C & 0x8000) || arg0->unk92++ >= 21) {
        arg0->unkC->unkC->unk24->unk22 = 0;
        efDestroyDobjs((efDestroyDobjs_Struct *)arg0, (s32 *)arg1);
        gobjSetMidProc(arg0, (s32)efDestroy);
    }
}
