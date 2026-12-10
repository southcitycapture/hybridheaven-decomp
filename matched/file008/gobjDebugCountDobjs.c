#include "context.h"

typedef struct gobjDebugCountDobjs_StructNode {
    u8 pad[0x10];
    struct gobjDebugCountDobjs_StructNode *unk10;
} gobjDebugCountDobjs_StructNode;

typedef struct gobjDebugCountDobjs_StructArg {
    u8 pad[0x24];
    gobjDebugCountDobjs_StructNode *unk24;
} gobjDebugCountDobjs_StructArg;

extern u16 D_80089474[];

void gobjDebugCountDobjs(gobjDebugCountDobjs_StructArg *arg0) {
    gobjDebugCountDobjs_StructNode *var_v0;
    u8 var_v1;

    var_v0 = arg0->unk24;
    var_v1 = 0;
    if ((D_80089474[1] & 0x10) && (var_v0 != NULL)) {
        do {
            var_v0 = var_v0->unk10;
            var_v1++;
        } while (var_v0 != NULL);
    }
}
