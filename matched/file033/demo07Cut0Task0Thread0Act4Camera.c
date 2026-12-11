#include "context.h"
s32 demo07Cut0Task0Thread0Act4Camera(s32 arg0, s32 arg1) {
    if (demoCamMove(0.0f, 2.0f, -9.0f, 35.5f, (-75.4f), -9.5f, (28.2f), (-80.7f), (-3.9f), 19.0f, -59.0f, (-4.2f), 17.5f, (-60.2f)) != 0) {
        demoCamMoveStart();
        return 5;
    }
    return 4;
}
