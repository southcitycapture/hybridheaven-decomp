#include "context.h"
extern struct demo22Cut0Task3Thread5Act4_P *D_8038D8D0;

extern s32 D_801E9E6C;
extern s32 D_801E9E70;

typedef struct demo22Cut0Task3Thread5Act1_Inner {
    u8 pad[0x22];
    u8 unk22;
} demo22Cut0Task3Thread5Act1_Inner;

typedef struct demo22Cut0Task3Thread5Act1_Struct {
    u8 pad[0x20];
    demo22Cut0Task3Thread5Act1_Inner *unk20;
} demo22Cut0Task3Thread5Act1_Struct;

s32 demo22Cut0Task3Thread5Act1(s32 arg0, s32 arg1) {
    D_801E9E6C = 0;
    D_801E9E70 = 0;
    ((demo22Cut0Task3Thread5Act1_Struct *)D_8038D8D0)->unk20->unk22 = 0;
    return 2;
}
