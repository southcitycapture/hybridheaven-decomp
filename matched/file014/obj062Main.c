#include "context.h"

typedef struct obj062Main_StructB {
    u8 pad0[2];
    u16 unk2;
} obj062Main_StructB;

typedef struct obj062Main_Struct {
    u8 pad0[0x18];
    void *unk18;
    u8 pad1[4];
    void *unk20;
    u8 pad2[0x14];
    obj062Main_StructB *unk38;
} obj062Main_Struct;

extern void gobjDestroy(void *);
extern s32 objStructStart(void *, void *);
extern s32 evtFlagTest(s32);
extern void *modelCreate(void *, u16, u8, u8, s32);
extern void objCommonHumanDestruct();
extern void humanoidPre(void *, s32);
extern void humanoidAft(void *, s32);
extern void obj062Setup(s32 arg0, s32 arg1);

void obj062Main(obj062Main_Struct *arg0, s32 arg1) {
    if (evtFlagTest(0x47) != 0) {
        gobjDestroy(arg0);
        return;
    }
    if (objStructStart(arg0, objCommonHumanDestruct) != 0) {
        arg0->unk18 = humanoidPre;
        arg0->unk20 = humanoidAft;
        modelCreate(arg0, arg0->unk38->unk2, 2, 4, obj062Setup);
    }
}
