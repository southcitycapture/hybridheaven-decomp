#include "context.h"
struct fontIndexRowA3_Struct {
    u8 data[0x4B];
};
extern struct fontIndexRowA3_Struct D_800446AC;
u8 fontIndexRowA3(u8 arg0) {
    struct fontIndexRowA3_Struct sp;
    u8 r;
    sp = D_800446AC;
    if (arg0 < 0x4B) {
        r = sp.data[arg0];
    } else {
        r = 0;
    }
    return r;
}
