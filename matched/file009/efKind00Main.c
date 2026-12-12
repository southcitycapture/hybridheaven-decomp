#include "common.h"
extern void gobjSetMidProc(void *arg0, s32 arg1);
void efFadeColorsByAge(void *arg0, void **arg1);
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


extern const f64 D_801E3578;

typedef struct efKind00Main_StructB {
    u8 pad[0x10];
    s16 unk10;
} efKind00Main_StructB;
typedef struct efKind00Main_StructA {
    u8 pad[0x30];
    efKind00Main_StructB *unk30;
} efKind00Main_StructA;
typedef struct efKind00Main_Struct {
    u8 pad0[0xC];
    efDestroy_StructInner *unkC;
    u8 pad10[0x80];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} efKind00Main_Struct;

void efKind00Main(efKind00Main_Struct *arg0, efKind00Main_StructA **arg1) {
    u8 i;
    efKind00Main_StructB *p;

    efFadeColorsByAge(arg0, (void **)arg1);
    i = 0;
    if (i < arg0->unk94) {

        do {
            p = arg1[i]->unk30;
            p->unk10 += 16.0 * ((f64)(i - arg0->unk94 / 2) - 0.4);
            p->unk10 &= 0x1FFF;
            i++;
        } while (i < arg0->unk94);
    }
    if (arg0->unk90 < arg0->unk92++ || (arg0->unkC->unk4C & 0x8000)) {
        efDestroyDobjs((efDestroyDobjs_Struct *)arg0, (s32 *)arg1);
        gobjSetMidProc(arg0, (s32)efDestroy);
    }
}
