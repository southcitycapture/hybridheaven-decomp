#include "context.h"

extern s32 demoTaskInit(s32);
extern s32 func_8038D7D4(s32 arg0, s32 arg1);
extern s32 D_8038E150;
extern s32 D_8038DBFC;
extern s32 D_8038DC00;

void demoSoundInit(void) {
    D_8038E150 = 0;
    func_8038D7D4(D_8038DBFC, D_8038DC00);
    demoTaskInit(8);
    D_8038E150 = 1;
}
