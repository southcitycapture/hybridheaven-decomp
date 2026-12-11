#include "common.h"

typedef struct obj066ChildAFade_Struct {
    u8 pad[0x90];
    s16 unk90;
} obj066ChildAFade_Struct;

extern s32 func_800178E8(void);
extern void func_8001E978(void *, s32, s32, s32, s32, s32, s32, s32);
extern void gobjSetMidProc(void *, void *);
extern s16 D_80089354;
extern void obj066ChildACamLine27D();

void obj066ChildAFade(obj066ChildAFade_Struct *arg0, s32 arg1) {
    if (func_800178E8() != 0) {
        D_80089354 = 0;
        func_8001E978(arg0, 0xFF, 0xFF, 0xFF, 0x14, 0, 1, 0);
        arg0->unk90 = 0;
        gobjSetMidProc(arg0, obj066ChildACamLine27D);
    }
}
