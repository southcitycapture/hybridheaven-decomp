#include "common.h"
typedef struct itemUseFxEnd_Struct {
    u8 pad[0x34];
    u8 unk34;
    u8 unk35;
    u8 unk36;
    u8 pad37[0x15];
    u16 unk4C;
    u16 unk4E;
} itemUseFxEnd_Struct;
extern itemUseFxEnd_Struct *D_801E4080;
extern void *gobjCreateChild(void *, void *);
extern void gobjSetMidProc(void *, void *);
struct itemUseModelOnCamera_Inner {
    u8 pad[0xC];
    u16 unkC;
};
struct itemUseModelOnCamera_Outer {
    u8 pad[0x5C];
    struct itemUseModelOnCamera_Inner *unk5C;
};
void itemUseModelOnCamera(struct itemUseModelOnCamera_Outer *arg0, void **arg1);


struct itemUsePlayerStart_Struct {
    u8 pad[0x2C];
    s32 unk2C;
};
extern void *D_801BBCCC;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern u8 D_801E0CE8[];
extern void itemUsePlayerLoad();

void itemUsePlayerStart(struct itemUsePlayerStart_Struct *arg0, void **arg1) {
    u8 saved[8];
    u8 *var_v0;

    if ((void *)arg0 == D_801BBCCC) {
        var_v0 = D_801BC03C;
    } else {
        var_v0 = D_801BC3D8;
    }
    saved[3] = var_v0[0x2D9];
    D_801E4080 = gobjCreateChild(arg0, D_801E0CE8);
    ((u8 *)D_801E4080)[0x30] = saved[3];
    arg0->unk2C = arg0->unk2C & ~0x80;
    itemUseModelOnCamera((void *)arg0, arg1);
    gobjSetMidProc(arg0, itemUsePlayerLoad);
}
