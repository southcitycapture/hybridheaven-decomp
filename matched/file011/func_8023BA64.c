#include "common.h"
struct func_8023A2BC_Struct {
    u8 pad0[0x10];
    s16 unk10;
    s16 unk12;
    s16 unk14;
    s16 unk16;
    u8 unk18;
    u8 unk19;
    u8 unk1A;
    u8 pad1B[0x6A - 0x1B];
    u8 unk6A;
    u8 unk6B;
};
extern struct func_8023A2BC_Struct D_80240880;
#define B ((u8 *)&D_80240880)
typedef struct func_8023B2E8_Struct {
    u8 pad[0xC];
    u8 *unkC;
    u8 pad10[0x10];
    u8 unk20;
    u8 unk21;
    u8 unk22;
    u8 unk23;
    s32 *unk24[4];
} func_8023B2E8_Struct;
#define S ((func_8023B2E8_Struct *)&D_80240880)
extern void (*D_80216D10[])(void *, s32);
extern void func_800058DC(void *, void *);
extern void func_80147D60(s32);
s32 func_8023A234(void);
struct func_8023A424_Struct {
    u8 pad[0x98];
    s32 unk98;
};
s32 func_8023A424(struct func_8023A424_Struct *arg0, u8 arg1);
struct func_8023A4AC_Struct {
    u8 pad0[0x98];
    s32 unk98;
};
s32 func_8023A4AC(struct func_8023A4AC_Struct *arg0, u8 arg1);
s32 func_8023A5A4(s32 a);
void func_8023AD74(void);
extern void func_8023AFD0(u8);
extern void func_8023B148(void *, s32);
void func_8023B5D4(void);
struct func_8023B86C_Struct {
    u8 pad0[0x24];
    s32 unk24;
};
void func_8023B86C(struct func_8023B86C_Struct *arg0, s32 arg1);
void func_8023BF10(void *arg0, void *arg1);
struct func_8023C020_Inner {
    u8 pad0[0x2D8];
    u8 unk2D8;
};
struct func_8023C020_Struct {
    u8 pad0[0x98];
    struct func_8023C020_Inner *unk98;
};
void func_8023C020(struct func_8023C020_Struct *arg0, s32 arg1);



void func_8023BA64(struct func_8023A4AC_Struct *arg0, s32 arg1) {
    static s16 countdown = 240;
    if (countdown >= 0x79) {
        func_8023B5D4();
    } else {
        func_8023AD74();
    }
    func_8023B148(arg0, (u8)countdown);
    if ((countdown -= 0x18) > 0) {
        return;
    }
    countdown = 240;
    func_80147D60(4);
    if (S->unk21 == 5) {
        if (S->unk20 == 4) {
            if (func_8023A4AC(arg0, B[0x1F]) != 0) {
                func_800058DC(arg0, func_8023C020);
                return;
            }
            S->unk21 = 0;
            func_8023A234();
        } else {
            if (func_8023A5A4((s32)arg0) != 0) {
                func_800058DC(arg0, func_8023BF10);
                return;
            }
            S->unk21 = 0;
            func_8023A234();
        }
    } else if (S->unk21 == 2 && func_8023A424((struct func_8023A424_Struct *)arg0, B[0x1C]) == 0) {
        S->unk21 = 0;
        func_8023A234();
    }
    func_8023AFD0(S->unk21);
    S->unk20 = S->unk21;
    func_800058DC(arg0, func_8023B86C);
}
