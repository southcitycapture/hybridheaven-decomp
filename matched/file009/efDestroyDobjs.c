#include "context.h"

extern void dobjDestroy(void *);

typedef struct efDestroyDobjs_Struct {
    u8 pad[0x94];
    u8 unk94;
} efDestroyDobjs_Struct;

void efDestroyDobjs(efDestroyDobjs_Struct *arg0, s32 *arg1) {
    s32 var_s0;

    var_s0 = 0;
    if (arg0->unk94 > 0) {
        do {
            dobjDestroy(arg1[var_s0]);
            var_s0 = (var_s0 + 1) & 0xFFFF;
        } while (var_s0 < arg0->unk94);
    }
}
