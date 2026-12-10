#include "common.h"

extern void gobjSetMidProc(void *, void *);
extern s32 func_80133A24();
extern s32 func_80150584(void);
extern s32 func_801C3D20(f32, f32, f32);
struct obj103WaitPlayer_Struct {
    u8 pad[0x3C];
    s16 unk3C;
};
extern void obj103CamApproach();
void obj103WaitPlayer(struct obj103WaitPlayer_Struct *arg0, s32 arg1) {
    if (func_80150584() == 0) {
        if (func_801C3D20(-200.0f, 650.0f, 40.0f) != 0) {
            func_80133A24(0x170);
            arg0->unk3C = 0;
            gobjSetMidProc(arg0, obj103CamApproach);
        }
    }
}
