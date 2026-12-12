#include "context.h"

extern u8 gSdataModelDobjDesc[];

typedef struct objCreateSdata_StructC {
    s32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
} objCreateSdata_StructC;

typedef struct objCreateSdata_StructB {
    u8 pad0[0x30];
    objCreateSdata_StructC *unk30;
} objCreateSdata_StructB;

typedef struct objCreateSdata_StructA {
    u8 pad0[0x24];
    objCreateSdata_StructB *unk24;
    u8 pad1[0x8];
    s32 unk30;
    u8 unk34;
    u8 pad2[0x9];
    u8 unk3E;
} objCreateSdata_StructA;

objCreate_Obj *objCreateSdata(s32 arg0, objCreate_Struct arg1, u8 arg6, f32 arg7, f32 arg8, f32 arg9) {
    objCreateSdata_StructA *obj;
    s32 temp_v0;

    temp_v0 = objGetLayerParent(arg0, arg6);
    if (temp_v0 != 0) {
        obj = (objCreateSdata_StructA *) gobjCreateChild(temp_v0, &arg1);
        if (obj != NULL) {
            if (dobjCreateWrapper(obj, &gSdataModelDobjDesc) == 0) {
                gobjDestroy(obj);
                return NULL;
            }
            obj->unk24->unk30->unk4 = arg7;
            obj->unk24->unk30->unk8 = arg8;
            obj->unk24->unk30->unkC = arg9;
            obj->unk30 |= 1;
            obj->unk34 = arg6;
            obj->unk3E = 0x19;
            return (objCreate_Obj *) obj;
        }
    }
    return NULL;
}
