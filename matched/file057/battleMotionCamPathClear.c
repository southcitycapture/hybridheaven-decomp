#include "common.h"
extern u8 gGameWork[];
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
typedef struct battleMotionCamStart_StructCam {
    u8 pad0[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} battleMotionCamStart_StructCam;
typedef struct battleMotionCamStart_StructCamOwner {
    u8 pad0[0x2C];
    battleMotionCamStart_StructCam *unk2C;
} battleMotionCamStart_StructCamOwner;
typedef struct battleMotionCamStart_StructEnt {
    u8 unk0;
    u8 unk1;
    u8 pad2[2];
    u16 unk4;
    u8 pad6[2];
    u16 *unk8;
    u16 *unkC;
    u16 *unk10;
} battleMotionCamStart_StructEnt;
typedef struct battleMotionCamStart_StructObj {
    u8 pad0[0x24];
    struct battleMotionCamStart_StructObj *unk24;
    u8 pad28[0x2C - 0x28];
    void *unk2C;
    u8 pad30[0x5C - 0x30];
    u8 *unk5C;
} battleMotionCamStart_StructObj;
typedef struct battleMotionCamStart_StructNew {
    u8 pad0[0x2C];
    battleMotionCamStart_StructObj *unk2C;
    u8 pad30[4];
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    s16 unk40;
    s16 unk42;
    f32 unk44;
    f32 unk48;
    s8 unk4C;
    u8 pad4D[3];
    f32 unk50;
    battleMotionCamStart_StructEnt *unk54;
    u16 *unk58;
    u16 unk5C;
    u16 unk5E;
    f32 unk60;
    f32 unk64;
    f32 unk68;
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    f32 unk78;
} battleMotionCamStart_StructNew;
typedef struct battleMotionCamStart_StructGlobal {
    u8 pad0[0x1B];
    u8 unk1B;
    u8 pad1C[0xDC - 0x1C];
    battleMotionCamStart_StructObj *unkDC;
    u8 padE0[0xE8 - 0xE0];
    battleMotionCamStart_StructCamOwner *unkE8;
    battleMotionCamStart_StructObj *unkEC;
    u8 padF0[0x1118 - 0xF0];
    battleMotionCamStart_StructNew *unk1118;
} battleMotionCamStart_StructGlobal;
#define G ((battleMotionCamStart_StructGlobal *)gGameWork)
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
s32 battleMotionCamTrack(u16 arg0, u16 arg1);
typedef struct battleMotionCamStart_StructPos {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} battleMotionCamStart_StructPos;



typedef struct battleMotionCamPathClear_StructRes {
    u8 pad0[4];
    Vec3f a;
    Vec3f b;
} battleMotionCamPathClear_StructRes;

typedef struct battleMotionCamPathClear_StructSide {
    u8 pad0[0x30];
    u32 b0 : 9;
    u32 mode : 2;
    u32 b11 : 21;
    u8 pad34[0x2D8 - 0x34];
    u8 unk2D8;
} battleMotionCamPathClear_StructSide;
extern s32 colLineTestCamera(f32, f32, f32, f32, f32, f32);

s32 battleMotionCamPathClear(s32 arg0, u16 arg1, u16 arg2, u8 arg3) {
    battleMotionCamPathClear_StructSide *side;
    battleMotionCamStart_StructPos *pos;
    battleMotionCamPathClear_StructRes *r;
    f32 s;
    f32 c;
    f32 xs[3];
    f32 ys[3];
    f32 zs[3];
    Vec3f a;
    Vec3f b;
    f32 sign;
    f32 t;
    u8 i;
    u8 j;
    u8 k;

    if (arg0 == (s32)G->unkDC) {
        side = (battleMotionCamPathClear_StructSide *)D_801BC03C;
    } else {
        side = (battleMotionCamPathClear_StructSide *)D_801BC3D8;
    }
    pos = (battleMotionCamStart_StructPos *)((battleMotionCamStart_StructObj *)arg0)->unk24->unk2C;
    if (side->mode == 3) {
        sign = 1.0f;
        sign = -sign;
    } else {
        sign = 1.0f;
    }
    if (arg3 != 0) {
        sign *= -1.0f;
    }
    if (sign == -1.0f) {
        arg3 = 1;
    } else {
        arg3 = 0;
    }
    if (*(u16 *)(gGameWork + 0x2C) == 10 || *(u16 *)(gGameWork + 0x2C) == 11) {
        return (u8)(arg3 + 1);
    }
    if (side->unk2D8 == 5) {
        s = mathSinTbl13(pos->unk12 + 0x1000);
        c = mathCosTbl13(pos->unk12 + 0x1000);
    } else {
        s = mathSinTbl13(pos->unk12);
        c = mathCosTbl13(pos->unk12);
    }
    r = (battleMotionCamPathClear_StructRes *)battleMotionCamTrack(arg1, arg2);
    a = r->a;
    a.x += 5.0;
    a.z += 5.0;
    a.y += 5.0;
    b = r->b;
    b.x -= 5.0;
    b.z -= 5.0;
    xs[0] = pos->unk4;
    ys[0] = pos->unk8;
    zs[0] = pos->unkC;
    t = sign * a.x;
    xs[1] = xs[0] + t * c + a.z * s;
    zs[1] = zs[0] - t * s + a.z * c;
    ys[1] = ys[0] + a.y;
    t = sign * b.x;
    xs[2] = xs[0] + t * c + b.z * s;
    zs[2] = zs[0] - t * s + b.z * c;
    ys[2] = ys[0] + b.y;
    for (i = 1; i < 3; i++) {
        for (j = 1; j < 3; j++) {
            for (k = 1; k < 3; k++) {
                if (colLineTestCamera(xs[0], ys[0], zs[0], xs[i], ys[j], zs[k]) != 0) {
                    return 0;
                }
            }
        }
    }
    for (i = 0; i < 3; i++) {
        for (j = i; j < 4; j++) {
            if (colLineTestCamera(xs[(u8)(i / 2 + 1)], ys[1], zs[(u8)(i % 2 + 1)],
                              xs[(u8)(j / 2 + 1)], ys[1], zs[(u8)(j % 2 + 1)]) != 0) {
                return 0;
            }
        }
    }
    return (u8)(arg3 + 1);
}
