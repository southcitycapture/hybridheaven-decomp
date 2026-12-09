#include "context.h"


extern struct obj180Main_Struct D_801BBBF0;

void obj180Main(s32 arg0, s32 arg1) {
    D_801BBBF0.unkF26 = D_801BBBF0.unkF26 + 4;
    if (D_801BBBF0.unkF26 >= 0x70) {
        D_801BBBF0.unkF26 = 0x10;
    }
}
