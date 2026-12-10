#include "context.h"

struct dobjDestroy_Struct {
    struct dobjDestroy_Struct *unk0;
    u8 pad4[4];
    struct dobjDestroy_Struct *unk8;
};
struct dobjFree_Struct;
struct dobjFindFrom_Struct;
extern struct dobjFindFrom_Struct *D_8008D8F8[];
void dobjFree(struct dobjFree_Struct *arg0);

void dobjDestroy(void *arg0) {
    s32 var_s2;
    struct dobjDestroy_Struct *temp_s1;
    struct dobjDestroy_Struct *var_s0;

    var_s2 = 0;
    dobjFree(arg0);
    if (((struct dobjDestroy_Struct *)arg0)->unk8 != NULL) {
        var_s0 = ((struct dobjDestroy_Struct *)arg0)->unk8;
        while (var_s0 != NULL) {
            temp_s1 = var_s0->unk0;
            dobjFree((struct dobjFree_Struct *)var_s0);
            if (var_s0->unk8 != NULL) {
                if (temp_s1 != NULL) {
                    D_8008D8F8[var_s2] = (struct dobjFindFrom_Struct *)temp_s1;
                    var_s2 += 1;
                }
                var_s0 = var_s0->unk8;
            } else {
                if (temp_s1 == NULL && var_s2 != 0) {
                    var_s0 = (struct dobjDestroy_Struct *)D_8008D8F8[--var_s2];
                } else {
                    var_s0 = temp_s1;
                }
            }
        }
    }
}
