#include "common.h"
void motionMirrorAngles(s16 *arg0, s16 *arg1, s16 *arg2, u16 arg3);


#undef motionMirrorAngles

typedef struct motionMirrorNodeAngles_Struct {
    u8 pad[0x10];
    s16 values[3];
} motionMirrorNodeAngles_Struct;

void motionMirrorNodeAngles(motionMirrorNodeAngles_Struct *arg0, u16 arg1)
{
    motionMirrorAngles(&arg0->values[0], &arg0->values[1], &arg0->values[2], arg1);
}
