#include "common.h"
typedef struct battleModelSetLightRange_StructData {
    u8 pad[0xC];
    u16 count;
} battleModelSetLightRange_StructData;
typedef struct battleModelSetLightRange_Struct {
    u8 pad[0x5C];
    battleModelSetLightRange_StructData *data;
} battleModelSetLightRange_Struct;


typedef struct battleStatusLightCreate_Struct {
    u8 pad[0x2C];
    void *unk2C;
    u8 unk30;
    u8 unk31;
} battleStatusLightCreate_Struct;
extern battleStatusLightCreate_Struct *gobjCreateChild(void *, void *);
extern void *D_801BBCCC;
extern u8 D_803883E0[];
extern s32 gobjClearDobjLights(void *);

void battleStatusLightCreate(battleModelSetLightRange_Struct *arg0, s32 arg1) {
    battleStatusLightCreate_Struct *t;
    battleModelSetLightRange_StructData *data;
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
