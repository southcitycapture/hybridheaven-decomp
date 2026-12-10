#include "common.h"

struct obj024PanelUse_Struct {
    u8 pad[0x90];
    s16 unk90;
};

extern void gobjSetMidProc();
extern void func_800179B0();
extern void func_80020744();
extern u8 D_80217FB0[];
extern void obj024PanelEnd();

void obj024PanelUse(struct obj024PanelUse_Struct *arg0, s32 arg1) {
    s16 var_v0;

    var_v0 = arg0->unk90;
    if (var_v0 == 0x20) {
        func_80020744(0x3DE);
        var_v0 = arg0->unk90;
    }
    arg0->unk90 = var_v0 - 1;
    if (var_v0 == 0) {
        func_800179B0(D_80217FB0);
        func_80020744(0x3DC);
        gobjSetMidProc(arg0, obj024PanelEnd);
    }
}
