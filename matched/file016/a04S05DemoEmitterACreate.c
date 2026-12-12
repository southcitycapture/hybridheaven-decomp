#include "context.h"
typedef struct a04S05DemoEmitterBCreate_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} a04S05DemoEmitterBCreate_Struct;
void *func_8012C4D0(s32, a04S05DemoEmitterBCreate_Struct, s32); /* extern */
extern s32 D_801BBC2C;

extern a04S05DemoEmitterBCreate_Struct D_802496DC;

void *a04S05DemoEmitterACreate(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5) {
    void *temp_v0;

    temp_v0 = func_8012C4D0(D_801BBC2C, D_802496DC, 3);
    if (temp_v0 != NULL) {
        ((f32 *)temp_v0)[0x90 / 4] = arg0;
        ((f32 *)temp_v0)[0x94 / 4] = arg1;
        ((f32 *)temp_v0)[0x98 / 4] = arg2;
        ((f32 *)temp_v0)[0x40 / 4] = arg3;
        ((f32 *)temp_v0)[0x44 / 4] = arg4;
        ((f32 *)temp_v0)[0x48 / 4] = arg5;
        return temp_v0;
    }
    return NULL;
}
