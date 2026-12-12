#include "common.h"
extern u32 demoFrameTimerGet(s32, s32);
extern void demoFrameTimerStop(s32, s32);
extern void demo24AnimSlotSet(s32, s32, f32, f32, f32);
extern s32 demo24AnimSlotStep(s32);
extern void demoSoundPlay(s32);

s32 demo24Cut0Task3Thread1Act3(s32 arg0, s32 arg1) {
    u32 var_v0;
    s32 var_s0;

    var_v0 = demoFrameTimerGet(3, 1);
    switch (var_v0) {
    case 0x1E:
        demo24AnimSlotSet(0, 1, 230.0f, 20.0f, 5.0f);
        demoSoundPlay(0x503);
        break;
    case 0x3C:
        demo24AnimSlotSet(1, 1, 170.0f, 20.0f, 10.0f);
        demoSoundPlay(0x504);
        break;
    case 0x46:
        demo24AnimSlotSet(2, 1, 210.0f, 20.0f, -14.0f);
        demoSoundPlay(0x504);
        break;
    case 0x5A:
        demo24AnimSlotSet(3, 1, 250.0f, 20.0f, -9.0f);
        demoSoundPlay(0x504);
        break;
    case 0x5F:
        demo24AnimSlotSet(4, 1, 260.0f, 20.0f, -9.0f);
        demoSoundPlay(0x504);
        break;
    case 0x6E:
        demo24AnimSlotSet(5, 1, 187.0f, 20.0f, -3.0f);
        demoSoundPlay(0x504);
        break;
    case 0x79:
        demo24AnimSlotSet(6, 1, -130.0f, -59.0f, 33.0f);
        demoSoundPlay(0x504);
        break;
    case 0x82:
        demo24AnimSlotSet(7, 1, -130.0f, -55.0f, -16.0f);
        demoSoundPlay(0x504);
        break;
    case 0x87:
        demo24AnimSlotSet(8, 1, -130.0f, -14.0f, -22.0f);
        demoSoundPlay(0x504);
        break;
    case 0xAA:
        demo24AnimSlotSet(9, 1, -130.0f, -35.0f, 4.0f);
        demoSoundPlay(0x504);
        break;
    case 0xBE:
        demo24AnimSlotSet(0xA, 1, -130.0f, -101.0f, 32.0f);
        demoSoundPlay(0x504);
        break;
    case 0xC3:
        demo24AnimSlotSet(0xB, 1, -130.0f, -36.0f, 25.0f);
        demoSoundPlay(0x504);
        break;
    case 0xD2:
        demo24AnimSlotSet(0xC, 1, -130.0f, -72.0f, 47.0f);
        demoSoundPlay(0x504);
        break;
    case 0xE6:
        demo24AnimSlotSet(0xD, 1, -130.0f, -70.0f, 11.0f);
        demoSoundPlay(0x504);
        break;
    case 0xEB:
        demoFrameTimerStop(3, 1);
        return 4;
    }
    var_s0 = 0;
    do {
        demo24AnimSlotStep(var_s0);
        var_s0++;
    } while (var_s0 != 0xE);
    return 3;
}
