#include "context.h"

extern s32 plIsInFrontOf(f32, f32, f32, f32, f32, f32, s32);
extern f32 D_80256F88;
extern f32 D_80256F8C;
extern f32 D_80256F90;
extern f32 D_80256F94;
void obj127Main(s32 arg0, s32 arg1);

#define GG ((struct obj126WaitPlayer_G *)&gGameWork)

void obj127Init(s32 arg0, s32 arg1) {
    f32 t;

    if (GG->a->f63 != 0 && *(u16 *)&GG->pad1[0x18E - 0xE4] == 0 &&
        evtFlagTest(0x1A7) == 0 &&
        plIsInFrontOf(0.600000024f, -364.0f, -739.0f, 0.600000024f, -720.0f, 30.0f, 0) != 0) {
        camRequestOperation1(0);
        t = 0.600000024f;
        GG->f192 = 5;
        GG->f198 = t;
        GG->f1A0 = (-739.0f);
        GG->fF14 = t;
        GG->fF18 = -720.0f;
        GG->fF04 = 0.300000012f;
        GG->fF08 = 1.0f;
        GG->fF10 = 0x0168003E;
        GG->fF0C = 0;
        GG->fF00 = 0x1100;
        gobjSetMidProc((void *)arg0, (void *)obj127Main);
    }
}
