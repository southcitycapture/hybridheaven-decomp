#include "common.h"

extern void resClearTable(void);
extern void fileQueueLoadList(void *);
extern void gobjSetMidProc(void *, s32);
extern u8 D_80162DE4[];
extern void bootPakInit();

void bootResetResources(s32 arg0, s32 arg1) {
    resClearTable();
    fileQueueLoadList(D_80162DE4);
    gobjSetMidProc(arg0, bootPakInit);
}
