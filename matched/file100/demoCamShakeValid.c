#include "common.h"
extern s32 *D_8038DB34[];


s32 demoCamShakeValid(s32 arg0, s32 arg1) {
    s32 count;

    count = 0;
    while (D_8038DB34[count] != NULL) {
        count++;
    }
    if (arg0 >= count) {
        return 0;
    }
    count = 0;
    while (D_8038DB34[arg0][count * 4] != 1) {
        count++;
    }
    count++;
    if (arg1 >= count) {
        return 0;
    }
    return 1;
}
