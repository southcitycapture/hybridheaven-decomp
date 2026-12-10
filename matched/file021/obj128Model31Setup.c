#include "context.h"

typedef struct obj128Model31Setup_Struct {
    u8 pad0[0x18];
    void *unk18;
    u8 pad1[0x4];
    void *unk20;
} obj128Model31Setup_Struct;

extern void func_8001F74C();
extern void func_8012E5B0(void *, s32);
extern void func_8012E6BC(void *, s32);
extern void obj128Model31InitParts(void *arg0, s32 arg1);
extern void *func_8013B570(void *, u16, u8, u8, s32);

void obj128Model31Setup(obj128Model31Setup_Struct *arg0, s32 arg1) {
    func_8001F74C();
    arg0->unk18 = func_8012E5B0;
    arg0->unk20 = func_8012E6BC;
    func_8013B570(arg0, 0x31, 0, 4, obj128Model31InitParts);
}
