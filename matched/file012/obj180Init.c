#include "context.h"
extern struct obj180Main_Struct gGameWork;
void obj180Main(s32 arg0, s32 arg1);

void obj180Init(s32 arg0, s32 arg1) {
    ((u8 *)&gGameWork)[0xF26] = 0x10;
    ((u8 *)&gGameWork)[0xF27] = 0;
    ((u8 *)&gGameWork)[0xF28] = 0;
    gobjSetMidProc((void *)arg0, (void *)obj180Main);
}
