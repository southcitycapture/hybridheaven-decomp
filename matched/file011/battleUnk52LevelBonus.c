#include "common.h"
extern s32 battleLevelFromStat52();


typedef struct battleUnk52LevelBonus_Struct { s32 w[0x19]; } battleUnk52LevelBonus_Struct;
typedef struct battleUnk52LevelBonus_Struct2 { s32 w[0x18]; } battleUnk52LevelBonus_Struct2;
extern battleUnk52LevelBonus_Struct D_8023E324;

u8 battleUnk52LevelBonus(void) {
    s32 r;
    s32 i;
    battleUnk52LevelBonus_Struct2 buf;

    *(battleUnk52LevelBonus_Struct *)&buf = D_8023E324;
    r = battleLevelFromStat52();
    i = r & 0xFFFF;
    if (r >= 0x64) {
        i = 0x63;
    }
    return ((u8 *)&buf)[i];
}
