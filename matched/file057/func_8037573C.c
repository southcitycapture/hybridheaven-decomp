#include "common.h"
typedef struct func_80375688_StructData {
    u8 pad[0xC];
    u16 count;
} func_80375688_StructData;
typedef struct func_80375688_Struct {
    u8 pad[0x5C];
    func_80375688_StructData *data;
} func_80375688_Struct;


typedef struct func_8037573C_Struct {
    u8 pad[0x2C];
    void *unk2C;
    u8 unk30;
    u8 unk31;
} func_8037573C_Struct;
extern func_8037573C_Struct *gobjCreateChild(void *, void *);
extern void *D_801BBCCC;
extern u8 D_803883E0[];
extern s32 gobjClearDobjLights(void *);

void func_8037573C(func_80375688_Struct *arg0, s32 arg1) {
    func_8037573C_Struct *t;
    func_80375688_StructData *data;
    u8 *def;
    u8 visible;

    data = arg0->data;
    if ((void *)arg0 == D_801BBCCC) {
        visible = 0;
    } else {
        visible = 1;
    }
    gobjClearDobjLights(arg0);
    def = D_803883E0;
    t = gobjCreateChild(arg0, def);
    t->unk30 = visible;
    t->unk2C = arg0;
    t->unk31 = data->count;
}
