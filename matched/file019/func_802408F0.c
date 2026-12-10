#include "context.h"
extern void gobjSetMidProc(void *arg0, void *arg1);

extern s32 func_80133A24();
extern void *func_801505AC();
extern void obj133Main(s32 arg0, s32 arg1);

typedef struct func_802408F0_Temp_v0 {
    u8 pad0[0xA5];
    u8 unkA5;
} func_802408F0_Temp_v0;

void func_802408F0(s32 arg0, s32 arg1) {
    func_802408F0_Temp_v0 *temp_v0;

    func_80133A24(0x164);
    func_80133A24(0x165);
    func_80133A24(0x166);
    func_80133A24(0x167);
    if ((func_80133A24(0x164) != 0) && (func_80133A24(0x165) != 0) && (func_80133A24(0x166) != 0) && (func_80133A24(0x167) != 0)) {
        temp_v0 = func_801505AC(0);
        if (temp_v0 != NULL) {
            temp_v0->unkA5 = 1;
            gobjSetMidProc((void *)arg0, (void *)&obj133Main);
        }
    }
}
