#include "common.h"

extern void msgStart(void *);
extern u8 D_80180280[];

void pakPromptConnect(void) {
    msgStart(D_80180280);
}
