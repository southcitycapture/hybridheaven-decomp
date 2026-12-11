#include "common.h"


struct objSetDobjCameraBits_StructInner {
    u8 pad[0xC];
    u16 count;
};
struct objSetDobjCameraBits_StructOuter {
    u8 pad[0x5C];
    struct objSetDobjCameraBits_StructInner *inner;
};
struct objSetDobjCameraBits_StructNode {
    u8 pad[0x28];
    u16 value;
};

void objSetDobjCameraBits(struct objSetDobjCameraBits_StructOuter *arg0, struct objSetDobjCameraBits_StructNode **arg1, u16 arg2) {
    struct objSetDobjCameraBits_StructInner *inner = arg0->inner;
    s32 i;

    for (i = 0; i < inner->count; i++) {
        arg1[i]->value = arg2;
    }
}
