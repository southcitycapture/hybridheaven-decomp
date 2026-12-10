#include "common.h"

extern s32 func_801C3D90();
extern void gobjSetMidProc(void *arg0, void *arg1);
extern void obj173Main();

typedef struct obj173Init_Arg0 {
    u8 pad0[0x3C];
    s16 unk3C;
} obj173Init_Arg0;

void obj173Init(obj173Init_Arg0 *arg0, s32 arg1) {
    if (func_801C3D90() != 0) {
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, obj173Main);
    }
}
