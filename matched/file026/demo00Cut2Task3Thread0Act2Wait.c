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


extern f32 D_801FC830;
extern s32 D_801FD428[];
extern s32 demoTimeElapsed(u64 time);

struct demo00Cut2Task3Thread0Act2Wait_StructLeaf {
    u8 pad[4];
    f32 x;
    u8 pad8[0xA];
    s16 flag;
};
struct demo00Cut2Task3Thread0Act2Wait_StructNode {
    u8 pad[0x30];
    struct demo00Cut2Task3Thread0Act2Wait_StructLeaf *leaf;
};
#define ITEMS ((struct demo00Cut2Task3Thread0Act2Wait_StructNode **)gDemoMeshDobjs)

s32 demo00Cut2Task3Thread0Act2Wait(s32 arg0, s32 arg1) {
    s32 i;
    s32 j;

    if (demoTimeElapsed(0x53EC60) != 0) {
        for (j = 0; j < 5; j++) {
            ITEMS[j]->leaf->x = -374.0f;
            D_801FD428[j] = 0;
        }
        ITEMS[0]->leaf->flag = 0;
        return 3;
    }
    for (i = 0; i < 5; i++) {
        if (ITEMS[i]->leaf->x >= 374.0f) {
            ITEMS[i]->leaf->x = -374.0f;
        }
        ITEMS[i]->leaf->x += 3.74f;
    }
    return 2;
}
