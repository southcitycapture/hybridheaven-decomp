#include "context.h"

typedef struct demoActor141AddChild_StructData {
    u16 unk0;
    u8 pad2[2];
    f32 unk4, unk8, unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18, unk1C, unk20;
    s32 unk24;
    s32 unk28;
    u16 unk2C;
} demoActor141AddChild_StructData;
typedef struct demoActor141AddChild_StructObj {
    u8 pad0[0x22];
    s8 unk22;
    u8 pad23;
    s32 unk24;
    u8 pad28[4];
    demoActor141AddChild_StructData *unk2C;
    s32 unk30;
} demoActor141AddChild_StructObj;
typedef struct demoActor141AddChild_StructSource {
    u16 *unk0;
    s32 *unk4;
} demoActor141AddChild_StructSource;
typedef struct demoActor141AddChild_StructGlobal {
    u8 pad0[0x984];
    demoActor141AddChild_StructSource *unk984;
} demoActor141AddChild_StructGlobal;
extern demoActor141AddChild_StructGlobal D_80171CF0;
extern u8 D_801DB08C[];
extern demoActor141AddChild_StructObj *D_801DB09C;
extern demoActor141AddChild_StructObj *dobjCreateChild(void *, s32, void *);
extern void demoActor141Main(void *, void *);
extern u8 D_801D0DFC[];

void demoActor141AddChild(demoActor141AddChild_StructObj *arg0, demoActor141AddChild_StructObj *arg1) {
    demoActor141AddChild_StructData *temp_a0;
    demoActor141AddChild_StructObj *temp_v0;

    if (arg0->unk24 != 0) {
        if (D_801DB0A0 != 0) {
            temp_v0 = dobjCreateChild(arg0, arg1->unk30, D_801DB08C);
            D_801DB09C = temp_v0;
            D_801DB09C->unk2C->unk28 = *D_80171CF0.unk984->unk4;
            D_801DB09C->unk2C->unk0 = *D_80171CF0.unk984->unk0;
            D_801DB09C->unk2C->unk2C = D_80171CF0.unk984->unk0[1];
            D_801DB09C->unk2C->unk4 = 0.0f;
            D_801DB09C->unk2C->unk8 = 0.0f;
            D_801DB09C->unk2C->unkC = 0.0f;
            D_801DB09C->unk2C->unk12 = 0;
            D_801DB09C->unk2C->unk18 = 10.0f;
            D_801DB09C->unk2C->unk1C = 10.0f;
            D_801DB09C->unk2C->unk20 = 10.0f;
            temp_a0 = D_801DB09C->unk2C;
            temp_a0->unk24 |= 0x40015;
            D_801DB09C->unk22 = D_801DB0A4;
        } else {
            D_801DB09C = NULL;
            D_801DB0A4 = 0;
        }
        gobjSetMidProc(arg0, demoActor141Main);
        return;
    }
    gobjSetMidProc(arg0, D_801D0DFC);
}
