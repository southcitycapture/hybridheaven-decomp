#include "common.h"
extern void func_800058DC(void *, void *);
extern s32 func_8013A1B4();
typedef struct func_80244320_Struct {
    u8 pad0[0x5C];
    s32 unk5C;
    u8 pad1[0x30];
    u16 unk90;
} func_80244320_Struct;
extern void func_8024443C(void *, s32);


typedef struct func_8024436C_StructG { s32 w[3]; } func_8024436C_StructG;
extern func_8024436C_StructG D_8025243C;
extern s32 func_80011140();

void func_8024436C(func_80244320_Struct *arg0, void **arg1) {
    s32 value;

    value = arg0->unk5C;
    if ((arg0->unk90++ >= 0x14) && func_80011140(arg1, value, D_8025243C, 0x14)) {
        func_8013A1B4(arg1, D_8025243C, 0xFFFFFF);
        arg0->unk90 = 0;
        func_800058DC(arg0, func_8024443C);
    }
}
