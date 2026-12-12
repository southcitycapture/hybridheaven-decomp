#include "context.h"
struct obj019ChildMain_Struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x90 - 0x30];
    s16 unk90;
};
void obj019ChildMain(struct obj019ChildMain_Struct *arg0, s32 arg1);

extern s32 resSegToAddr(u16, s32);
extern s32 D_80006214();
extern u8 gNdataModelDobjDesc[];
struct obj019ChildInit_StructA { u16 *unk0; struct obj019ChildInit_StructB *unk4; };
struct obj019ChildInit_StructB { u8 pad[0x24]; s32 unk24; };
struct obj019ChildInit_StructC { u8 pad[0x18]; f32 unk18; f32 unk1C; f32 unk20; };
struct obj019ChildInit_StructD { u8 pad[0x2C]; struct obj019ChildInit_StructC *unk2C; };
struct obj019ChildInit_StructE { struct obj019ChildInit_StructD *unk0; };
struct obj019ChildInit_Self {
    u8 pad[0x74]; s32 unk74; f32 unk78; f32 unk7C; f32 unk80;
    s16 unk84; s16 unk86; s16 unk88; u8 pad2[6]; s16 unk90;
};
extern struct obj019ChildInit_StructA *D_80171EEC;

void obj019ChildInit(struct obj019ChildInit_Self *arg0, struct obj019ChildInit_StructE *arg1) {
    struct obj019ChildInit_StructA *p;
    dobjCreateWrapper(arg0, gNdataModelDobjDesc);
    D_80006214(arg0);
    p = D_80171EEC;
    arg0->unk74 = resSegToAddr(*p->unk0, p->unk4->unk24);
    arg1->unk0->unk2C->unk18 = 1.0f;
    arg1->unk0->unk2C->unk1C = 1.0f;
    arg1->unk0->unk2C->unk20 = 1.0f;
    arg0->unk84 = 0;
    arg0->unk86 = 0;
    arg0->unk88 = 0;
    arg0->unk90 = 0x64;
    arg0->unk78 = 0.0f;
    arg0->unk7C = 0.0f;
    arg0->unk80 = 0.0f;
    gobjSetMidProc(arg0, obj019ChildMain);
}
