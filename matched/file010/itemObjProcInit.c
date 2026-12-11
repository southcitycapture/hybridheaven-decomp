#include "common.h"

typedef struct itemObjProcInit_Struct {
    u8 pad0[0x9F];
    u8 unk9F;
    u8 pad1[0xA8 - 0xA0];
    u16 unkA8;
} itemObjProcInit_Struct;

extern u16 D_8021774C[];
extern void itemObjLoadModel();
extern void itemObjSetup();
void gobjSetMidProc(void *self, void *fn);

void itemObjProcInit(itemObjProcInit_Struct *arg0, s32 arg1) {
    if (D_8021774C[arg0->unk9F] == 0) {
        gobjSetMidProc(arg0, itemObjSetup);
        return;
    }
    arg0->unkA8 = arg0->unkA8 | 4;
    gobjSetMidProc(arg0, itemObjLoadModel);
}
