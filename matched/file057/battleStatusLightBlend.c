#include "context.h"

u8 battleStatusLightBlend(u8 arg0, u8 arg1, f32 arg2) {
    return (f32)(u8)((arg0 + arg1) / 2) + (f32)(s8)((arg0 - arg1) / 2) * arg2;
}
