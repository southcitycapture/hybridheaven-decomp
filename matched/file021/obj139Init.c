#include "context.h"

extern void func_8001F74C();
extern s32 func_80126CC0(s32, void *);
extern void gobjSetMidProc(s32, void *);
extern void func_80126EAC();
extern void obj139Main();

void obj139Init(s32 arg0, s32 arg1) {
    func_8001F74C();
    if (func_80126CC0(arg0, func_80126EAC) != 0) {
        gobjSetMidProc(arg0, obj139Main);
    }
}
