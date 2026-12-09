#include "context.h"

struct gobjCountFree_Struct {
    struct gobjCountFree_Struct *next;
};

extern struct gobjCountFree_Struct *D_8008935C;

s32 gobjCountFree(void) {
    struct gobjCountFree_Struct *var_v0;
    s32 var_v1;

    var_v0 = D_8008935C;
    var_v1 = 0;
    if (var_v0 != NULL) {
        do {
            var_v0 = var_v0->next;
            var_v1 += 1;
        } while (var_v0 != NULL);
    }
    return var_v1 & 0xFFFF;
}
