#include "context.h"
typedef struct obj060Actor30Message3_Vec {
    s32 a, b, c;
} obj060Actor30Message3_Vec;
typedef struct obj060Actor30Message3_Struct {
    u8 pad[0x5C];
    s32 unk5C;
} obj060Actor30Message3_Struct;
extern obj060Actor30Message3_Vec D_802534B8;
extern u8 D_80253738[];
extern u8 obj060Actor30Message4[];

extern u16 func_80010550(u32 **, void *);
extern s32 func_800178E8(void);
void obj060Actor30Message3(arg0, arg1)
obj060Actor30Message3_Struct *arg0;
s32 arg1;
{
    s32 t = arg0->unk5C;
    if (func_80010550(arg1, t) != 0) {
        if (func_800178E8() != 0) {
            func_8013A1B4(arg1, D_802534B8, 0xFFFFFF);
            func_800179B0(D_80253738);
            gobjSetMidProc(arg0, obj060Actor30Message4);
        }
    }
}
