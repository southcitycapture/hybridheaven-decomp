#include "common.h"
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


typedef struct obj022PlayerNearHome_Pos {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} obj022PlayerNearHome_Pos;

typedef struct obj022PlayerNearHome_Sub {
    u8 pad0[6];
    s16 unk6;
    u8 pad1[2];
    s16 unkA;
} obj022PlayerNearHome_Sub;

typedef struct obj022PlayerNearHome_Obj {
    u8 pad0[0x24];
    struct obj022CheckContact_Node *unk24;
    u8 pad1[0x10];
    obj022PlayerNearHome_Sub *unk38;
} obj022PlayerNearHome_Obj;

#define P1 ((obj022PlayerNearHome_Pos *)D_801BBCD0->unk2C)

s32 obj022PlayerNearHome(void *arg0v, f32 arg1) {
    obj022PlayerNearHome_Obj *arg0 = arg0v;
    f32 sum;
    f32 q1;
    f32 q2;

    q1 = (f32)arg0->unk38->unk6 / 10.0;
    q2 = (f32)arg0->unk38->unkA / 10.0;
    sum = (P1->unk4 - q1) * (P1->unk4 - q1) + (P1->unkC - q2) * (P1->unkC - q2);
    if (sum < arg1 * arg1) {
        if (D_801BBCD0->unk2C->unk8 < arg0->unk24->unk2C->unk8) {
            sum = -(D_801BBCD0->unk2C->unk8 - arg0->unk24->unk2C->unk8);
        } else {
            sum = D_801BBCD0->unk2C->unk8 - arg0->unk24->unk2C->unk8;
        }
        if (sum < 25.0) {
            return 1;
        }
    }
    return 0;
}
