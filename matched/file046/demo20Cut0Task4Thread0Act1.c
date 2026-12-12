#include "context.h"

struct demo20Cut0Task4Thread0Act1_StructRet {
    u8 pad0[0xC];
    s32 unkC;
};

extern void *gobjCreateChild(void *, s32 *);
extern void demoActor2DSetChild(s32 arg0);
extern void demoActor2DSetChildVisible(s32 arg0);
extern void demo02Actor2F148SetUseKind2F(s32 arg0);
extern void demo01Actor31SetPropEnabled(s32 arg0);
extern void demo01Actor31SetPropVisible(s32 arg0);
extern void demoActorsStart(void);
struct demo20Cut0Task4Thread0Act2_StructA;
extern struct demo20Cut0Task4Thread0Act2_StructA *gDemoTask4Obj;
extern u8 func_801DAAF0[];
extern void demoSoundPlay(s32 arg0);
extern u8 func_801DAC30[];
extern u8 gDemoActor2DDesc[];
extern u8 gDemo02Actor2F148Desc[];
extern u8 D_801DB184[];
extern u8 gDemo02Actor2FDesc[];
extern u8 gDemo02Actor2FCopy2Desc[];

#define N(p) (*(s32 *)((p) + 8))
#define ROOT (*(s32 *)(func_801DAAF0 + 0x24))

s32 demo20Cut0Task4Thread0Act1(s32 arg0, s32 arg1) {
    if (((struct demo20Cut0Task4Thread0Act1_StructRet *)demoGetTask(3))->unkC < 2) {
        return 1;
    }
    gobjCreateChild(ROOT, func_801DAC30 + 0x2C);
    demoActor2DSetChild(1);
    demoActor2DSetChildVisible(1);
    gobjCreateChild(N((s32)gDemoTask4Obj), gDemoActor2DDesc);
    demo02Actor2F148SetUseKind2F(0);
    gobjCreateChild(N(N(ROOT)), gDemo02Actor2F148Desc);
    demo01Actor31SetPropEnabled(0);
    demo01Actor31SetPropVisible(0);
    gobjCreateChild(N(N(N((s32)gDemoTask4Obj))), D_801DB184);
    gobjCreateChild(N(N(N(N(ROOT)))), gDemo02Actor2FDesc);
    gobjCreateChild(N(N(N(N(N((s32)gDemoTask4Obj))))), gDemo02Actor2FCopy2Desc);
    demoActorsStart();
    demoSoundPlay(8);
    return 2;
}
