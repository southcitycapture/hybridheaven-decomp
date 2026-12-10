#include "context.h"

struct obj056Main_Struct {
    u8 pad0[0xB0];
    s16 unkB0;
};

extern void func_801FDF1C();

void obj056Main(struct obj056Main_Struct *arg0, s32 arg1) {
    if (arg0->unkB0++ >= 0x1F) {
        gobjSetMidProc(arg0, func_801FDF1C);
    }
}
