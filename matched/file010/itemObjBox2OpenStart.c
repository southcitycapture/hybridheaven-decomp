#include "context.h"

struct itemObjBox2OpenStart_Struct {
    u8 pad0[0xA2];
    u16 unkA2;
};

void itemObjBox2OpenStart(struct itemObjBox2OpenStart_Struct *arg0) {
    arg0->unkA2 = 0;
}
