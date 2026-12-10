#include "context.h"

extern s32 func_80126CC0(s32, void *);
extern void gobjSetMidProc(s32, void *);
extern u8 func_80126EAC[];
extern u8 obj023Main[];

void obj023Init(s32 arg0, s32 arg1) {
    if (func_80126CC0(arg0, func_80126EAC) != 0) {
        gobjSetMidProc(arg0, obj023Main);
    }
}
