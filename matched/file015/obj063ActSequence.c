#include "common.h"
extern u8 D_801BBBF0[];
extern void gobjSetMidProc(void *, void *);
extern s32 func_8011AAF4(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern void func_80133980(s32);
extern s32 func_801C2F0C(u16, void *);
extern s32 func_801C3044();
typedef struct obj058Timeline_Node { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; u8 pad10[2]; s16 unk12; } obj058Timeline_Node;
typedef struct obj058Timeline_Mid { u8 pad0[0x2C]; obj058Timeline_Node *unk2C; } obj058Timeline_Mid;
typedef struct obj058Timeline_Struct {
    u8 pad0[0xE0];
    obj058Timeline_Mid *unkE0;
    u8 pad1[0x1E8 - 0xE4];
    f32 f1E8, f1EC, f1F0, f1F4, f1F8, f1FC;
    u8 pad2[0x434 - 0x200];
    u8 unk434;
} obj058Timeline_Struct;
typedef struct obj063Delay_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
} obj063Delay_Struct;
void obj063Delay(obj063Delay_Struct *arg0, s32 arg1);


typedef struct obj063ActSequence_StructArg { u8 pad[0x3C]; u16 state; } obj063ActSequence_StructArg;
typedef struct obj063ActSequence_StructLocal { s16 a; s16 pad; s32 b; f32 c; s16 d; u8 tail[0x12]; } obj063ActSequence_StructLocal;
extern u8 D_80258680[];
#define G ((obj058Timeline_Struct *)&D_801BBBF0)

void obj063ActSequence(obj063ActSequence_StructArg *arg0, s32 arg1)
{
    obj063ActSequence_StructLocal local;
    s32 state;

    if (arg0->state == 4) {
        G->unkE0->unk2C->unk12 -= 0x66;
    }
    if (func_801C3044() == 0) {
        state = arg0->state++;
        switch (state) {
        case 0:
            local.a = 0x1010;
            local.b = 0x01B8000B;
            local.c = 5.0f;
            func_801C2F0C(4, &local.a);
            break;
        case 1:
            local.a = 0x1000;
            local.b = 0x04100024;
            local.d = 10;
            local.c = 1.0f;
            func_801C2F0C(3, &local.a);
            break;
        case 2:
            local.a = 0x1000;
            local.b = 0x04100024;
            local.c = 5.0f;
            func_801C2F0C(4, &local.a);
            break;
        case 3:
            local.a = 0x1000;
            local.b = 0x0348007A;
            local.d = 20;
            local.c = 1.0f;
            func_801C2F0C(3, &local.a);
            break;
        case 4:
            G->f1E8 = -58.6f;
            G->f1EC = 36.4f;
            G->f1F0 = 302.5f;
            G->f1F4 = -51.0f;
            G->f1F8 = 11.9f;
            G->f1FC = 281.2f;
            func_8011AAF4("/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s03elevatordemo.c", 0x214, arg0, 0, 1, 0.0f,
                G->f1E8, G->f1EC, G->f1F0, 0.0f,
                G->f1F4, G->f1F8, G->f1FC, 0.0f, 35.0f, -1, -1);
            local.a = 0x1100;
            local.b = 0x0348007A;
            local.c = 8.0f;
            func_801C2F0C(4, &local.a);
            arg0->state = 0;
            func_80133980(0x73);
            gobjSetMidProc(arg0, obj063Delay);
            break;
        }
    }
}
