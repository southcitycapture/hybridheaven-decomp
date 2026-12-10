#include "common.h"

extern s32 gobjDestroyDobjs(void *);
extern void msgClearLines(u8 arg0);

void itemMenuClear(s32 arg0) {
    msgClearLines(0x1C);
    gobjDestroyDobjs(arg0);
}
