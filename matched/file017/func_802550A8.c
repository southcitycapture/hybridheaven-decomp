#include "context.h"

extern void func_8025799C();
extern s32 func_801C2FF8(void);
extern s32 func_801C2F0C(u16, void *);
extern void func_80255134(func_802543F8_Obj *arg0);

typedef struct func_802550A8_Struct {
    s16 unk0;
    u8 pad2[2];
    s32 unk4;
    f32 unk8;
    s16 unkC;
    u8 pad3[0x10];
} func_802550A8_Struct;

typedef struct func_802550A8_Arg0 {
    u8 pad0[0x90];
    s16 unk90;
} func_802550A8_Arg0;

void func_802550A8(func_802550A8_Arg0 *arg0) {
    func_802550A8_Struct sp18;

    func_8025799C();
    if ((func_80133A24(0x138) != 0) && (func_801C2FF8() != 0)) {
        sp18.unk0 = 0;
        sp18.unk4 = 0x04100026;
        sp18.unkC = 0xF;
        sp18.unk8 = 3.0f;
        func_801C2F0C(3, &sp18);
        arg0->unk90 = 0;
        func_80020718(0x18D);
        func_800058DC(arg0, func_80255134);
    }
}
