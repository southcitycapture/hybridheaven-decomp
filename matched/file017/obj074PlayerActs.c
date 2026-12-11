#include "common.h"
extern void gobjSetMidProc(s32, void (*)());
extern void sndPlay(s32);
extern s32 func_80133A24(s32);
extern s32 func_801C2F0C(u16, void *);
extern void obj074PartsAnimate();


typedef struct obj074PlayerActs_In { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; u8 pad10[0x20]; u32 unk30; } obj074PlayerActs_In;
typedef struct obj074PlayerActs_Node { u8 pad0[0x22]; u8 unk22; u8 pad23[0xD]; obj074PlayerActs_In *unk30; } obj074PlayerActs_Node;
typedef struct obj074PlayerActs_A1 { obj074PlayerActs_Node *unk0; u8 pad4[8]; obj074PlayerActs_Node *unkC; obj074PlayerActs_Node *unk10; } obj074PlayerActs_A1;
typedef struct obj074PlayerActs_A0 { u8 pad0[0x3C]; u16 unk3C; u8 pad3E[0x5B]; u8 unk99; } obj074PlayerActs_A0;
typedef struct obj074PlayerActs_Arg { s16 a; s32 b; f32 c; u8 pad[0x14]; } obj074PlayerActs_Arg;
extern u8 D_80258E38[];
extern void obj074PlayerAct5();

void obj074PlayerActs(obj074PlayerActs_A0 *arg0, obj074PlayerActs_A1 *arg1) {
    obj074PlayerActs_Arg sp;
    s32 d;
    s32 t;
    s32 e;
    s32 c;
    s32 b;
    s32 a;

    t = arg0->unk3C++;
    obj074PartsAnimate(arg0, arg1);
    if (t < 0x79) {
        arg1->unkC->unk30->unk4 = arg1->unkC->unk30->unk4 + (-0.5833333333333334);
        arg1->unkC->unk30->unk8 = arg1->unkC->unk30->unk8 + (0.24166666666666667);
        arg1->unkC->unk30->unkC = arg1->unkC->unk30->unkC + (0.33666666666666667);
    }
    if (t >= 0x96) {
        arg0->unk3C = 0;
        arg1->unk10->unk22 = 0;
        arg1->unkC->unk22 = 0;
        arg1->unk0->unk30->unk30 = (u32)D_80258E38 | 0x40000000;
        sndPlay(0x18A);
        a = func_80133A24(0x135) == 0;
        b = func_80133A24(0x134) == 0;
        c = func_80133A24(0x133) == 0;
        d = func_80133A24(0x136) == 0;
        e = 4 - d - c - b - a;
        arg0->unk99 = e;
        switch (arg0->unk99) {
        case 1:
            sp.a = 0x1000;
            sp.b = 0x04100043;
            sp.c = 5.0f;
            func_801C2F0C(4, (s32)&sp);
            break;
        case 2:
            sp.a = 0x1000;
            sp.b = 0x0410002C;
            sp.c = 5.0f;
            func_801C2F0C(4, (s32)&sp);
            break;
        case 3:
            sp.a = 0x1100;
            sp.b = 0x01B80026;
            sp.c = 3.0f;
            func_801C2F0C(4, (s32)&sp);
            break;
        case 4:
            sp.a = 0x1100;
            sp.b = 0x01B80032;
            sp.c = 10.0f;
            func_801C2F0C(4, (s32)&sp);
            break;
        }
        gobjSetMidProc((s32)arg0, obj074PlayerAct5);
    }
}
