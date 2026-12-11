#include "context.h"

typedef struct obj066ChildAModelPlay2_Struct {
    u8 pad[0x90];
    s16 unk90;
} obj066ChildAModelPlay2_Struct;

extern s32 D_8025A2D4;
extern u8 D_80253974[];
extern void obj066ChildACue();
extern s32 func_801514B0(void *, s16);
extern s32 func_80151790(s32);
extern s32 func_8015115C(void *, void *);

void obj066ChildAModelPlay2(obj066ChildAModelPlay2_Struct *arg0, s32 arg1) {
    func_801514B0(D_8025A2D4, 0x71);
    if (func_80151790(D_8025A2D4) == 0) {
        func_8015115C(D_8025A2D4, D_80253974);
        arg0->unk90 = 0;
        gobjSetMidProc(arg0, obj066ChildACue);
    }
}
