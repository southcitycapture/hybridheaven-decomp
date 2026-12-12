#include "common.h"
extern s8 D_80249CB4;
extern s32 D_8024F518;
extern u8 D_8024F51E[];
extern u8 D_8024F51F;
extern void gobjSetMidProc(void *arg0, void *arg1);
extern s32 func_80010550();
typedef struct obj097PlayerScriptWait_StructCBC {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} obj097PlayerScriptWait_StructCBC;
extern u16 func_80011140(s32, s32, obj097PlayerScriptWait_StructCBC, s32);
extern void func_800111E0();
struct obj097SetMotion_Struct3 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern void func_8013A28C(s32, struct obj097SetMotion_Struct3);
typedef struct {
    obj097PlayerScriptWait_StructCBC *p;
    u8 b;
} obj097BlendMotion_Ent;

extern void sndPlay(s32);
extern s32 func_801518D4(u8, u8, s32);
void obj097StartBattle(s32 arg0, s32 arg1);

typedef struct {
    s32 unk0;
    u8 pad4[2];
    u16 unk6;
} obj097BlendMotion_StructA3;

extern obj097BlendMotion_Ent D_80249DA0[];

typedef struct obj097BlendMotion_Sp2C {
    u8 pad0[0x1C];
    obj097BlendMotion_StructA3 unk1C;
} obj097BlendMotion_Sp2C;

typedef struct obj097BlendMotion_Arg0 {
    u8 pad0[0x5C];
    void *unk5C;
} obj097BlendMotion_Arg0;

void obj097BlendMotion(obj097BlendMotion_Arg0 *arg0, s32 arg1) {
    obj097BlendMotion_Sp2C *sp2C;
    obj097BlendMotion_StructA3 *a3;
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
                                sndPlay(0x174);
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
                        func_8013A28C(arg1, *(struct obj097SetMotion_Struct3 *)D_80249DA0[*(u8 *)&D_80249CB4].p);
                        func_80010550(arg1, sp2C);
                        return;
                    }
                    func_80011140(arg1, sp2C, *D_80249DA0[*(u8 *)&D_80249CB4].p, D_80249DA0[*(u8 *)&D_80249CB4].b);
                }
            }
        }
    } else {
        gobjSetMidProc((void *)arg0, obj097StartBattle);
    }
}
