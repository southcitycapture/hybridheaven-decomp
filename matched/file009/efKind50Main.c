#include "common.h"
extern void gobjSetMidProc(void *arg0, s32 arg1);
void efFadeColorsByAge(void *arg0, void **arg1);
typedef struct efDestroyDobjs_Struct {
    u8 pad[0x94];
    u8 unk94;
} efDestroyDobjs_Struct;
void efDestroyDobjs(efDestroyDobjs_Struct *arg0, s32 *arg1);
extern void efDestroy();
typedef struct efKind50Main_StructC {
    u8 pad0[0x4C];
    u16 unk4C;
    u8 pad4E[0x1E];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
} efKind50Main_StructC;
typedef struct efKind50Main_Struct {
    u8 pad0[0xC];
    efKind50Main_StructC *unkC;
    u8 pad10[0x50];
    f32 unk60;
    u8 pad64[0x2C];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} efKind50Main_Struct;
typedef struct efKind50Main_StructObj {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} efKind50Main_StructObj;


extern u8 D_801BCC21;
extern void efLerpColor(void *, void *, f32);
extern void efLerpColor2(void *, void *, f32);

void efKind50Main(efKind50Main_Struct *arg0, efKind50Main_StructObj **arg1) {
    f32 t;
    f32 q;
    s32 i;
    efKind50Main_StructObj *o;
    s16 *s3;

    if (D_801BCC21 != 6) {
        {
extern void efFadeColorsByAge();
            efFadeColorsByAge();
        }
        q = (f32)((f64)(f32)((f64)arg0->unk92 + 1.0) / ((f64)arg0->unk90 + 1.0));
        i = 0;
        s3 = *(s16 **)(*(s32 *)(*(s32 *)((s32)arg0->unkC + 0xC) + 0x24) + 0x2C);
        if (arg0->unk94 > 0) {
            do {
                t = (f32)(((f64)(u32)i + 1.0) / ((f64)(u32)arg0->unk94 + 1.0) + (f64)q);
                t = t - (f32)(s32)t;
                o = *(efKind50Main_StructObj **)((u8 *)arg1[i] + 0x30);
                o->unk18 = o->unk1C = o->unk20 = (f32)((f64)arg0->unk60 * (1.0 - (f64)t));
                efLerpColor(arg0, o, t);
                efLerpColor2(arg0, o, t);
                i = (i + 1) & 0xFF;
                o->unk12 = s3[9];
                o->unk4 = arg0->unkC->unk6C;
                o->unk8 = arg0->unkC->unk70;
                o->unkC = arg0->unkC->unk74;
            } while (i < arg0->unk94);
        }
        if (arg0->unk90 < arg0->unk92++) {
            arg0->unk92 = 0;
        }
        if (arg0->unkC->unk4C & 0x8000) {
            efDestroyDobjs((void *)arg0, (s32 *)arg1);
            gobjSetMidProc(arg0, (s32)efDestroy);
        }
    }
}
