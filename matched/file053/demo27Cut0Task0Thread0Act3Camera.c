#include "common.h"

struct demo27Cut0Task4Thread1Act1_Struct4 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo27Cut0Task4Thread1Act1_Struct3 {
    u8 pad0[0x2C];
    struct demo27Cut0Task4Thread1Act1_Struct4 *unk2C;
};
struct demo27Cut0Task4Thread1Act1_Struct2 {
    u8 pad0[0x24];
    struct demo27Cut0Task4Thread1Act1_Struct3 *unk24;
};
struct demo27Cut0Task4Thread1Act1_Struct1 {
    u8 pad0[8];
    struct demo27Cut0Task4Thread1Act1_Struct2 *unk8;
};
struct demo27Cut0Task4Thread1Act1_Struct0 {
    u8 pad0[8];
    struct demo27Cut0Task4Thread1Act1_Struct1 *unk8;
};
extern struct demo27Cut0Task4Thread1Act1_Struct0 *gDemoTask4Obj;
extern void D_8038BD88(f32, f32, f32);
typedef struct demo27Cut0Task4Thread0Act10_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo27Cut0Task4Thread0Act10_Struct;
extern struct demo27Cut0Task4Thread0Act10_Struct *demoGetTask(s32 arg0);
struct demo27Cut0Task0Thread0Act3Camera_Struct4 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo27Cut0Task0Thread0Act3Camera_Struct3 {
    u8 pad0[0x2C];
    struct demo27Cut0Task0Thread0Act3Camera_Struct4 *unk2C;
};
struct demo27Cut0Task0Thread0Act3Camera_Struct2 {
    u8 pad0[0x24];
    struct demo27Cut0Task0Thread0Act3Camera_Struct3 *unk24;
};
struct demo27Cut0Task0Thread0Act3Camera_Struct1 {
    u8 pad0[8];
    struct demo27Cut0Task0Thread0Act3Camera_Struct2 *unk8;
};
struct demo27Cut0Task0Thread0Act3Camera_Struct0 {
    u8 pad0[8];
    struct demo27Cut0Task0Thread0Act3Camera_Struct1 *unk8;
};
struct demo27Cut0Task0Thread0Act3Camera_StructR {
    u8 pad0[0xC];
    s32 unkC;
};
extern void demoCamSetEye(f32, f32, f32);
extern void demoCamSetFov(f32);
s32 demo27Cut0Task0Thread0Act3Camera(s32 arg0, s32 arg1) {
    if (((struct demo27Cut0Task0Thread0Act3Camera_StructR *) demoGetTask(3))->unkC >= 4) {
        demoCamSetFov(33.2999992f);
        demoCamSetEye(-18.0f, 17.3999996f, -462.4f);
        D_8038BD88(3.0999999f, 13.3999996f, -481.2f);
        ((struct demo27Cut0Task0Thread0Act3Camera_Struct0 *) gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk4 = 4.80000019f;
        ((struct demo27Cut0Task0Thread0Act3Camera_Struct0 *) gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct demo27Cut0Task0Thread0Act3Camera_Struct0 *) gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unkC = (-476.700012f);
        ((struct demo27Cut0Task0Thread0Act3Camera_Struct0 *) gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk12 = 0x1000;
        return 4;
    }
    return 3;
}
