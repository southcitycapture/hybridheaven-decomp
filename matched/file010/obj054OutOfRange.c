#include "context.h"

s32 obj054OutOfRange(f32 arg0, f32 arg1, f32 arg2) {
    if ((arg0 < -1000.0f) || (arg0 > 1000.0f) || (arg1 < -1000.0f) || (arg1 > 1000.0f) || (arg2 < -1000.0f) || (arg2 > 1000.0f)) {
        return 1;
    }
    return 0;
}
