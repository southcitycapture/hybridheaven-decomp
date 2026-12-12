#include "context.h"

typedef struct {
    u8 pad0[0x94];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
} obj054Kind28Start_Struct0;
typedef struct {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} obj054Kind28Start_StructX;
typedef struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x48 - 0x10];
    u8 c[8];
} obj054Kind28Start_StructI;
typedef struct {
    u8 pad0[0x30];
    obj054Kind28Start_StructI *unk30;
} obj054Kind28Start_StructO;
extern u8 gObj054TexFxDl[];
void obj054Kind28Start(obj054Kind28Start_Struct0 *arg0, obj054Kind28Start_StructO **arg1) {
    struct obj054Kind15Start_Local sp;

    sp = gSdataModelDobjDesc;
    sp.unk4 = 0x80000600;
    dobjCreate(arg0, &sp);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 3, 0);
    dobjSetSegFromKind(arg0, 0x4B7, 0, 0, 0);
    ((s32 *)(*arg1)->unk30)[9] |= 0x60300;
    ((s32 *)(*arg1)->unk30)[12] = (s32)gObj054TexFxDl | 0x40000000;
    ((f32 *)(*arg1)->unk30)[6] = 0.07f;
    ((f32 *)(*arg1)->unk30)[7] = 0.07f;
    ((f32 *)(*arg1)->unk30)[8] = 0.07f;
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    (*arg1)->unk30->c[0] = 0xFF;
    (*arg1)->unk30->c[1] = 0xFF;
    (*arg1)->unk30->c[2] = 0xFF;
    (*arg1)->unk30->c[3] = 0xDC;
    (*arg1)->unk30->c[4] = 0x66;
    (*arg1)->unk30->c[5] = 0xCD;
    (*arg1)->unk30->c[6] = 0x4C;
    sndPlayAtRange(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, 0x223);
}
