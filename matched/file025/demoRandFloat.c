#include "context.h"

f32 demoRandFloat(void) {
    return (f32) (((u32) demoRandNext() >> 0x18) & 0xFF) / 255.0f;
}
