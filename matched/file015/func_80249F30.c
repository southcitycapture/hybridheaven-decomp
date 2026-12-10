#include "context.h"

extern s32 func_80010550(s32, s32);
extern s32 func_800178E8(void);
extern void func_800179B0(void *);
extern void gobjSetMidProc(void *arg0, void *arg1);
extern void func_80249FC4();
extern func_8024AA38_Struct D_802530A0;
extern u8 D_80253410[];

typedef struct func_80249F30_Arg0 {
    u8 pad0[0x5C];
    s32 unk5C;
} func_80249F30_Arg0;

void func_80249F30(func_80249F30_Arg0 *arg0, s32 arg1) {
    s32 field;

    field = arg0->unk5C;
    if (func_80010550(arg1, field) != 0) {
        if (func_800178E8() != 0) {
            func_800179B0(D_80253410);
            func_8013A1B4(arg1, D_802530A0, 0xFFFFFF);
            gobjSetMidProc(arg0, func_80249FC4);
        }
    }
}
