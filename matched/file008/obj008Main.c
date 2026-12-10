#include "context.h"

extern s32 func_8001B204(u8, s16, s16, u8 *, ...);
extern void gobjSetMidProc(s32 arg0, void (*arg1)(void));
extern u8 D_8018DE20[];
extern void obj008Wait();

void obj008Main(s32 arg0, s32 arg1) {
    func_8001B204(0, 0x7D0, 0x50, D_8018DE20, 0xA);
    gobjSetMidProc(arg0, &obj008Wait);
}
