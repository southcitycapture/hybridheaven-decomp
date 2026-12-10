#include "context.h"
extern u8 gHudGaugeAlarmOn;


void hudGaugeSetAlarmOn(s32 arg0) {
    s32 *p = &arg0;
    gHudGaugeAlarmOn = arg0;
}
