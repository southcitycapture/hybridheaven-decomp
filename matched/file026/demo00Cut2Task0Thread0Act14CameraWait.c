#include "common.h"
extern s32 D_801FB394;
void D_8038BD88(f32, f32, f32);
extern void D_8038C158(void);
extern s32 D_8038C17C(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
s32 demoTimeElapsed(u64 time);
void demoCamSetEye(f32, f32, f32);
void demoCamSetFov(f32);


extern s32 D_801FB398;


s32 demo00Cut2Task0Thread0Act14CameraWait(s32 arg0, s32 arg1)
{
    f32 temp0;
    f32 temp1;
    s32 done = 0;
    s32 *timer = &D_801FB398;
    switch (D_801FB394) {
    case 0:
        temp0 = 39.6f;
        temp1 = -5.0f;
        if (D_8038C17C(0.0f, 2.2222223f, -191.6f, 6.9f,
                      -18.2f, -189.0f, 7.8f, -16.3f,
                      -194.3f, 13.9f, -5.3f, -192.7f,
                      14.1f, temp1, temp0, temp0)) {
            D_8038C158();
            D_801FB394 = 1;
        }
        break;
    case 1:
        temp0 = -194.1f;
        temp1 = 8.8f;
        if (D_8038C17C(0.0f, 1.6666667f, -210.4f, 17.1f,
                      -11.0f, -204.6f, 17.9f, -10.8f,
                      temp0, 16.7f, -10.7f, temp0,
                      17.7f, -10.6f, temp1, temp1)) {
            D_8038C158();
            D_801FB394 = 2;
        }
        break;
    case 2:
        temp0 = 25.5f;
        temp1 = -5.0f;
        if ((done = D_8038C17C(0.0f, 1.1111112f, -180.4f, 17.3f,
                      -8.7f, -181.2f, 17.1f, -7.3f,
                      -188.1f, 15.7f, temp1, -188.0f,
                      15.8f, temp1, temp0, temp0))) {
            D_801FB394 = 3;
        }
        break;
    case 3:
        if (demoTimeElapsed(0x04FCA6EA)) {
            demoCamSetFov(33.3f);
            D_801FB394 = 8;
        }
        break;
    case 4:
        demoCamSetEye(-193.4f, 13.2f, -20.1f);
        D_8038BD88(-196.1f, 15.3f, -5.4f);
        D_801FB394 = 5;
        D_801FB398 = 0;
        break;
    case 5: {
        done = *timer >= 7;
        D_801FB398 = *timer + 1;
        if (done) {
            D_801FB394 = 6;
        }
        break;
    }
    case 6:
        demoCamSetEye(-181.8f, 16.6f, -9.3f);
        D_8038BD88(-164.8f, 15.0f, -10.1f);
        D_801FB394 = 7;
        D_801FB398 = 0;
        break;
    case 7: {
        done = *timer >= 7;
        D_801FB398 = *timer + 1;
        if (done) {
            D_801FB394 = 8;
        }
        break;
    }
    case 8:
        demoCamSetEye(-172.8f, 14.7f, -84.3f);
        D_8038BD88(-174.6f, 16.5f, -5.2f);
        return 15;
    }
    return 14;
}
