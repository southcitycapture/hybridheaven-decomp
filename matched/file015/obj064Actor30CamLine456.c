#include "context.h"

typedef struct obj064Actor30CamLine456_Sub2 { u8 pad[0x12]; s16 unk12; } obj064Actor30CamLine456_Sub2;
typedef struct obj064Actor30CamLine456_Sub { u8 pad[0x2C]; obj064Actor30CamLine456_Sub2 *unk2C; } obj064Actor30CamLine456_Sub;
typedef struct obj064Actor30CamLine456_Struct { u8 pad[0x5C]; s32 unk5C; u8 pad2[0x30]; u16 unk90; } obj064Actor30CamLine456_Struct;

extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern const u8 D_80259C3C[];
extern f32 D_8025A0B8;
extern f32 D_8025A0BC;
extern f32 D_8025A0C0;
extern f32 D_8025A0C4;
extern f32 D_8025A0C8;
extern f32 D_8025A0CC;
extern u8 obj064Actor30BlendMotion2[];

#define GF(i) (*(f32 *)((u8 *)&gGameWork + 0x1E8 + 4 * (i)))

extern const f32 D_8025A0B8__load_obj064Actor30CamLine456;
extern const f32 D_8025A0BC__load_obj064Actor30CamLine456;
extern const f32 D_8025A0C0__load_obj064Actor30CamLine456;
extern const f32 D_8025A0C4__load_obj064Actor30CamLine456;
extern const f32 D_8025A0C8__load_obj064Actor30CamLine456;
extern const f32 D_8025A0CC__load_obj064Actor30CamLine456;
void obj064Actor30CamLine456(obj064Actor30CamLine456_Struct *arg0, obj064Actor30CamLine456_Sub **arg1) {
    s32 sp54;
    u16 t;
    obj064Actor30CamLine456_Sub2 *s;

    sp54 = arg0->unk5C;
    t = arg0->unk90;
    arg0->unk90 = t + 1;
    if (t >= 0x14) {
        if (t == 0x14) {
            GF(0) = 199.3f;
            GF(1) = (-96.2f);
            GF(2) = 404.1f;
            GF(3) = 9.1f;
            GF(4) = (-142.5f);
            GF(5) = 406.4f;
            camera_changeEX(D_80259C3C, 0x456, arg0, 0, 1, 0.0f, GF(0), GF(1), GF(2), 0.0f, GF(3), GF(4), GF(5), 0.0f, 35.0f, -1, -1);
        }
        s = (*arg1)->unk2C;
        s->unk12 += 0x74;
        if (motionPlay((void **)arg1, sp54, (void **)arg0) != 0) {
            gobjSetMidProc(arg0, obj064Actor30BlendMotion2);
        }
    }
}
