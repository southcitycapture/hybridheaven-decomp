#include "context.h"

typedef struct camRequestOperation1_Struct {
    u8 pad[0x18E];
    u16 unk18E;
    u16 unk190;
    u16 unk192;
    u16 unk194;
    u16 unk196;
} camRequestOperation1_Struct;

s32 camRequestOperation1(s32 arg0) {
    if (((camRequestOperation1_Struct *)&gGameWork)->unk18E == 0) {
        ((camRequestOperation1_Struct *)&gGameWork)->unk18E = 1;
        ((camRequestOperation1_Struct *)&gGameWork)->unk190 = 1;
        ((camRequestOperation1_Struct *)&gGameWork)->unk192 = 1;
        ((camRequestOperation1_Struct *)&gGameWork)->unk196 = 0;
        return 1;
    }
    return 0;
}
