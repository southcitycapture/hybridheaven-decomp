#include "context.h"

typedef struct { u8 pad0[0x40]; f32 f40; u8 pad44[4]; f32 f48; } obj053CamLine218_StructB;
typedef struct { u8 pad[0xDC]; obj053CamLine218_StructB *p; u8 pad2[0x1E8-0xE0]; f32 f1E8, f1EC, f1F0, f1F4, f1F8, f1FC; } obj053CamLine218_Struct;
typedef struct { u8 pad[0x3C]; s16 h3C; } obj053CamLine218_StructA;
extern obj053CamLine218_Struct gGameWork;
extern const u8 D_80258780[];
extern f32 D_80258A78, D_80258A7C, D_80258A80, D_80258A84, D_80258A88, D_80258A8C;
extern f32 D_80258A90, D_80258A94, D_80258A98, D_80258A9C, D_80258AA0, D_80258AA4;
extern void obj053PlayerAct2();
extern s32 func_801C3D20(f32, f32, f32);
extern void evtFlagSet(s32);
extern void func_801C3B2C(s32);
extern void func_801C3B10(s32);
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern void hudHpHide(void);

extern const f32 D_80258A78__load_obj053CamLine218;
extern const f32 D_80258A7C__load_obj053CamLine218;
extern const f32 D_80258A80__load_obj053CamLine218;
extern const f32 D_80258A84__load_obj053CamLine218;
extern const f32 D_80258A88__load_obj053CamLine218;
extern const f32 D_80258A8C__load_obj053CamLine218;
extern const f32 D_80258A90__load_obj053CamLine218;
extern const f32 D_80258A94__load_obj053CamLine218;
extern const f32 D_80258A98__load_obj053CamLine218;
extern const f32 D_80258A9C__load_obj053CamLine218;
extern const f32 D_80258AA0__load_obj053CamLine218;
extern const f32 D_80258AA4__load_obj053CamLine218;
void obj053CamLine218(obj053CamLine218_StructA *arg0, s32 arg1) {
    if (func_801C3D20((D_80258A78__load_obj053CamLine218), D_80258A7C__load_obj053CamLine218, 20.0f) != 0 || func_801C3D20((D_80258A80__load_obj053CamLine218), D_80258A84__load_obj053CamLine218, 20.0f) != 0 || func_801C3D20((D_80258A88__load_obj053CamLine218), D_80258A8C__load_obj053CamLine218, 20.0f) != 0) {
        evtFlagSet(0x74);
        func_801C3B2C(2);
        func_801C3B10(1);
        gGameWork.p->f40 = 0.0f;
        gGameWork.p->f48 = 0.0f;
        gGameWork.f1E8 = (D_80258A90__load_obj053CamLine218);
        gGameWork.f1EC = (D_80258A94__load_obj053CamLine218);
        gGameWork.f1F0 = D_80258A98__load_obj053CamLine218;
        gGameWork.f1F4 = (D_80258A9C__load_obj053CamLine218);
        gGameWork.f1F8 = (D_80258AA0__load_obj053CamLine218);
        gGameWork.f1FC = D_80258AA4__load_obj053CamLine218;
        camera_changeEX(D_80258780, 0x218, arg0, 0, 1, 0.0f, gGameWork.f1E8, gGameWork.f1EC, gGameWork.f1F0, 0.0f, gGameWork.f1F4, gGameWork.f1F8, gGameWork.f1FC, 0.0f, 35.0f, -1, -1);
        hudHpHide();
        arg0->h3C = 0;
        gobjSetMidProc(arg0, obj053PlayerAct2);
    }
}
