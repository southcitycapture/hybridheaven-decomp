#include "common.h"

typedef struct obj129Main_Struct {
    u8 pad0[0x18];
    void *unk18;
    u8 pad1[4];
    void *unk20;
    u8 pad2[0x14];
    struct obj129Main_StructB *unk38;
} obj129Main_Struct;

typedef struct obj129Main_StructB {
    u8 pad0[2];
    u16 unk2;
} obj129Main_StructB;

extern s32 objStructStart(void *, void *);
extern void *modelCreate(void *, u16, u8, u8, s32);
extern void objCommonHumanDestruct();
extern void humanoidPre(void *, s32);
extern void humanoidAft(void *, s32);
extern u8 obj129StartScript[];

void obj129Main(obj129Main_Struct *arg0, s32 arg1) {
    if (objStructStart(arg0, objCommonHumanDestruct) != 0) {
        arg0->unk18 = humanoidPre;
        arg0->unk20 = humanoidAft;
        modelCreate(arg0, arg0->unk38->unk2, 2, 4, obj129StartScript);
    }
}
