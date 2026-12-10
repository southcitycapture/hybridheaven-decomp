#include "context.h"

extern s32 obj024PlayerInFront(void *, f32, s32, f32);
extern s32 func_8013D4A0(s32, s32);
extern void gobjSetMidProc();
extern void func_800179B0();
extern void func_80020744();
extern void obj024PanelRelease();
extern void obj024PanelEnd();
extern void obj024PanelStartUse();
extern s8 D_801BBC06;
extern s16 D_801BBD82;
extern u16 D_801BBD86;
extern u8 D_80217F5C[];



void obj024PanelReady(obj024PanelReady_Struct *arg0, s32 arg1) {
    if (obj024PlayerInFront(arg0, (f32) ((arg0->unk38->unk10 >> 16) & 0xFF), 1, 8.0f) == 0) {
        gobjSetMidProc(arg0, &obj024PanelRelease);
        return;
    }
    if (D_801BBD86 == 1) {
        if (func_8013D4A0(0x27, 0) == 0) {
            D_801BBD82 = 1;
            func_800179B0(&D_80217F5C);
            func_80020744(0x3DB);
            gobjSetMidProc(arg0, &obj024PanelEnd);
            return;
        }
        func_800179B0(&D_80217F5C);
        func_80020744(0x3DB);
        D_801BBC06 = (arg0->unk38->unk10 >> 8) & 0xFF;
        gobjSetMidProc(arg0, &obj024PanelStartUse);
    }
}
