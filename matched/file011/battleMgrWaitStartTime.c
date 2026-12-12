#include "context.h"
extern u8 gGameWork[];
extern void gobjSetMidProc(void *obj, void *fn);
extern void battleUpdateFighterDistance();
void battleMgrWaitCamera(u8 *arg0, s32 arg1);

extern u64 func_80031190(void);
extern u64 func_80026F58(u64, u64);
extern u64 func_80026E58(u64, u64);
extern f64 func_80034C24();
extern u64 func_80034AB8(f64);
extern s32 demoGetMode(void);
extern void battlePlayBgm(void);
extern f64 D_8023E948;
extern u64 D_80240758;

void battleMgrWaitStartTime(s32 arg0, s32 arg1) {
    u64 temp_ret;
    u64 temp_ret_2;
    u64 temp_ret_3;
    u64 temp_ret_4;

    battleUpdateFighterDistance();
    temp_ret = func_80031190();
    temp_ret_2 = func_80026F58(temp_ret - D_80240758, 0x40);
    temp_ret_3 = func_80026E58(temp_ret_2, 0xBB8);
    temp_ret_4 = func_80034AB8(func_80034C24(temp_ret_3) / 16666.666);
    if (temp_ret_4 >= 0x1F) {
        if ((gGameWork[0x181] == 0) && (gGameWork[0x182] == 0)) {
            if (demoGetMode() != 2) {
                battlePlayBgm();
            }
            gobjSetMidProc((void *) arg0, (void *) battleMgrWaitCamera);
        }
    }
}
