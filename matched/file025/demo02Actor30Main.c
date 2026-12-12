#include "context.h"

typedef struct { s32 a, b, c; } demo02Actor30Main_Struct3;
typedef struct { u8 pad[0x76]; u8 unk76; } demo02Actor30Main_StructB;
typedef struct { u8 pad[0x5C]; demo02Actor30Main_StructB *p; } demo02Actor30Main_StructA;
extern s32 demoActorsWaiting();
extern s32 motionPlay(s32, void *);
extern s32 motionBlendToAll(s32, void *, Vec3f, u32);
extern void humanoidSetBodyMotion(void *, demo02Actor30Main_Struct3);
extern void demo02Actor30FaceAnimStep(void *);
extern u8 gProcDobjs[];
extern u8 D_801BC025[];
extern u8 D_801D47B8[];
extern void gobjSetMidProc(void *, void (*)(void));
extern s32 gobjCollectDobjs(void *);
void demo02Actor30FadeStep(s32 arg0);

void demo02Actor30Main(demo02Actor30Main_StructA *arg0, s32 arg1) {
    void *f;

    if (demoActorsWaiting() != 0) {
        gobjSetMidProc(arg0, (void (*)(void))D_801D47B8);
        return;
    }
    if (gDemo02Actor30MotionSetReq != 0) {
        gobjCollectDobjs(arg0);
        humanoidSetBodyMotion(gProcDobjs, *(demo02Actor30Main_Struct3 *)gDemo02Actor30MotionSetReq);
        f = arg0->p;
        ((demo02Actor30Main_StructB *)f)->unk76 = 1;
        gDemo02Actor30MotionSetReq = 0;
    }
    f = (void *)D_801DB5AC;
    if (f != 0) {
        if (motionBlendToAll(arg1, arg0->p, *(Vec3f *)f, (u32)((Vec3f *)f)->z) != 0) {
            D_801DB5AC = 0;
        }
    } else {
        if (motionPlay(arg1, arg0->p) != 0) {
            D_801DB5B4 = 1;
        } else {
            D_801DB5B4 = 0;
        }
        *(demo02Actor30Main_Struct3 *)&D_801E1608 = *(demo02Actor30Main_Struct3 *)(D_801BC025 + 3);
    }
    if (D_801DB590 != 0) {
        demo02Actor30FaceAnimStep(arg0);
    }
    if (D_801DB5B8 != 0) {
        demo02Actor30FadeStep((s32)arg0);
    }
}
