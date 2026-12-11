#include "context.h"
extern s32 func_801517CC(s32);
extern s32 func_80151430(void *, u16);
extern s32 func_8011AAF4(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 func_801512CC(void *, f32, f32, f32);
extern s32 func_8015115C(void *, void *);
extern u8 D_80246810[];
extern u8 D_80247460[];
extern f32 D_8024810C;
extern f32 D_80248110;
extern f32 D_80248114;
extern f32 D_80248118;
extern void obj165FadeStartMessage();

extern const f32 D_8024810C__load;
extern const f32 D_80248110__load;
extern const f32 D_80248114__load;
extern const f32 D_80248118__load;

typedef struct obj165Main_Arg0 {
    u8 pad0[0x3C];
    u16 unk3C;
} obj165Main_Arg0;

void obj165Main(obj165Main_Arg0 *arg0, s32 arg1) {
    if (func_801517CC(D_80248800) != 0 && func_801517CC(D_80248804) != 0) {
        f32 z = 0.0f;
        func_801512CC(D_80248800, z, z, -33.0f);
        func_80151430(D_80248800, 0);
        func_8015115C(D_80248800, D_80246810);
        func_801512CC(D_80248804, z, z, 17.0f);
        func_80151430(D_80248804, 0x1000);
        func_8015115C(D_80248804, D_802468C4);
        func_8011AAF4(D_80247460, 0x2CC, arg0, 0, 1, z, (D_8024810C__load), 2.5f, (D_8024810C__load), z, (D_80248110__load), D_80248114__load, D_80248118__load, z, 35.0f, -1, -1);
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, obj165FadeStartMessage);
    }
}
