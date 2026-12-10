#include "context.h"

extern u16 func_80010550(u32 **, void *);
extern void modelDebugStickMove(s32, s32);

typedef struct modelDebugMain_Struct {
    u8 pad0[0x5C];
    s32 unk5C;
} modelDebugMain_Struct;

void modelDebugMain(modelDebugMain_Struct *arg0, s32 arg1) {
    s32 temp_a2;

    temp_a2 = arg0->unk5C;
    func_80010550(arg1, temp_a2);
    modelDebugMotionKeys((modelDebugMotionKeys_Arg0 *)arg1, (modelDebugMotionKeys_Struct *)(temp_a2 + 0x1C));
    modelDebugStickMove(arg1, 0);
}
