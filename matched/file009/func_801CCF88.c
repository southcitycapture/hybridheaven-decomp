#include "context.h"

extern void *func_80005670(void *, void *);
extern u8 D_801E0CFC[];

typedef struct func_801CCF88_Vec { f32 x, y, z; } func_801CCF88_Vec;
void func_801CCF88(void *arg0, func_801CCF88_Vec v, f32 arg4, f32 arg5, f32 arg6) {
    void *temp_v0;

    temp_v0 = func_80005670(arg0, D_801E0CFC);
    if (temp_v0 != NULL) {
        *(f32 *)((u8 *)temp_v0 + 0x6C) = v.x;
        *(f32 *)((u8 *)temp_v0 + 0x70) = v.y;
        *(f32 *)((u8 *)temp_v0 + 0x74) = v.z;
        *(f32 *)((u8 *)temp_v0 + 0x7C) = arg4;
        *(f32 *)((u8 *)temp_v0 + 0x80) = arg5;
        *(f32 *)((u8 *)temp_v0 + 0x84) = arg6;
    }
}
