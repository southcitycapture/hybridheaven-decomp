#include "context.h"

extern s32 gobjCollectDobjs(void *);

struct demoActor29SetXlu_StructData {
    u8 pad[4];
    s32 *unk4;
    u8 pad8[4];
    u16 unkC;
};
struct demoActor29SetXlu_StructRoot {
    u8 pad[0x5C];
    struct demoActor29SetXlu_StructData *unk5C;
};
struct demoActor29SetXlu_StructModel {
    u8 pad[0x24];
    u32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x17];
    u8 unk4B;
};
struct demoActor29SetXlu_StructObj {
    u8 pad[0x2C];
    struct demoActor29SetXlu_StructModel *unk2C;
};
extern u8 gDemoFadeFogNode15Dl[];
extern u8 gDemoFadeXluNode15Dl[];
extern u8 gDemoFadeFogNodeDl[];
extern u8 gDemoFadeXluNodeDl[];

void demoActor29SetXlu(s32 arg0) {
    s32 i;
    s32 *p;
    struct demoActor29SetXlu_StructObj **slot;
    struct demoActor29SetXlu_StructData *temp_t0;

    gobjCollectDobjs((void *)D_801DAC50);
    temp_t0 = ((struct demoActor29SetXlu_StructRoot *)D_801DAC50)->unk5C;
    p = temp_t0->unk4;
    for (i = 1; i < temp_t0->unkC; i++) {
        slot = (struct demoActor29SetXlu_StructObj **)((u8 *)&gProcDobjs + i * 4);
        if (p[i] < 0) {
        } else {
            if (((*slot)->unk2C->unk24 & 0xFF) == 0x15) {
                if (arg0 != 0) {
                    (*slot)->unk2C->unk30 = (s32)gDemoFadeXluNode15Dl | 0x40000000;
                } else {
                    (*slot)->unk2C->unk30 = (s32)gDemoFadeFogNode15Dl | 0x40000000;
                }
            } else if (arg0 != 0) {
                (*slot)->unk2C->unk30 = (s32)gDemoFadeXluNodeDl | 0x40000000;
            } else {
                (*slot)->unk2C->unk30 = (s32)gDemoFadeFogNodeDl | 0x40000000;
            }
            (*slot)->unk2C->unk4B = 0xFF;
        }
    }
}
