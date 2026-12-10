#include "common.h"
struct func_80242D80_Struct {
    u8 pad[4];
    u16 unk4;
};
extern struct func_80242D80_Struct D_801BBBF0;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern void gobjSetMidProc(void *, s32);
struct func_802432F8_Struct {
    u8 pad0[0x34];
    u16 *unk34;
    u8 pad38[9];
    u8 unk41;
    u8 unk42;
};
void func_802432F8(struct func_802432F8_Struct *arg0, s32 arg1);
extern void func_80243DDC();
extern void func_80243E2C(s32 arg0, s32 arg1);


union func_80243174_StructFlags {
    u32 word;
    struct { u16 high; u8 byte2; u8 low; } part;
};
struct func_80243174_StructState {
    u8 pad0[0x30];
    union func_80243174_StructFlags flags;
    u8 pad34[4];
    u32 unk38;
};
struct func_80243174_StructOther {
    u8 pad0[0x31];
    unsigned char unk31:1;
    u8 pad32[0x2A6];
    u8 unk2D8;
};
struct func_80243174_StructOutput {
    u8 pad0[6];
    s16 unk6, unk8;
};
struct func_80243174_Struct {
    u8 pad0[0x34];
    struct func_80243174_StructOutput *unk34;
    struct func_80243174_StructState *unk38;
    u16 unk3C;
    u8 pad3E[4];
    u8 unk42;
};

void func_80243174(arg0, arg1)
struct func_80243174_Struct *arg0;
u16 arg1;
{
    struct func_80243174_StructState *state;
    struct func_80243174_StructOutput *output;
    struct func_80243174_StructOther *other;
    s32 copied;
    u8 *counter = &arg0->unk42;
    output = arg0->unk34;
    arg1 = arg0->unk3C;
    state = arg0->unk38;
    if (state == (struct func_80243174_StructState *)((u8 *)&D_801BBBF0 + 0x44C)) {
        other = (struct func_80243174_StructOther *)D_801BC3D8;
    } else {
        other = (struct func_80243174_StructOther *)D_801BC03C;
    }
    if ((u8)(state->flags.part.high & 4)) {
      if (other->unk31) {
        if ((other->unk2D8 == 11) || (1 == ((state->flags.word << 3) >> 28)) || (((state->flags.word << 3) >> 28) == 4) || (1 == ((u32)state->flags.part.low >> 7))) {
            gobjSetMidProc((s32)arg0, (void *)func_80243E2C);
        } else {
          copied = arg1;
          *counter = *counter + 1;
          if (*counter >= 21) {
            *counter = 0;
            switch (arg1) {
            case 15:
            case 16:
                output->unk6 = 50;
                output->unk8 = 0;
                break;
            case 14:
            case 17:
                if (((state->flags.word << 11) >> 30) == 0) {
                    output->unk6 = 0;
                    output->unk8 = 50;
                    break;
                }
            case 13:
            case 18:
            default:
                output->unk6 = -50;
                output->unk8 = 0;
                break;
            }
            if ((copied == 14) && ((state->unk38 >> 31) == 0)) {
                gobjSetMidProc((s32)arg0, (void *)func_802432F8);
                return;
            }
            gobjSetMidProc((s32)arg0, (void *)func_80243DDC);
          }
        }
      }
    }
}
