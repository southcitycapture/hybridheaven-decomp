#include "common.h"
#include "common.h"
typedef struct func_801D3060_T { u16 h[5]; } func_801D3060_T;
extern s32 func_8012C6B4(s32);
extern void *func_8013A334(void *, void *, void *, u16);
extern u16 gHumanoidParents[];
extern func_801D3060_T D_801E1448;

typedef struct func_801D3060_Arg1 {
    u8 pad0[0x5C];
    u8 *unk5C;
} func_801D3060_Arg1;

Vec3f func_801D3060(func_801D3060_Arg1 *arg1, s32 arg2) {
    u8 *sp44;
    Vec3f a;
    Vec3f b;
    u16 v;
    u16 w;
    sp44 = arg1->unk5C;
    v = func_8012C6B4(*(u16 *)(sp44 + 0xC));
    if (v < 2) {
        func_801D3060_T t;
        t = D_801E1448;
        v = t.h[func_8012C6B4(5)];
    }
    w = gHumanoidParents[v];
    func_8013A334(&a.x, arg2, sp44, v);
    func_8013A334(&b.x, arg2, sp44, w);
    a.x += (b.x - a.x) * func_8012C6B4(100) / 100.0;
    a.y += (b.y - a.y) * func_8012C6B4(100) / 100.0;
    a.z += (b.z - a.z) * func_8012C6B4(100) / 100.0;
    return a;
}
