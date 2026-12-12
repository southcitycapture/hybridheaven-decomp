#include "common.h"
extern void gobjSetMidProc(void *arg0, s32 arg1);
extern void fxLightReset(void);
void efFadeColorsByAge(void *arg0, void **arg1);
void efSetAmbientBlend256(u8 arg0, u8 arg1, u8 arg2, u8 arg3);
typedef struct efDestroyDobjs_Struct {
    u8 pad[0x94];
    u8 unk94;
} efDestroyDobjs_Struct;
void efDestroyDobjs(efDestroyDobjs_Struct *arg0, s32 *arg1);
extern void efDestroy();


typedef struct efKind07Main_StructC { u8 pad0[0x4C]; u16 unk4C; } efKind07Main_StructC;
typedef struct efKind07Main_StructV { u8 pad0[0x18]; f32 unk18, unk1C, unk20; u8 pad24[0x27]; u8 unk4B; } efKind07Main_StructV;
typedef struct efKind07Main_StructE { u8 pad0[0x30]; efKind07Main_StructV *unk30; } efKind07Main_StructE;
typedef struct efKind07Main_Struct {
    u8 pad0[0xC]; efKind07Main_StructC *unkC; u8 pad10[0x50]; f32 unk60;
    u8 pad64[0x14]; u8 unk78, unk79, unk7A; u8 pad7B[0x15]; u16 unk90, unk92; u8 unk94;
} efKind07Main_Struct;
extern f64 D_801E35B0;

void efKind07Main(efKind07Main_Struct *arg0, efKind07Main_StructE **arg1) {
    efKind07Main_StructV *v;
    f32 f;
    u8 i;

    efFadeColorsByAge(arg0, (void **)arg1);
    for (i = 0; i < arg0->unk94; i++) {
        v = arg1[i]->unk30;
        f = (((f32)arg0->unk92 + 1.0) / (arg0->unk90 + 1.0)) * arg0->unk60;
        v->unk20 = f;
        v->unk1C = f;
        v->unk18 = f;
    }
    efSetAmbientBlend256(arg0->unk78, arg0->unk79, arg0->unk7A, (u32)(v->unk4B * 0.8));
    if (arg0->unk90 < arg0->unk92++ || (arg0->unkC->unk4C & 0x8000)) {
        fxLightReset();
        efDestroyDobjs((void *)arg0, (s32 *)arg1);
        gobjSetMidProc(arg0, (s32)efDestroy);
    }
}
