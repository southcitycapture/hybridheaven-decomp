#include "common.h"

extern f32 gDemoArcSpeed;
extern f32 gDemoArcGravity;

void demoArcSet(f32 arg0, s32 arg1) {
    gDemoArcSpeed = (4.0f * arg0) / (f32) arg1;
    gDemoArcGravity = (8.0f * arg0) / (f32) (arg1 * arg1);
}
