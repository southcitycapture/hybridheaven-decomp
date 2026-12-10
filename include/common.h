#ifndef COMMON_H
#define COMMON_H
typedef signed char s8;   typedef unsigned char u8;
typedef signed short s16; typedef unsigned short u16;
typedef signed int s32;   typedef unsigned int u32;
typedef signed long long s64; typedef unsigned long long u64;
typedef float f32; typedef double f64;
#define NULL 0

/* Shared types (docs/NAMING.md). Vec3f is the Goemon's Great Adventure decomp's (include/common.h there); one
 * definition here replaces the per-function copies (`func_X_Vec { f32 x, y, z; }`) the matching phase left. */
typedef struct Vec3f {
    f32 x, y, z;
} Vec3f;

typedef struct Vec3s {
    s16 x, y, z;
} Vec3s;

#include "functions.h"
#include "ultra_types.h"
#include "joypad.h"
#include "contpak.h"
#include "gobj.h"
#include "sched.h"
#include "battle.h"
#include "field.h"
#include "gga/snd.h"
#endif
