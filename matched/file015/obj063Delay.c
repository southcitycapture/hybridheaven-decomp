#include "context.h"

typedef struct obj063Delay_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
} obj063Delay_Struct;

typedef struct obj063Delay_StructLocal {
    s16 sp20;
    s16 pad;
    s32 sp24;
    f32 sp28;
    s16 sp2C;
    u8 pad2[0x12];
} obj063Delay_StructLocal;

extern void obj063ActSequence2();

extern void sndPlay(s32);
extern s32 func_801C2F0C(u16, void *);
void obj063Delay(obj063Delay_Struct *arg0, s32 arg1) {
    obj063Delay_StructLocal sp;
    if (arg0->unk3C++ >= 0x32) {
        sndPlay(0x1AE);
        sp.sp20 = 0x1000;
        sp.sp24 = 0x04100044;
        sp.sp2C = 0x14;
        sp.sp28 = 1.0f;
        func_801C2F0C(3, &sp.sp20);
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, obj063ActSequence2);
    }
}
