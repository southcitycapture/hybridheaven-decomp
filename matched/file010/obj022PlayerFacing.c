#include "common.h"
#define ABSV(x) (((x) < 0) ? -(x) : (x))
struct obj022CheckContact_Node {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x1C];
    struct obj022CheckContact_Node *unk2C;
};
extern struct obj022CheckContact_Node *D_801BBCD0;
extern void (*gObj022KindSetupProcs[])(void *, s32);
extern s32 D_801F4658(void *);
#define S13(x) (((x) & 0x1000) ? ((x) & 0x1FFF) - 0x2000 : ((x) & 0x1FFF))
typedef struct obj022VecToPoint_Struct2C {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
} obj022VecToPoint_Struct2C;
typedef struct obj022VecToPoint_Struct24 {
    u8 pad0[0x2C];
    obj022VecToPoint_Struct2C *unk2C;
} obj022VecToPoint_Struct24;
typedef struct obj022VecToPoint_StructA0 {
    u8 pad0[0x24];
    obj022VecToPoint_Struct24 *unk24;
} obj022VecToPoint_StructA0;
typedef struct obj022VecToPoint_StructA1 {
    f32 unk0;
    f32 unk4;
    f32 unk8;
} obj022VecToPoint_StructA1;
void obj022VecToPoint(obj022VecToPoint_StructA0 *arg0, obj022VecToPoint_StructA1 *arg1, f32 arg2, f32 arg3);

extern void plVecScale(void *, f32);

struct obj022PlayerFacing_Struct {
    u8 pad[0x12];
    s16 angle;
};

s32 obj022PlayerFacing(s32 arg0) {
    s16 a;
    s16 b;
    s32 t;
    obj022VecToPoint_StructA1 sp34;

    obj022VecToPoint((obj022VecToPoint_StructA0 *)arg0, &sp34, ((obj022VecToPoint_Struct2C *)D_801BBCD0->unk2C)->unk4, ((obj022VecToPoint_Struct2C *)D_801BBCD0->unk2C)->unkC);
    plVecScale(&sp34, -1.0f);
    t = D_801F4658(&sp34);
    b = ((struct obj022PlayerFacing_Struct *)D_801BBCD0->unk2C)->angle & 0x1FFF;
    a = t - b;
    a = a & 0x1FFF;
    t = ABSV(S13(a));
    if (t < 0x9C7) {
        return 1;
    }
    return 0;
}
