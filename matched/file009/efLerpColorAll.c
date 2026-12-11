#include "common.h"
u8 func_801CD500(u8 arg0, u8 arg1, f32 arg2);


typedef struct efLerpColorAll_StructIn {
    u8 pad0[0x78];
    u8 unk78, unk79, unk7A, unk7B;
    u8 unk7C, unk7D, unk7E, unk7F;
    u8 pad80[0x14];
    u8 unk94;
} efLerpColorAll_StructIn;

typedef struct efLerpColorAll_StructOut {
    u8 pad0[0x48];
    u8 unk48, unk49, unk4A, unk4B;
} efLerpColorAll_StructOut;

typedef struct efLerpColorAll_StructEntry {
    u8 pad0[0x30];
    efLerpColorAll_StructOut *unk30;
} efLerpColorAll_StructEntry;

typedef struct efLerpColorAll_StructIterator {
    u8 alpha;
    u8 blue;
    u8 green;
    u8 red;
    s32 index;
    efLerpColorAll_StructEntry **entry;
} efLerpColorAll_StructIterator;

void efLerpColorAll(void *input, void **entries, f32 arg2) {
    efLerpColorAll_StructIterator iter;
    efLerpColorAll_StructOut *temp_v1;

    iter.red = func_801CD500(((efLerpColorAll_StructIn *)input)->unk78, ((efLerpColorAll_StructIn *)input)->unk7C, arg2);
    iter.green = func_801CD500(((efLerpColorAll_StructIn *)input)->unk79, ((efLerpColorAll_StructIn *)input)->unk7D, arg2);
    iter.blue = func_801CD500(((efLerpColorAll_StructIn *)input)->unk7A, ((efLerpColorAll_StructIn *)input)->unk7E, arg2);
    iter.alpha = func_801CD500(((efLerpColorAll_StructIn *)input)->unk7B, ((efLerpColorAll_StructIn *)input)->unk7F, arg2);
    iter.index = 0;
    if ((s32)((efLerpColorAll_StructIn *)input)->unk94 > 0) {
        iter.entry = (efLerpColorAll_StructEntry **)entries;
        do {
            temp_v1 = (*iter.entry)->unk30;
            iter.index += 1;
            iter.entry += 1;
            temp_v1->unk48 = iter.red;
            temp_v1->unk49 = iter.green;
            temp_v1->unk4A = iter.blue;
            temp_v1->unk4B = iter.alpha;
        } while (iter.index < (s32)((efLerpColorAll_StructIn *)input)->unk94);
    }
}
