#include "context.h"

typedef struct obj049Actor30Motion_Sub {
    u8 pad[4];
    f32 unk4;
} obj049Actor30Motion_Sub;

typedef struct obj049Actor30Motion_Inner {
    u8 pad[0x2C];
    obj049Actor30Motion_Sub *unk2C;
} obj049Actor30Motion_Inner;

typedef struct obj049Actor30Motion_Obj {
    u8 pad[0x5C];
    void *unk5C;
} obj049Actor30Motion_Obj;

extern s32 func_80010550(s32, s32);
extern void gobjSetMidProc(void *arg0, void *arg1);
extern void obj049Actor30Motion2();

void obj049Actor30Motion(obj049Actor30Motion_Obj *arg0, obj049Actor30Motion_Inner **arg1) {
    void *tmp;

    tmp = arg0->unk5C;
    func_80010550(arg1, tmp);
    if (((*arg1)->unk2C)->unk4 >= 80.0f) {
        gobjSetMidProc(arg0, obj049Actor30Motion2);
    }
}
