#include "context.h"

extern s32 gobjCountFree(void);
extern s32 D_80043394;
extern u16 D_80043398;

s32 gobjCountUsed(void) {
    if (D_80043394 == 0x43781902) {
        return (D_80043398 - gobjCountFree()) & 0xFFFF;
    }
    return 0;
}
