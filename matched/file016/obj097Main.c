#include "context.h"
struct obj097SetMotion_Struct2 {
    u8 pad[0x78];
    s16 unk78;
};
struct obj097SetMotion_Struct1 {
    u8 pad[0x5C];
    struct obj097SetMotion_Struct2 *unk5C;
};
void obj097SetMotion(struct obj097SetMotion_Struct1 *arg0, s32 arg1);

extern void *func_8013B570(void *, u16, u8, u8, s32);

void obj097Main(void *arg0, s32 arg1) {
    func_8013B570(arg0, 0xF5, 2, 3, obj097SetMotion);
}
