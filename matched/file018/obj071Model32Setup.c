#include "context.h"

typedef struct obj071Model32Setup_Struct {
    u8 pad0[0x18];
    void *unk18;
    u8 pad1[0x4];
    void *unk20;
} obj071Model32Setup_Struct;

extern void gobjSetPausable();
extern void humanoidPre(void *, s32);
extern void humanoidAft(void *, s32);
extern void obj071Model32InitParts(void *arg0, s32 arg1);
extern void *modelCreate(void *, u16, u8, u8, s32);

void obj071Model32Setup(obj071Model32Setup_Struct *arg0, s32 arg1) {
    gobjSetPausable();
    arg0->unk18 = humanoidPre;
    arg0->unk20 = humanoidAft;
    modelCreate(arg0, 0x32, 0, 4, obj071Model32InitParts);
}
