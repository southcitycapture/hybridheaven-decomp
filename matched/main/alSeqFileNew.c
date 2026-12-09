#include "context.h"

typedef struct alSeqFileNew_Struct {
    u8 pad0[2];
    s16 unk2;
    s32 unk4;
} alSeqFileNew_Struct;

void alSeqFileNew(alSeqFileNew_Struct *arg0, s32 arg1) {
    s32 var_v0;
    alSeqFileNew_Struct *var_v1;

    var_v0 = 0;
    var_v1 = arg0;
    if (arg0->unk2 > 0) {
        do {
            var_v1->unk4 += arg1;
            var_v1 += 1;
            var_v0 += 1;
        } while (var_v0 < arg0->unk2);
    }
}
