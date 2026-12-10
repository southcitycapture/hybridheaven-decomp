#include "context.h"


extern s32 gobjCollectDobjs(void *);
extern struct func_801D0A74_Struct D_8008DA88;
extern s32 D_801DAFE8;
extern s32 D_801E1300;

void func_801D0A74(s32 arg0) {
    if (D_801DAFE8 != 0) {
        gobjCollectDobjs(D_801E1300);
        if (arg0 != 0) {
            D_8008DA88.unk30[0x22] = 0;
            D_8008DA88.unk24[0x22] = 0;
            return;
        }
        D_8008DA88.unk30[0x22] = 1;
        D_8008DA88.unk24[0x22] = 1;
    }
}
