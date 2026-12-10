#include "context.h"

struct obj056Init_Struct {
    u8 pad0[0xB0];
    u16 unkB0;
};

extern s32 contPakRumbleStop(s32);
extern void sndPlay(s32);
extern void gobjSetMidProc();
extern void obj056Main();

void obj056Init(struct obj056Init_Struct *arg0, void *arg1) {
    s32 var_s0;

    arg0->unkB0 = 0;
    var_s0 = 0;
    do {
        contPakRumbleStop(var_s0 & 0xFF);
        var_s0 = (var_s0 + 1) & 0xFF;
    } while (var_s0 < 4);
    sndPlay(0xF);
    gobjSetMidProc(arg0, obj056Main);
}
