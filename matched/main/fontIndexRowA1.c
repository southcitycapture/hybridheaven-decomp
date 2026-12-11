#include "context.h"
struct fontIndexRowA1_Struct {
    u8 data[0x5C];
};
extern struct fontIndexRowA1_Struct D_80044648;

u8 fontIndexRowA1(u8 arg0) {
    u8 r;
    struct fontIndexRowA1_Struct buf;
    buf = D_80044648;
    if (arg0 < 0x5C) {
        r = buf.data[arg0];
    } else {
        r = 0;
    }
    return r;
}
