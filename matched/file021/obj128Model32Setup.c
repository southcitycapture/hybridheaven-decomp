#include "context.h"
extern void gobjSetPausable();
extern void humanoidPre(void *, s32);
extern void humanoidAft(void *, s32);
extern void *modelCreate(void *, u16, u8, u8, s32);
void obj128Model32Idle(s32 arg0, s32 arg1);

typedef struct obj128Model32Setup_Struct {
    u8 pad0[0x18];
    void *unk18;
    u8 pad1[0x4];
    void *unk20;
} obj128Model32Setup_Struct;


void obj128Model32Setup(obj128Model32Setup_Struct *arg0, s32 arg1) {
    gobjSetPausable();
    arg0->unk18 = humanoidPre;
    arg0->unk20 = humanoidAft;
    modelCreate(arg0, 0x32, 0, 4, obj128Model32Idle);
}
