#include "context.h"

extern s32 D_8038DBC8;
extern s32 D_8038DBCC;

s32 demoTalkChoiceHoldState0(void) {
    D_8038DBCC = 0;
    D_8038DBC8 = 1;
    return 0;
}
