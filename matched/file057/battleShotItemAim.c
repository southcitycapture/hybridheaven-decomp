#include "common.h"
extern s32 D_801BBCCC;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
void gobjSetMidProc(void *arg0, void *arg1);
typedef struct battleShotItemAim_Inner {
    u8 pad0[0x7C];
    void *unk7C;
    u16 unk80;
    u16 unk82;
} battleShotItemAim_Inner;
typedef struct battleShotItemAim_Obj {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad1[0x5C - 0x38];
    battleShotItemAim_Inner *unk5C;
} battleShotItemAim_Obj;

extern void humanoidSetHandModels();
extern void battleShotItemFire();
extern u8 D_80385630[];
extern u8 D_80385640[];

extern u16 battleFighterFaceOpponentStep(void *, void *);
void battleShotItemAim(battleShotItemAim_Obj *arg0, s32 arg1) {
    battleShotItemAim_Inner *temp_a3;
    u8 *var_t0;
    u8 *var_v1;

    temp_a3 = arg0->unk5C;
    if ((s32)arg0 == D_801BBCCC) {
        var_t0 = D_801BC03C;
    } else {
        var_t0 = D_801BC3D8;
    }
    if ((s32)arg0 != D_801BBCCC) {
        var_v1 = D_801BC03C;
    } else {
        var_v1 = D_801BC3D8;
    }
    *(var_t0 + 0x392) = 0;
    if (battleFighterFaceOpponentStep((s32)arg0, arg1) == 0) {
        humanoidSetHandModels(arg0, arg1, 2, temp_a3);
        if (var_v1[0x2D8] != 0xD || var_v1[0x2F1] != 0) {
            if (arg0->unk36 == 0x31) {
                temp_a3->unk7C = D_80385640;
            } else {
                temp_a3->unk7C = D_80385630;
            }
            temp_a3->unk82 = 6;
            temp_a3->unk80 = 2;
            *(var_t0 + 0x32D) = 0;
            gobjSetMidProc(arg0, (void *)battleShotItemFire);
        }
    }
}
