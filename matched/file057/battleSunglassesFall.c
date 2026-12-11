#include "context.h"

typedef struct battleSunglassesFall_StructPos {
    u8 pad0[4];
    f32 x;
    f32 y;
    f32 z;
    s16 rx;
    s16 ry;
} battleSunglassesFall_StructPos;

typedef struct battleSunglassesFall_StructLink {
    u8 pad0[0x2C];
    battleSunglassesFall_StructPos *pos;
    battleSunglassesFall_StructPos *other;
} battleSunglassesFall_StructLink;

typedef struct battleSunglassesFall_StructParent {
    u8 pad0[0x24];
    battleSunglassesFall_StructLink *link;
} battleSunglassesFall_StructParent;

typedef struct battleSunglassesFall_Struct {
    u8 pad0[0xC];
    battleSunglassesFall_StructParent *parent;
    u8 pad10[0x38];
    f32 x;
    f32 y;
    f32 z;
    u8 count;
} battleSunglassesFall_Struct;

extern f64 D_8038AA18;
extern void battleSunglassesDestroy(s32 arg0, s32 arg1);

void battleSunglassesFall(battleSunglassesFall_Struct *arg0, battleSunglassesFall_StructLink **arg1) {
    battleSunglassesFall_StructPos *pos;
    f32 x, z;
    u8 *counter;

    pos = (*arg1)->other;
    arg0->y = (f32)((f64)arg0->y - (0.01));
    x = arg0->x;
    z = arg0->z;
    pos->x += x;
    pos->y += arg0->y;
    pos->z += z;
    pos->rx += 0x50;
    pos->ry += 0x70;
    counter = &arg0->count;
    if ((pos->y <= arg0->parent->link->pos->y) ||
        (++*counter >= 0x97)) {
        gobjSetMidProc((s32)arg0, battleSunglassesDestroy);
    }
}
