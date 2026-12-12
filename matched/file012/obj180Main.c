#include "context.h"


extern struct obj180Main_Struct gGameWork;

void obj180Main(s32 arg0, s32 arg1) {
    gGameWork.unkF26 = gGameWork.unkF26 + 4;
    if (gGameWork.unkF26 >= 0x70) {
        gGameWork.unkF26 = 0x10;
    }
}
