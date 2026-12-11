#include "context.h"

struct alLink_Struct {
    struct alLink_Struct *unk0;
    struct alLink_Struct *unk4;
};

void alLink(struct alLink_Struct *arg0, struct alLink_Struct **arg1) {
    struct alLink_Struct *temp_v0;

    arg0->unk0 = *arg1;
    arg0->unk4 = (struct alLink_Struct *) arg1;
    temp_v0 = *arg1;
    if (temp_v0 != NULL) {
        temp_v0->unk4 = arg0;
    }
    *arg1 = arg0;
}
