#include "context.h"
extern s32 messengerMotionStep(void *, s32, s32, s32);
struct obj055TurnToPlayer_Sub {
    u8 pad[0x10];
    u32 unk10;
};
struct obj055TurnToPlayer_Obj {
    u8 pad[0x78];
    s16 unk78;
};
struct obj055TurnToPlayer_Struct {
    u8 pad0[0x38];
    struct obj055TurnToPlayer_Sub *unk38;
    u8 pad3C[0x20];
    struct obj055TurnToPlayer_Obj *unk5C;
};
typedef struct savePointSaveMenuInit_Struct {
    u8 pad[6];
    u16 unk6;
    u16 unk8;
} savePointSaveMenuInit_Struct;
extern savePointSaveMenuInit_Struct D_801BBBF0;

struct obj055WaitPlayer_S { u8 pad[0x78]; s16 unk78; };
struct obj055WaitPlayer_F { u8 pad0[4]; f32 unk4; u8 pad8[4]; f32 unkC; };
struct obj055WaitPlayer_M { u8 pad[0x2C]; struct obj055WaitPlayer_F *unk2C; };
struct obj055WaitPlayer_O { u8 pad[0x24]; struct obj055WaitPlayer_M *unk24; u8 pad28[0x10]; struct obj055Main_Inner *unk38; u8 pad3C[0x20]; struct obj055WaitPlayer_S *unk5C; };
struct obj055WaitPlayer_G { u8 pad0[0xE0]; struct obj055WaitPlayer_M *unkE0; };
struct obj055TurnToPlayer_Struct;
void obj055TurnToPlayer(struct obj055TurnToPlayer_Struct *arg0, s32 arg1);
extern s32 func_801C3B3C();
extern s32 func_8012A630(void *, f32);
extern s32 messengerCanTalk(void *);

void obj055WaitPlayer(struct obj055WaitPlayer_O *arg0, s32 arg1) {
    struct obj055WaitPlayer_S *sp24;
    f32 one;

    sp24 = arg0->unk5C;
    messengerMotionStep(arg0, arg1, 4, (arg0->unk38->unk10 >> 8) & 0xFF);
    if ((arg0->unk38->unk10 >> 24) != 3) {
        if ((arg0->unk38->unk10 >> 16) & 0xFF) {
            if (func_801C3B3C() == 0) {
                if (func_8012A630(arg0, (f32)((arg0->unk38->unk10 >> 16) & 0xFF)) != 0) goto blk;
            }
        }
        if (((arg0->unk38->unk10 >> 16) & 0xFF) == 0) {
            if (messengerCanTalk(arg0) != 0) {
blk:
                one = 1.0f;
                *(s16 *)((u8 *)&D_801BBBF0 + 0x18E) = 1;
                *(s16 *)((u8 *)&D_801BBBF0 + 0x190) = 4;
                *(s16 *)((u8 *)&D_801BBBF0 + 0x192) = 6;
                *(f32 *)((u8 *)&D_801BBBF0 + 0xF14) = arg0->unk24->unk2C->unk4;
                *(f32 *)((u8 *)&D_801BBBF0 + 0xF18) = arg0->unk24->unk2C->unkC;
                *(f32 *)((u8 *)&D_801BBBF0 + 0x198) = ((struct obj055WaitPlayer_G *)&D_801BBBF0)->unkE0->unk2C->unk4;
                *(f32 *)((u8 *)&D_801BBBF0 + 0x1A0) = ((struct obj055WaitPlayer_G *)&D_801BBBF0)->unkE0->unk2C->unkC;
                *(s16 *)((u8 *)&D_801BBBF0 + 0xF00) = 0x1100;
                *(f32 *)((u8 *)&D_801BBBF0 + 0xF04) = one;
                *(f32 *)((u8 *)&D_801BBBF0 + 0xF08) = one;
                sp24->unk78 = 1;
                gobjSetMidProc(arg0, obj055TurnToPlayer);
            }
        }
    }
}
