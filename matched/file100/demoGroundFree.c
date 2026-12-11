#include "context.h"
extern u8 D_8038DD68[];
extern s32 demoFreeKindFiles(void *);
void demoGroundReset(void);

s32 demoGroundFree(void) {
    demoFreeKindFiles(D_8038DD68);
    demoGroundReset();
    return 1;
}
