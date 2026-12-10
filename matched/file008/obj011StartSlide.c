#include "context.h"

extern void gobjSetMidProc(s32, void (*)(void));
extern void obj011Slide();

typedef struct obj011StartSlide_Arg0 {
    u8 pad0[0x90];
    u16 unk90;
} obj011StartSlide_Arg0;

void obj011StartSlide(obj011StartSlide_Arg0 *arg0, s32 arg1) {
    arg0->unk90 = 0x23;
    gobjSetMidProc((s32)arg0, obj011Slide);
}
