#include "context.h"

extern u8 gGameWork[];

s32 kugutuActorsReady(void) {
    s32 i;
    u8 *elem;
    u8 *obj;

    for (i = 0; i < 5; i = (i + 1) & 0xFF) {
        elem = gGameWork + i * 0x18;
        obj = *(u8 **) (elem + 0x1088);
        if (obj != NULL) {
            if (obj[0x63] == 0) {
                return 0;
            }
            *(s32 *) (elem + 0x108C) = *(s32 *) (obj + 0x5C);
        }
    }
    return 1;
}
