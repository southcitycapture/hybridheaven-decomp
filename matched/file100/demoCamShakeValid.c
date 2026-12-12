#include "common.h"
extern s32 *gDemoCamShakeTables[];


s32 demoCamShakeValid(s32 arg0, s32 arg1) {
    s32 count;

    count = 0;
    while (gDemoCamShakeTables[count] != NULL) {
        count++;
    }
    if (arg0 >= count) {
        return 0;
    }
    count = 0;
    while (gDemoCamShakeTables[arg0][count * 4] != 1) {
        count++;
    }
    count++;
    if (arg1 >= count) {
        return 0;
    }
    return 1;
}
