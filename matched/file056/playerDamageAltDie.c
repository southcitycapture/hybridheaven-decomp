#include "common.h"

typedef struct playerDamageAltDie_Struct {
    u8 pad[0x5C];
    s32 unk5C;
} playerDamageAltDie_Struct;

s32 func_80010550(s32, s32, s32);
void func_80020744(s32);
void gobjSetMidProc(void *, void *);
extern s8 D_8038A93C;
extern void playerDamageDeathChangeRoom();

void playerDamageAltDie(void *arg0, s32 arg1) {
    s32 temp;

    temp = ((playerDamageAltDie_Struct *)arg0)->unk5C;
    if (func_80010550(arg1, temp, arg1) != 0) {
        D_8038A93C = 0;
        func_80020744(0xA);
        gobjSetMidProc(arg0, playerDamageDeathChangeRoom);
    }
}
