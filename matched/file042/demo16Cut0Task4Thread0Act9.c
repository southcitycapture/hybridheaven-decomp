#include "context.h"

s32 demoActor29IsBlending();
extern s32 D_801E4E9C;

s32 demo16Cut0Task4Thread0Act9(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        D_801E4E9C = 0;
        return 0xA;
    }
    return 9;
}
