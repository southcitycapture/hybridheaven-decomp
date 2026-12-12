#include "common.h"
extern void D_801CD924(u8 arg0, u8 arg1, u8 arg2, f32 arg3);
extern void gobjSetMidProc(void *arg0, s32 arg1);
typedef struct efDestroyDobjs_Struct {
    u8 pad[0x94];
    u8 unk94;
} efDestroyDobjs_Struct;
void efDestroyDobjs(efDestroyDobjs_Struct *arg0, s32 *arg1);
extern void efDestroy();


extern void D_801CD5E0(void *, void *, f32);
extern void D_801CD728(void *, void *, f32);

typedef struct efKind11FadeOut_StructConfig {
    u8 pad[0x4C];
    u16 flags;
} efKind11FadeOut_StructConfig;
typedef struct efKind11FadeOut_Struct {
    u8 pad0[0xC];
    efKind11FadeOut_StructConfig *config;
    u8 pad10[0x50];
    f32 value;
    u8 pad64[0x2E];
    u16 timer;
    u8 count;
} efKind11FadeOut_Struct;
typedef struct efKind11FadeOut_StructData {
    u8 pad[0x18];
    f32 x, y, z;
} efKind11FadeOut_StructData;
typedef struct efKind11FadeOut_StructEntry {
    u8 pad[0x22];
    u8 active;
    u8 pad23[0xD];
    efKind11FadeOut_StructData *data;
} efKind11FadeOut_StructEntry;

void efKind11FadeOut(efKind11FadeOut_Struct *arg0, efKind11FadeOut_StructEntry **arg1) {
    f32 fade;
    f32 value;
    f64 fadeD;
    f64 inverse;
    s32 i;
    u32 timer;
    efKind11FadeOut_StructEntry **entry;
    efKind11FadeOut_StructData *data;

    fade = 1.0 - ((f64) (f32) (u32) arg0->timer / 20.0);
    i = 0;
    entry = arg1;
    if (arg0->count > 0) {
        fadeD = fade;
        inverse = 1.0 - fadeD;
        do {
            data = (*entry)->data;
            D_801CD5E0(arg0, data, fade);
            D_801CD728(arg0, data, fade);
            value = ((f64) arg0->value + inverse) - 1.0;
            data->x = data->y = data->z = value;
            if (fadeD <= 0.0) {
                (*entry)->active = 0;
            }
            i++;
            entry++;
        } while (i < arg0->count);
    }
    D_801CD924(0x30, 0x80, 0xA0, fade);
    timer = (s32) arg0->timer++ >= 0x15;
    if (timer || (arg0->config->flags & 0x8000)) {
        efDestroyDobjs((efDestroyDobjs_Struct *) arg0, (s32 *) arg1);
        gobjSetMidProc(arg0, (s32) efDestroy);
    }
}
