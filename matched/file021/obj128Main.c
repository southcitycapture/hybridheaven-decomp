#include "common.h"

struct obj128Main_Sub {
    u8 pad0[2];
    u16 unk2;
};

struct obj128Main_Struct {
    u8 pad0[0x18];
    void *unk18;
    u8 pad1[4];
    void *unk20;
    u8 pad2[0x14];
    struct obj128Main_Sub *unk38;
};

extern s32 objStructStart(void *, void *);
extern void *modelCreate(void *, u16, u8, u8, s32);
extern void sndPlay2(s32);
extern void objCommonHumanDestruct();
extern void humanoidPre(void *, s32);
extern void humanoidAft(void *, s32);
extern void obj128StartScript();

void obj128Main(struct obj128Main_Struct *arg0, s32 arg1) {
    if (objStructStart(arg0, (void *)objCommonHumanDestruct) != 0) {
        arg0->unk18 = (void *)humanoidPre;
        arg0->unk20 = (void *)humanoidAft;
        modelCreate(arg0, arg0->unk38->unk2, 2, 4, (void *)obj128StartScript);
        sndPlay2(0x5C4);
    }
}
