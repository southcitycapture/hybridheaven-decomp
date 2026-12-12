#include "context.h"

typedef struct demo10FallSpriteInit_Struct {
    u8 pad0[0x30];
    u8 *unk30;
} demo10FallSpriteInit_Struct;
typedef struct demo10FallSpriteInit_Obj {
    u8 pad[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
} demo10FallSpriteInit_Obj;
typedef struct demo10FallSpriteInit_K {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
} demo10FallSpriteInit_K;

extern void objSetDobjKindModel(void *, s32, s32, s32);
extern u8 D_8038D89C[];
extern u8 gDemoSprite168Dl[];
extern void demo10FallSpriteMain();
extern void gobjSetMidProc(s32 arg0, void (*arg1)(void));
extern s32 dobjCreate(s32, void *);
extern void gobjDestroy(s32 arg0);
extern s32 gobjCollectDobjs(void *);
extern void kindGetSegAddr(void *, s32 *, s32, s32);

#define P (*arg1)->unk30
void demo10FallSpriteInit(demo10FallSpriteInit_Obj *arg0, demo10FallSpriteInit_Struct **arg1) {
    u32 kb = (u32)&gDemo10FallSpriteParams;
#define k ((f32 *)kb)
    if (dobjCreate((s32)arg0, D_8038D89C) == 0) {
        gobjDestroy((s32)arg0);
        return;
    }
    gobjCollectDobjs((s32)arg0);
    objSetDobjKindModel(arg0, 0, 0xA7, 0);
    kindGetSegAddr(arg0, (*arg1)->unk30 + 0x40, 0xA8, 0);
    *(f32 *)(P + 4) = arg0->unk90 * ((demo10FallSpriteInit_K *)kb)->unkC + ((demo10FallSpriteInit_K *)kb)->unk0;
    *(f32 *)(P + 8) = arg0->unk94;
    *(f32 *)(P + 0xC) = arg0->unk98 * ((demo10FallSpriteInit_K *)kb)->unkC + ((demo10FallSpriteInit_K *)kb)->unk8;
    *(s16 *)(P + 0x12) = 0;
    P[0x48] = 0xFF;
    P[0x49] = 0xFF;
    P[0x4A] = 0xFF;
    P[0x4B] = 0x80;
    *(s32 *)(P + 0x24) = 0x100;
    *(f32 *)(P + 0x18) = k[5];
    *(f32 *)(P + 0x1C) = k[5];
    *(f32 *)(P + 0x20) = k[5];
    *(s32 *)(P + 0x30) = (s32)gDemoSprite168Dl | 0x40000000;
    gobjSetMidProc((s32)arg0, demo10FallSpriteMain);
}
#undef k
#undef P
