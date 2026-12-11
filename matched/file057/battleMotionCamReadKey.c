#include "common.h"
s64 battleMotionCamFileRom(u16 arg0);
s32 battleMotionCamTrack(u16 arg0, u16 arg1);
struct battleMotionCamKeyPos_Arg {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u8 pad6[2];
    f32 unk8;
};
f32 battleMotionCamKeyPos(struct battleMotionCamKeyPos_Arg *arg0, f32 *arg1, f32 *arg2, s16 *arg3, u16 *arg4);


struct battleMotionCamReadKey_Struct {
    f32 f[7];
    s16 h;
    s16 pad;
};
struct battleMotionCamReadKey_Big {
    struct battleMotionCamReadKey_Struct a;
    f32 g[7];
    s16 h;
    s16 pad;
};
extern void dmaReadRomBusy(u32, void *, u32);
extern struct battleMotionCamReadKey_Big D_8038CC70;

struct battleMotionCamReadKey_Struct battleMotionCamReadKey(u16 *arg1) {
    u32 *p;
    u32 addr;
    s64 r;
    s16 sp56;
    s16 sp54;
    f32 sp50;
    f32 sp4C;
    struct battleMotionCamReadKey_Struct s;
    s32 t;
    s32 v;

    r = battleMotionCamFileRom(arg1[0]);
    p = (u32 *)battleMotionCamTrack(arg1[0], arg1[1]);
    battleMotionCamKeyPos((struct battleMotionCamKeyPos_Arg *)arg1, &sp50, &sp4C, &sp56, (u16 *)&sp54);
    addr = r + ((u64)(*p + ((u16)sp50 << 5)) & 0xFFFFFF);
    dmaReadRomBusy(addr, &D_8038CC70, sizeof(D_8038CC70));
    s = *(struct battleMotionCamReadKey_Struct *)&D_8038CC70;
    if (sp4C != 0.0f) {
        s.f[0] += (D_8038CC70.g[0] - D_8038CC70.a.f[0]) * sp4C;
        s.f[1] += (D_8038CC70.g[1] - D_8038CC70.a.f[1]) * sp4C;
        s.f[2] += (D_8038CC70.g[2] - D_8038CC70.a.f[2]) * sp4C;
        s.f[3] += (D_8038CC70.g[3] - D_8038CC70.a.f[3]) * sp4C;
        s.f[4] += (D_8038CC70.g[4] - D_8038CC70.a.f[4]) * sp4C;
        s.f[5] += (D_8038CC70.g[5] - D_8038CC70.a.f[5]) * sp4C;
        s.f[6] += (D_8038CC70.g[6] - D_8038CC70.a.f[6]) * sp4C;
        t = (s16)(D_8038CC70.h - D_8038CC70.a.h);
        if (t & 0x1000) {
            v = (t & 0x1FFF) - 0x2000;
        } else {
            v = t & 0x1FFF;
        }
        s.h = (s32)((f32)s.h + (f32)v * sp4C);
    }
    if (s.h & 0x1000) {
        s.h = (s.h & 0x1FFF) - 0x2000;
    } else {
        s.h = s.h & 0x1FFF;
    }
    return s;
}
