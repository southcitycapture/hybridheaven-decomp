#include "context.h"
extern void gobjSetPausable();
s32 objStructStart(s32, void *);
extern u8 objCommonHumanDestruct[];

typedef struct obj070Main_Struct1 {
    u8 pad0[2];
    u16 unk2;
} obj070Main_Struct1;

typedef struct obj070Main_Struct {
    u8 pad0[0x18];
    void *unk18;
    u8 pad1[0x20 - 0x1C];
    void *unk20;
    u8 pad2[0x38 - 0x24];
    obj070Main_Struct1 *unk38;
} obj070Main_Struct;


extern obj070Main_Struct2 D_8024F768;
extern s32 D_801BCCF0;
extern void humanoidPre(void *, s32);
extern void humanoidAft(void *, s32);
extern void obj070StartScript();
extern s32 objCreate(s32, obj070Main_Struct2, s32);
extern void *modelCreate(void *, u16, u8, u8, s32);

void obj070Main(s32 arg0, s32 arg1) {
    obj070Main_Struct *self;

    self = (obj070Main_Struct *)arg0;
    gobjSetPausable();
    if (objStructStart(arg0, &objCommonHumanDestruct) != 0) {
        D_801BCCF0 = objCreate(arg0, D_8024F768, 5);
        self->unk18 = (void *)humanoidPre;
        self->unk20 = (void *)humanoidAft;
        modelCreate(arg0, self->unk38->unk2, 2, 4, (void *)obj070StartScript);
    }
}
