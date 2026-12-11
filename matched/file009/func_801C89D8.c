#include "common.h"
extern u8 D_8008DA88[];
extern u8 D_801BBBF0[];
typedef struct playerInitStartPose_StructV { s32 a, b, c; } playerInitStartPose_StructV;
extern playerInitStartPose_StructV D_801E0BF4;
extern s32 gobjCollectDobjs(void *);
typedef struct playerStateRestore_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} playerStateRestore_Struct;
extern void func_8013A28C(void *, playerStateRestore_Struct);
extern void func_801C4A5C(void *, s32);
typedef struct playerInitStartPose_StructN { u8 pad[0x1C]; playerInitStartPose_StructV v; } playerInitStartPose_StructN;
typedef struct playerInitStartPose_StructO { u8 pad[0x5C]; playerInitStartPose_StructN *unk5C; } playerInitStartPose_StructO;


void func_801C89D8(void) {
    playerInitStartPose_StructN *sp1C;

    sp1C = ((playerInitStartPose_StructO *)*(void **)((u8 *)&D_801BBBF0 + 0xDC))->unk5C;
    gobjCollectDobjs(*(void **)((u8 *)&D_801BBBF0 + 0xDC));
    *(s32 *)(*(u8 **)((u8 *)&D_801BBBF0 + 0xDC) + 0x2C) = 0x3E0;
    *(u16 *)((u8 *)&D_801BBBF0 + 0xEF0) = 0x80;
    sp1C->v = D_801E0BF4;
    func_8013A28C(&D_8008DA88, *(playerStateRestore_Struct *)&sp1C->v);
    *(s32 *)(*(u8 **)((u8 *)&D_801BBBF0 + 0xDC) + 0x54) = *(s32 *)((u8 *)&D_801BBBF0 + 0xEFC);
    func_801C4A5C(*(void **)((u8 *)&D_801BBBF0 + 0xDC), 0);
}
