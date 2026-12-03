#include "common.h"
u8 func_801CD500(u8 arg0, u8 arg1, f32 arg2);
typedef struct func_801CD668_StructOut {
    u8 pad0[0x48];
    u8 unk48, unk49, unk4A, unk4B;
} func_801CD668_StructOut;
typedef struct func_801CD668_StructEntry {
    u8 pad0[0x30];
    func_801CD668_StructOut *unk30;
} func_801CD668_StructEntry;
typedef struct func_801CD668_StructIterator {
    u8 alpha;
    u8 blue;
    u8 green;
    u8 red;
    s32 index;
    func_801CD668_StructEntry **entry;
} func_801CD668_StructIterator;


typedef struct func_801CD7B0_StructIn {
    u8 pad0[0x80];
    u8 unk80, unk81, unk82, unk83;
    u8 unk84, unk85, unk86, unk87;
    u8 pad88[0xC];
    u8 unk94;
} func_801CD7B0_StructIn;

typedef struct func_801CD7B0_StructOut {
    u8 pad0[0x4C];
    u8 unk4C, unk4D, unk4E, unk4F;
} func_801CD7B0_StructOut;

typedef struct func_801CD7B0_StructEntry {
    u8 pad0[0x30];
    func_801CD7B0_StructOut *unk30;
} func_801CD7B0_StructEntry;

/* loop state, like func_801CD668_StructIterator in the sibling function */
typedef struct func_801CD7B0_StructIterator {
    s32 index;
} func_801CD7B0_StructIterator;

#define IN ((func_801CD7B0_StructIn *) input)

void func_801CD7B0(void *input, void **entries, f32 arg2) {
    func_801CD7B0_StructIterator it;
    s16 sp2A;
    s16 sp28;
    s16 sp26;
    s16 temp_v0;
    func_801CD7B0_StructEntry **var_a0;
    func_801CD7B0_StructOut *temp_v0_2;

    sp2A = func_801CD500(IN->unk80, IN->unk84, arg2);
    sp28 = func_801CD500(IN->unk81, IN->unk85, arg2);
    sp26 = func_801CD500(IN->unk82, IN->unk86, arg2);
    temp_v0 = func_801CD500(IN->unk83, IN->unk87, arg2);
    it.index = 0;
    var_a0 = (func_801CD7B0_StructEntry **) entries;
    if ((s32) IN->unk94 > 0) {
        do {
            temp_v0_2 = (*var_a0)->unk30;
            it.index += 1;
            var_a0++;
            temp_v0_2->unk4C = sp2A;
            temp_v0_2->unk4D = sp28;
            temp_v0_2->unk4E = sp26;
            temp_v0_2->unk4F = temp_v0;
        } while (it.index < (s32) IN->unk94);
    }
}
