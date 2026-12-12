#include "context.h"
extern obj114BlendMotion16_StructGlobal D_80258F48;
extern s32 func_8012A564(void *, f32);

typedef struct obj114BlendMotion13_StructInner {
    u8 pad[0x78];
    s16 unk78;
} obj114BlendMotion13_StructInner;

typedef struct obj114BlendMotion13_Struct {
    u8 pad[0x5C];
    obj114BlendMotion13_StructInner *unk5C;
    u8 pad60[0x34];
    s16 unk94;
} obj114BlendMotion13_Struct;

extern void obj114CamLine59D();

void obj114BlendMotion13(obj114BlendMotion13_Struct *arg0, s32 arg1) {
    obj114BlendMotion13_StructInner *sp2C;

    sp2C = arg0->unk5C;
    if ((obj114FightUpdate() == 0) &&
        (func_8012CE9C(arg1, sp2C, D_80258F48, 10) == 0)) {
        func_80010550(arg1, sp2C);
        if (arg0->unk94-- == 0) {
            gobjSetMidProc(arg0, obj114CamLine59D);
            return;
        }
        func_8012A94C(arg0, 0x80);
        if (func_8012A564(arg0, 108.0f) != 0) {
            sp2C->unk78 = 1;
            arg0->unk94 = randInt(0x80) + 0x80;
            gobjSetMidProc(arg0, obj114CamLine370);
        }
    }
}
