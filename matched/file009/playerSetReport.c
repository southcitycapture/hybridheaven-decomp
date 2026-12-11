#include "context.h"

struct playerSetReport_Struct {
    u8 pad[0xE];
    s16 unkE;
};
extern struct playerSetReport_Struct D_801BBD86;

s32 playerSetReport(s32 arg0) {
    s32 *p = &arg0;
    D_801BBD86.unkE = *p;
    return 1;
}
