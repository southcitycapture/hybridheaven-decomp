#include "context.h"
typedef struct efKind47Main_StructB {
    u8 pad0[0x30];
    u8 *unk30;
} efKind47Main_StructB;
typedef struct efKind47Main_StructC {
    u8 pad0[0x4C];
    u16 unk4C;
} efKind47Main_StructC;
typedef struct efKind47Main_Struct {
    u8 pad0[0xC];
    efKind47Main_StructC *unkC;
    u8 pad10[0x6B];
    u8 unk7B;
    u8 pad7C[0x14];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} efKind47Main_Struct;

extern u8 D_801CD500(s32, u8, f32);
extern void gobjSetMidProc(void *arg0, void *arg1);
extern void objTexAnimStep();
extern void efDestroyDobjs();
extern u8 efDestroy[];

void efKind47Main(efKind47Main_Struct *arg0, efKind47Main_StructB **arg1) {
    s32 i;
    f32 f;
    efKind47Main_StructB **p;

    objTexAnimStep();
    if (arg0->unk90 - 10 < arg0->unk92) {
        f = (arg0->unk92 - arg0->unk90 + 10) / 10.0;
        for (i = 0, p = *(efKind47Main_StructB ***)&arg1; i < arg0->unk94; i++, p++) {
            u8 *s = (*p)->unk30;
            s[0x4B] = D_801CD500(arg0->unk7B, 0, f);
        }
    }
    if (arg0->unk90 < arg0->unk92++ || (arg0->unkC->unk4C & 0x8000)) {
        efDestroyDobjs(arg0, arg1);
        gobjSetMidProc(arg0, efDestroy);
    }
}
