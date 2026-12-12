#include "common.h"
typedef struct demo00Cut3Task3Thread3Act4Wait_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
} demo00Cut3Task3Thread3Act4Wait_Struct3;
typedef struct demo00Cut3Task3Thread3Act4Wait_Struct2 {
    u8 pad0[0x30];
    demo00Cut3Task3Thread3Act4Wait_Struct3 *unk30;
} demo00Cut3Task3Thread3Act4Wait_Struct2;
typedef struct demo00Cut3Task3Thread3Act4Wait_Struct1 {
    u8 pad0[0xC];
    demo00Cut3Task3Thread3Act4Wait_Struct2 *unkC;
} demo00Cut3Task3Thread3Act4Wait_Struct1;
extern struct demo00Cut3Task3Thread3Act4Wait_Struct1 *gDemoMeshDobjs;
extern f64 func_80034C24();
u64 demoTimeGetMicros();
s32 demoTimeElapsed(u64 time);


extern f64 D_801FD358;
extern f64 D_801FD360;

typedef struct demo00Cut3Task3Thread4Act2Wait_Struct3 { u8 pad[0x48]; u8 r, g, b, a; } demo00Cut3Task3Thread4Act2Wait_Struct3;
typedef struct demo00Cut3Task3Thread4Act2Wait_Struct2 { u8 pad[0x30]; demo00Cut3Task3Thread4Act2Wait_Struct3 *unk30; } demo00Cut3Task3Thread4Act2Wait_Struct2;
typedef struct demo00Cut3Task3Thread4Act2Wait_Struct1 { u8 pad[0x10]; demo00Cut3Task3Thread4Act2Wait_Struct2 *unk10; } demo00Cut3Task3Thread4Act2Wait_Struct1;

#define LERP(from, to, t) ((t) * ((to) - (from)) + (from))
#define P ((demo00Cut3Task3Thread4Act2Wait_Struct1 *)gDemoMeshDobjs)

s32 demo00Cut3Task3Thread4Act2Wait(s32 arg0, s32 arg1) {
    f32 f;
    u8 c;
    u64 t;

    if (demoTimeElapsed(0x049F1095)) {
        return 3;
    }
    if (demoTimeElapsed(0x04976F75)) {
        t = demoTimeGetMicros();
        f = (f32)(func_80034C24(t) / 1000000.0 - 77.03333327770233) / 0.5f;
        c = (u32)(f * 153.0f);
        P->unk10->unk30->r = c;
        P->unk10->unk30->g = c;
        P->unk10->unk30->b = c;
        P->unk10->unk30->a = (u32)LERP(255.0f, 255.0f, f);
    }
    return 2;
}
