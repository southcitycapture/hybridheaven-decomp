#include "context.h"
extern void gobjSetMidProc(void *, void *);

extern s32 func_801C2FF8(void);
struct obj066PlayerAct5_Struct;
extern s32 func_801C2F0C(u16, void *);
void obj066PlayerAct5(s32 arg0, s32 arg1);
extern f32 D_80259710;
extern f32 D_80259714;

typedef struct obj066PlayerAct2_Struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    s16 unkC;
    s32 unk10;
    f32 unk14;
    s16 unk18;
    s16 unk1A;
    s32 unk1C;
} obj066PlayerAct2_Struct;

extern const f32 D_80259710__load;
extern const f32 D_80259714__load;
void obj066PlayerAct2(s32 arg0, s32 arg1) {
    obj066PlayerAct2_Struct sp18;

    if (func_801C2FF8() != 0) {
        sp18.unk0 = D_80259710__load;
        sp18.unk4 = (D_80259714__load);
        sp18.unk8 = 0.0f;
        sp18.unkC = 0x1100;
        sp18.unk10 = 0x0168003E;
        sp18.unk14 = 1.0f;
        sp18.unk18 = 0;
        sp18.unk1A = 0x96;
        func_801C2F0C(2, (void *)&sp18);
        gobjSetMidProc(arg0, obj066PlayerAct5);
    }
}
