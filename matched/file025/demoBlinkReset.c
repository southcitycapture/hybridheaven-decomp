#include "common.h"
extern s32 gDemoBlinkCount;
typedef struct demoBlinkAdd_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
} demoBlinkAdd_Struct;
extern demoBlinkAdd_Struct gDemoBlinks[];


demoBlinkAdd_Struct gDemoBlinks[10];

void demoBlinkReset(void) {
    s32 i;

    gDemoBlinkCount = 0;
    for (i = 0; i < 10; i++) {
        gDemoBlinks[i].unk0 = 0;
        gDemoBlinks[i].unk4 = 0;
        gDemoBlinks[i].unk8 = 0;
        gDemoBlinks[i].unkC = 0;
        gDemoBlinks[i].unk10 = 0;
        gDemoBlinks[i].unk14 = 0;
        gDemoBlinks[i].unk18 = 0;
        gDemoBlinks[i].unk1C = 0;
        gDemoBlinks[i].unk20 = 0;
        gDemoBlinks[i].unk24 = 0;
        gDemoBlinks[i].unk28 = -1;
        gDemoBlinks[i].unk2C = 0;
        gDemoBlinks[i].unk30 = 0;
        gDemoBlinks[i].unk34 = 0;
        gDemoBlinks[i].unk38 = 0;
        gDemoBlinks[i].unk3C = -1;
        gDemoBlinks[i].unk40 = 0;
    }
}
