#include "common.h"
struct battleGroundTechApproachSide_Obj3 {
    u8 pad0[0x12];
    s16 unk12;
};
struct battleGroundTechApproachSide_Obj2 {
    u8 pad0[0x2C];
    struct battleGroundTechApproachSide_Obj3 *unk2C;
};
struct battleGroundTechApproachSide_Obj1 {
    u8 pad0[0x24];
    struct battleGroundTechApproachSide_Obj2 *unk24;
};
struct battleGroundTechApproachSide_Struct {
    u8 pad0[0xDC];
    struct battleGroundTechApproachSide_Obj1 *unkDC;
    u8 pad1[0xEC - 0xE0];
    struct battleGroundTechApproachSide_Obj1 *unkEC;
    u8 pad2[0xB98 - 0xF0];
    s16 unkB98;
};
extern struct battleGroundTechApproachSide_Struct gGameWork;
extern s32 D_801BBCCC;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
typedef struct battleCounterAttackPlay_Cur {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    s16 unk4;
    u8 pad6[2];
    void **unk8;
} battleCounterAttackPlay_Cur;
extern battleCounterAttackPlay_Cur *D_8038CC64;
extern void gobjSetMidProc(s32, void *);                    /* extern */
extern void modelPlayVoiceResetExtra(void *, s32, s32);
extern void battleFighterSetCamFollow(void *, s32);
void battleCounterAttackPlay(s32 arg0, s32 arg1);


typedef struct battleCounterAttackStart_StructTarget {
    u8 pad[0x7C];
    void **unk7C;
    u16 unk80;
} battleCounterAttackStart_StructTarget;
typedef struct battleCounterAttackStart_StructArg {
    u8 pad[0x5C];
    battleCounterAttackStart_StructTarget *unk5C;
} battleCounterAttackStart_StructArg;
typedef struct battleCounterAttackStart_StructState {
    u8 pad0[8];
    s16 unk8;
    u8 padA[0x32 - 0xA];
    u8 unk32;
    u8 pad33[0x2D8 - 0x33];
    u8 unk2D8;
    u8 pad2D9[4];
    u8 unk2DD;
    u8 pad2DE[0x300 - 0x2DE];
    u16 unk300;
    u16 unk302;
} battleCounterAttackStart_StructState;
typedef struct battleCounterAttackStart_StructGlobal {
    u8 pad[0x1030];
    u8 unk1030;
} battleCounterAttackStart_StructGlobal;
struct battleGroundTechApproachSide_Obj1__battleCounterAttackIndex;
extern s32 battleCounterAttackIndex(struct battleGroundTechApproachSide_Obj1__battleCounterAttackIndex *);
extern s32 battleCountCommands(void *);
extern battleCounterAttackPlay_Cur D_803872D0[];

void battleCounterAttackStart(void *arg0, void *arg1) {
    battleCounterAttackStart_StructTarget *target;
    battleCounterAttackStart_StructState *selected;
    s32 maxValue;
    u16 mode;
    u8 index;
    u16 currentValue;
    void *player;
    battleCounterAttackStart_StructArg *object;
    u32 promoted;
    object = arg0;
    target = object->unk5C;
    player = (void *)D_801BBCCC;
    selected = (object == player) ? (battleCounterAttackStart_StructState *)D_801BC03C : (battleCounterAttackStart_StructState *)D_801BC3D8;
    mode = 0;
    index = battleCounterAttackIndex((void *)object);
    battleFighterSetCamFollow(object, 1);
    D_8038CC64 = &D_803872D0[index];
    target->unk7C = D_8038CC64->unk8;
    target->unk80 = 2;
    ((battleCounterAttackStart_StructGlobal *)&gGameWork)->unk1030 ^= 1;
    battleCountCommands(&gGameWork);
    selected->unk2DD = 1;
    selected->unk2D8 = 15;
    selected->unk32 = (selected->unk32 & 0xFF1F) | 0x40;
    if (selected->unk300 >= 100) {
        maxValue = selected->unk8;
        currentValue = selected->unk302;
        if (maxValue == currentValue) {
            mode = 4;
        } else if ((f64)maxValue * 0.8 < (f64)(u32)currentValue) {
            mode = 1;
        }
    }
    promoted = mode;
    if ((u32)promoted != 0U) {
        modelPlayVoiceResetExtra(object, (s32)arg1, promoted);
    }
    gobjSetMidProc((s32)object, battleCounterAttackPlay);
}
