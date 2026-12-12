#include "common.h"
#define HHZ_EAT(a, b, c, d, e) D_801E8C2C_ctx
typedef struct demo09Cut0Task4Thread1Act1_Struct5 {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
} demo09Cut0Task4Thread1Act1_Struct5;
typedef struct demo09Cut0Task4Thread1Act1_Struct4 {
    u8 pad0[0x2C];
    demo09Cut0Task4Thread1Act1_Struct5 *unk2C;
} demo09Cut0Task4Thread1Act1_Struct4;
typedef struct demo09Cut0Task4Thread1Act1_Struct3 {
    u8 pad0[0x24];
    demo09Cut0Task4Thread1Act1_Struct4 *unk24;
} demo09Cut0Task4Thread1Act1_Struct3;
typedef struct demo09Cut0Task4Thread1Act1_Struct2 {
    u8 pad0[0x8];
    demo09Cut0Task4Thread1Act1_Struct3 *unk8;
} demo09Cut0Task4Thread1Act1_Struct2;
typedef struct demo09Cut0Task4Thread1Act1_Struct1 {
    u8 pad0[0x8];
    demo09Cut0Task4Thread1Act1_Struct2 *unk8;
} demo09Cut0Task4Thread1Act1_Struct1;
extern struct demo09Cut0Task4Thread1Act1_Struct1 *gDemoTask4Obj;
extern void D_8038BD88(f32, f32, f32);
extern s32 demoMotionSet(s32, s32, u16, u16, f32);
extern void demoCamSetEye(f32, f32, f32);
extern void demoCamSetFov(f32);
extern void demoCamMoveStart(void);
extern s32 demoCamMove(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);

#undef HHZ_EAT

extern f32 D_801E8908;
extern f32 D_801E890C;
extern f32 D_801E8910;
extern f32 D_801E8914;
extern f32 D_801E8918;
extern f32 D_801E891C;
extern f32 D_801E8920;
extern f32 D_801E8924;
extern f32 D_801E8928;
extern f32 D_801E892C;
extern f32 D_801E8930;
extern f32 D_801E8934;

s32 demo09Cut0Task0Thread0Act4Camera(s32 arg0, s32 arg1) {
    f32 c37 = 37.0f;
    f32 c2 = 2.0f;
    f32 k = 13.8000002f;
    f32 h = 0.5f;
    if (demoCamMove(0.0f, 2.5f, -17.8f, c37, (-67.9000015f), (-21.1000004f), c37, (-66.8000031f), c2, k, h, c2, k, h) != 0) {
        demoCamSetFov(5.0999999f);
        demoCamSetEye((-6.30000019f), 21.2000008f, -69.8f);
        D_8038BD88(2.9000001f, 12.1000004f, 0.0f);
        demoCamMoveStart();
        ((demo09Cut0Task4Thread1Act1_Struct3 *)gDemoTask4Obj->unk8)->unk24->unk2C->unk4 = (-3.70000005f);
        ((demo09Cut0Task4Thread1Act1_Struct3 *)gDemoTask4Obj->unk8)->unk24->unk2C->unk8 = (-4.0999999f);
        ((demo09Cut0Task4Thread1Act1_Struct3 *)gDemoTask4Obj->unk8)->unk24->unk2C->unkC = (-7.69999981f);
        ((demo09Cut0Task4Thread1Act1_Struct3 *)gDemoTask4Obj->unk8)->unk24->unk2C->unk12 = 0;
        demoMotionSet(0, 0x03480054, 0, 1, 1.0f);
        return 5;
    }
    return 4;
}
