#include "common.h"


typedef struct func_801359C0_StructPos {
    u8 pad[4]; f32 x,y,z; u8 pad10[2]; s16 ang;
} func_801359C0_StructPos;
typedef struct func_801359C0_StructMid { u8 pad[0x30]; func_801359C0_StructPos *p30; } func_801359C0_StructMid;
typedef struct func_801359C0_StructState { u8 pad[0x10]; u32 unk10; } func_801359C0_StructState;
typedef struct func_801359C0_StructObj {
    u8 pad[0x24]; func_801359C0_StructMid *unk24; u8 pad28[4]; s32 unk2C; u8 pad30[6]; u16 unk36;
    func_801359C0_StructState *unk38; u8 pad3C[0x38]; s32 unk74; f32 unk78,unk7C,unk80;
    s16 unk84,unk86,unk88; u8 pad8A[2]; void *unk8C; u16 unk90;
} func_801359C0_StructObj;
typedef struct func_801359C0_StructModel {
    s16 unk0; u8 pad2[0x16]; f32 unk18,unk1C,unk20; s32 unk24; void *unk28;
    s32 unk2C,unk30; u8 pad34[0x18]; u8 unk4C,unk4D,unk4E,unk4F;
} func_801359C0_StructModel;
typedef struct func_801359C0_StructHolder { u8 pad[0x22]; u8 unk22; u8 pad23[0xD]; func_801359C0_StructModel *unk30; } func_801359C0_StructHolder;
struct func_801359C0_StructAnimData { u8 pad[12]; s32 unkC; };
typedef struct func_801359C0_StructAnim { u16 *unk0; struct func_801359C0_StructAnimData *unk4; } func_801359C0_StructAnim;
extern u8 D_80164F40[];
extern u8 D_3000210[];
extern u8 D_8017AE98[];
extern func_801359C0_StructAnim *D_80171CEC[];
extern void func_80005F6C(void *, void *);
extern void func_80006214(void *);
extern void func_8012636C(void *, s32);
extern void func_8012C784(void *, s32, s32);
extern s32 func_8000C3B0(void *);
extern s32 func_8000522C(u16, s32);

#define INIT_ANIM() \
        func_80005F6C(arg0, D_80164F40); \
        func_80006214(arg0); \
        func_8012C784(arg0, 0, 2); \
        (*arg1)->unk30->unk24 = 0x13; \
        (*arg1)->unk30->unk30 = func_8000C3B0(*arg1); \
        (*arg1)->unk30->unk4C = ((u8 *)&D_801BBBF0)[0xF32]; \
        (*arg1)->unk30->unk4D = ((u8 *)&D_801BBBF0)[0xF33]; \
        (*arg1)->unk30->unk4E = ((u8 *)&D_801BBBF0)[0xF34]; \
        (*arg1)->unk30->unk4F = ((u8 *)&D_801BBBF0)[0xF35]; \
        func_8012636C(arg0, 0); \
        arg0->unk2C |= 0xC00; \
        anim = D_80171CEC[arg0->unk36]; \
        arg0->unk74 = func_8000522C(*anim->unk0, anim->unk4->unkC); \
        arg0->unk78 = arg0->unk24->p30->x; \
        arg0->unk7C = arg0->unk24->p30->y; \
        arg0->unk80 = arg0->unk24->p30->z; \
        arg0->unk84 = 0; \
        arg0->unk86 = arg0->unk24->p30->ang; \
        arg0->unk88 = 0

void func_801359C0(func_801359C0_StructObj *arg0, func_801359C0_StructHolder **arg1) {
    f32 f;
    func_801359C0_StructAnim *anim;
    switch (arg0->unk38->unk10 >> 24) {
    case 0:
        func_80005F6C(arg0, D_80164F40);
        func_80006214(arg0);
        *(s16 *)arg0->unk24->p30 = 0x73;
        ((func_801359C0_StructModel *)arg0->unk24->p30)->unk28 = D_3000210;
        arg0->unk90 = arg0->unk38->unk10;
        f = (u32)(arg0->unk90 & 0xFFFF);
        (*arg1)->unk30->unk20 = f;
        (*arg1)->unk30->unk1C = f;
        (*arg1)->unk30->unk18 = f;
        (*arg1)->unk30->unk30 = (s32)D_8017AE98;
        func_8012636C(arg0, 0);
        (*arg1)->unk22 = 0;
        func_800058DC(arg0, func_80135DE4);
        return;
    case 4:
        arg0->unk8C = func_80136DC4;
        func_800058DC(arg0, func_80136CA8);
        return;
    case 1:
        func_80005F6C(arg0, D_80164F40);
        func_80006214(arg0);
        func_8012C784(arg0, 0, 2);
        (*arg1)->unk30->unk24 = 0x13;
        (*arg1)->unk30->unk30 = func_8000C3B0(*arg1);
        (*arg1)->unk30->unk4C = ((u8 *)&D_801BBBF0)[0xF32];
        (*arg1)->unk30->unk4D = ((u8 *)&D_801BBBF0)[0xF33];
        (*arg1)->unk30->unk4E = ((u8 *)&D_801BBBF0)[0xF34];
        (*arg1)->unk30->unk4F = ((u8 *)&D_801BBBF0)[0xF35];
        func_8012636C(arg0, 0);
        arg0->unk2C |= 0xC00;
        anim = D_80171CEC[arg0->unk36];
        arg0->unk74 = func_8000522C(*anim->unk0, anim->unk4->unkC);
        arg0->unk78 = arg0->unk24->p30->x;
        arg0->unk7C = arg0->unk24->p30->y;
        arg0->unk80 = arg0->unk24->p30->z;
        arg0->unk84 = 0;
        arg0->unk86 = arg0->unk24->p30->ang;
        arg0->unk88 = 0;
        func_800058DC(arg0, func_80136000);
        return;
    case 2:
        func_80005F6C(arg0, D_80164F40);
        func_80006214(arg0);
        *(s16 *)arg0->unk24->p30 = 0x73;
        ((func_801359C0_StructModel *)arg0->unk24->p30)->unk28 = D_3000210;
        func_8012636C(arg0, 0);
        (*arg1)->unk22 = 0;
        func_800058DC(arg0, func_801369B8);
        return;
    case 3:
        func_80005F6C(arg0, D_80164F40);
        func_80006214(arg0);
        func_8012C784(arg0, 0, 2);
        (*arg1)->unk30->unk24 = 0x13;
        (*arg1)->unk30->unk30 = func_8000C3B0(*arg1);
        (*arg1)->unk30->unk4C = ((u8 *)&D_801BBBF0)[0xF32];
        (*arg1)->unk30->unk4D = ((u8 *)&D_801BBBF0)[0xF33];
        (*arg1)->unk30->unk4E = ((u8 *)&D_801BBBF0)[0xF34];
        (*arg1)->unk30->unk4F = ((u8 *)&D_801BBBF0)[0xF35];
        func_8012636C(arg0, 0);
        arg0->unk2C |= 0xC00;
        anim = D_80171CEC[arg0->unk36];
        arg0->unk74 = func_8000522C(*anim->unk0, anim->unk4->unkC);
        arg0->unk78 = arg0->unk24->p30->x;
        arg0->unk7C = arg0->unk24->p30->y;
        arg0->unk80 = arg0->unk24->p30->z;
        arg0->unk84 = 0;
        arg0->unk86 = arg0->unk24->p30->ang;
        arg0->unk88 = 0;
        func_800058DC(arg0, func_801364F4);
        return;
    }
    if ((u32)arg0 >= 0U) func_800058DC(arg0, func_80135DD8);
}
#undef INIT_ANIM
