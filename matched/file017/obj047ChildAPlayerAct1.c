#include "common.h"

extern const u8 D_8025CBE0[];
extern void gobjSetMidProc(void *, s32);
extern s32 camera_changeEX(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 func_801C2F0C(s32, s32);
typedef struct obj047ChildAPlayerAct1_Struct {
    u8 pad[0x3C];
    u16 unk3C;
} obj047ChildAPlayerAct1_Struct;
extern void obj047ChildACamLine2B4();
void obj047ChildAPlayerAct1(obj047ChildAPlayerAct1_Struct *arg0, s32 arg1) {
    if ((s32) arg0->unk3C++ >= 0x78) {
        camera_changeEX(D_8025CBE0, 0x280, arg0, 2, 1, 0.0f, (-550.0f), -180.0f, -30.0f, 0.0f, (-605.0f), -185.0f, 0.0f, 0.0f, 55.0f, -1, -1);
        func_801C2F0C(1, 0);
        gobjSetMidProc(arg0, obj047ChildACamLine2B4);
    }
}
