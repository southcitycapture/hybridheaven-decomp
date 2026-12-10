#include "context.h"
extern void gobjDestroy(void *);
void fxType0Main(fxType0Init_StructArg *arg0, s32 arg1) {
    arg0->unk90 = (u32)((f64)arg0->unk90 - (6.888888888888889));
    objBuildPrimColorDl(arg0, 0xFF, 0xFF, 0xFF, arg0->unk90);
    if ((f64)arg0->unk90 < (6.888888888888889)) {
        gobjDestroy(arg0);
    }
}
