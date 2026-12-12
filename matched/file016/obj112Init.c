#include "context.h"

extern void gobjSetPausable(void *);
extern void func_801BF1B0(s32);
extern s32 func_801C3D90();
extern u8 obj112Main[];

typedef struct obj112Init_Struct {
    u8 pad0[0x3C];
    s16 unk3C;
} obj112Init_Struct;

void obj112Init(void *arg0, s32 arg1) {
    if ((objStructStart(arg0, objCommonDestruct) != 0) && (func_801C3D90() != 0)) {
        ((obj112Init_Struct *)arg0)->unk3C = 0;
        gobjSetPausable(arg0);
        func_801BF1B0(0);
        gobjSetMidProc(arg0, obj112Main);
    }
}
