#include "context.h"

struct obj064PlayerAct5B_Glob;
struct obj064PlayerAct5B_Obj;
extern struct obj064PlayerAct5B_Glob gGameWork;
extern void gobjSetMidProc(void *, void *);
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
void obj064PlayerAct5B(struct obj064PlayerAct5B_Obj *arg0, s32 arg1);

struct obj064CamLine2DA_StructA {
    u8 pad[0x4];
    f32 unk4;
};
struct obj064CamLine2DA_StructB {
    u8 pad[0x2C];
    struct obj064CamLine2DA_StructA *unk2C;
};
struct obj064CamLine2DA_StructC {
    u8 pad[0xE0];
    struct obj064CamLine2DA_StructB *unkE0;
};
struct obj064CamLine2DA_StructD {
    u8 pad[0x3C];
    u16 unk3C;
};

extern const u8 D_80259B7C[];
extern f32 D_8025A060;
extern f32 D_8025A064;
extern f32 D_8025A068;
extern f32 D_8025A06C;
extern f32 D_8025A070;

#define GG(i) (*(f32 *)((u8 *)&gGameWork + 0x1E8 + 4 * (i)))

extern const f32 D_8025A060__load_obj064CamLine2DA;
extern const f32 D_8025A064__load_obj064CamLine2DA;
extern const f32 D_8025A068__load_obj064CamLine2DA;
extern const f32 D_8025A06C__load_obj064CamLine2DA;
extern const f32 D_8025A070__load_obj064CamLine2DA;
void obj064CamLine2DA(struct obj064CamLine2DA_StructD *arg0, s32 arg1) {
    if (((struct obj064CamLine2DA_StructC *)&gGameWork)->unkE0->unk2C->unk4 < -10.0) {
        GG(0) = -73.5f;
        GG(1) = (-123.2f);
        GG(2) = 479.8f;
        GG(3) = (-22.9f);
        GG(4) = (-118.3f);
        GG(5) = 448.7f;
        camera_changeEX(D_80259B7C, 0x2DA, arg0, 0, 1, 0.0f, GG(0), GG(1), GG(2), 0.0f, GG(3), GG(4), GG(5), 0.0f, 35.0f, -1, -1);
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, obj064PlayerAct5B);
    }
}
