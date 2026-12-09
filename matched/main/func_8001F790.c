#include "context.h"

typedef struct func_8001F790_Arg0 {
    u8 pad0[0x28];
    u16 unk28;
} func_8001F790_Arg0;

void func_8001F790(func_8001F790_Arg0 *arg0) {
    arg0->unk28 |= 2;
}
