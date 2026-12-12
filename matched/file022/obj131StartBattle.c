#include "context.h"

s32 battleStartFromField(void *arg0);
extern void sndPlay2(s32 arg0);

typedef struct obj131StartBattle_Struct {
    u8 pad[4];
    s16 unk4;
} obj131StartBattle_Struct;

extern obj131StartBattle_Struct D_801BBF90;

void obj131StartBattle(void *arg0, s32 arg1) {
    if (battleStartFromField(arg0) != 0) {
        sndPlay2(7);
        D_801BBF90.unk4 = 0x1F3;
    }
}
