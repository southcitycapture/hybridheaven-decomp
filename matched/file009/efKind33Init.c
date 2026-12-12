#include "context.h"

extern void efKind33Main();
struct efKind34Init_StructObj;
extern void efRandomBonePoint(f32 *, void *, struct efKind34Init_StructObj **);
extern struct efKind34Init_StructObj *gProcDobjs[];

typedef struct efKind33Init_StructObj {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    void *unk30;
} efKind33Init_StructObj;

typedef struct efKind33Init_StructB {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[0x17];
    u8 unk3B;
} efKind33Init_StructB;

typedef struct efKind33Init_StructA {
    u8 pad[0xC];
    void *unkC;
} efKind33Init_StructA;

typedef struct efKind33Init_Struct {
    u8 pad0[0xC];
    efKind33Init_StructA *unkC;
    u8 pad10[0x50];
    f32 unk60;
    u8 pad64[0x30];
    u8 unk94;
} efKind33Init_Struct;

extern s32 gobjCollectDobjs(void *);
void efKind33Init(efKind33Init_Struct *arg0, s32 arg1) {
    void *s6;
    efKind33Init_StructB *s0;
    f32 sp5C[3];
    s8 sp5B;
    u8 i;

    s6 = arg0->unkC->unkC;
    sp5B = 0;
    if (efSetupDobjs(arg0, &sp5B) == 0) {
        i = 0;
        if (arg0->unk94 > 0) {
            do {
                gobjCollectDobjs(s6);
                efRandomBonePoint(sp5C, s6, gProcDobjs);
                gobjCollectDobjs(arg0);
                s0 = ((efKind33Init_StructObj *)gProcDobjs[i])->unk30;
                s0->unk4 = sp5C[0];
                s0->unk8 = sp5C[1];
                s0->unkC = sp5C[2];
                s0->unk18 = s0->unk1C = s0->unk20 = (((f64)randInt(0xA) + 5.0) * arg0->unk60) / 10.0;
                s0->unk3B = randInt(8);
                if (i >= 2) {
                    ((efKind33Init_StructObj *)gProcDobjs[i])->unk22 = 0;
                }
                i++;
            } while (i < arg0->unk94);
        }
        gobjSetMidProc(arg0, (s32)efKind33Main);
    }
}
