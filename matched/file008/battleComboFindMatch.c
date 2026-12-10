#include "context.h"

typedef struct battleComboFindMatch_Struct {
    u8 value;
    u8 data[6];
} battleComboFindMatch_Struct;

extern battleComboFindMatch_Struct gMatchCombos[];
extern battleComboFindMatch_Struct gCustomCombosP1[];
extern battleComboFindMatch_Struct gCustomCombosP2[];
extern u8 D_801BBBF0[];

u8 battleComboFindMatch(void *arg0, u8 arg1, u8 arg2) {
    u8 count = 0;
    u8 *data;
    u8 i;
    u8 j;
    u8 value;

    if (arg0 == D_801BBBF0 + 0x44C) {
        data = gCustomCombosP1[arg2].data;
    } else {
        data = gCustomCombosP2[arg2].data;
    }
    if (arg1 >= 4) {
        for (i = 0; i < 44; i++) {
            value = gMatchCombos[i].value;
            for (j = 0; j < 5; j++) {
                if (data[j] == gMatchCombos[i].data[j]) {
                    count++;
                }
            }
            if (count == 5) {
                return value;
            }
            count = 0;
        }
    }
    return 0;
}
