#include "context.h"

extern s32 D_80206D30;
extern f32 D_80208A00;
extern f32 D_80208A04;
extern f32 D_80208A08;
extern f32 D_80208A0C;

s32 demo02Cut2Task0Thread0Act1CameraWait(s32 arg0, s32 arg1) {
    s32 state;

    state = D_80206D30;
    if (state == 0) {
        goto case0;
    }
    if (state != 1) {
        goto ret1;
    }
    goto case1;

case0:
    func_8038D28C(0x92);
    D_80206D30 = 1;
    goto ret1;

case1:
    if (demoTimeElapsed(0) != 0) {
        demoCamSetEye((-8.89999962f), 18.8999996f, -55.8f);
        D_8038BD88(5.5999999f, 9.89999962f, -35.2f);
        return 2;
    }

ret1:
    return 1;
}
