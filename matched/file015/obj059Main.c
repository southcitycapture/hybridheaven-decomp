#include "context.h"
void gobjSetMidProc(s32, void *);
void msgStart(void *);

typedef struct obj059Main_Inner {
    u8 pad[0x40];
    f32 a;
    u8 pad2[0x4];
    f32 b;
} obj059Main_Inner;

typedef struct obj059Main_Struct {
    u8 pad[0xDC];
    obj059Main_Inner *inner;
} obj059Main_Struct;

extern obj059Main_Struct gGameWork;
extern u8 D_80252A44[];
extern void obj059CamLineBF();
extern s32 func_801C3D20(f32, f32, f32);
extern void evtFlagSet(s32);
extern void func_801C3B2C(s32);
extern void func_801C3B10(s32);
extern void hudHpHide();

void obj059Main(s32 arg0, s32 arg1) {
    if (func_801C3D20(-400.0f, 200.0f, 50.0f) != 0) {
        evtFlagSet(0x75);
        func_801C3B2C(2);
        func_801C3B10(1);
        gGameWork.inner->a = 0.0f;
        gGameWork.inner->b = 0.0f;
        msgStart(D_80252A44);
        hudHpHide();
        gobjSetMidProc(arg0, obj059CamLineBF);
    }
}
