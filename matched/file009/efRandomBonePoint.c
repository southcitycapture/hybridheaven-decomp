#include "common.h"
#include "common.h"
typedef struct efRandomBonePoint_T { u16 h[5]; } efRandomBonePoint_T;
extern s32 randInt(s32);
extern void *humanoidGetNodePos(void *, void *, void *, u16);
extern u16 gHumanoidParents[];
extern efRandomBonePoint_T D_801E1448;

typedef struct efRandomBonePoint_Arg1 {
    u8 pad0[0x5C];
    u8 *unk5C;
} efRandomBonePoint_Arg1;

Vec3f efRandomBonePoint(efRandomBonePoint_Arg1 *arg1, s32 arg2) {
    u8 *sp44;
    Vec3f a;
    Vec3f b;
    u16 v;
    u16 w;
    sp44 = arg1->unk5C;
    v = randInt(*(u16 *)(sp44 + 0xC));
    if (v < 2) {
        efRandomBonePoint_T t;
        t = D_801E1448;
        v = t.h[randInt(5)];
    }
    w = gHumanoidParents[v];
    humanoidGetNodePos(&a.x, arg2, sp44, v);
    humanoidGetNodePos(&b.x, arg2, sp44, w);
    a.x += (b.x - a.x) * randInt(100) / 100.0;
    a.y += (b.y - a.y) * randInt(100) / 100.0;
    a.z += (b.z - a.z) * randInt(100) / 100.0;
    return a;
}
