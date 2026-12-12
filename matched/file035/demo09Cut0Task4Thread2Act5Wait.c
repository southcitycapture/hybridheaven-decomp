#include "context.h"

extern f32 D_801E8D48;

typedef struct demo09Cut0Task4Thread2Act5Wait_Obj {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} demo09Cut0Task4Thread2Act5Wait_Obj;

#define FUNC_801E6D5C_GET(p, off) (*(u8 **)((u8 *)(p) + (off)))
#define FUNC_801E6D5C_OBJ ((demo09Cut0Task4Thread2Act5Wait_Obj *) FUNC_801E6D5C_GET(FUNC_801E6D5C_GET(FUNC_801E6D5C_GET(FUNC_801E6D5C_GET(FUNC_801E6D5C_GET(gDemoTask4Obj, 8), 8), 8), 0x24), 0x2C))

s32 demo09Cut0Task4Thread2Act5Wait(s32 arg0, s32 arg1) {
    if (D_801E8718 == 0) goto case0;
    if (D_801E8718 == 1) goto case1;
    return 5;
case0:
    if (demoTimeElapsed(0x29FE534) != 0) {
        FUNC_801E6D5C_OBJ->unk4 = 0.0f;
        FUNC_801E6D5C_OBJ->unk8 = 0.0f;
        FUNC_801E6D5C_OBJ->unkC = (979.0f);
        FUNC_801E6D5C_OBJ->unk12 = 0x1800;
        D_801E8718 = 1;
    }
    goto ret5;
case1:
    if (demoTimeElapsed(0x2C60AD4) != 0) {
        demoMotionBlend(2, 0x03480042, 0, 0, 5.0f);
        return 6;
    }
    goto ret5;
ret5:
    return 5;
}
