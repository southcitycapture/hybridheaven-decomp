#include "context.h"
void obj024Panel2StartUse(u8 *arg0, void *arg1);
extern void obj024Panel2End();
extern void obj024Panel2End();
void obj024Panel2Release(s32 arg0, s32 arg1);

typedef struct obj024Panel2Ready_StructInner {
    u8 pad0[0x10];
    u32 unk10;
} obj024Panel2Ready_StructInner;

typedef struct obj024Panel2Ready_Struct {
    u8 pad0[0x38];
    obj024Panel2Ready_StructInner *unk38;
} obj024Panel2Ready_Struct;

void obj024Panel2Ready(obj024Panel2Ready_Struct *arg0, s32 arg1) {
    if (obj024PlayerInFront(arg0, (f32) ((arg0->unk38->unk10 >> 16) & 0xFF), 1, 8.0f) == 0) {
        gobjSetMidProc(arg0, &obj024Panel2Release);
        return;
    }
    if (D_801BBD86 == 1) {
        if (func_8013D4A0(0x27, 0) == 0) {
            D_801BBD82 = 1;
            func_800179B0(&D_80217F5C);
            func_80020744(0x3DB);
            gobjSetMidProc(arg0, &obj024Panel2End);
            return;
        }
        func_800179B0(&D_80217F5C);
        D_801BBC06 = (arg0->unk38->unk10 >> 8) & 0xFF;
        gobjSetMidProc(arg0, &obj024Panel2StartUse);
    }
}
