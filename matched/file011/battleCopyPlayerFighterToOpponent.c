#include "context.h"

struct battleCopyPlayerFighterToOpponent_Struct {
    u32 words[0x39C / 4];
};

void battleCopyPlayerFighterToOpponent(void) {
    *(struct battleCopyPlayerFighterToOpponent_Struct *)D_801BC3D8 =
        *(struct battleCopyPlayerFighterToOpponent_Struct *)D_801BC03C;
}
