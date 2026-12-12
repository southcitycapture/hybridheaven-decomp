#include "context.h"

extern s32 demo27Dobj6AlphaPulse();
extern s32 demo27Dobj7AlphaPulse();
extern s32 demo27AmbientRedPulse();

s32 demo27Cut0Task3Thread4Act2(s32 arg0, s32 arg1) {
    demo27Dobj6AlphaPulse();
    demo27Dobj7AlphaPulse();
    demo27AmbientRedPulse();
    return 3;
}
