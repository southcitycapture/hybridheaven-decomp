#include "context.h"

extern s32 demoTaskInit(s32);
extern s32 func_8038C9FC(s32 arg0, s32 arg1);
extern s32 D_8038DB6C;
extern s32 D_8038DB70;
extern s32 D_8038DB74;

void func_8038C8D0(void) {
    D_8038DB6C = 0;
    func_8038C9FC(D_8038DB70, D_8038DB74);
    demoTaskInit(6);
    D_8038DB6C = 1;
}
