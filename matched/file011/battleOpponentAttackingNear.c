#include "common.h"
struct battleOpponentAttackingNear_Actor {
    u8 pad0[0xE];
    u16 unkE;
    u8 pad10[0x20 - 0x10];
    u16 unk20;
    u8 pad22[0x5C - 0x22];
    struct battleOpponentAttackingNear_Actor *unk5C;
};
struct battleFighterStartCommand11_Struct {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0xEC - 0xE0];
    s32 unkEC;
    u8 pad2[0x1031 - 0xF0];
    u8 unk1031;
};
extern struct battleFighterStartCommand11_Struct D_801BBBF0;
extern u8 D_8022560C(void *);


typedef struct battleOpponentAttackingNear_StructData {
    u8 pad0[0xE];
    u16 unkE;
    u8 pad10[0x10];
    u16 unk20;
} battleOpponentAttackingNear_StructData;

typedef struct battleOpponentAttackingNear_StructActor {
    u8 pad0[0x5C];
    battleOpponentAttackingNear_StructData *data;
} battleOpponentAttackingNear_StructActor;

typedef struct battleOpponentAttackingNear_StructDev {
    u8 pad0[0xDC];
    battleOpponentAttackingNear_StructActor *actor;
    u8 padE0[0xC];
    battleOpponentAttackingNear_StructActor *other;
    u8 padF0[0xB90 - 0xF0];
    f32 distance;
} battleOpponentAttackingNear_StructDev;

#define DEVICE ((battleOpponentAttackingNear_StructDev *)&D_801BBBF0)

s32 battleOpponentAttackingNear(battleOpponentAttackingNear_StructActor *actor)
{
    battleOpponentAttackingNear_StructActor *other;
    battleOpponentAttackingNear_StructData *data;
    u8 state;

    if (actor != DEVICE->actor) {
        other = DEVICE->actor;
    } else {
        other = DEVICE->other;
    }
    data = other->data;
    if ((((state = D_8022560C(data)) == 1 && data->unkE != 0x148) ||
         state == 0x15 || state == 0x16 || state == 0x17 ||
         state == 0x18 || state == 0x19 || state == 0x1A ||
         state == 0x1B || state == 0x1C || state == 0x1D ||
         state == 0x1E || state == 0x20 || state == 0x1F) &&
        data->unk20 >= 4 && DEVICE->distance < 50.0f) {
        return 1;
    }
    return 0;
}
