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


extern f64 D_801FD338;
extern f64 D_801FD340;
extern f64 D_801FD348;
extern f64 D_801FD350;

#define LERP(from, to, t) ((t) * ((to) - (from)) + (from))

struct demo00Cut3Task3Thread3Act2Wait_S3 { u8 pad[0x48]; u8 b48; u8 b49; u8 b4A; u8 b4B; };
struct demo00Cut3Task3Thread3Act2Wait_S2 { u8 pad[0x30]; struct demo00Cut3Task3Thread3Act2Wait_S3 *u30; };
struct demo00Cut3Task3Thread3Act2Wait_S1 { u8 pad[0xC]; struct demo00Cut3Task3Thread3Act2Wait_S2 *uC; };

s32 demo00Cut3Task3Thread3Act2Wait(s32 arg0, s32 arg1) {
    f64 d;
    u64 t;

    if (demoTimeElapsed(0x01607A5F) != 0) {
        return 3;
    }
    if (demoTimeElapsed(0x0132B39F) != 0) {
        t = demoTimeGetMicros();
        d = (f64)(f32)(func_80034C24(t) / 1000000.0 - 20.099999999999998) / 3.0;
        ((struct demo00Cut3Task3Thread3Act2Wait_S1 *)*(void **)&gDemoMeshDobjs)->uC->u30->b48 = (u32)(f32)LERP(0.0, 0.0, d);
        ((struct demo00Cut3Task3Thread3Act2Wait_S1 *)*(void **)&gDemoMeshDobjs)->uC->u30->b49 = (u32)(f32)LERP(0.0, 0.0, d);
        ((struct demo00Cut3Task3Thread3Act2Wait_S1 *)*(void **)&gDemoMeshDobjs)->uC->u30->b4A = (u32)(f32)LERP(153.0, 2.0, d);
        ((struct demo00Cut3Task3Thread3Act2Wait_S1 *)*(void **)&gDemoMeshDobjs)->uC->u30->b4B = 0xFF;
    }
    return 2;
}
