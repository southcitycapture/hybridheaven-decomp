#include "context.h"

extern void func_8024A7C8();

void func_8024A780(s32 arg0, s32 arg1) {
    if (func_80133A24(0x73) != 0) {
        sndPlay(7);
        gobjSetMidProc(arg0, func_8024A7C8);
    }
}
