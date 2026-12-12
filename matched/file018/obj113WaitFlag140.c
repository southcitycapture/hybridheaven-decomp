#include "context.h"
void gobjSetMidProc(void *, void (*)());
s32 func_80133A24(s32);


extern struct obj113WaitFlag140_Cfg D_80258D8C;
extern s32 D_80258DF8[];
extern void obj113FightBegin();
s32 func_8012CE9C(s32, void *, struct obj113WaitFlag140_Cfg, s32);
extern s32 func_80010550();

struct obj113WaitFlag140_Body {
    u8 pad0[0x12];
    u16 unk12;
    u8 pad1[0x24 - 0x14];
    s32 unk24;
    u8 pad2[0x30 - 0x28];
    s32 unk30;
    u8 pad3[0x48 - 0x34];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
};

struct obj113WaitFlag140_Node {
    u8 pad0[0x2C];
    struct obj113WaitFlag140_Body *unk2C;
};

struct obj113WaitFlag140_Sub {
    u8 pad0[0xC];
    u16 unkC;
};

struct obj113WaitFlag140_Arg0 {
    u8 pad0[0x24];
    struct obj113WaitFlag140_Node *unk24;
    u8 pad1[0x5C - 0x28];
    struct obj113WaitFlag140_Sub *unk5C;
};

void obj113WaitFlag140(struct obj113WaitFlag140_Arg0 *arg0, s32 arg1) {
    struct obj113WaitFlag140_Body *temp_a0;
    struct obj113WaitFlag140_Sub *temp_s0;
    struct obj113WaitFlag140_Node **var_v0;
    s32 var_a1;

    temp_s0 = arg0->unk5C;
    arg0->unk24->unk2C->unk12 = 0x1000;
    if (func_8012CE9C(arg1, temp_s0, D_80258D8C, 0x14) == 0) {
        func_80010550(arg1, temp_s0);
        if (func_80133A24(0x140) != 0) {
            var_a1 = 1;
            var_v0 = (struct obj113WaitFlag140_Node **) arg1 + 1;
            if (temp_s0->unkC >= 2) {
                do {
                    var_a1 += 1;
                    var_v0 += 1;
                    temp_a0 = var_v0[-1]->unk2C;
                    temp_a0->unk24 |= 0x100;
                    var_v0[-1]->unk2C->unk30 = (s32) D_80258DF8 | 0x40000000;
                    var_v0[-1]->unk2C->unk48 = 0xFF;
                    var_v0[-1]->unk2C->unk49 = 0xFF;
                    var_v0[-1]->unk2C->unk4A = 0xFF;
                    var_v0[-1]->unk2C->unk4B = 0xFF;
                } while (var_a1 < (s32) temp_s0->unkC);
            }
            gobjSetMidProc(arg0, obj113FightBegin);
        }
    }
}
