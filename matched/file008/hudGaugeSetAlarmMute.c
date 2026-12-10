#include "context.h"
extern u8 gHudGaugeAlarmMute;


void hudGaugeSetAlarmMute(s32 arg0) {
    s32 *p = &arg0;
    gHudGaugeAlarmMute = arg0;
}
