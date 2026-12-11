#include "common.h"

struct battleCmdHasTwoPowerStocks_Struct98 {
    u8 pad[6];
    s16 unk6;
};

struct battleCmdHasTwoPowerStocks_Struct {
    u8 pad[0x98];
    struct battleCmdHasTwoPowerStocks_Struct98 *unk98;
};

s32 battleCmdHasTwoPowerStocks(struct battleCmdHasTwoPowerStocks_Struct *arg0) {
    struct battleCmdHasTwoPowerStocks_Struct98 *temp_v0;

    temp_v0 = arg0->unk98;
    if (temp_v0->unk6 >= 0xC8) {
        return 1;
    }
    return 0;
}
