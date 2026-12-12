#include "common.h"

struct obj126Main_Inner {
    s16 pad0;
    u16 unk2;
};

struct obj126Main_Struct {
    u8 pad0[0x18];
    void *unk18;
    u8 pad1[0x4];
    void *unk20;
    u8 pad2[0x14];
    struct obj126Main_Inner *unk38;
};

extern s32 objStructStart(void *, void *);
extern void gobjSetPausable();
extern void *modelCreate(void *, u16, u8, u8, s32);
extern void objCommonHumanDestruct();
extern void humanoidPre(void *, s32);
extern void humanoidAft(void *, s32);
extern void obj126WaitPlayer();

void obj126Main(void *arg0, s32 arg1) {
    struct obj126Main_Struct *s;

    if (objStructStart(arg0, objCommonHumanDestruct) != 0) {
        gobjSetPausable(arg0);
        s = arg0;
        s->unk18 = humanoidPre;
        s->unk20 = humanoidAft;
        modelCreate(arg0, s->unk38->unk2, 2, 4, obj126WaitPlayer);
    }
}
