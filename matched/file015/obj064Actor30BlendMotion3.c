#include "context.h"

typedef struct obj064Actor30BlendMotion3_Struct {
    u8 pad[0x5C];
    s32 unk5C;
    u8 pad60[0x30];
    s16 unk90;
} obj064Actor30BlendMotion3_Struct;

extern s32 motionBlendToAll(s32, s32, obj064Actor30Place_Vec, s32);
extern void obj064Actor30Message4(s32 arg0, s32 arg1);

void obj064Actor30BlendMotion3(obj064Actor30BlendMotion3_Struct *arg0, s32 arg1) {
    s32 temp_a1;

    temp_a1 = arg0->unk5C;
    if (motionBlendToAll(arg1, temp_a1, D_80254AD0, 10) != 0) {
        gobjSetMidProc(arg0, obj064Actor30Message4);
    }
}
