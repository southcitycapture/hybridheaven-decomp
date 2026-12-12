#include "context.h"

typedef struct func_80242D00_Struct {
    u8 pad[0x64];
    void *unk64;
} func_80242D00_Struct;

extern void fxSpawnJointSpark(s32 arg0, f32 arg1);

void func_80242D00(void) {
    void *temp_a0;

    fxSpawnJointSpark((s32)gGobjCurrent, 0.0f);
    temp_a0 = ((func_80242D00_Struct *)gGobjCurrent)->unk64;
    if (temp_a0 != NULL) {
        gobjDestroy(temp_a0);
        ((func_80242D00_Struct *)gGobjCurrent)->unk64 = NULL;
    }
}
