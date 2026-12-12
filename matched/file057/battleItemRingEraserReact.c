#include "context.h"

typedef struct battleItemRingEraserReact_Struct {
    u8 pad0[0x5C];
    struct battleItemRingEraserReact_Struct *unk5C;
    u8 pad1[0x7C - 0x60];
    u8 *unk7C;
    s16 unk80;
    s16 unk82;
} battleItemRingEraserReact_Struct;

extern u8 D_803855B0[];
extern u8 D_803855D0[];
extern u8 D_803855F0[];
extern u8 D_80385600[];
extern u8 D_80385610[];
extern s32 D_801DB6B8(void *, void *, s32);
extern void D_800058DC();
void battleItemRingEraserSucceed(void *arg0, s32 arg1);
void battleItemRingEraserFail(void *arg0, s32 arg1);

typedef struct battleItemRingEraserReact_Globals {
    u8 pad0[0xDC];
    void *unkDC;
    u8 pad1[0xEC - 0xE0];
    void *unkEC;
} battleItemRingEraserReact_Globals;

typedef struct battleItemRingEraserReact_gBattleFxObj {
    u8 pad0[0x4C];
    u16 unk4C;
} battleItemRingEraserReact_gBattleFxObj;

void battleItemRingEraserReact(battleItemRingEraserReact_Struct *arg0, s32 arg1) {
    u8 *var_a3;
    battleItemRingEraserReact_Struct *var_a0;
    battleItemRingEraserReact_Struct *temp_v1;
    s32 temp_a2;

    if ((void *)arg0 == ((battleItemRingEraserReact_Globals *)gGameWork)->unkDC) {
        var_a3 = D_801BC03C;
    } else {
        var_a3 = D_801BC3D8;
    }
    if ((void *)arg0 != ((battleItemRingEraserReact_Globals *)gGameWork)->unkDC) {
        var_a0 = ((battleItemRingEraserReact_Globals *)gGameWork)->unkDC;
    } else {
        var_a0 = ((battleItemRingEraserReact_Globals *)gGameWork)->unkEC;
    }
    temp_v1 = var_a0->unk5C;
    gobjCollectDobjs(var_a0);
    if (D_801DB6B8(var_a0, gProcDobjs, 0) != 0) {
        temp_a2 = ((battleItemRingEraserReact_gBattleFxObj *)gBattleFxObj)->unk4C;
        if (temp_a2 >= 2) {
            if (var_a3[0x2DA] != 0) {
                ((battleItemRingEraserReact_gBattleFxObj *)gBattleFxObj)->unk4C = temp_a2 + 1;
                D_800058DC(arg0, battleItemRingEraserSucceed, temp_a2, var_a3);
            } else {
                if (temp_v1->unk7C == D_803855A0) {
                    temp_v1->unk7C = D_80385590;
                } else if (temp_v1->unk7C == D_80385600) {
                    temp_v1->unk7C = D_803855F0;
                } else if (temp_v1->unk7C == D_803855E0) {
                    temp_v1->unk7C = D_803855D0;
                } else if (temp_v1->unk7C == D_803855C0) {
                    temp_v1->unk7C = D_803855B0;
                } else {
                    temp_v1->unk7C = D_80385610;
                }
                temp_v1->unk82 = 0xA;
                temp_v1->unk80 = 3;
                D_800058DC(arg0, battleItemRingEraserFail, temp_a2, var_a3);
            }
        }
    }
    gobjCollectDobjs(arg0);
}
