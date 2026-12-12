#include "common.h"
extern s32 D_801FD428[];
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
struct demo00Cut0Task3Thread0Act1_Struct2 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo00Cut0Task3Thread0Act1_Struct1 {
    u8 pad0[0x30];
    struct demo00Cut0Task3Thread0Act1_Struct2 *unk30;
};
#define ITEMS ((struct demo00Cut0Task3Thread0Act1_Struct1 **)gDemoMeshDobjs)
s32 demoTimeElapsed(u64 time);

#define ITEMS ((struct demo00Cut0Task3Thread0Act1_Struct1 **)gDemoMeshDobjs)

s32 demo00Cut2Task3Thread0Act3Wait(s32 arg0, s32 arg1) {
    f32 delta;
    f32 limit;
    f32 value;
    s32 i;
    s32 j;
    s32 k;
    s32 count;
    struct demo00Cut0Task3Thread0Act1_Struct2 *p;

    if (demoTimeElapsed(0x01298BE0) != 0) {
        count = 0;
        limit = 364.65f;
        if (ITEMS[0]->unk30->unk4 > limit) {
            count = 1;
            ITEMS[0]->unk30->unk4 = 5120.0f;
            delta = 3.74f;
        } else {
            ITEMS[0]->unk30->unk4 += 3.74f;
            delta = 3.74f;
        }
        for (j = 1; j < 5; j++) {
            if (ITEMS[j]->unk30->unk4 > limit) {
                ITEMS[j]->unk30->unk4 = 5120.0f;
                count++;
            } else {
                ITEMS[j]->unk30->unk4 += delta;
            }
        }
        if (count >= 5) {
            for (k = 0; k < 5; k++) {
                ITEMS[k]->unk30->unk4 = 5120.0f;
            }
            return 4;
        }
    } else {
    limit = 561.0f;
    for (i = 0; i < 5; i++) {
        if (D_801FD428[i] == 0) {
            if (i != 0) {
                if (ITEMS[i - 1]->unk30->unk4 - ITEMS[i]->unk30->unk4 >= 187.0f) {
                    D_801FD428[i] = 1;
                }
            } else {
                D_801FD428[i] = 1;
            }
        }
        p = ITEMS[i]->unk30;
        value = p->unk4;
        if (D_801FD428[i] == 1) {
            p->unk4 = value + 3.74f;
            p = ITEMS[i]->unk30;
            value = p->unk4;
        }
        if (limit <= value) {
            p->unk4 = -374.0f;
            ITEMS[i]->unk30->unk12 = 0x1000;
        }
    }
    }
    return 3;
}
