#include "common.h"

typedef struct obj161ChangeRoom_Struct {
    u8 pad0[4];
    u16 unk4;
    u8 pad6[0x434 - 6];
    u8 unk434;
} obj161ChangeRoom_Struct;
extern struct obj161ChangeRoom_Struct D_801BBBF0;
extern void gobjSetMidProc(void *, void *);
extern void sndPlay(s32);
extern s32 func_8012FE50(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
extern void func_80133980(s32);
struct obj162MoveChangeRoom_Struct {
    u8 pad[0x8];
    f32 unk8;
};
struct obj162MoveChangeRoom_Struct2 {
    u8 pad[0x30];
    struct obj162MoveChangeRoom_Struct *unk30;
};
struct obj162MoveChangeRoom_Struct3 {
    u8 pad[0x3C];
    u16 unk3C;
    u8 pad3E[0x94 - 0x3E];
    f32 unk94;
};
extern void obj162Idle(s32 arg0, s32 arg1);
void obj162MoveChangeRoom(struct obj162MoveChangeRoom_Struct3 *arg0, struct obj162MoveChangeRoom_Struct2 **arg1) {
    s32 t;
    struct obj162MoveChangeRoom_Struct *p;

    t = arg0->unk3C++;
    if (t >= 0x1E) {
        if (t < 0x5A) {
            arg0->unk94 = arg0->unk94 - 0.008333333333333333;
        } else if (t >= 0xF0 && t < 0x12D) {
            arg0->unk94 = arg0->unk94 + 0.008333333333333333;
        }
    }
    if (t == 0x12C) {
        sndPlay(0x666);
        sndPlay(0x1AB);
        sndPlay(0xA);
        func_80133980(0x1A0);
        *(u16 *)((u8 *)&D_801BBBF0 + 6) = 0x21;
        D_801BBBF0.unk4 = 0x50;
        func_8012FE50(0x10, D_801BBBF0.unk4, 1, 1, 2);
        gobjSetMidProc(arg0, obj162Idle);
        return;
    }
    p = (*arg1)->unk30;
    p->unk8 = p->unk8 + arg0->unk94;
    p = (*arg1)->unk30;
    if (p->unk8 <= 10.0) {
        p->unk8 = p->unk8 + 20.0;
    }
}
