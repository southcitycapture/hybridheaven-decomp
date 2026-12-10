#include "common.h"

typedef struct obj024TriggerMain_StructInner {
    u8 pad0[0x14];
    u32 unk14;
} obj024TriggerMain_StructInner;

typedef struct obj024TriggerMain_Struct {
    u8 pad0[0x38];
    obj024TriggerMain_StructInner *unk38;
    u8 pad1[0x54];
    u16 unk90;
} obj024TriggerMain_Struct;

s32 func_8012A630(obj024TriggerMain_Struct *arg0, f32 arg1);
void func_80133980(u32 arg0);
extern void gobjSetMidProc();
extern void obj024TriggerDone();

void obj024TriggerMain(obj024TriggerMain_Struct *arg0, s32 arg1) {
    if (func_8012A630(arg0, (f32) (arg0->unk90 * 0xA)) != 0) {
        func_80133980(arg0->unk38->unk14 >> 0x10);
        gobjSetMidProc(arg0, obj024TriggerDone);
    }
}
