#include "common.h"
extern u8 D_8008DA88[];
extern u8 D_801BBBF0[];
extern u16 D_801E4040;
extern struct playerStateRestore_Struct D_801E4048;
extern s32 D_801E4054;
extern s32 D_801E4058;
typedef struct playerInitStartPose_StructD {
    u8 pad0[4];
    u16 unk4;
    u8 pad6[0x3A6 - 6];
    u8 unk3A6;
    u8 pad3A7[0xEF0 - 0x3A7];
    u16 unkEF0;
    u16 unkEF2;
} playerInitStartPose_StructD;
#define DD ((playerInitStartPose_StructD *)&D_801BBBF0)
#define EF0 (DD->unkEF0)
extern void func_801C4A5C(void *, s32);
struct playerStateSave_StructV {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
struct playerStateSave_StructC {
    u8 pad[0x1C];
    struct playerStateSave_StructV unk1C;
};
struct playerStateSave_StructB {
    u8 pad[0x2C];
    s32 unk2C;
    u8 pad2[0x54 - 0x30];
    s32 unk54;
    u8 pad3[4];
    struct playerStateSave_StructC *unk5C;
};


struct playerStateRestore_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
typedef struct playerStateRestore_Struct playerStateRestore_Struct;

typedef struct playerStateRestore_Outer {
    u8 pad[0x5C];
    struct playerStateSave_StructC *unk5C;
} playerStateRestore_Outer;

extern s32 gobjCollectDobjs(void *);
extern void func_8013A28C(void *, struct playerStateRestore_Struct);
extern playerStateRestore_Outer *D_801BBCCC;

void playerStateRestore(void) {
    struct playerStateSave_StructC *sp1C;
    struct playerStateSave_StructV *temp_v0;

    sp1C = D_801BBCCC->unk5C;
    gobjCollectDobjs(D_801BBCCC);
    ((struct playerStateSave_StructB *)((s32 *)D_801BBBF0)[0xDC / 4] )->unk2C = D_801E4058;
    EF0 = D_801E4040;
    temp_v0 = &sp1C->unk1C;
    *(struct playerStateRestore_Struct *)temp_v0 = D_801E4048;
    func_8013A28C(D_8008DA88, *(struct playerStateRestore_Struct *)temp_v0);
    ((struct playerStateSave_StructB *)((s32 *)D_801BBBF0)[0xDC / 4])->unk54 = D_801E4054;
    func_801C4A5C(*(void **)(D_801BBBF0 + 0xDC), 0);
}
