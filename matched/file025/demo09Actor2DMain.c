#include "common.h"
extern s32 D_801DB7E0;
extern s32 D_801DB7F8;
extern s32 D_801DB7FC;
extern s32 D_801DB804;
extern u8 D_801E16D0;
extern void gobjSetMidProc(void *, void (*)(void));


struct demo09Actor2DMain_Struct { s32 a; s32 b; s32 c; };
struct demo09Actor2DMain_StructF { s32 a; s32 b; f32 c; };
struct demo09Actor2DMain_Obj { u8 pad[0x5C]; u8 *unk5C; };
extern s32 demoActorsWaiting();
extern s32 gobjCollectDobjs(void *);
extern s32 motionPlay(s32, void *);
extern s32 motionBlendToAll(s32, void *, struct demo09Actor2DMain_Struct, u32);
extern void humanoidSetBodyMotion(void *, struct demo09Actor2DMain_Struct);
extern void demo09Actor2DFaceAnimStep(void *);
extern u8 gProcDobjs[];
extern u8 D_801D5C18[];
extern u8 D_801BC025[];

void demo09Actor2DMain(struct demo09Actor2DMain_Obj *arg0, s32 arg1) {
    struct demo09Actor2DMain_StructF *p;
    u8 *q;

    if (demoActorsWaiting() != 0) {
        gobjSetMidProc(arg0, (void (*)(void))D_801D5C18);
        return;
    }
    if (D_801DB7F8 != 0) {
        gobjCollectDobjs(arg0);
        humanoidSetBodyMotion(gProcDobjs, *(struct demo09Actor2DMain_Struct *)D_801DB7F8);
        q = arg0->unk5C;
        *(q + 0x76) = 1;
        D_801DB7F8 = 0;
    }
    p = (struct demo09Actor2DMain_StructF *)D_801DB7FC;
    if (p != 0) {
        if (motionBlendToAll(arg1, arg0->unk5C, *(struct demo09Actor2DMain_Struct *)p, (u32)p->c) != 0) {
            D_801DB7FC = 0;
        }
    } else {
        if (motionPlay(arg1, arg0->unk5C) != 0) {
            D_801DB804 = 1;
        } else {
            D_801DB804 = 0;
        }
        *(struct demo09Actor2DMain_Struct *)&D_801E16D0 = *(struct demo09Actor2DMain_Struct *)(D_801BC025 + 3);
    }
    if (D_801DB7E0 != 0) {
        demo09Actor2DFaceAnimStep(arg0);
    }
}
