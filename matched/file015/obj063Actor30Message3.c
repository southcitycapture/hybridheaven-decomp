#include "common.h"
extern s32 D_80010550(s32, s32);
extern void gobjSetMidProc(void *, void *);
extern void msgStart(void *);
extern s32 humanoidSetNodesMotion();
typedef struct obj058Timeline_Node { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; u8 pad10[2]; s16 unk12; } obj058Timeline_Node;
typedef struct obj058Timeline_Mid { u8 pad0[0x2C]; obj058Timeline_Node *unk2C; } obj058Timeline_Mid;
struct obj058Actor57Place_StructTriple { s32 a; s32 b; s32 c; };
typedef struct obj063Actor30MoveEnd_Struct {
    u8 pad0[0x5C];
    s32 unk5C;
    u8 pad1[0x30];
    u16 unk90;
} obj063Actor30MoveEnd_Struct;
typedef struct obj063Actor30Message4_Struct {
    u8 pad[0x5C];
    s32 unk5C;
} obj063Actor30Message4_Struct;
void obj063Actor30Message4(obj063Actor30Message4_Struct *arg0, s32 arg1, s32 arg2);

#undef obj063Actor30Message3

extern struct obj058Actor57Place_StructTriple gObj063Actor30Motion;
extern u8 D_80252618[];

void obj063Actor30Message3(obj063Actor30MoveEnd_Struct *state, s32 actor)
{
    s32 temp = state->unk5C;
    if (state->unk90++ >= 30) {
        (*(obj058Timeline_Mid **)actor)->unk2C->unk12 += 0x3A;
        if (D_80010550(actor, temp)) {
            humanoidSetNodesMotion(actor, gObj063Actor30Motion, 0xFFFFFF);
            msgStart(D_80252618);
            gobjSetMidProc(state, obj063Actor30Message4);
        }
    }
}
