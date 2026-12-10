#include "context.h"
extern void obj024SignWait();
void obj024SignWaitLeave(obj024PanelReady_Struct *arg0, s32 arg1) {
    if (func_800178E8() != 0) {
        D_801BBD84 = 2;
        if (func_8012A630((void *)arg0, (f32)(((arg0->unk38->unk10 >> 0x10) & 0xFF) + 0x14)) == 0) {
            gobjSetMidProc(arg0, (void *)obj024SignWait);
        }
    }
}
