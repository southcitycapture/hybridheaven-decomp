#include "common.h"
extern u8 gGameWork[];
extern void gobjSetMidProc(void *arg0, void *arg1);
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 func_801C2F0C(u16, void *);
extern s32 func_801C42DC(s32, s32, s32, u8, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, f32, f32, s32, f32);
typedef struct obj075Init_Inner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u32 unk24;
    u8 pad1[0x8];
    u32 unk30;
    u8 pad2[0xC];
    s32 unk40;
    u8 pad44[0x4];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} obj075Init_Inner;
typedef struct obj075Init_Node {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    obj075Init_Inner *unk30;
} obj075Init_Node;
typedef struct obj075Init_Args {
    obj075Init_Node *unk0;
    obj075Init_Node *unk4;
    obj075Init_Node *unk8;
    obj075Init_Node *unkC;
    obj075Init_Node *unk10;
    obj075Init_Node *unk14;
    obj075Init_Node *unk18;
    obj075Init_Node *unk1C;
} obj075Init_Args;
typedef struct obj075Init_Ctx {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x44];
    s32 unk74;
    u8 pad78[0x18];
    u16 unk90;
    u16 unk92;
} obj075Init_Ctx;
typedef struct obj075PlayerAct1_Struct {
    u8 pad[0x74];
    s32 unk74;
} obj075PlayerAct1_Struct;
void obj075PlayerAct1(obj075PlayerAct1_Struct *arg0, s32 arg1);
typedef struct obj075PlayerAct1_Struct_Cam {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
    u8 pad2[0x1C];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} obj075PlayerAct1_Struct_Cam;
typedef struct obj075PlayerAct1_Struct_Holder {
    u8 pad[0x2C];
    obj075PlayerAct1_Struct_Cam *unk2C;
} obj075PlayerAct1_Struct_Holder;
extern void obj075PartsAnimate();


typedef struct obj075PlayerAct5_StructArg {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0xC];
    u16 unk3C;
    u8 pad3E[0x5B];
    u8 unk99;
} obj075PlayerAct5_StructArg;

typedef struct obj075PlayerAct5_StructGlobal {
    u8 pad0[0xE0];
    obj075PlayerAct1_Struct_Holder *unkE0;
    u8 padE4[0x104];
    f32 unk1E8;
    f32 unk1EC;
    f32 unk1F0;
    f32 unk1F4;
    f32 unk1F8;
    f32 unk1FC;
    u8 pad200[0xA4];
    f32 unk2A4;
    f32 unk2A8;
    u8 pad2AC[0xC8A];
    u8 unkF36;
    u8 unkF37;
    u8 unkF38;
    u8 unkF39;
    u8 unkF3A;
    u8 unkF3B;
    s8 unkF3C;
    s8 unkF3D;
    s8 unkF3E;
    u8 unkF3F;
    u8 unkF40;
    u8 unkF41;
    s8 unkF42;
    s8 unkF43;
    s8 unkF44;
    u8 unkF45;
    u8 unkF46;
    u8 unkF47;
    u8 unkF48;
} obj075PlayerAct5_StructGlobal;

typedef struct obj075PlayerAct5_StructEffect {
    s16 unk0;
    u8 pad2[2];
    s32 unk4;
    f32 unk8;
    s16 unkC;
    u8 padE[0x12];
} obj075PlayerAct5_StructEffect;

typedef struct obj075PlayerAct5_StructEntity {
    u8 pad0[0x24];
    obj075Init_Node *unk24;
    u8 pad28[0x4C];
    s32 unk74;
} obj075PlayerAct5_StructEntity;
extern s32 func_801C3044();
extern obj075PlayerAct5_StructEntity *doorGetByIndex(s32);
extern s32 roomBroadcastSignal(u16);
extern const u8 D_8025D1BC[];
#define EAG ((obj075PlayerAct5_StructGlobal *)gGameWork)

void obj075PlayerAct5(obj075PlayerAct5_StructArg *arg0, obj075Init_Args *arg1) {
    f32 angle;
    u32 alpha;
    obj075PlayerAct5_StructEntity *entity;
    obj075PlayerAct5_StructEffect effect;
    s32 frame;

    frame = arg0->unk3C;
    arg0->unk3C++;
    obj075PartsAnimate((obj075Init_Ctx *)arg0, arg1);
    if (func_801C3044() == 0) {
        switch (arg0->unk99) {
        case 1:
            effect.unk0 = 0x1100;
            effect.unk4 = 0x01B80026;
            effect.unkC = 10;
            effect.unk8 = 3.0f;
            func_801C2F0C(5, (s32)&effect);
            break;
        case 2:
            effect.unk0 = 0x1100;
            effect.unk4 = 0x01B80026;
            effect.unkC = 10;
            effect.unk8 = 3.0f;
            func_801C2F0C(5, (s32)&effect);
            break;
        }
    }
    angle = (f32)(s32)(u16)((u16)(arg0->unk3C * 45 + EAG->unkE0->unk2C->unk12) & 0x1FFF);
    EAG->unk1E8 = (f64)EAG->unkE0->unk2C->unk4 - (f64)mathSinTbl13((s16)angle) * 15.0;
    EAG->unk1EC = EAG->unkE0->unk2C->unk8;
    EAG->unk1F0 = EAG->unkE0->unk2C->unkC - (f64)mathCosTbl13((s16)angle) * 15.0;
    EAG->unk1F4 = EAG->unkE0->unk2C->unk4;
    EAG->unk1F8 = EAG->unkE0->unk2C->unk8 + 20.0f;
    EAG->unk1FC = EAG->unkE0->unk2C->unkC;
    camera_changeEX(D_8025D1BC, 0x455, arg0, 0, 1, 0.0f, EAG->unk1E8, EAG->unk1EC, EAG->unk1F0, 0.0f, EAG->unk1F4, EAG->unk1F8, EAG->unk1FC, 0.0f, 35.0f, -1, -1);
    func_801C42DC(EAG->unkF36, EAG->unkF37, EAG->unkF38, EAG->unkF39, EAG->unkF3A, EAG->unkF3B, EAG->unkF3C, EAG->unkF3D, EAG->unkF3E, EAG->unkF3F, EAG->unkF40, EAG->unkF41, EAG->unkF42, EAG->unkF43, EAG->unkF44, EAG->unkF45, EAG->unkF46, EAG->unkF47, EAG->unkF48, EAG->unk2A4, EAG->unk2A8, 2, 6.0f);
    if (frame < 90) {
        alpha = (u32)(255.0f - (f32)frame * (2.8444445f));
        arg1->unk0->unk30->unk4B = alpha;
        arg1->unk10->unk30->unk4B = alpha;
        arg1->unkC->unk30->unk4B = alpha;
        arg1->unk14->unk30->unk4B = alpha;
    }
    if (frame >= 150) {
        arg1->unk0->unk22 = 0;
        arg1->unk10->unk22 = 0;
        arg1->unkC->unk22 = 0;
        arg1->unk14->unk22 = 0;
        arg1->unk4->unk22 = 1;
        entity = doorGetByIndex(7);
        entity->unk24->unk22 = 0;
        entity->unk74 = 0;
        entity = doorGetByIndex(8);
        entity->unk24->unk22 = 0;
        entity->unk74 = 0;
        roomBroadcastSignal(4);
        arg0->unk2C &= ~0x800;
        gobjSetMidProc(arg0, obj075PlayerAct1);
    }
}
