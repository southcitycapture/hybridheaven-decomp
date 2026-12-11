#include "common.h"
extern void gobjSetMidProc(void *arg0, s32 arg1);
extern void fxLightReset(void);
typedef struct efDestroyDobjs_Struct {
    u8 pad[0x94];
    u8 unk94;
} efDestroyDobjs_Struct;
void efDestroyDobjs(efDestroyDobjs_Struct *arg0, s32 *arg1);
typedef struct efKind08Shrink_StructC { u8 pad0[0x4C]; u16 unk4C; } efKind08Shrink_StructC;
typedef struct efKind08Shrink_Struct {
    u8 pad0[0xC]; efKind08Shrink_StructC *unkC;
    u8 pad10[0x50]; f32 unk60;
    u8 pad64[0x14]; u8 unk78; u8 unk79; u8 unk7A;
    u8 pad7B[0x15]; u16 unk90; u16 unk92; u8 unk94;
} efKind08Shrink_Struct;
typedef struct efKind08Shrink_StructF { u8 pad0[0x18]; f32 unk18; f32 unk1C; f32 unk20; u8 pad24[0x27]; u8 unk4B; } efKind08Shrink_StructF;
typedef struct efKind08Shrink_StructE { u8 pad0[0x30]; struct efKind08Shrink_StructF *unk30; u8 pad34[0x17]; u8 unk4B; } efKind08Shrink_StructE;
void efKind08Shrink(efKind08Shrink_Struct *arg0, efKind08Shrink_StructE **arg1);


typedef struct efKind08Hold_StructInner {
    u8 pad0[0x4C];
    u16 unk4C;
} efKind08Hold_StructInner;

typedef struct efKind08Hold_Struct {
    u8 pad0[0xC];
    efKind08Hold_StructInner *unkC;
    u8 pad10[0x80];
    u16 unk90;
    u16 unk92;
} efKind08Hold_Struct;

void efKind08Hold(efKind08Hold_Struct *arg0, s32 arg1)
{
    s32 count;
    s32 exceeded;
    if (arg0->unkC->unk4C & 0x8000) {
        fxLightReset();
        efDestroyDobjs((efDestroyDobjs_Struct *)arg0, (s32 *)arg1);
        return;
    }
    count = arg0->unk92;
    exceeded = (arg0->unk90 << 1) < count;
    arg0->unk92 = count + 1;
    if (exceeded) {
        arg0->unk92 = 0;
        gobjSetMidProc(arg0, (s32)efKind08Shrink);
    }
}
