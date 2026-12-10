#include "context.h"

typedef struct randInt_Struct {
    u8 pad[0x2A];
    u16 unk2A;
} randInt_Struct;
extern u8 D_801BBBF0[];

s32 randInt(s32 arg0) {
    f32 result;

    ((randInt_Struct *)D_801BBBF0)->unk2A = (((randInt_Struct *)D_801BBBF0)->unk2A * 0x17 + 0x929) % 4535;
    result = (f64)(((randInt_Struct *)D_801BBBF0)->unk2A * arg0) * (0.0002204585537918871);
    return (s32)result;
}
