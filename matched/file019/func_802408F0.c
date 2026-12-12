#include "context.h"
extern void gobjSetMidProc(void *arg0, void *arg1);

extern s32 evtFlagTest();
extern void *doorGetByIndex();
extern void obj133Main(s32 arg0, s32 arg1);

typedef struct func_802408F0_Temp_v0 {
    u8 pad0[0xA5];
    u8 unkA5;
} func_802408F0_Temp_v0;

void func_802408F0(s32 arg0, s32 arg1) {
    func_802408F0_Temp_v0 *temp_v0;

    evtFlagTest(0x164);
    evtFlagTest(0x165);
    evtFlagTest(0x166);
    evtFlagTest(0x167);
    if ((evtFlagTest(0x164) != 0) && (evtFlagTest(0x165) != 0) && (evtFlagTest(0x166) != 0) && (evtFlagTest(0x167) != 0)) {
        temp_v0 = doorGetByIndex(0);
        if (temp_v0 != NULL) {
            temp_v0->unkA5 = 1;
            gobjSetMidProc((void *)arg0, (void *)&obj133Main);
        }
    }
}
