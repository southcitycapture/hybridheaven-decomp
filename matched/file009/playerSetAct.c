#include "context.h"

struct playerSetAct_Struct {
    u8 pad[2];
    s16 unk2;
};

extern struct playerSetAct_Struct D_801BBDA0;

void playerSetAct(u16 arg0) {
    D_801BBDA0.unk2 = arg0;
}
