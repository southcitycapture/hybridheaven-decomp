#include "common.h"
extern void gobjSetMidProc(void *, void *);
extern s32 func_80010550();
typedef struct obj114BlendMotion16_StructGlobal {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} obj114BlendMotion16_StructGlobal;
extern s32 func_8012CE9C(s32, void *, obj114BlendMotion16_StructGlobal, s32);
typedef struct func_802450F8_StructInner {
    u8 pad0[0xE];
    u16 unkE;
    u8 pad10[0x68];
    s16 unk78;
} func_802450F8_StructInner;
extern void obj114BlendMotion3();


extern obj114BlendMotion16_StructGlobal D_80258F00;

typedef struct obj114BlendMotion18_Struct {
    u8 pad0[0x5C];
    func_802450F8_StructInner *unk5C;
    u8 pad60[0x34];
    s16 unk94;
} obj114BlendMotion18_Struct;

void obj114BlendMotion18(obj114BlendMotion18_Struct *arg0, s32 arg1)
{
    void *new_var;

    new_var = arg0->unk5C;
    do {
        if (func_8012CE9C(arg1, new_var, D_80258F00, 0xA) != 0) {
            break;
        }
        func_80010550(arg1, new_var);
        if ((arg0->unk94--) == 0) {
            ((func_802450F8_StructInner *)new_var)->unk78 = 1;
            gobjSetMidProc(arg0, obj114BlendMotion3);
        }
    } while (0);
}
