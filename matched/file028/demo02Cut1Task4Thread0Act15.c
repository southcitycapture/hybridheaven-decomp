#include "common.h"
typedef struct demo02Cut0Task4Thread1Act1_StructE {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} demo02Cut0Task4Thread1Act1_StructE;
typedef struct demo02Cut0Task4Thread1Act1_StructD {
    u8 pad0[0x2C];
    demo02Cut0Task4Thread1Act1_StructE *unk2C;
} demo02Cut0Task4Thread1Act1_StructD;
typedef struct demo02Cut0Task4Thread1Act1_StructC {
    u8 pad0[0x24];
    demo02Cut0Task4Thread1Act1_StructD *unk24;
} demo02Cut0Task4Thread1Act1_StructC;
typedef struct demo02Cut0Task4Thread1Act1_StructB {
    u8 pad0[8];
    demo02Cut0Task4Thread1Act1_StructC *unk8;
} demo02Cut0Task4Thread1Act1_StructB;
typedef struct demo02Cut0Task4Thread1Act1_StructA {
    u8 pad0[8];
    demo02Cut0Task4Thread1Act1_StructB *unk8;
} demo02Cut0Task4Thread1Act1_StructA;
extern struct demo02Cut0Task4Thread1Act1_StructA *gDemoTask4Obj;
s32 demoMotionSet(s32, s32, s32, s32, f32);


struct demo02Cut1Task4Thread0Act15_StructTarget { u8 pad[4]; f32 x, y, z; };
struct demo02Cut1Task4Thread0Act15_StructMid { u8 pad[0x2C]; struct demo02Cut1Task4Thread0Act15_StructTarget *target; };
struct demo02Cut1Task4Thread0Act15_StructNode { u8 pad[0x24]; struct demo02Cut1Task4Thread0Act15_StructMid *mid; };
struct demo02Cut1Task4Thread0Act15_StructRoot { u8 pad[8]; struct demo02Cut1Task4Thread0Act15_StructNode *node; };

s32 demo02Cut1Task4Thread0Act15(s32 arg0, s32 arg1)
{
    struct demo02Cut1Task4Thread0Act15_StructRoot **root = (struct demo02Cut1Task4Thread0Act15_StructRoot **)&gDemoTask4Obj;
    (*root)->node->mid->target->x = 7.0f;
    (*root)->node->mid->target->z = -28.0f;
    demoMotionSet(0, 0x0320001A, 0, 0x100, 5.0f);
    return 0x10;
}
