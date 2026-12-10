#include "context.h"

typedef struct objCreateNdata_StructC {
    s32 pad;
    f32 unk4;
} objCreateNdata_StructC;

typedef struct objCreateNdata_StructB {
    u8 pad[0x2C];
    objCreateNdata_StructC *unk2C;
} objCreateNdata_StructB;

typedef struct objCreateNdata_StructA {
    u8 pad[0x24];
    objCreateNdata_StructB *unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    u8 unk34;
    u8 pad2[9];
    u8 unk3E;
} objCreateNdata_StructA;

extern s32 func_80005F6C(void *, void *);
extern void gobjDestroy(void *);
extern u8 D_80164F30[];

void *objCreateNdata(s32 arg0, func_8012C4D0_Struct arg1, u8 arg6, f32 arg7, f32 arg8, f32 arg9) {
    objCreateNdata_StructA *sp1C;
    s32 temp_v0;

    temp_v0 = objGetLayerParent(arg0, arg6);
    if (temp_v0 != 0) {
        sp1C = (objCreateNdata_StructA *) gobjCreateChild(temp_v0, &arg1);
        if (sp1C != NULL) {
            if (func_80005F6C(sp1C, D_80164F30) == 0) {
                gobjDestroy(sp1C);
                return NULL;
            }
            sp1C->unk24->unk2C->unk4 = arg7;
            sp1C->unk24->unk2C->unk4 = arg8;
            sp1C->unk24->unk2C->unk4 = arg9;
            sp1C->unk30 |= 1;
            sp1C->unk34 = arg6;
            sp1C->unk3E = 0x19;
            return sp1C;
        }
    }
    return NULL;
}
