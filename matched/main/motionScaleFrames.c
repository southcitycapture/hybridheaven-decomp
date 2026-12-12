#include "context.h"

u16 motionScaleFrames(u16 arg0) {
    return (u32)((f64)arg0 / 1.0 + 0.5);
}
