#include "context.h"

typedef struct vsStageSelectSwap_StructInner {
    u8 pad[0xB];
    u8 unkB;
} vsStageSelectSwap_StructInner;

typedef struct vsStageSelectSwap_Struct {
    u8 pad[0x30];
    vsStageSelectSwap_StructInner *unk30;
} vsStageSelectSwap_Struct;

extern void (*D_801CCB00)(void *, s32, u8, void **);
extern u8 D_801CD0E4[];
extern void *D_801CFDA0;
extern u8 D_801CFDC0;
extern void vsStageSelectMain(void *arg0, s32 arg1);

void vsStageSelectSwap(s32 arg0, s32 arg1) {
    void gobjSetMidProc();
    s16 temp_v0;
    vsStageSelectSwap_StructInner *temp_v1;

    temp_v1 = ((vsStageSelectSwap_Struct *) D_801CFDA0)->unk30;
    temp_v0 = temp_v1->unkB;
    temp_v0 += 0x14;
    if (temp_v0 >= 0x100) {
        temp_v1->unkB = 0;
        D_801CCB00(D_801CFDA0, 0x229, D_801CD0E4[D_801CFDC0], &D_801CFDA0);
        gobjSetMidProc(arg0, vsStageSelectMain);
        return;
    }
    temp_v1->unkB = (u8) temp_v0;
}
