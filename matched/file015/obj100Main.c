#include "context.h"

typedef struct obj100Main_Struct {
    u8 pad[0x3C];
    u16 unk3C;
    u8 pad3E[6];
    f32 unk44;
} obj100Main_Struct;

extern s32 rumblePlay(u8, u8, s32);
extern void gobjSetMidProc(void *, void *);
extern void sndPlay(s32);
extern void obj100Descend();

extern s32 evtFlagTest(s32);
void obj100Main(obj100Main_Struct *arg0, s32 arg1) {
    if (evtFlagTest(0x80) != 0) {
        if (arg0->unk3C++ >= 0x2D) {
            arg0->unk44 = 0.0f;
            sndPlay(0x1FA);
            rumblePlay(0, 1, 0xA);
            gobjSetMidProc(arg0, obj100Descend);
        }
    }
}
