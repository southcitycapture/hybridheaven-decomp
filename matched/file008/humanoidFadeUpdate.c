#include "common.h"


extern s32 gHumanoidFadeDl;
extern u8 D_801BCC21;
extern s32 battleIsActive(void);

typedef struct humanoidFadeUpdate_StructData {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x17];
    u8 unk4B;
} humanoidFadeUpdate_StructData;
typedef struct humanoidFadeUpdate_StructNode {
    u8 pad0[0x2C];
    humanoidFadeUpdate_StructData *unk2C;
} humanoidFadeUpdate_StructNode;
typedef struct humanoidFadeUpdate_StructState {
    u8 pad0[4];
    s32 *unk4;
    u8 pad8[4];
    u16 unkC;
    u8 padE[0x8E];
    u8 unk9C;
} humanoidFadeUpdate_StructState;
typedef struct humanoidFadeUpdate_StructObj {
    u8 pad0[0x5C];
    humanoidFadeUpdate_StructState *unk5C;
} humanoidFadeUpdate_StructObj;

void humanoidFadeUpdate(void *arg0, s32 arg1) {
    humanoidFadeUpdate_StructState *temp_t2;
    s32 var_v1;
    s32 *sp24;
    s16 var_t1;
    humanoidFadeUpdate_StructData *temp_v0_2;

    temp_t2 = ((humanoidFadeUpdate_StructObj *)arg0)->unk5C;
    sp24 = temp_t2->unk4;
    if (((battleIsActive() != 1) || (((s32) D_801BCC21 > 0) && ((s32) D_801BCC21 < 0xA))) && ((temp_t2->unk9C == 1) || (temp_t2->unk9C == 3))) {
        var_t1 = ((humanoidFadeUpdate_StructNode **)arg1)[1]->unk2C->unk4B;
        if (temp_t2->unk9C == 1) {
            var_t1 -= 0x19;
            if (var_t1 <= 0) {
                var_t1 = 0;
                temp_t2->unk9C = 2;
            }
        } else {
            var_t1 += 0x19;
            if (var_t1 >= 0xFF) {
                var_t1 = 0xFF;
                temp_t2->unk9C = 0;
            }
        }
        for (var_v1 = 1; var_v1 < temp_t2->unkC; var_v1++) {
            if (sp24[var_v1] < 0) {
                continue;
            }
            temp_v0_2 = ((humanoidFadeUpdate_StructNode **)arg1)[var_v1]->unk2C;
            temp_v0_2->unk24 |= 0x100;
            temp_v0_2->unk30 = (s32) &gHumanoidFadeDl | 0x40000000;
            temp_v0_2->unk4B = var_t1;
        }
    }
}
