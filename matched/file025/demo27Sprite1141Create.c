#include "common.h"

extern u8 D_801DA5C4[];
extern void *gDemoMeshObj;
extern void *gobjCreateChild(void *, void *);
typedef struct demo27Sprite1141Create_Struct {
    u8 pad[0x90];
    f32 unk90, unk94, unk98, unk9C, unkA0, unkA4;
    s16 unkA8, unkAA;
    f32 unkAC;
    s16 unkB0, unkB2;
} demo27Sprite1141Create_Struct;
extern f32 demoRandFloat(void);
s32 demo27Sprite1141Create(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, s32 arg6, s32 arg7) {
    demo27Sprite1141Create_Struct *p;

    p = gobjCreateChild(gDemoMeshObj, D_801DA5C4);
    if (p == NULL) {
        return 0;
    }
    p->unk90 = arg0;
    p->unk94 = arg1;
    p->unk98 = arg2;
    p->unk9C = arg3;
    p->unkA0 = arg4;
    p->unkA4 = arg5;
    p->unkA8 = 0;
    p->unkAA = arg6;
    p->unkAC = demoRandFloat() * 1.39999998f + 0.100000001f;
    p->unkB0 = 0;
    p->unkB2 = arg7;
    return 1;
}
