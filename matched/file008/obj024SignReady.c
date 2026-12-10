#include "context.h"

typedef struct obj024SignReady_StructState {
    u8 pad[0x192];
    u16 unk192;
    u16 unk194;
    u16 unk196;
} obj024SignReady_StructState;

extern s32 gSignMessages[];
extern s32 D_80135E60(void *, f32, s32, f32);
void obj024SignWaitLeave(obj024PanelReady_Struct *arg0, s32 arg1);
void obj024SignRelease(s32 arg0, s32 arg1);

void obj024SignReady(obj024PanelReady_Struct *arg0, s32 arg1) {
    if (D_80135E60(arg0, (f32)((arg0->unk38->unk10 >> 16) & 0xFF), 1, 0.0f) == 0) {
        gobjSetMidProc(arg0, obj024SignRelease);
        return;
    }
    if (((obj024SignReady_StructState *)&D_801BBBF0)->unk196 == 1) {
        ((obj024SignReady_StructState *)&D_801BBBF0)->unk192 = 1;
        func_800179B0(gSignMessages[(arg0->unk38->unk10 >> 8) & 0xFF]);
        gobjSetMidProc(arg0, obj024SignWaitLeave);
    }
}
