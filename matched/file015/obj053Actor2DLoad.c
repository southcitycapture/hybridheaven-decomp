#include "context.h"
void obj053Actor2DPlace(void *arg0, struct obj053Actor30Place_Obj **arg1);

extern void *func_8013B570(void *, u16, u8, u8, s32);

void obj053Actor2DLoad(s32 arg0, s32 arg1) {
    func_8013B570(arg0, 0x2D, 0, 4, obj053Actor2DPlace);
}
