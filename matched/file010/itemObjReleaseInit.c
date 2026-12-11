#include "context.h"

extern void itemObjReleaseWait();

typedef struct itemObjReleaseInit_Struct {
    u8 pad0[0xA2];
    s16 unkA2;
} itemObjReleaseInit_Struct;

void itemObjReleaseInit(itemObjReleaseInit_Struct *arg0, s32 arg1) {
    arg0->unkA2 = 0;
    gobjSetMidProc(arg0, itemObjReleaseWait);
}
