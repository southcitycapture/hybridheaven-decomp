#include "context.h"
struct obj182Start_Struct2 {
    u8 pad[0x78];
    s16 unk78;
};
struct obj182Start_Struct1 {
    u8 pad[0x5C];
    struct obj182Start_Struct2 *unk5C;
};
void obj182Start(struct obj182Start_Struct1 *arg0, s32 arg1);

extern void *func_8013B570(void *, u16, u8, u8, s32);

void obj182Main(void *arg0, s32 arg1) {
    func_8013B570(arg0, 0x50, 2, 3, obj182Start);
}
