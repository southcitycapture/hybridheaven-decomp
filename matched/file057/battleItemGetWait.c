#include "context.h"
void battleItemGetClose(struct battlePartResultWait_Struct *arg0, s32 arg1);

typedef struct battleItemGetWait_Struct {
    u8 pad0[0xB0];
    s16 unkB0;
} battleItemGetWait_Struct;

extern void dobjDestroy(s32);
extern const u8 D_8038CB2C[];
extern u32 D_8008DA88[];

void battleItemGetWait(battleItemGetWait_Struct *arg0, s32 arg1) {
    s16 temp_v0;

    temp_v0 = arg0->unkB0;
    arg0->unkB0 = temp_v0 - 1;
    if (temp_v0 < 0) {
        func_8001B204(0, 0, 0, D_8038CB2C);
        dobjDestroy(D_8008DA88[2]);
        dobjDestroy(D_8008DA88[1]);
        dobjDestroy(D_8008DA88[0]);
        arg0->unkB0 = 5;
        gobjSetMidProc(arg0, (void *) battleItemGetClose);
    }
}
