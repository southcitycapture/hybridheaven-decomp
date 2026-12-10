#include "common.h"
/* Fable 5.2 12-06 (parked trio unparked): the unit owns its .data object (tools/hh/data_storage/file009/); reached through a local pointer. */
typedef struct func_801C1EE0_StructB00 {
    s32 unk0;
    s16 unk4;
    u16 unk6;
    f32 unk8;
} func_801C1EE0_StructB00;
extern func_801C1EE0_StructB00 D_801E0B00;

struct func_801C1B38_Sub1B38 {
    u8 pad[0x78];
    s16 unk78;
};
struct func_801C1B38_Obj1B38 {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x10];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad2[0x10];
    struct func_801C1B38_Sub1B38 *unk5C;
};
struct func_801C1B38_Global {
    u8 pad0[0x190];
    u16 unk190;
    u16 unk192;
};
extern u8 D_801BBBF0[];
extern void gobjSetMidProc();
extern void func_801E5010();
extern void func_801C1C1C();

void func_801C1B38(struct func_801C1B38_Obj1B38 *arg0, s32 arg1) {
    func_801C1EE0_StructB00 *param = &D_801E0B00;
    struct func_801C1B38_Sub1B38 *inner = arg0->unk5C;

    if (((struct func_801C1B38_Global *)D_801BBBF0)->unk192 == 7) {
        gobjSetMidProc(arg0, func_801E5010);
        return;
    }
    arg0->unk2C &= ~0x80;
    arg0->unk2C |= 0x20;
    arg0->unk44 = 0.0f;
    arg0->unk40 = 0.0f;
    arg0->unk48 = 0.0f;
    if (((struct func_801C1B38_Global *)D_801BBBF0)->unk190 == 4) {
        param->unk0 = 0x01680042;
        param->unk8 = 9.0f;
    } else {
        param->unk0 = 0x01680041;
        param->unk8 = 1.0f;
    }
    param->unk4 = 0;
    param->unk6 = 0x1100;
    inner->unk78 = 1;
    gobjSetMidProc(arg0, func_801C1C1C);
}
