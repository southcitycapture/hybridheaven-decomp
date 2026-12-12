#include "context.h"

extern void sndPlay2(s32);
extern void joyResetRepeatAll(void);
extern s32 roomRequestChange(u8, u16, u8, u8, u8);
extern s16 D_80089356;

struct obj056Leave_Struct {
    u8 pad[0xB0];
    s16 unkB0;
};

void obj056Leave(struct obj056Leave_Struct *arg0, s32 arg1) {
    if (arg0->unkB0++ >= 0x33) {
        sndPlay2(0xA);
        D_80089356 = 0;
        joyResetRepeatAll();
        roomRequestChange(0xE, 0x73, 1, 1, 0);
    }
}
