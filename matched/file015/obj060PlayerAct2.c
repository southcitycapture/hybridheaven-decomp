#include "context.h"
extern s32 func_801C2FF8(void);
extern f32 D_802592E0;
struct obj060Message1_Obj;
void obj060Message1(struct obj060Message1_Obj *arg0, s32 arg1);
typedef struct obj060PlayerAct2_Struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    s16 unkC;
    s32 unk10;
    f32 unk14;
    s16 unk18;
    s16 unk1A;
    s32 unk1C;
} obj060PlayerAct2_Struct;

extern const f32 D_802592E0__load_obj060PlayerAct2;
void obj060PlayerAct2(s32 arg0, s32 arg1) {
    obj060PlayerAct2_Struct sp18;

    if (func_801C2FF8() != 0) {
        sp18.unk0 = -370.0f;
        sp18.unk4 = -540.0f;
        sp18.unk8 = D_802592E0__load_obj060PlayerAct2;
        sp18.unkC = 0x1100;
        sp18.unk10 = 0x0168003E;
        sp18.unk14 = 1.0f;
        sp18.unk18 = 0;
        sp18.unk1A = 0x5A;
        func_801C2F0C(2, &sp18.unk0);
        func_800208C4(0x7C);
        gobjSetMidProc((void *)arg0, obj060Message1);
    }
}
