#include "context.h"


struct _timeToSamplesNoRound_Struct {
    u8 pad[0x44];
    s32 unk44;
};

s32 _timeToSamplesNoRound(struct _timeToSamplesNoRound_Struct *arg0, s32 arg1) {
    f32 tmp;

    tmp = ((f64) ((f32) arg1 * (f32) arg0->unk44) / 1000000.0) + 0.5;
    return (s32) tmp;
}
