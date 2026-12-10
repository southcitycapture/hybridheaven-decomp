#include "context.h"
extern s32 func_801CC470(s32, s32, u16, u16, f32);
void func_801E4210(void);
extern s32 func_8038D28C(s32);

extern void func_801D82B8(s32 arg0);

s32 demo26Cut0Task4Thread1Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x9D2A60) != 0) {
        func_801E4210();
        func_801D82B8(0xFF);
        func_801CC470(1, 0x01B80046, 0, 0x100, 6.0f);
        func_8038D28C(0x211);
        return 4;
    }
    return 3;
}
