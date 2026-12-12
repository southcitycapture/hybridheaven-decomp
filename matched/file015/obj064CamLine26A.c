#include "common.h"
#define LP(p, l) LQ(p, l)
#define LQ(p, l) p##_##l
struct obj064PlayerAct5B_Sub2 {
    u8 pad[0xC];
    f32 unkC;
    u8 pad2[0x2];
    s16 unk12;
};
struct obj064PlayerAct5B_Sub {
    u8 pad[0x2C];
    struct obj064PlayerAct5B_Sub2 *unk2C;
};
struct obj064PlayerAct5B_Glob {
    u8 pad[0xE0];
    struct obj064PlayerAct5B_Sub *unkE0;
};
extern struct obj064PlayerAct5B_Glob gGameWork;
extern void gobjSetMidProc(void *, void *);
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 evtFlagTest(s32);


typedef struct obj064CamLine26A_StructO {
    u8 pad[0x3C];
    u16 unk3C;
} obj064CamLine26A_StructO;

typedef struct obj064CamLine26A_StructP {
    u8 pad[0x40];
    f32 unk40;
    u8 pad44[4];
    f32 unk48;
} obj064CamLine26A_StructP;
extern void func_801C3B10(s32);
extern s32 func_801C3B20(void);
extern void func_801C3B2C(s32);
extern void obj064PlayerAct2();
extern f32 D_8025A040;
extern f32 D_8025A044;
extern f32 D_8025A048;
extern f32 D_8025A04C;
extern f32 D_8025A050;
extern f32 D_8025A054;
#define F67C(i) (*(f32 *)((u8 *)&gGameWork + 0x1E8 + 4 * (i)))

void obj064CamLine26A(obj064CamLine26A_StructO *arg0, s32 arg1) {
    s32 v;

    v = arg0->unk3C;
    arg0->unk3C = v + 1;
    if (v == 3) {
        F67C(0) = 168.3f;
        F67C(1) = -126.5f;
        F67C(2) = 295.8f;
        F67C(3) = 77.6f;
        F67C(4) = (-85.4f);
        F67C(5) = 435.7f;
        camera_changeEX("/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s08showdowndemo.c", 0x26A, arg0, 0, 1, 0.0f, F67C(0), F67C(1), F67C(2), 0.0f, F67C(3), F67C(4), F67C(5), 0.0f, 44.223f, -1, -1);
    }
    if (evtFlagTest(0x7A) != 0 && func_801C3B20() == 0) {
        func_801C3B2C(2);
        func_801C3B10(1);
        (*(obj064CamLine26A_StructP **)((u8 *)&gGameWork + 0xDC))->unk40 = 0.0f;
        (*(obj064CamLine26A_StructP **)((u8 *)&gGameWork + 0xDC))->unk48 = 0.0f;
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, obj064PlayerAct2);
    }
}
