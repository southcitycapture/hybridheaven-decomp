#include "context.h"

struct battleComboEndAtStep_Struct {
    u8 pad[0x375];
    u8 unk375;
    u8 unk376;
};

void battleComboEndAtStep(struct battleComboEndAtStep_Struct *arg0) {
    arg0->unk376 = arg0->unk375;
}
