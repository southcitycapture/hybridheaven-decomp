#include "common.h"
struct sdataAlloc_Struct {
    u8 pad0[0xB6];
    u16 unkB6;
    u8 padB8[0x4];
    s32 unkBC;
    u8 padC0[0x4];
    u8 *unkC4;
};
extern struct sdataAlloc_Struct D_800892B0;
extern s32 gobjAlloc(void *, s32);
extern void gobjSetup();
typedef struct gobjCreateChild_StructNode {
    struct gobjCreateChild_StructNode *unk0;
    s32 unk4;
    struct gobjCreateChild_StructNode *unk8;
    struct gobjCreateChild_StructNode *unkC;
} gobjCreateChild_StructNode;

typedef struct gobjCreateChild_StructPool {
    u8 pad[0xAC];
    gobjCreateChild_StructNode *unkAC;
} gobjCreateChild_StructPool;

gobjCreateChild_StructNode *gobjCreateChild(gobjCreateChild_StructNode *arg0, s32 *arg1) {
    gobjCreateChild_StructNode *var_a0;
    gobjCreateChild_StructNode *temp_v0;

    if (arg0->unk8 != NULL) {
        var_a0 = (gobjCreateChild_StructNode *)gobjAlloc(arg0->unk8, arg1[1]);
    } else {
        temp_v0 = ((gobjCreateChild_StructPool *)&D_800892B0)->unkAC;
        if (temp_v0 != NULL) {
            var_a0 = temp_v0;
            ((gobjCreateChild_StructPool *)&D_800892B0)->unkAC = temp_v0->unk0;
            arg0->unk8 = temp_v0;
            temp_v0->unk0 = NULL;
            temp_v0->unk4 = 0;
            temp_v0->unk8 = NULL;
            temp_v0->unkC = arg0;
        } else {
            var_a0 = NULL;
        }
    }
    if (var_a0 != NULL) {
        gobjSetup((void *)var_a0, arg1);
    }
    return var_a0;
}
