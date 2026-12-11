#include "common.h"

typedef struct itemObjStyle3Drop_Arg0 {
    u8 pad0[0xA8];
    u16 unkA8;
} itemObjStyle3Drop_Arg0;

void itemObjStyle3Drop(itemObjStyle3Drop_Arg0 *arg0, s32 arg1) {
    u16 *flags = &arg0->unkA8;

    *flags = *flags | 8;
}
