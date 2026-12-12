#include "context.h"

typedef struct efKind01Main_StructInner {
    u8 pad0[0x48];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
} efKind01Main_StructInner;

typedef struct efKind01Main_StructOuter {
    u8 pad0[0x30];
    efKind01Main_StructInner *unk30;
} efKind01Main_StructOuter;



extern void objTexAnimStep(void);
extern void fxLightReset(void);
extern void efFadeColorsByAge(void *arg0, void **arg1);
extern void efSetAmbientBlend256(u8 arg0, u8 arg1, u8 arg2, u8 arg3);

void efKind01Main(efKind01Main_StructArg0 *arg0, void **arg1) {
    efKind01Main_StructInner *temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;

    temp_v0 = ((efKind01Main_StructOuter *) *arg1)->unk30;
    objTexAnimStep();
    efFadeColorsByAge(arg0, arg1);
    efSetAmbientBlend256(temp_v0->unk48, temp_v0->unk49, temp_v0->unk4A, temp_v0->unk4B);
    temp_v0_2 = arg0->unk92;
    temp_v1 = (s32) arg0->unk90 < temp_v0_2;
    arg0->unk92 = (u16) (temp_v0_2 + 1);
    if (temp_v1 || (arg0->unkC->unk4C & 0x8000)) {
        fxLightReset();
        efDestroyDobjs((efDestroyDobjs_Struct *) arg0, (s32 *) arg1);
        gobjSetMidProc(arg0, (s32) efDestroy);
    }
}
