#include "context.h"
extern u16 D_801BBC1C;
extern void func_80020744(s32 arg0);

extern u8 gHudGaugeAlarmOn;
extern u8 gHudGaugeAlarmMute;
extern void hudGaugeSetAlarmOn(s32 arg0);
extern s32 func_80126944(void);

void hudGaugeUpdateAlarm(u8 arg0) {
    if (gHudGaugeAlarmMute != 1 && (D_801BBC1C == 4 || D_801BBC1C == 5) && func_80126944() == 1) {
        if (arg0 == 1 && gHudGaugeAlarmOn == 0) {
            func_80020744(0x57C);
            hudGaugeSetAlarmOn(1);
            return;
        }
        if (arg0 == 0 && gHudGaugeAlarmOn == 1) {
            func_80020744(0x648);
            hudGaugeSetAlarmOn(0);
        }
    }
}
