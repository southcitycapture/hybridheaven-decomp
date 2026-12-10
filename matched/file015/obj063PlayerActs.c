#include "context.h"

typedef struct obj063PlayerActs_StructArg {
    u8 pad[0x3C];
    u16 unk3C;
} obj063PlayerActs_StructArg;

typedef struct obj063PlayerActs_StructLocal {
    s16 unk0;
    s16 pad;
    s32 unk4;
    f32 unk8;
    u8 padC[0x14];
} obj063PlayerActs_StructLocal;

extern void obj063StartMessage(void *, s32);

extern s32 func_801C3044();
extern s32 func_801C2F0C(u16, void *);
void obj063PlayerActs(obj063PlayerActs_StructArg *arg0, s32 arg1) {
    obj063PlayerActs_StructLocal local;
    s32 temp;

    if (func_801C3044() == 0) {
        temp = arg0->unk3C++ >= 3;
        if (temp) {
            local.unk0 = 0x1000;
            local.unk4 = 0x04100027;
            local.unk8 = 6.0f;
            func_801C2F0C(4, &local.unk0);
            arg0->unk3C = 0;
            gobjSetMidProc(arg0, obj063StartMessage);
            return;
        }
        local.unk0 = 0x1000;
        local.unk4 = 0x04100036;
        local.unk8 = 10.0f;
        func_801C2F0C(4, &local.unk0);
    }
}
