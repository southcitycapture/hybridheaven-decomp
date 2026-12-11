#include "context.h"

struct dobjInit_Struct {
    u8 pad0[0x20];
    s16 unk20;
    u8 pad22[2];
    s32 unk24;
    u16 unk28;
    u16 unk2A;
};
struct dobjInit_Struct1 {
    s32 unk0;
    s32 unk4;
    u16 unk8;
    u16 unkA;
    s32 unkC;
};
extern void dobjCamPerspLookAtInit(void *, s32);
extern void dobjCamPerspAnglesInit(void *, s32);
extern void dobjCamFrustumLookAtInit(void *, s32);
extern void dobjCamFrustumAnglesInit(void *, s32);
extern void dobjCamScreenInit(void *, s32);
extern void dobjTextLineInit(void *, s32);
extern void dobjFontTextInit(void *, s32);
extern void dobjBoxInit(void *, s32);
extern void dobjModelInit(void *, s32);
extern void dobjModelSmallInit(void *, s32);
extern void dobjSprite2DInit(void *, s32);
extern void dobjScreenRectInit(void *, s32);
extern void dobjTileMapInit(void *, s32);

s32 dobjInit(void *a0, void *a1) {
    struct dobjInit_Struct *arg0 = a0;
    struct dobjInit_Struct1 *arg1 = a1;

    arg0->unk2A = arg1->unkA;
    arg0->unk20 = arg1->unk0;
    arg0->unk24 = arg1->unk4;
    arg0->unk28 = arg1->unk8;
    switch (arg0->unk2A) {
    case 1: dobjCamPerspLookAtInit(arg0, arg1->unkC); break;
    case 2: dobjCamPerspAnglesInit(arg0, arg1->unkC); break;
    case 3: dobjCamFrustumLookAtInit(arg0, arg1->unkC); break;
    case 4: dobjCamFrustumAnglesInit(arg0, arg1->unkC); break;
    case 5: dobjCamScreenInit(arg0, arg1->unkC); break;
    case 6: dobjModelInit(arg0, arg1->unkC); break;
    case 12: dobjModelSmallInit(arg0, arg1->unkC); break;
    case 7: dobjSprite2DInit(arg0, arg1->unkC); break;
    case 13: dobjScreenRectInit(arg0, arg1->unkC); break;
    case 8: dobjBoxInit(arg0, arg1->unkC); break;
    case 9: dobjTextLineInit(arg0, arg1->unkC); break;
    case 10: dobjFontTextInit(arg0, arg1->unkC); break;
    case 11: dobjTileMapInit(arg0, arg1->unkC); break;
    }
    return 0;
}
