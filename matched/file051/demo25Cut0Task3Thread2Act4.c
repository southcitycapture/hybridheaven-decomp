#include "context.h"

extern s32 demo25Dobj6AlphaPulse();
extern s32 demo25Dobj7AlphaPulse();
extern s32 demo25AmbientRedPulse();

s32 demo25Cut0Task3Thread2Act4(s32 arg0, s32 arg1) {
    demo25Dobj6AlphaPulse();
    demo25Dobj7AlphaPulse();
    demo25AmbientRedPulse();
    return 5;
}
