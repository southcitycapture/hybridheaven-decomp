#include "context.h"

typedef struct kindGetAddr_Struct {
    u16 *unk0;
    s32 *unk4;
} kindGetAddr_Struct;

extern kindGetAddr_Struct *gKindTable[];
s32 resSegToAddr(u16, s32);

s32 kindGetAddr(s32 arg0, s32 arg1) {
    kindGetAddr_Struct *temp_v0;

    temp_v0 = gKindTable[arg0];
    return resSegToAddr(*temp_v0->unk0, temp_v0->unk4[arg1]);
}
