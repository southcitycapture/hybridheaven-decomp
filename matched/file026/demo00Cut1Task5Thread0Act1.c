#include "context.h"
struct demo00Cut1Task5Thread0Act1_W { u32 w0; u32 w1; };
extern u8 func_801DABDC[];
extern u8 gDemoTask5GfxCursor[];
extern s32 gDemoTask5ProcArg;
extern s32 D_801FB26C;
extern u8 gDemoTask5DList0[];
extern u8 D_801E0F10[];
struct demo00Cut1Task5Thread0Act1_S3 { u8 pad[0x28]; s32 u28; s32 u2C; s32 u30; };
struct demo00Cut1Task5Thread0Act1_S2 { u8 pad[0x30]; struct demo00Cut1Task5Thread0Act1_S3 *u30; };
struct demo00Cut1Task5Thread0Act1_S1 { u8 pad[4]; struct demo00Cut1Task5Thread0Act1_S2 *u4; };
struct demo00Cut1Task5Thread0Act1_D { u8 pad[0x18]; s32 u18; };
extern struct demo00Cut1Task5Thread0Act1_D func_801DAC30;
#define GP5784 (*(struct demo00Cut1Task5Thread0Act1_W **)gDemoTask5GfxCursor)
#define OBJ (*(struct demo00Cut1Task5Thread0Act1_S1 **)&gDemoTask5ProcArg)

s32 demo00Cut1Task5Thread0Act1(s32 arg0, s32 arg1) {
    dobjCreate(func_801DAC30.u18, func_801DABDC + 0x14);
    dobjCreate(func_801DAC30.u18, func_801DABDC + 0x24);
    gobjCollectDobjs(func_801DAC30.u18);
    GP5784 = (struct demo00Cut1Task5Thread0Act1_W *)gDemoTask5DList0;
    {
        struct demo00Cut1Task5Thread0Act1_W *_g = GP5784;
        _g->w0 = 0xDF000000;
        _g->w1 = 0;
    }
    GP5784 = (struct demo00Cut1Task5Thread0Act1_W *)D_801E0F10;
    {
        struct demo00Cut1Task5Thread0Act1_W *_g = GP5784++;
        _g->w1 = 0;
        _g->w0 = 0xDF000000;
    }
    OBJ->u4->u30->u30 = 0;
    OBJ->u4->u30->u28 = 0;
    D_801FB26C = 0;
    return 2;
}
