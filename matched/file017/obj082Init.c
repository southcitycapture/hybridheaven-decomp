#include "context.h"
extern void obj082CreateChild(f32, f32, f32);
extern f32 D_8025C6B8;
extern f32 D_8025DDA0;
extern f32 D_8025DDA4;
extern f32 D_8025DDA8;
extern void func_80241BC4();
extern void obj082CamLine214();

extern s32 func_80133A24(s32);
void obj082Init(void *arg0, s32 arg1) {
    D_8025DDA0 = 0.0f;
    D_8025DDA4 = (-2382.0f);
    D_8025DDA8 = 0.0f;
    obj082CreateChild(-182.0f, 95.0f, 0.0f);
    obj082CreateChild(-140.0f, 95.0f, 40.0f);
    obj082CreateChild(-102.0f, 95.0f, 80.0f);
    obj082CreateChild(-22.0f, 95.0f, 80.0f);
    obj082CreateChild(-2.0f, 95.0f, 40.0f);
    obj082CreateChild(30.0f, 95.0f, 0.0f);
    obj082CreateChild(55.0f, 95.0f, -40.0f);
    obj082CreateChild(75.0f, 95.0f, -80.0f);
    obj082CreateChild(155.0f, 95.0f, -80.0f);
    obj082CreateChild(195.0f, 95.0f, -40.0f);
    obj082CreateChild(234.0f, 95.0f, 0.0f);
    if (func_80133A24(0x13D) == 0) {
        gobjSetMidProc(arg0, func_80241BC4);
        return;
    }
    gobjSetMidProc(arg0, obj082CamLine214);
}
