#include "context.h"

struct battleCurePoison_Struct {
    u8 pad[0x9E];
    s16 unk9E;
};

void battleCurePoison(struct battleCurePoison_Struct *arg0) {
    arg0->unk9E = 0;
}
