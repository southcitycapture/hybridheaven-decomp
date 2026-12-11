#include "common.h"
f32 mathSinU16(u16 arg0);
f32 mathCosU16(u16 arg0);


f32 mathSinCosU16(arg0, arg1) u16 arg0; f32 *arg1; { *arg1 = mathCosU16(arg0); return mathSinU16(arg0); }
