#include "context.h"

typedef struct humanoidInitNodeMotions_StructVector {
    s32 x;
    s32 y;
    f32 z;
} humanoidInitNodeMotions_StructVector;

typedef struct humanoidInitNodeMotions_StructEntry {
    u8 pad[0x24];
    humanoidInitNodeMotions_StructVector value;
    u8 pad30[0x10];
} humanoidInitNodeMotions_StructEntry;

extern humanoidInitNodeMotions_StructEntry gHumanoidNodeDescs[];

void humanoidInitNodeMotions(u16 arg0, humanoidInitNodeMotions_StructVector *arg1,
                   humanoidInitNodeMotions_StructVector *arg2) {
    humanoidInitNodeMotions_StructEntry *entry;
    u16 i;
    humanoidInitNodeMotions_StructVector *value;

    entry = gHumanoidNodeDescs;
    arg1->z = 1.0f;
    if (arg2 != NULL) {
        arg2->z = 1.0f;
    }
    for (i = 0; i < arg0; i++) {
        if (i < 0x13 || arg2 == NULL) {
            value = arg1;
        } else {
            value = arg2;
        }
        entry->value = *value;
        entry++;
    }
}
