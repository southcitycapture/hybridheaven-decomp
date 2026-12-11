#include "common.h"
extern void D_801CD5E0(void *, void *, f32);
extern void D_801CD728(void *, void *, f32);
extern void D_801CD924(u8 arg0, u8 arg1, u8 arg2, f32 arg3);
extern void gobjSetMidProc(void *arg0, s32 arg1);
typedef struct efDestroyDobjs_Struct {
    u8 pad[0x94];
    u8 unk94;
} efDestroyDobjs_Struct;
void efDestroyDobjs(efDestroyDobjs_Struct *arg0, s32 *arg1);
extern void efDestroy();


typedef struct efKind05Main_StructCfg {
    u8 pad0[0x4C];
    u16 flags;
} efKind05Main_StructCfg;

typedef struct efKind05Main_StructObj {
    u8 pad0[0x8];
    f32 unk8;
} efKind05Main_StructObj;

typedef struct efKind05Main_StructArg {
    u8 pad0[0xC];
    efKind05Main_StructCfg *config;
    u8 pad10[0x70 - 0x10];
    f32 unk70;
    u8 pad74[0x78 - 0x74];
    u8 unk78;
    u8 unk79;
    u8 unk7A;
    u8 pad7B[0x90 - 0x7B];
    u16 unk90;
    u16 timer;
    u8 count;
} efKind05Main_StructArg;

typedef struct efKind05Main_StructE {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0x30 - 0x23];
    efKind05Main_StructObj *unk30;
} efKind05Main_StructE;

void efKind05Main(efKind05Main_StructArg *arg0, efKind05Main_StructE **arg1) {
    f32 scale;
    s16 rem;
    u8 i;
    s32 base;
    efKind05Main_StructObj *obj;

    if (arg0->timer < 5) {
        scale = (f32)(u32)arg0->timer / 5.0;
    } else if (arg0->timer >= arg0->unk90 - 5) {
        scale = (f32)(arg0->unk90 - arg0->timer) / 5.0;
    } else {
        scale = 1.0f;
    }
    D_801CD924(arg0->unk78, arg0->unk79, arg0->unk7A, scale);
    for (i = 0; i < arg0->count; i++) {
        base = i * 3;
        if (arg0->timer < base) {
            continue;
        }
        if (!((f64)(u32)arg0->unk90 - (f64)(u32)arg0->count * 3.0 < (f64)(u32)arg0->timer) || arg1[i]->unk22 != 0) {
            arg1[i]->unk22 = 1;
            rem = (arg0->timer - base) % (arg0->count * 3);
            scale = ((f32)rem + 1.0) / ((f32)(u32)arg0->count * 3.0 + 1.0);
            obj = arg1[i]->unk30;
            if (rem == 0) {
                obj->unk8 = arg0->unk70;
                if ((f64)(u32)arg0->unk90 - (f64)(u32)arg0->count * 3.0 < (f64)(u32)arg0->timer) {
                    arg1[i]->unk22 = 0;
                }
            } else {
                obj->unk8 = obj->unk8 + 20.0 / ((f64)(u32)arg0->count * 3.0);
            }
            D_801CD5E0(arg0, obj, scale);
            D_801CD728(arg0, obj, scale);
        }
    }
    if (arg0->timer++ >= arg0->unk90 || (arg0->config->flags & 0x8000)) {
        efDestroyDobjs((efDestroyDobjs_Struct *)arg0, (s32 *)arg1);
        gobjSetMidProc(arg0, (s32)efDestroy);
    }
}
