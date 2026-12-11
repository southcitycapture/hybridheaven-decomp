#include "context.h"

typedef struct gobjSetFlag2_Arg0 {
    u8 pad0[0x28];
    u16 unk28;
} gobjSetFlag2_Arg0;

void gobjSetFlag2(gobjSetFlag2_Arg0 *arg0) {
    arg0->unk28 |= 2;
}
