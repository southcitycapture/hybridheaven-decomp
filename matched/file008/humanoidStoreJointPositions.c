#include "common.h"


typedef struct humanoidStoreJointPositions_Vec { s32 pad; f32 x, y, z; } humanoidStoreJointPositions_Vec;
typedef struct humanoidStoreJointPositions_C { u8 pad[0x63]; u8 unk63; } humanoidStoreJointPositions_C;
typedef struct humanoidStoreJointPositions_B {
    u8 pad0[0x18]; humanoidStoreJointPositions_C *unk18; s32 unk1C; u8 pad20[2]; u8 unk22;
    u8 pad23[9]; humanoidStoreJointPositions_Vec *unk2C;
} humanoidStoreJointPositions_B;
typedef struct humanoidStoreJointPositions_Struct {
    humanoidStoreJointPositions_B *unk0; humanoidStoreJointPositions_B *unk4; u8 pad8[0x10]; humanoidStoreJointPositions_B *unk18;
    u8 pad1C[8]; humanoidStoreJointPositions_B *unk24; u8 pad28[8]; humanoidStoreJointPositions_B *unk30;
    u8 pad34[8]; humanoidStoreJointPositions_B *unk3C; u8 pad40[8]; humanoidStoreJointPositions_B *unk48;
    u8 pad4C[0x10]; humanoidStoreJointPositions_B *unk5C; humanoidStoreJointPositions_B *unk60;
} humanoidStoreJointPositions_Struct;
typedef struct humanoidStoreJointPositions_P {
    u8 pad[0xC]; u16 unkC; u8 pad2[0x96]; f32 unkA4, unkA8, unkAC;
} humanoidStoreJointPositions_P;
extern void *humanoidGetNodePos(void *, void *, void *, u16);
extern void func_801DB868(s32, s32);
extern u16 D_801BBC1C;

#define A ((humanoidStoreJointPositions_Struct *)arg0)
#define P ((humanoidStoreJointPositions_P *)arg1)

void humanoidStoreJointPositions(s32 arg0, s32 arg1) {
    s32 i;
    humanoidStoreJointPositions_B *b;

    if (arg0 != 0 && arg1 != 0 && (b = A->unk0) != NULL && b->unk1C != 0 && b->unk18->unk63 != 0 &&
        (D_801BBC1C == 4 || D_801BBC1C == 5 || D_801BBC1C == 0xA || D_801BBC1C == 0xB || D_801BBC1C == 0xF)) {
        humanoidStoreJointPositions_Vec *v = b->unk2C;
        P->unkA4 = v->x;
        P->unkA8 = v->y;
        P->unkAC = v->z;
        if (A->unk0->unk22 == 0) {
            for (i = 0; i < P->unkC; i++) {
                ((humanoidStoreJointPositions_B **)arg0)[i]->unk1C = 0;
            }
        } else {
            humanoidGetNodePos((s32)A->unk24->unk2C + 0xA4, arg0, arg1, 0x1C);
            humanoidGetNodePos((s32)A->unk30->unk2C + 0xA4, arg0, arg1, 0x1D);
            humanoidGetNodePos((s32)A->unk3C->unk2C + 0xA4, arg0, arg1, 0x1E);
            humanoidGetNodePos((s32)A->unk48->unk2C + 0xA4, arg0, arg1, 0x1F);
            humanoidGetNodePos((s32)A->unk18->unk2C + 0xA4, arg0, arg1, 0x20);
            humanoidGetNodePos((s32)A->unk4->unk2C + 0xA4, arg0, arg1, 0x19);
            if (P->unkC >= 0x17) {
                humanoidGetNodePos((s32)A->unk60->unk2C + 0xA4, arg0, arg1, 0x21);
            }
            func_801DB868(arg0, arg1);
        }
    }
}
