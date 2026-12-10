#include "context.h"
extern void gobjSetMidProc(void *, void *);

extern s32 func_80126CC0(s32, void *);
extern u8 func_80126EAC[];
extern u8 obj048Main[];

void func_802408F0(s32 arg0, s32 arg1) {
    if (func_80126CC0(arg0, func_80126EAC) != 0) {
        gobjSetMidProc(arg0, obj048Main);
    }
}
