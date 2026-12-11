#include "context.h"

extern s8 D_8023C920;

void battleGaugeSetShown(s32 arg0) {
    s32 *p = &arg0;
    D_8023C920 = arg0;
}
