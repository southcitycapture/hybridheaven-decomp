#include "context.h"
void gobjSetMidProc(s32, void *);

extern void obj059Main();

extern s32 func_80133A24(s32);
void obj059Init(s32 arg0, s32 arg1) {
    if (func_80133A24(0x75) == 0) {
        gobjSetMidProc(arg0, obj059Main);
    }
}
