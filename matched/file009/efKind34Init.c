#include "context.h"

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
typedef struct efKind34Init_StructInner {
    u8 pad[0xC];
    void *unkC;
} efKind34Init_StructInner;
typedef struct efKind34Init_Struct {
    u8 pad0[0xC];
    efKind34Init_StructInner *unkC;
    u8 pad10[0x84];
    u8 unk94;
} efKind34Init_Struct;

extern s32 gobjCollectDobjs(void *);
extern void efRandomBonePoint(f32 *, void *, efKind34Init_StructObj **);
extern void efKind34Main();
extern efKind34Init_StructObj *gProcDobjs[];

void efKind34Init(efKind34Init_Struct *arg0, s32 arg1) {
    s32 i;
    void *inner;
    struct { f32 x, y, z; } pos;
    s8 flag;
    efKind34Init_StructPos *dest;

    inner = arg0->unkC->unkC;
    flag = 0;
    if (efSetupDobjs(arg0, &flag) == 0) {

        i = 0;
        arg1 = 0;
        if ((s32)arg0->unk94 > 0) {
            do {
                gobjCollectDobjs(inner);
                efRandomBonePoint(&pos.x, inner, gProcDobjs);
                gobjCollectDobjs(arg0);
                dest = gProcDobjs[i]->unk30;
                dest->x = pos.x;
                dest->y = pos.y;
                dest->z = pos.z;
                if (arg1 >= 2) {
                    gProcDobjs[i]->unk22 = 0;
                }
                i = (i + 1) & 0xFF;
                arg1 = i;
            } while (i < (s32)arg0->unk94);
        }
        gobjSetMidProc(arg0, (s32)efKind34Main);
    }
}
