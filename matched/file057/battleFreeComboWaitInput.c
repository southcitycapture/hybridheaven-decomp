#include "common.h"
#include "common.h"
typedef struct battleGrappleBreakRecover_Copy { s32 a; s32 b; s32 c; } battleGrappleBreakRecover_Copy;
typedef struct battleGrabTry_Obj { s32 a; } battleGrabTry_Obj;
extern u8 gGameWork[];
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
void gobjSetMidProc(void *arg0, void *arg1);
extern void battleCommitCommandCost(s32 arg0);
typedef struct battleStrikePlaySwingSound_Struct0 {
    u8 pad[0x36];
    u16 unk36;
} battleStrikePlaySwingSound_Struct0;
typedef struct battleStrikePlaySwingSound_Struct1 {
    u8 pad[0x2D9];
    u8 unk2D9;
} battleStrikePlaySwingSound_Struct1;
void battleStrikePlaySwingSound(battleStrikePlaySwingSound_Struct0 *arg0, battleStrikePlaySwingSound_Struct1 *arg1);
extern void battleStrikeStart(s32 arg0, s32 arg1);
typedef struct battleStrikeHitCheckEnd_Struct {
    u8 pad0[0x2DE];
    u8 unk2DE;
    u8 pad1[0x2EC - 0x2DF];
    f32 unk2EC;
} battleStrikeHitCheckEnd_Struct;
void battleStrikeHitCheckEnd(s32 arg0, s32 arg1, battleStrikeHitCheckEnd_Struct *arg2);
typedef struct battleStrikeReturn_Inner {
    u8 pad[0x7C];
    u8 *unk7C;
} battleStrikeReturn_Inner;
typedef struct battleStrikeReturn_Arg {
    u8 pad[0x5C];
    battleStrikeReturn_Inner *unk5C;
} battleStrikeReturn_Arg;
void battleStrikeReturn(battleStrikeReturn_Arg *arg0, s32 arg1);


typedef struct battleFreeComboWaitInput_StructInner {
    u8 pad0[0x80];
    u16 unk80;
    u8 pad82[2];
    u8 unk84;
} battleFreeComboWaitInput_StructInner;
typedef struct battleFreeComboWaitInput_StructArg {
    u8 pad0[0x5C];
    battleFreeComboWaitInput_StructInner *unk5C;
} battleFreeComboWaitInput_StructArg;
typedef struct battleFreeComboWaitInput_StructA {
    u8 pad0[0x30];
    u16 unk30;
    u8 pad32[0x2D8 - 0x32];
    u8 unk2D8;
    u8 pad2D9[2];
    u8 unk2DB;
    u8 pad2DC[0x2F4 - 0x2DC];
    f32 unk2F4;
    u8 pad2F8[0x375 - 0x2F8];
    u8 unk375;
    u8 unk376;
} battleFreeComboWaitInput_StructA;
extern void battleComboNext();
extern void battleTakeHit();
extern void battleStrikeFollowThrough();

void battleFreeComboWaitInput(battleFreeComboWaitInput_StructArg *arg0, s32 arg1) {
    battleFreeComboWaitInput_StructA *a;
    battleFreeComboWaitInput_StructA *b;
    battleFreeComboWaitInput_StructInner *sp24;

    if ((void *)arg0 == ((void **)(gGameWork + 0xDC))[0]) {
        a =(battleFreeComboWaitInput_StructA *)D_801BC03C;
    } else {
        a = (battleFreeComboWaitInput_StructA *)D_801BC3D8;
    }
    if ((void *)arg0 != ((void **)(gGameWork + 0xDC))[0]) {
        b = (battleFreeComboWaitInput_StructA *)D_801BC03C;
    } else {
        b = (battleFreeComboWaitInput_StructA *)D_801BC3D8;
    }
    sp24 = arg0->unk5C;
    if (!(a->unk30 & 7) && (((u8 *)a)[0x30] & 1)) {
        if (a->unk375 < a->unk376) {
            ((u8 *)a)[0x31] = ((u8 *)a)[0x31] & 0xFF7F;
            battleComboNext(a);
            {
                extern void battleCommitCommandCost();
                battleCommitCommandCost();
            }
            battleStrikeStart((s32)arg0, arg1);
            return;
        }
        if (sp24->unk84 == 2) {
            battleStrikeHitCheckEnd((s32)arg0, arg1, (void *)a);
            {
                extern void humanoidSetHandModels();
                humanoidSetHandModels(arg0, arg1, 0);
            }
            battleStrikePlaySwingSound((void *)arg0, (void *)a);
            a->unk2F4 = 0.0f;
        } else if (b->unk2D8 != 0xD || b->unk2DB == 0) {
            void *v;
            if ((void *)arg0 == ((void **)(gGameWork + 0xDC))[0]) {
                v = ((void **)(gGameWork + 0xEC))[0];
            } else {
                v = ((void **)(gGameWork + 0xDC))[0];
            }
            gobjSetMidProc(v, battleTakeHit);
        }
        if (sp24->unk80 == 2) {
            battleStrikeHitCheckEnd((s32)arg0, arg1, (void *)a);
            gobjSetMidProc(arg0, battleStrikeFollowThrough);
            return;
        }
        gobjSetMidProc(arg0, battleStrikeReturn);
    }
}
