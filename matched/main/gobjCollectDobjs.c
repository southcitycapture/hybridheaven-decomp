#include "context.h"

extern void *D_8008DA88;


s32 gobjCollectDobjs(struct gobjCollectDobjs_Struct *arg0) {
    s32 var_v1;
    struct gobjCollectDobjs_Struct *var_v0;

    var_v0 = arg0->unk24;
    var_v1 = 0;
    if (var_v0 != NULL) {
        void **var_a0 = &D_8008DA88;
        do {
            *var_a0 = var_v0;
            var_v0 = var_v0->unk10;
            var_v1 += 1;
            var_a0 += 1;
        } while (var_v0 != NULL);
    }
    return var_v1;
}
