#include "context.h"


extern void gobjSetMidProc(void *, void *);
extern s32 func_800178E8(void);
extern s32 func_80017910(void);
extern s32 func_8015115C(void *, void *);
extern s32 func_8015122C(void *, void *, u16);
extern s32 func_80151790(s32);
extern u8 D_80244430[];
extern u8 D_8024443C[];
extern u8 D_80244448[];
extern s32 D_80246C70;
extern void obj103Timeline();

void obj103Message(obj103Message_Struct *arg0, s32 arg1) {
    s32 temp_v0;

    if (func_80151790(D_80246C70) == 0) {
        temp_v0 = arg0->unk3C;
        arg0->unk3C = temp_v0 + 1;
        if (temp_v0 == 0) {
            func_8015115C(D_80246C70, D_8024443C);
        }
    }
    if (func_80017910() != 0) {
        func_8015115C(D_80246C70, D_80244430);
        arg0->unk3C = 0;
    }
    if (func_800178E8() != 0) {
        func_8015122C(D_80246C70, D_80244448, 5);
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, obj103Timeline);
    }
}
