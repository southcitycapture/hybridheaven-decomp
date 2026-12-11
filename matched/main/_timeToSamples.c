#include "context.h"

s32 _timeToSamples(struct _timeToSamplesNoRound_Struct *arg0, s32 arg1) {
    return (s64)(_timeToSamplesNoRound(arg0, arg1) & ~0xF);
}
