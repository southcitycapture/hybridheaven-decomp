#include "context.h"
extern struct battleFighterRumblePort_Struct D_801BBBF0;




s32 battleFighterTurnClass(s32 arg0, s16 arg1);

s32 battleFighterOpponentTurnClass(s32 arg0) {
    struct battleFighterOpponentTurnClass_Inner *var_v1;
    s16 var_v0;
    s16 arg1;

    if (arg0 != ((struct battleFighterOpponentTurnClass_Globals *) &D_801BBBF0)->unkDC) {
        var_v1 = ((struct battleFighterOpponentTurnClass_Outer *) ((struct battleFighterOpponentTurnClass_Globals *) &D_801BBBF0)->unkDC)->unk5C;
    } else {
        var_v1 = ((struct battleFighterOpponentTurnClass_Outer *) ((struct battleFighterOpponentTurnClass_Globals *) &D_801BBBF0)->unkEC)->unk5C;
    }
    if (arg0 == ((struct battleFighterOpponentTurnClass_Globals *) &D_801BBBF0)->unkDC) {
        var_v0 = 0;
    } else {
        var_v0 = 0x1000;
    }
    arg1 = (s16) (((s16) (var_v0 + ((struct battleFighterOpponentTurnClass_Globals *) &D_801BBBF0)->unkB98)) & 0x1FFF);
    if (var_v1->unk9C == 2) {
        return 0;
    }
    return battleFighterTurnClass(arg0, arg1);
}
