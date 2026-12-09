#include "context.h"

typedef struct alSaveNew_Struct {
    u8 pad[0x14];
    s32 unk14;
    s32 unk18;
} alSaveNew_Struct;

extern void alFilterNew(void *, void *, void *, s32);
extern void alSavePull();
extern void alSaveParam();

void alSaveNew(alSaveNew_Struct *arg0) {
    alFilterNew(arg0, &alSavePull, &alSaveParam, 3);
    arg0->unk14 = 0;
    arg0->unk18 = 1;
}
