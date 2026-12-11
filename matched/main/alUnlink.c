#include "context.h"

struct alUnlink_Struct {
    struct alUnlink_Struct *unk0;
    struct alUnlink_Struct *unk4;
};

void alUnlink(struct alUnlink_Struct *arg0) {
    struct alUnlink_Struct *temp_v0;

    temp_v0 = arg0->unk0;
    if (temp_v0 != NULL) {
        temp_v0->unk4 = arg0->unk4;
    }
    temp_v0 = arg0->unk4;
    if (temp_v0 != NULL) {
        temp_v0->unk0 = arg0->unk0;
    }
}
