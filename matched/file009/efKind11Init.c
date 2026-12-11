#include "context.h"
extern u8 efKind11Main[];
typedef struct efKind11Init_StructE { u8 pad0[0x22]; u8 unk22; u8 pad23[0xD]; struct efKind11Init_StructF *unk30; } efKind11Init_StructE;
typedef struct efKind11Init_StructF { u8 pad0[8]; f32 unk8; u8 padC[4]; u16 unk10; } efKind11Init_StructF;
void efKind11Init(efDestroyDobjs_Struct *arg0, efKind11Init_StructE **arg1) {
    s32 i;
    s8 sp23;
    efKind11Init_StructF *t;
    sp23 = 0;
    if (efSetupDobjs(arg0, &sp23) == 0) {
        for (i = 0; i < arg0->unk94; i++) {
            arg1[i]->unk22 = 0;
            t = arg1[i]->unk30;
            t->unk10 = 0x800;
            t->unk8 = t->unk8 + (i + 1) * 3.0;
        }
        gobjSetMidProc(arg0, (s32)efKind11Main);
    }
}
