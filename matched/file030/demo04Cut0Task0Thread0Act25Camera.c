#include "common.h"

extern s32 D_801EB580;
extern void demoCamMoveStart(void);
extern s32 demoCamMove(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
s32 demo04Cut0Task0Thread0Act25Camera(s32 arg0, s32 arg1) {
    if (D_801EB580 == 0) goto l0;
    if (D_801EB580 == 1) goto l1;
    if (D_801EB580 == 2) goto l2;
    return 0x19;
l0:
    {
        if (demoCamMove(0.0f, 2.0f, -43.6f, 29.9f, 80.5999985f, (-37.9000015f), 35.7999992f, 69.0f, (-59.7000008f), 14.6000004f, 61.0999985f, (-60.7999992f), 12.6000004f, 59.9000015f) != 0) {
            D_801EB580 = 1;
            demoCamMoveStart();
            return 0x19;
        }
        goto end;
    }
l1:
    {
        if (demoCamMove(0.0f, 0.800000012f, -52.2f, 27.5f, 44.7999992f, (-41.5999985f), 24.7999992f, 51.7999992f, (-55.2000008f), 11.8999996f, 57.7000008f, (-57.2000008f), 13.1000004f, 57.9000015f) != 0) {
            D_801EB580 = 2;
            demoCamMoveStart();
            return 0x19;
        }
        goto end;
    }
l2:
    {
        if (demoCamMove(0.0f, 1.5f, -47.7f, -1.0f, 32.2000008f, (-41.2000008f), 6.69999981f, 48.7999992f, (-57.2999992f), 14.1000004f, 59.7000008f, (-53.0999985f), 13.6999998f, 55.0f) != 0) {
            return 0x1A;
        }
    }
end:
    return 0x19;
}
