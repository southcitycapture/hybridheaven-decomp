#include "common.h"

typedef struct itemMenuWrapCursor_Struct {
    u8 pad[0x95];
    s8 unk95;
    s8 unk96;
} itemMenuWrapCursor_Struct;

void itemMenuWrapCursor(itemMenuWrapCursor_Struct *arg0) {
    if (arg0->unk95 < 0) {
        arg0->unk95 = 3;
    }
    if (arg0->unk95 >= 4) {
        arg0->unk95 = 0;
    }
    if (arg0->unk96 < 0) {
        arg0->unk96 = 4;
    }
    if (arg0->unk96 >= 5) {
        arg0->unk96 = 0;
    }
}
