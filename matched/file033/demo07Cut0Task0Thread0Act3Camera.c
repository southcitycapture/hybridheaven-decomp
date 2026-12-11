#include "context.h"
s32 demo07Cut0Task0Thread0Act3Camera(s32 arg0, s32 arg1) {
    f32 temp = (3.1f);
    if (demoCamMove(0.0f, 3.5f, -12.4f, 50.7f,
            (-101.1f), (-16.4f), (46.9f), (-83.9f),
            temp, (9.7f), (-47.3f), temp,
            (8.4f), (-48.3f)) != 0) {
        demoCamMoveStart();
        return 4;
    }
    return 3;
}
