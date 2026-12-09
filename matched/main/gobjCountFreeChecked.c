#include "context.h"

extern s32 gobjCountFree(void);
extern s32 D_80043394;

s32 gobjCountFreeChecked(void) {
    if (D_80043394 == 0x43781902) {
        return gobjCountFree();
    }
    return 0;
}
