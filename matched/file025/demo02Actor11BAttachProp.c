#include "context.h"

typedef struct demo02Actor11BAttachProp_StructData {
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
} demo02Actor11BAttachProp_StructData;
typedef struct demo02Actor11BAttachProp_StructObject {
    u8 pad0[0x22];
    s8 unk22;
    u8 pad23;
    s32 unk24;
    u8 pad28[4];
    demo02Actor11BAttachProp_StructData *unk2C;
    s32 unk30;
} demo02Actor11BAttachProp_StructObject;
typedef struct demo02Actor11BAttachProp_StructSource {
    u16 *unk0;
    void **unk4;
} demo02Actor11BAttachProp_StructSource;
extern demo02Actor11BAttachProp_StructObject *dobjCreateChild(void *, s32, void *);
extern u8 D_801DB668[];
extern u8 D_801D4DA4[];
void demo02Actor11BMain();
extern u8 *D_801DB678;
extern u8 D_80171CF0[];
#define OBJ ((demo02Actor11BAttachProp_StructObject *)D_801DB678)

void demo02Actor11BAttachProp(demo02Actor11BAttachProp_StructObject *arg0, demo02Actor11BAttachProp_StructObject *arg1) {
    demo02Actor11BAttachProp_StructData *temp_a0;

    if (arg0->unk24 != 0) {
        if (D_801DB67C != 0) {
            D_801DB678 = (u8 *)dobjCreateChild(arg0, arg1->unk30, D_801DB668);
            OBJ->unk2C->unk28 = (s32)*(*(demo02Actor11BAttachProp_StructSource **)(D_80171CF0 + 0x980))->unk4;
            OBJ->unk2C->unk0 = *(*(demo02Actor11BAttachProp_StructSource **)(D_80171CF0 + 0x980))->unk0;
            OBJ->unk2C->unk2C = (*(demo02Actor11BAttachProp_StructSource **)(D_80171CF0 + 0x980))->unk0[1];
            OBJ->unk2C->unk4 = 0.0f;
            OBJ->unk2C->unk8 = 0.0f;
            OBJ->unk2C->unkC = 0.0f;
            OBJ->unk2C->unk12 = 0;
            OBJ->unk2C->unk18 = 5.0f;
            OBJ->unk2C->unk1C = 5.0f;
            OBJ->unk2C->unk20 = 5.0f;
            temp_a0 = OBJ->unk2C;
            temp_a0->unk24 |= 0x40015;
            OBJ->unk22 = D_801DB680;
        } else {
            D_801DB678 = 0;
            D_801DB680 = 0;
        }
        gobjSetMidProc(arg0, (void (*)(void))demo02Actor11BMain);
        return;
    }
    gobjSetMidProc(arg0, (void (*)(void))D_801D4DA4);
}
