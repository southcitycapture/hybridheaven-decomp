#include "common.h"
typedef struct objSetDobjOwnKindModel_StructA {
    u16 unk0;
    u8 pad2[0x26];
    s32 unk28;
    u16 unk2C;
} objSetDobjOwnKindModel_StructA;
typedef struct objSetDobjOwnKindModel_StructB {
    u8 pad[0x2C];
    objSetDobjOwnKindModel_StructA *unk2C;
    objSetDobjOwnKindModel_StructA *unk30;
} objSetDobjOwnKindModel_StructB;
extern objSetDobjOwnKindModel_StructB *gProcDobjs[];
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
typedef struct objTexAnimStep_Node {
    u8 pad[0x10];
    struct objTexAnimStep_Node *unk10;
} objTexAnimStep_Node;


typedef struct dobjTexAnimStep_StructArg {
    u8 pad0[0x24];
    objTexAnimStep_Node *unk24;
    u8 pad28[8];
    s32 unk30;
} dobjTexAnimStep_StructArg;
#define ARG0 ((dobjTexAnimStep_StructArg *)arg0)
extern dobjTexAnimSet_StructO *B_8008DA88[];

void dobjTexAnimStep(void *arg0, s32 arg1)
{
    s32 sp2C;
    u16 sp2A;
    struct dobjTexAnimStep_StructOutput { s32 *out; u8 pad[12]; } state;
    dobjTexAnimSet_StructO **slot;
    dobjTexAnimSet_StructV *v, *w;
    u8 *v1;
    u16 *a0;
    u8 *a3, *a1, *t2;
    u16 *t0;
    u32 idx, val;
    objSetDobjOwnKindModel_StructE *t;
    dobjTexAnimSet_StructO **dst;
    objTexAnimStep_Node *n;
    u32 index;

    index = *(u32 *)&arg1 & 255;
    slot = (dobjTexAnimSet_StructO **)&gProcDobjs[index];
    v1 = (u8 *)*slot;
    v = ((dobjTexAnimSet_StructO *)v1)->unk2C;
    if (v != NULL) {
        a3 = &v->unk3A;
        a1 = &v->unk3B;
        if (v->unk3A != 0) {
            v1 = &v->unk3C;
            state.out = &v->unk40;
            t0 = &v->unk38;
            a0 = &v->unk3E;
            t2 = &v->unk3D;
            goto block;
        }
    } else {
        w = ((dobjTexAnimSet_StructO *)v1)->unk30;
        a3 = &w->unk3A;
        a1 = &w->unk3B;
        v1 = &w->unk3C;
        if (w->unk3A != 0) {
            state.out = &w->unk40;
            t0 = &w->unk38;
            a0 = &w->unk3E;
            t2 = &w->unk3D;
block:
            if (*a3 != 0 && (u8)--*v1 == 0) {
                *a1 += 1;
                idx = *t0;
                if (idx > 0x1000U) {
                    n = ARG0->unk24;
                    dst = B_8008DA88;
                    if (n != NULL) {
                        do {
                            *dst = (dobjTexAnimSet_StructO *)n;
                            n = n->unk10;
                            dst++;
                        } while (n != NULL);
                    }
                    (*slot)->unk22 = 0;
                    ARG0->unk30 |= 0x20;
                    return;
                }
                val = ((dobjTexAnimSet_Elem **)D_80171CF0[idx - 1]->unk4)[*a3 - 1][*a1].unk4;
                if (val == 0 && !(*a0 & 1)) {
                    *a3 = 0;
                    ARG0->unk30 |= 0x20;
                    if ((*a0 |= 2) & 4) (*slot)->unk22 = 0;
                } else {
                    if (val == 0 || val == 0xFF) {
                        *a1 = 0;
                        val = ((dobjTexAnimSet_Elem **)D_80171CF0[*t0 - 1]->unk4)[*a3 - 1][*a1].unk4;
                    }
                    *v1 = (f32)(u32)*t2 * (f32)val / 10.0;
                    if (*v1 == 0) *v1 = 1;
                    t = D_80171CF0[*t0 - 1];
                    sp2C = ((dobjTexAnimSet_Elem **)t->unk4)[*a3 - 1][*a1].unk0;
                    if ((sp2C & 0x0F000000) == 0x0D000000) {
                        sp2A = t->unk0[1];
                        resFindFile(sp2A, a1, (u8 *)idx, a3);
                        *state.out = (resFileAddr(sp2A) + sp2C + 0x80000000) & 0xFFFFFF;
                    } else {
                        sp2A = t->unk0[0];
                        resFindFile(sp2A, a1, (u8 *)idx, a3);
                        *state.out = (resFileAddr(sp2A) + sp2C + 0x80000000) & 0xFFFFFF;
                    }
                }
            }
        }
    }
}
