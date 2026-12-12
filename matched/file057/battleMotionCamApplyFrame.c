#include "common.h"
extern s32 D_801BCD08;
struct battleMotionCamSetCursor_StructOut {
    u16 unk0;
    u16 unk2;
    s16 unk4;
    s16 pad6;
    f32 unk8;
};
extern struct battleMotionCamSetCursor_StructOut D_8038CCB0;
extern s32 camera_changeEX(void *, s32, s32, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
struct battleMotionCamLastFrame_Struct {
    u16 unk0;
    u16 unk2;
    u8 pad4[4];
    f32 unk8;
};
u16 battleMotionCamLastFrame(struct battleMotionCamLastFrame_Struct *arg0);
struct battleMotionCamReadKey_Struct {
    f32 f[7];
    s16 h;
    s16 pad;
};
struct battleMotionCamReadKey_Struct battleMotionCamReadKey(u16 *arg1);


extern u8 D_8038B520[];

typedef struct {
    u8 pad0[0x34];
    f32 x;
    f32 y;
    f32 z;
    u8 pad40[2];
    s16 unk42;
    f32 a;
    f32 b;
    u8 unk4C;
} battleMotionCamApplyFrame_StructObj;

typedef struct {
    u16 unk0;
    u16 unk2;
    u16 unk4;
} battleMotionCamApplyFrame_StructCnt;

/* same layout as struct battleMotionCamReadKey_Struct, with named members */
typedef struct {
    f32 m0;
    f32 m1;
    f32 m2;
    f32 m3;
    f32 m4;
    f32 m5;
    f32 m6;
    s16 h;
} battleMotionCamApplyFrame_StructMtx;

s32 battleMotionCamApplyFrame(s32 arg0) {
    battleMotionCamApplyFrame_StructMtx res;
    f32 z1;
    f32 y1;
    f32 x1;
    f32 z2;
    f32 y2;
    f32 x2;
    f32 x;
    f32 y;
    f32 z;
    f32 a;
    f32 b;
    f32 s0;
    f32 s3;
    u16 limit;
    u8 flip;

    x = ((battleMotionCamApplyFrame_StructObj *)D_801BCD08)->x;
    y = ((battleMotionCamApplyFrame_StructObj *)D_801BCD08)->y;
    z = ((battleMotionCamApplyFrame_StructObj *)D_801BCD08)->z;
    a = ((battleMotionCamApplyFrame_StructObj *)D_801BCD08)->a;
    b = ((battleMotionCamApplyFrame_StructObj *)D_801BCD08)->b;
    flip = ((battleMotionCamApplyFrame_StructObj *)D_801BCD08)->unk4C;
    limit = battleMotionCamLastFrame((struct battleMotionCamLastFrame_Struct *)&D_8038CCB0);
    *(struct battleMotionCamReadKey_Struct *)&res = battleMotionCamReadKey((u16 *)&D_8038CCB0);
    if (flip != 0) {
        s0 = -res.m0;
        s3 = -res.m3;
    } else {
        s0 = res.m0;
        s3 = res.m3;
    }
    x1 = s0 * b + x + res.m2 * a;
    z1 = z - s0 * a + res.m2 * b;
    y1 = y + res.m1;
    x2 = s3 * b + x + res.m5 * a;
    z2 = z - s3 * a + res.m5 * b;
    y2 = y + res.m4;
    camera_changeEX(D_8038B520, 0x192, arg0, 0, 1,
                  1.0f, x1, y1, z1,
                  1.0f, x2, y2, z2,
                  1.0f, res.m6, 1, res.h);
    if ((u16)++((battleMotionCamApplyFrame_StructCnt *)&D_8038CCB0)->unk4 >= limit || ((battleMotionCamApplyFrame_StructObj *)D_801BCD08)->unk42 != 0) {
        return 1;
    }
    return 0;
}
