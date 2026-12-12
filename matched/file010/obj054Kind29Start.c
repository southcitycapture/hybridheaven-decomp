#include "context.h"

typedef struct {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u32 unk24;
    u8 pad28[8];
    u32 unk30;
    u8 pad34[0x48 - 0x34];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} obj054Kind29Start_Inner;
typedef struct {
    u8 pad0[0x30];
    obj054Kind29Start_Inner *unk30;
} obj054Kind29Start_Outer;
typedef struct {
    u8 pad0[0x94];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
} obj054Kind29Start_Arg0;
extern u8 gObj054TexFxDl[];
void obj054Kind29Start(obj054Kind29Start_Arg0 *arg0, obj054Kind29Start_Outer **arg1) {
    struct obj054Kind15Start_Local sp28;

    sp28 = gSdataModelDobjDesc;
    sp28.unk4 = 0x80000600;
    dobjCreate(arg0, &sp28);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 3, 0);
    dobjSetSegFromKind(arg0, 0x4B7, 0, 0, 0);
    (*arg1)->unk30->unk24 |= 0x60300;
    (*arg1)->unk30->unk30 = (u32)gObj054TexFxDl | 0x40000000;
    (*arg1)->unk30->unk18 = 0.04f;
    (*arg1)->unk30->unk1C = 0.04f;
    (*arg1)->unk30->unk20 = 0.04f;
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0xFF;
    (*arg1)->unk30->unk4A = 0xFF;
    (*arg1)->unk30->unk4B = 0xDC;
    (*arg1)->unk30->unk4C = 0x66;
    (*arg1)->unk30->unk4D = 0xCD;
    (*arg1)->unk30->unk4E = 0x4C;
}
