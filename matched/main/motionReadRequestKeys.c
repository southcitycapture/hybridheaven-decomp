#include "common.h"


typedef struct motionReadRequestKeys_Struct { s32 a; s32 b; s32 c; } motionReadRequestKeys_Struct;
typedef struct motionReadRequestKeys_StructKey { s32 unk0; u16 unk4; u16 unk6; s32 unk8; } motionReadRequestKeys_StructKey;
extern f32 D_8000E748(void *, f32 *, s32 *, s32, u16 *);
extern u16 motionReadKeys(motionReadRequestKeys_Struct, s32, s32, u32, u16, s32, s32, u16);

u16 motionReadRequestKeys(u16 arg0, s32 arg1, u16 arg2, s32 arg3, motionReadRequestKeys_StructKey *arg4, s32 arg5, s32 arg6, u16 *arg7) {
    u16 *keyTime;
    motionReadRequestKeys_Struct sp48;
    f32 f;
    f32 sp40;
    s32 sp3C;
    motionReadRequestKeys_StructKey *p;

    keyTime = arg7;
    p = &arg4[arg0];
    sp48 = *(motionReadRequestKeys_Struct *)p;
    f = D_8000E748(p, &sp40, &sp3C, arg6, keyTime);
    if (sp40 == f) {
        p->unk4 = *keyTime;
    }
    return motionReadKeys(sp48, sp3C, arg5, (u32)sp40, arg2, arg1, arg3, arg0);
}
