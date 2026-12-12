#include "context.h"

extern void fadeStart(s32, u8, u8, u8, u16, u16, u8, u8);
extern s32 D_801BCC78;

void obj069ChildAFade(void) {
    fadeStart(D_801BCC78, 0, 0, 0, 0xF, 0, 2, 0);
}
