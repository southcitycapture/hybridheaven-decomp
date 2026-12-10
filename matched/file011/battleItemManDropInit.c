#include "context.h"

typedef struct battleItemManDropInit_Struct {
    u8 pad[0x90];
    u8 unk90;
} battleItemManDropInit_Struct;

void gobjSetMidProc(void *arg0, void *arg1);
extern void battleItemManDropItems();

void battleItemManDropInit(battleItemManDropInit_Struct *arg0, s32 arg1) {
    arg0->unk90 = 0;
    gobjSetMidProc(arg0, battleItemManDropItems);
}
