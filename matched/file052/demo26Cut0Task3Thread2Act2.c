#include "context.h"

extern s32 demo26Dobj6AlphaPulse();
extern s32 demo26Dobj7AlphaPulse();
extern s32 demo26AmbientRedPulse();

s32 demo26Cut0Task3Thread2Act2(s32 arg0, s32 arg1) {
    demo26Dobj6AlphaPulse();
    demo26Dobj7AlphaPulse();
    demo26AmbientRedPulse();
    return 2;
}
