#include "common.h"
#define HHSW248(a, b, c, d, e)
struct demo09Cut0Task3Thread3Act2Wait_Struct2 {
    u8 pad[0x22];
    u8 unk22;
};
struct demo09Cut0Task3Thread3Act2Wait_Struct1 {
    u8 pad[0xC];
    struct demo09Cut0Task3Thread3Act2Wait_Struct2 *unkC;
};
extern struct demo09Cut0Task3Thread3Act2Wait_Struct1 *gDemoMeshDobjs;
extern f64 func_80034C24();
extern s32 demoTimerElapsed(s32, s32, f32);
extern void demoTimerStop(s32, s32);
extern u64 demoTimerGetMicros(s32, s32);


typedef struct demo09Cut0Task3Thread5Act2_S3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x3B];
    u8 unk4B;
} demo09Cut0Task3Thread5Act2_S3;
typedef struct demo09Cut0Task3Thread5Act2_S2 {
    u8 pad0[0x30];
    demo09Cut0Task3Thread5Act2_S3 *unk30;
} demo09Cut0Task3Thread5Act2_S2;
typedef struct demo09Cut0Task3Thread5Act2_S1 {
    u8 pad0[0x14];
    demo09Cut0Task3Thread5Act2_S2 *unk14;
} demo09Cut0Task3Thread5Act2_S1;

extern f64 D_801E8CB8;
extern f32 D_801E8CC0;
extern f32 D_801E8CC4;
extern f32 D_801E8CC8;
extern f32 D_801E8CCC;

#define LERP(from, to, t) ((t) * ((to) - (from)) + (from))
#define GP4D5C (*(demo09Cut0Task3Thread5Act2_S1 **)&gDemoMeshDobjs)

s32 demo09Cut0Task3Thread5Act2(s32 arg0, s32 arg1) {
    f32 t;

    if (demoTimerElapsed(3, 5, 4.5f) != 0) {
        demoTimerStop(3, 5);
        return 3;
    }
    t = (f32)(func_80034C24(demoTimerGetMicros(3, 5)) / (1000000.0)) / 4.5f;
    GP4D5C->unk14->unk30->unk4 = LERP(373.0f, 373.0f, t);
    GP4D5C->unk14->unk30->unk8 = t * (49.599998474121094f) + (81.4000015258789f);
    GP4D5C->unk14->unk30->unkC = t * 16.5f + (495.29998779296875f);
    GP4D5C->unk14->unk30->unk4B = (u32)(t * -255.0f + 255.0f);
    return 2;
}
