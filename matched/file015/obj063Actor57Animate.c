#include "common.h"


struct obj063Actor57Animate_Struct {
    u8 pad[0x5C];
    s32 unk5C;
};
extern u16 motionPlay();

void obj063Actor57Animate(s32 arg0, s32 arg1, s32 arg2)
{
    s32 second = ((struct obj063Actor57Animate_Struct *)arg0)->unk5C;
    arg0 = arg1;
    arg1 = second;
    motionPlay(arg0, arg1, arg2);
}
