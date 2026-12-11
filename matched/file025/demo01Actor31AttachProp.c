#include "context.h"
extern s32 D_801DB1B8;
extern s32 D_801DB1BC;
struct demo01Actor31Main_StructP { u8 pad[0x5C]; s32 u5C, u60, u64; };
struct demo01Actor31Main_StructQ { u8 pad[0x76]; u8 u76; };
struct demo01Actor31Main_StructR { u8 pad[4]; struct demo01Actor31Main_StructS *u4; };
struct demo01Actor31Main_StructS { u8 pad[0x2C]; struct demo01Actor31Main_StructP *u2C; };
struct demo01Actor31Main_StructT { u8 pad[0x5C]; struct demo01Actor31Main_StructQ *u5C; };
extern u8 *D_801DB1B4;
void demo01Actor31Main(struct demo01Actor31Main_StructT *arg0, struct demo01Actor31Main_StructR *arg1);
typedef struct demo01Actor32AttachProp_StructData {
    u16 unk0;
    u8 pad2[2];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u32 unk28;
    u16 unk2C;
} demo01Actor32AttachProp_StructData;
typedef struct demo01Actor32AttachProp_StructObject {
    u8 pad0[0x22];
    s8 unk22;
    u8 pad23;
    s32 unk24;
    u8 pad28[4];
    demo01Actor32AttachProp_StructData *unk2C;
    s32 unk30;
} demo01Actor32AttachProp_StructObject;
extern demo01Actor32AttachProp_StructObject *dobjCreateChild(void *, s32, void *);

typedef struct demo01Actor31AttachProp_StructData {
    u16 unk0;
    u8 pad2[2];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u32 unk28;
    u16 unk2C;
} demo01Actor31AttachProp_StructData;
typedef struct demo01Actor31AttachProp_StructObject {
    u8 pad0[0x22];
    s8 unk22;
    u8 pad23;
    s32 unk24;
    u8 pad28[4];
    demo01Actor31AttachProp_StructData *unk2C;
    s32 unk30;
} demo01Actor31AttachProp_StructObject;
typedef struct demo01Actor31AttachProp_StructSource {
    u16 *unk0;
    void **unk4;
} demo01Actor31AttachProp_StructSource;
extern u8 D_80171CF0[];
extern u8 D_801DB1A0[];
#undef OBJ
#define OBJ ((demo01Actor31AttachProp_StructObject *)D_801DB1B4)

void demo01Actor31AttachProp(demo01Actor31AttachProp_StructObject *arg0, demo01Actor31AttachProp_StructObject *arg1) {
    demo01Actor31AttachProp_StructData *temp_a0;

    if (arg0->unk24 != 0) {
        if (D_801DB1B8 != 0) {
            D_801DB1B4 = (u8 *)dobjCreateChild(arg0, arg1->unk30, D_801DB1A0);
            OBJ->unk2C->unk28 = (s32)(*(demo01Actor31AttachProp_StructSource **)(D_80171CF0 + 0x10E0))->unk4[1];
            OBJ->unk2C->unk0 = *(*(demo01Actor31AttachProp_StructSource **)(D_80171CF0 + 0x10E0))->unk0;
            OBJ->unk2C->unk2C = (*(demo01Actor31AttachProp_StructSource **)(D_80171CF0 + 0x10E0))->unk0[1];
            OBJ->unk2C->unk4 = 0.0f;
            OBJ->unk2C->unk8 = 0.0f;
            OBJ->unk2C->unkC = 0.0f;
            OBJ->unk2C->unk12 = 0;
            OBJ->unk2C->unk18 = 5.0f;
            OBJ->unk2C->unk1C = 5.0f;
            OBJ->unk2C->unk20 = 5.0f;
            temp_a0 = OBJ->unk2C;
            temp_a0->unk24 |= 0x40015;
            OBJ->unk22 = D_801DB1BC;
        } else {
            D_801DB1B4 = 0;
            D_801DB1BC = 0;
        }
        gobjSetMidProc(arg0, (void (*)(void))demo01Actor31Main);
        return;
    }
    gobjSetMidProc(arg0, (void (*)(void))demo01Actor31AttachProp);
}
