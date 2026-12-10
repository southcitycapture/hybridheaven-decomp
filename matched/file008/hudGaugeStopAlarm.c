#include "common.h"

extern void func_80020744(s32 arg0);
extern void hudGaugeSetAlarmMute(s32 arg0);

void hudGaugeStopAlarm(void) {
    func_80020744(0x648);
    hudGaugeSetAlarmMute(1);
}
