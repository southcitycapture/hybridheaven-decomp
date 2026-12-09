#include "common.h"
extern s8 D_80249CB4;
extern s32 D_8024F518;
extern u8 D_8024F51E[];
extern u8 D_8024F51F;
extern void func_800058DC(void *arg0, void *arg1);
extern s32 func_80010550();
typedef struct func_80248DE0_StructCBC {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_80248DE0_StructCBC;
extern u16 func_80011140(s32, s32, func_80248DE0_StructCBC, s32);
extern void func_800111E0();
struct func_80248F3C_Struct3 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern void func_8013A28C(s32, struct func_80248F3C_Struct3);
typedef struct {
    func_80248DE0_StructCBC *p;
    u8 b;
} func_80248FBC_Ent;

extern void func_80020718(s32);
extern s32 func_801518D4(u8, u8, s32);
void func_802491C8(s32 arg0, s32 arg1);

typedef struct {
    s32 unk0;
    u8 pad4[2];
    u16 unk6;
} func_80248FBC_StructA3;

extern func_80248FBC_Ent D_80249DA0[];

typedef struct func_80248FBC_Sp2C {
    u8 pad0[0x1C];
    func_80248FBC_StructA3 unk1C;
} func_80248FBC_Sp2C;

typedef struct func_80248FBC_Arg0 {
    u8 pad0[0x5C];
    void *unk5C;
} func_80248FBC_Arg0;

void func_80248FBC(func_80248FBC_Arg0 *arg0, s32 arg1) {
    func_80248FBC_Sp2C *sp2C;
    func_80248FBC_StructA3 *a3;
    s32 done;

    sp2C = arg0->unk5C;
    if (D_8024F518 < 8) {
        a3 = &sp2C->unk1C;
        if (D_8024F518 >= 5) {
            if (a3->unk6 & 1) {
                a3->unk6 &= 0xFFFE;
            }
            if (*(u8 *)&D_80249CB4 == 0) {
                D_8024F51E[1] = 1;
            }
            if (D_80249DA0[*(u8 *)&D_80249CB4].p != NULL) {
                if (D_8024F51F != 0 && D_80249DA0[*(u8 *)&D_80249CB4].p->unk0 == a3->unk0) {
                    done = func_80010550(arg1, sp2C, D_80249DA0, a3);
                    if (done != 0) {
                        if (D_80249DA0[*(u8 *)&D_80249CB4 + 1].p == NULL) {
                            if (D_8024F518 == 5) {
                                D_8024F518 = 6;
                                func_80020718(0x174);
                                func_801518D4(0, 7, 6);
                            }
                            func_800111E0(arg1, &a3->unk6);
                            return;
                        }
                        if (D_80249DA0[*(u8 *)&D_80249CB4].p->unk0 == D_80249DA0[*(u8 *)&D_80249CB4 + 1].p->unk0) {
                            D_8024F51E[1] = 0;
                        } else {
                            D_8024F51F = 1;
                        }
                        (*(u8 *)&D_80249CB4)++;
                    }
                } else {
                    if (D_80249DA0[*(u8 *)&D_80249CB4].b == 0) {
                        D_8024F51E[1] = 1;
                        func_8013A28C(arg1, *(struct func_80248F3C_Struct3 *)D_80249DA0[*(u8 *)&D_80249CB4].p);
                        func_80010550(arg1, sp2C);
                        return;
                    }
                    func_80011140(arg1, sp2C, *D_80249DA0[*(u8 *)&D_80249CB4].p, D_80249DA0[*(u8 *)&D_80249CB4].b);
                }
            }
        }
    } else {
        func_800058DC((void *)arg0, func_802491C8);
    }
}
