#include "context.h"
extern s32 func_801C2FF8();
extern const u8 D_80258290[];
extern f32 D_80258554, D_80258558, D_8025855C, D_80258560;
extern u8 D_80252094[], D_802520A8[];
extern s32 D_8025A270, D_8025A274;

typedef struct obj058CamLine1A5_Struct {
    f32 x, y, z;
    s16 a;
    s16 pad;
    s32 v;
    f32 w;
    s16 b, c, d;
} obj058CamLine1A5_Struct;
typedef struct obj058CamLine1A5_Gl {
    u8 pad[0x1E8];
    f32 f[6];
} obj058CamLine1A5_Gl;

extern void *gobjCreateChild(void *, s32 *);
void obj058CamLine1A5(s32 arg0, s32 arg1) {
    obj058CamLine1A5_Struct s;
#define GL ((obj058CamLine1A5_Gl *)&gGameWork)

    if (func_801C2FF8() != 0) {
        GL->f[0] = -72.0f;
        GL->f[1] = 16.0f;
        GL->f[2] = 301.899994f;
        GL->f[3] = (-54.0999985f);
        GL->f[4] = 15.3000002f;
        GL->f[5] = 312.0f;
        camera_changeEX(D_80258290, 0x1A5, (void *)arg0, 0, 1, 0.0f, GL->f[0], GL->f[1], GL->f[2], 0.0f, GL->f[3], GL->f[4], GL->f[5], 0.0f, 35.0f, -1, -1);
        s.a = 0x1100;
        s.v = 0x0168003E;
        s.b = 0;
        s.c = 0x96;
        s.d = 0xC00;
        s.x = -58.0f;
        s.y = 313.0f;
        s.z = 0.0f;
        s.w = 1.0f;
        func_801C2F0C(6, (s16 *)&s);
        D_8025A270 = gobjCreateChild((void *)arg0, D_80252094);
        D_8025A274 = gobjCreateChild((void *)arg0, D_802520A8);
        gobjSetMidProc((void *)arg0, (void *)obj058PlayerAct3);
    }
}
#undef GL
