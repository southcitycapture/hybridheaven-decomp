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
struct demo27Cut0Task4Thread2Act1_StructB {
    u8 pad0[4];
    f32 f4;
    f32 f8;
    f32 fC;
    u8 pad10[2];
    s16 s12;
};
struct demo27Cut0Task4Thread2Act1_StructA {
    u8 pad0[8];
    struct demo27Cut0Task4Thread2Act1_StructA *c8;
    u8 padC[0x18];
    struct demo27Cut0Task4Thread2Act1_StructA *c24;
    u8 pad28[4];
    struct demo27Cut0Task4Thread2Act1_StructB *c2C;
};
#define ROOT (*(struct demo27Cut0Task4Thread2Act1_StructA **)&gDemoTask4Obj)
#define CH (ROOT->c8->c8->c8->c24)
extern s32 D_801E9434;
extern s32 demoMotionSet(s32, s32, u16, u16, f32);
s32 demo27Cut0Task4Thread2Act1(s32 arg0, s32 arg1) {
    if (CH != NULL) {
        CH->c2C->f4 = 0.0f;
        CH->c2C->f8 = 0.0f;
        if (D_801E9434 != 0) {
            CH->c2C->fC = 43.0999985f;
            CH->c2C->s12 = 0x1000;
            demoMotionSet(2, 0x01900017, 0, 1, 1.0f);
            return 2;
        }
        CH->c2C->fC = 41.0999985f;
        CH->c2C->s12 = 0x1000;
        demoMotionSet(2, 0x01900018, 0, 1, 1.0f);
        return 2;
    }
    return 1;
}
