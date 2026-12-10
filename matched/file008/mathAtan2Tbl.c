#include "common.h"
#include "common.h"
extern u16 mathAtan2U16(f32 arg0, f32 arg1);

u16 mathAtan2Tbl(f32 arg0, f32 arg1) {
    return ((mathAtan2U16(arg0, arg1) + 0x20) >> 6) & 0x3FF;
}
