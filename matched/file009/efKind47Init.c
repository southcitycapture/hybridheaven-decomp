#include "common.h"
extern void gobjSetMidProc(void *arg0, s32 arg1);
extern s32 randInt(s32);
s32 efSetupDobjs(void *arg0, s8 *a1);
extern void efDestroy();
u8 efRingDobjCount(f32 arg0);


typedef struct efKind47Init_Struct {
    u8 pad0[0x6C];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    u8 pad78[0x10];
    f32 unk88;
    u8 pad8C[6];
    s16 unk92;
    u8 unk94;
    u8 unk95;
    u8 unk96;
    u8 unk97;
} efKind47Init_Struct;
typedef struct efKind47Init_Out {
    u8 pad0[0x3B];
    u8 unk3B;
    u8 pad3C[0xC];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 pad4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} efKind47Init_Out;
typedef struct efKind47Init_Obj {
    u8 pad0[0x30];
    efKind47Init_Out *unk30;
} efKind47Init_Obj;
extern void efKind47Main();
extern void efPlaceRings(void *, s32, s32, s32, f32, f32, f32);

void efKind47Init(efKind47Init_Struct *arg0, efKind47Init_Obj **arg1) {
    s32 mode;
    s16 timer;
    s8 flag;
    u8 i;
    efKind47Init_Out *out;

    mode = 0;
    timer = 0;
    flag = 0;
    arg0->unk94 = efRingDobjCount(arg0->unk88);
    if (arg0->unk94 == 0) {
        gobjSetMidProc(arg0, (s32)efDestroy);
        return;
    }
    if (efSetupDobjs(arg0, &flag) == 0) {
        efPlaceRings(arg0, (s32)arg1, mode, *(s32 *)&arg0->unk88, arg0->unk6C, arg0->unk70, arg0->unk74);
        if (arg0->unk97 == 0x10) {
            i = 0;
            if (arg0->unk94 > 0) {
            do {
                out = arg1[i]->unk30;
                out->unk3B = randInt(8);
                if (arg0->unk95 == 0x2F && i >= (u8)(u32)((f64)arg0->unk88 / 0.7) && !(i & 3)) {
                    out->unk48 = 0xFF;
                    out->unk49 = 0xFF;
                    out->unk4A = 0xFF;
                    out->unk4C = 0xFF;
                    out->unk4D = 0xA5;
                    out->unk4E = 0x40;
                }
                i++;
            } while (i < arg0->unk94);
            }
        }
        arg0->unk92 = timer;
        gobjSetMidProc(arg0, (s32)efKind47Main);
    }
}
