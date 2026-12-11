#include "context.h"

extern f32 gDemoArcSpeed;
extern f32 gDemoArcGravity;

f32 demoArcGetHeight(s32 arg0) {
    return ((f32) arg0 * gDemoArcSpeed) - (0.5f * (gDemoArcGravity * (f32) (arg0 * arg0)));
}
