#include "context.h"
typedef struct obj064Actor30WaitMessage2_Struct {
    u8 pad[0x5C];
    s32 unk5C;
} obj064Actor30WaitMessage2_Struct;
extern obj064Actor30Place_Vec D_80254ADC;
struct obj064Actor30Message2_Obj;
void obj064Actor30Message2(void *arg0, struct obj064Actor30Message2_Obj **arg1);

extern s32 func_800178E8(void);
void obj064Actor30WaitMessage2(obj064Actor30WaitMessage2_Struct *arg0, void **arg1) {
    extern s32 func_80010550();
    s32 v = arg0->unk5C;
    if ((func_80010550(arg1, v) != 0) && (func_800178E8() != 0)) {
        func_8013A1B4(arg1, D_80254ADC, 0xFFFFFF);
        gobjSetMidProc(arg0, obj064Actor30Message2);
    }
}
