#include "context.h"
extern void gobjSetMidProc(void *, void *);

extern s32 func_801C2FF8(void);
extern s32 func_801C2F0C(u16, void *);
extern void obj064PlayerAct5(void *arg0, void *arg1);
extern f32 D_8025A058;

typedef struct obj064PlayerAct2_Struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    s16 unkC;
    s32 unk10;
    f32 unk14;
    s16 unk18;
    s16 unk1A;
    s32 unk1C;
} obj064PlayerAct2_Struct;

extern const f32 D_8025A058__load_obj064PlayerAct2;
void obj064PlayerAct2(s32 arg0, s32 arg1) {
    obj064PlayerAct2_Struct sp18;

    if (func_801C2FF8() != 0) {
        sp18.unk0 = 150.0f;
        sp18.unk4 = 379.0f;
        sp18.unk8 = 0.0f;
        sp18.unkC = 0x1100;
        sp18.unk10 = 0x0168003E;
        sp18.unk14 = 1.0f;
        sp18.unk18 = 0;
        sp18.unk1A = 0x96;
        func_801C2F0C(2, &sp18.unk0);
        gobjSetMidProc(arg0, obj064PlayerAct5);
    }
}
