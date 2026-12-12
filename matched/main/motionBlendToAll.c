#include "context.h"

struct motionBlendToAll_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

extern u16 motionBlendTo(s32, s32, struct motionBlendToAll_Struct, s32, s32);

u16 motionBlendToAll(s32 arg0, s32 arg1, struct motionBlendToAll_Struct arg2, u16 arg5) {
    return motionBlendTo(arg0, arg1, arg2, arg5, 0xFFFFFF);
}
