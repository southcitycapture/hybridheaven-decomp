#include "context.h"
extern s32 func_8015115C(void *, void *);
struct obj165WaitMessage_Struct {
    u8 pad[0x90];
    u8 unk90;
};
void obj165WaitMessage(struct obj165WaitMessage_Struct *arg0, s32 arg1);

struct obj165CamLine3E6_Struct {
    u8 pad[0x90];
    u8 unk90;
};

extern u8 D_8024776C[];
extern u8 D_80247034[];
extern u8 D_80246924[];
extern f32 D_80248210;
extern f32 D_80248214;
extern f32 D_80248218;
extern f32 D_8024821C;
extern f32 D_80248220;

extern const f32 D_80248210__load_obj165CamLine3E6;
extern const f32 D_80248214__load_obj165CamLine3E6;
extern const f32 D_80248218__load_obj165CamLine3E6;
extern const f32 D_8024821C__load_obj165CamLine3E6;
extern const f32 D_80248220__load_obj165CamLine3E6;
void obj165CamLine3E6(struct obj165CamLine3E6_Struct *arg0, s32 arg1) {
    if (func_800178E8() != 0) {
        func_8011AAF4(D_8024776C, 0x3E6, arg0, 0, 1, 0.0f, (D_80248210__load_obj165CamLine3E6), D_80248214__load_obj165CamLine3E6, 9.5f, 0.0f, 0.5f, D_80248218__load_obj165CamLine3E6, D_8024821C__load_obj165CamLine3E6, 0.0f, D_80248220__load_obj165CamLine3E6, -1, -1);
        func_800179B0(D_80247034);
        func_8015115C(D_80248804, D_80246924);
        arg0->unk90 = 0;
        gobjSetMidProc(arg0, (void (*)(void)) obj165WaitMessage);
    }
}
