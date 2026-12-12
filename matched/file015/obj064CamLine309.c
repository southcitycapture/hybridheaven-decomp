#include "context.h"
#define G_(i) (*(f32 *)((u8 *)&gGameWork + 0x1E8 + 4 * (i)))
extern const u8 D_80259BBC[];
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
struct obj064PlayerAct5C_Struct;
void obj064PlayerAct5C(struct obj064PlayerAct5C_Struct *arg0, void *arg1);
extern f32 D_8025A074, D_8025A078, D_8025A07C, D_8025A080, D_8025A084, D_8025A088, D_8025A08C;

extern const f32 D_8025A074__load_obj064CamLine309;
extern const f32 D_8025A078__load_obj064CamLine309;
extern const f32 D_8025A07C__load_obj064CamLine309;
extern const f32 D_8025A080__load_obj064CamLine309;
extern const f32 D_8025A084__load_obj064CamLine309;
extern const f32 D_8025A088__load_obj064CamLine309;
extern const f32 D_8025A08C__load_obj064CamLine309;
void obj064CamLine309(struct obj064PlayerAct5B_Obj *arg0, s32 arg1) {
    if (arg0->unk3C++ >= 0x1E) {
        G_(0) = (-6.3f);
        G_(1) = (-124.9f);
        G_(2) = 434.7f;
        G_(3) = (-173.1f);
        G_(4) = (-111.8f);
        G_(5) = 478.3f;
        camera_changeEX(D_80259BBC, 0x309, arg0, 0, 1, 0.0f, G_(0), G_(1), G_(2), 0.0f, G_(3), G_(4), G_(5), 0.0f, 46.4f, -1, -1);
        evtFlagSet(0x73);
        gobjSetMidProc(arg0, obj064PlayerAct5C);
    }
}
