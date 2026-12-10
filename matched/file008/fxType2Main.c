#include "context.h"

typedef struct fxType2Main_Struct {
    u8 pad0[0x30];
    s32 unk30;
} fxType2Main_Struct;

extern void gobjDestroy(void *);
void fxType2Main(fxType2Main_Struct *arg0, s32 arg1) {
    if (arg0->unk30 & 0x20) {
        gobjDestroy(arg0);
    }
}
