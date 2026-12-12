#include "common.h"
extern u8 gProcDobjs[];
extern u8 gGameWork[];
typedef struct playerInitStartPose_StructV { s32 a, b, c; } playerInitStartPose_StructV;
extern playerInitStartPose_StructV D_801E0BF4;
extern s32 gobjCollectDobjs(void *);
typedef struct playerStateRestore_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} playerStateRestore_Struct;
extern void humanoidSetBodyMotion(void *, playerStateRestore_Struct);
extern void playerProbeSetPoints(void *, s32);
typedef struct playerInitStartPose_StructN { u8 pad[0x1C]; playerInitStartPose_StructV v; } playerInitStartPose_StructN;
typedef struct playerInitStartPose_StructO { u8 pad[0x5C]; playerInitStartPose_StructN *unk5C; } playerInitStartPose_StructO;


void playerStateReset(void) {
    playerInitStartPose_StructN *sp1C;

    sp1C = ((playerInitStartPose_StructO *)*(void **)((u8 *)&gGameWork + 0xDC))->unk5C;
    gobjCollectDobjs(*(void **)((u8 *)&gGameWork + 0xDC));
    *(s32 *)(*(u8 **)((u8 *)&gGameWork + 0xDC) + 0x2C) = 0x3E0;
    *(u16 *)((u8 *)&gGameWork + 0xEF0) = 0x80;
    sp1C->v = D_801E0BF4;
    humanoidSetBodyMotion(&gProcDobjs, *(playerStateRestore_Struct *)&sp1C->v);
    *(s32 *)(*(u8 **)((u8 *)&gGameWork + 0xDC) + 0x54) = *(s32 *)((u8 *)&gGameWork + 0xEFC);
    playerProbeSetPoints(*(void **)((u8 *)&gGameWork + 0xDC), 0);
}
