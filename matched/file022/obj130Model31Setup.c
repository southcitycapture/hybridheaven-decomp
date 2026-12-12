#include "context.h"

typedef struct obj130Model31Setup_Struct {
    u8 pad0[0x18];
    void *unk18;
    u8 pad1[0x4];
    void *unk20;
} obj130Model31Setup_Struct;

extern void gobjSetPausable();
extern void humanoidPre();
extern void humanoidAft();
extern void obj130Model31InitParts(void *arg0, s32 arg1);
extern void *modelCreate(void *, u16, u8, u8, s32);

void obj130Model31Setup(obj130Model31Setup_Struct *arg0, s32 arg1) {
    gobjSetPausable();
    arg0->unk18 = humanoidPre;
    arg0->unk20 = humanoidAft;
    modelCreate(arg0, 0x31, 0, 4, obj130Model31InitParts);
}
