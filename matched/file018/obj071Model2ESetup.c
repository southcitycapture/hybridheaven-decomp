#include "context.h"

typedef struct obj071Model2ESetup_Struct {
    u8 pad0[0x18];
    void *unk18;
    u8 pad1[0x4];
    void *unk20;
} obj071Model2ESetup_Struct;

extern void func_8001F74C();
extern void func_8012E5B0(void *, s32);
extern void func_8012E6BC(void *, s32);
extern void obj071Model2EWaitFlag147(void *arg0, s32 arg1);
extern void *func_8013B570(void *, u16, u8, u8, s32);

void obj071Model2ESetup(obj071Model2ESetup_Struct *arg0, s32 arg1) {
    func_8001F74C();
    arg0->unk18 = func_8012E5B0;
    arg0->unk20 = func_8012E6BC;
    func_8013B570(arg0, 0x2E, 0, 4, obj071Model2EWaitFlag147);
}
