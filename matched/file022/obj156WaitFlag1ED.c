#include "context.h"
extern void gobjSetMidProc(s32 arg0, void *arg1);
extern s32 func_80133A24(s32);
void obj156Lower(void *arg0, void *arg1);


void obj156WaitFlag1ED(s32 arg0, s32 arg1) {
    if (func_80133A24(0x1ED) == 0) {
        gobjSetMidProc(arg0, obj156Lower);
    }
}
