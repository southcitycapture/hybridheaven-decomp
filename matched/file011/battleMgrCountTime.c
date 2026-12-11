#include "context.h"
extern s8 D_801BCC21;

typedef struct battleMgrCountTime_Struct {
    u8 pad0[0x16];
    u8 unk16;
    u8 pad1[0x24 - 0x17];
    u32 unk24;
} battleMgrCountTime_Struct;

extern battleMgrCountTime_Struct gBattleModeRecord;

void battleMgrCountTime(s32 arg0, s32 arg1) {
    if ((gBattleModeRecord.unk16 != 0 || (u8) D_801BCC21 == 5 || (u8) D_801BCC21 == 6 || (u8) D_801BCC21 == 7) && gBattleModeRecord.unk24 < 0xFFFFFFFFU) {
        gBattleModeRecord.unk24 = gBattleModeRecord.unk24 + 1;
    }
}
