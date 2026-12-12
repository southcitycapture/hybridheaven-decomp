#include "common.h"
extern s32 D_801DB880;
extern s32 D_801DB884;
extern s32 D_801DB89C;
extern s32 D_801DB8A0;
extern s32 D_801DB8A8;
extern u8 D_801E16F8;
extern void gobjSetMidProc(void *, void (*)(void));


struct demo09Actor36Main_Struct { s32 a; s32 b; s32 c; };
struct demo09Actor36Main_StructF { s32 a; s32 b; f32 c; };
struct demo09Actor36Main_State { u8 pad[0x76]; u8 active; };
struct demo09Actor36Main_Obj { u8 pad[0x5C]; struct demo09Actor36Main_State *unk5C; };
extern s32 demoActorsWaiting();
extern s32 gobjCollectDobjs(void *);
extern s32 motionPlay(s32, void *);
extern s32 motionBlendToAll(s32, void *, struct demo09Actor36Main_Struct, u32);
extern void humanoidSetBodyMotion(void *, struct demo09Actor36Main_Struct);
extern void demo09Actor36FaceAnimStep(void *);
extern void demo09Actor36FaceAnimBStep(void *);
extern u8 gProcDobjs[];
extern u8 D_801D60C8[];
extern u8 D_801BC025[];

void demo09Actor36Main(struct demo09Actor36Main_Obj *arg0, s32 arg1) {
    struct demo09Actor36Main_StructF *p;
    struct demo09Actor36Main_State *state;

    if (demoActorsWaiting() != 0) {
        gobjSetMidProc(arg0, (void (*)(void))D_801D60C8);
        return;
    }
    if (D_801DB89C != 0) {
        gobjCollectDobjs(arg0);
        humanoidSetBodyMotion(gProcDobjs, *(struct demo09Actor36Main_Struct *)D_801DB89C);
        state = arg0->unk5C;
        state->active = 1;
        D_801DB89C = 0;
    }
    p = (struct demo09Actor36Main_StructF *)D_801DB8A0;
    if (p != 0) {
        if (motionBlendToAll(arg1, arg0->unk5C, *(struct demo09Actor36Main_Struct *)p, (u32)p->c) != 0) {
            D_801DB8A0 = 0;
        }
    } else {
        if (motionPlay(arg1, arg0->unk5C) != 0) {
            D_801DB8A8 = 1;
        } else {
            D_801DB8A8 = 0;
        }
        *(struct demo09Actor36Main_Struct *)&D_801E16F8 = *(struct demo09Actor36Main_Struct *)(D_801BC025 + 3);
    }
    if (D_801DB880 != 0) {
        demo09Actor36FaceAnimStep(arg0);
    }
    if (D_801DB884 != 0) {
        demo09Actor36FaceAnimBStep(arg0);
    }
}
