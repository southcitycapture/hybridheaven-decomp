#include "context.h"

extern s8 gPlayerDemoCamMode;

void playerDemoCamSetMode(s32 arg0) {
    s32 *p = &arg0;
    gPlayerDemoCamMode = arg0;
}
