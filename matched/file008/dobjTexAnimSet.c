#include "common.h"
typedef struct dobjTexAnimSet_StructV {
    u8 pad0[0x38];
    u16 unk38;
    u8 unk3A;
    u8 unk3B;
    u8 unk3C;
    u8 unk3D;
    u16 unk3E;
    s32 unk40;
} dobjTexAnimSet_StructV;
typedef struct dobjTexAnimSet_StructO {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0x9];
    dobjTexAnimSet_StructV *unk2C;
    dobjTexAnimSet_StructV *unk30;
} dobjTexAnimSet_StructO;
extern dobjTexAnimSet_StructO *B_8008DA88[];
typedef struct objSetDobjOwnKindModel_StructE {
    u16 *unk0;
    s32 *unk4;
} objSetDobjOwnKindModel_StructE;
extern objSetDobjOwnKindModel_StructE *D_80171CF0[];
extern int resFileAddr(unsigned short);
extern void resFindFile(u16, u8 *, u8 *, u8 *);
typedef struct dobjTexAnimSet_Elem {
    s32 unk0;
    u8 unk4;
    u8 pad5[3];
} dobjTexAnimSet_Elem;


typedef struct dobjTexAnimSet_StructB {
    u8 pad0[0x2C];
    s32 unk2C;
} dobjTexAnimSet_StructB;

typedef struct dobjTexAnimSet_StructA {
    u8 pad0[0x24];
    dobjTexAnimSet_StructB *unk24;
} dobjTexAnimSet_StructA;

void dobjTexAnimSet(void *arg0, s32 arg1, f32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 w0;
    u16 n;
    u16 id;
    dobjTexAnimSet_StructO **o;
    dobjTexAnimSet_Elem *e;
    u8 *p3C;
    s32 *p40;
    u8 *p3B;
    u8 *p3A;
    u16 *p38;
    u16 *p3E;
    u8 *p3D;

    o = (dobjTexAnimSet_StructO **)&B_8008DA88[(u8)arg5];
    (*o)->unk22 = 1;
    if (((dobjTexAnimSet_StructA *)arg0)->unk24->unk2C != 0) {
        (*o)->unk2C->unk38 = arg4;
        p40 = &(*o)->unk2C->unk40;
        p3C = &(*o)->unk2C->unk3C;
        p3B = &(*o)->unk2C->unk3B;
        p3A = &(*o)->unk2C->unk3A;
        p38 = &(*o)->unk2C->unk38;
        p3E = &(*o)->unk2C->unk3E;
        p3D = &(*o)->unk2C->unk3D;
    } else {
        (*o)->unk30->unk38 = arg4;
        p40 = &(*o)->unk30->unk40;
        p3C = &(*o)->unk30->unk3C;
        p3B = &(*o)->unk30->unk3B;
        p3A = &(*o)->unk30->unk3A;
        p38 = &(*o)->unk30->unk38;
        p3E = &(*o)->unk30->unk3E;
        p3D = &(*o)->unk30->unk3D;
    }
    if (arg3 == 1) {
        *p3E |= 1;
    } else {
        *p3E &= 0xFFFE;
    }
    if (arg3 == 2) {
        *p3E |= 4;
    }
    *p3D = arg2 * 10.0 / 1.0;
    *p3B = 0;
    e = *p3B + ((dobjTexAnimSet_Elem **)D_80171CF0[*p38 - 1]->unk4)[arg1];
    w0 = e->unk0;
    n = e->unk4;
    *p3C = (f32)(u32)*p3D * (f32)(u32)n / 10.0;
    if (*p3C == 0) {
        *p3C = 1;
    }
    *p3A = arg1 + 1;
    if ((w0 & 0x0F000000) == 0x0D000000) {
        id = D_80171CF0[*p38 - 1]->unk0[1];
        resFindFile(id, p3C, p3B, p3D);
        *p40 = (resFileAddr(id) + w0 + 0x80000000) & 0xFFFFFF;
    } else {
        id = D_80171CF0[*p38 - 1]->unk0[0];
        resFindFile(id, p3C, p3B, p3D);
        *p40 = (resFileAddr(id) + w0 + 0x80000000) & 0xFFFFFF;
    }
}
