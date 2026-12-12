#include "common.h"

extern void sndPlay2(s32 arg0);
extern void hudGaugeSetAlarmMute(s32 arg0);

void hudGaugeStopAlarm(void) {
    sndPlay2(0x648);
    hudGaugeSetAlarmMute(1);
}
