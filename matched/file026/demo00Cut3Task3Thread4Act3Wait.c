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


struct demo00Cut3Task3Thread4Act3Wait_S3 {
    u8 pad[0x48];
    u8 b48;
    u8 b49;
    u8 b4A;
    u8 b4B;
};
struct demo00Cut3Task3Thread4Act3Wait_S2 {
    u8 pad[0x30];
    struct demo00Cut3Task3Thread4Act3Wait_S3 *unk30;
};
struct demo00Cut3Task3Thread4Act3Wait_S1 {
    u8 pad[0x10];
    struct demo00Cut3Task3Thread4Act3Wait_S2 *unk10;
};
#define LERP(from, to, t) ((t) * ((to) - (from)) + (from))

extern f64 D_801FD368;
extern f64 D_801FD370;
extern f64 D_801FD378;
extern f64 D_801FD380;
extern f64 D_801FD388;

s32 demo00Cut3Task3Thread4Act3Wait(s32 arg0, s32 arg1) {
    f64 fv;
    u32 v;
    u64 r;

    if (demoTimeElapsed(0x05392DB5) != 0) {
        return 4;
    }
    if (demoTimeElapsed(0x04ECE275) != 0) {
    r = demoTimeGetMicros();
    fv = (f64)(f32)((func_80034C24(r) / 1000000.0) - 82.6333331823349) / 5.0;
    v = (u32)(f32)LERP(153.0, 20.0, fv);
    ((struct demo00Cut3Task3Thread4Act3Wait_S1 *)gDemoMeshDobjs)->unk10->unk30->b48 = v;
    ((struct demo00Cut3Task3Thread4Act3Wait_S1 *)gDemoMeshDobjs)->unk10->unk30->b49 = v;
    ((struct demo00Cut3Task3Thread4Act3Wait_S1 *)gDemoMeshDobjs)->unk10->unk30->b4A = v;
    ((struct demo00Cut3Task3Thread4Act3Wait_S1 *)gDemoMeshDobjs)->unk10->unk30->b4B = (u32)(f32)LERP(255.0, 255.0, fv);
    }
    return 3;
}
