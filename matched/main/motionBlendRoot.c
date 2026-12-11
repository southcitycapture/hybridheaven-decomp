#include "common.h"
extern Vec3f D_800631B0[4];
void dmaReadRomBusy(u32 a0, void *a1, s32 a2);
s64 motionRomBase(s32 arg0);
typedef struct motionCalcKey_Struct {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    f32 unk8;
} motionCalcKey_Struct;
f32 motionCalcKey(motionCalcKey_Struct *arg0, f32 *arg1, f32 *arg2, s16 *arg3, u16 *arg4);
typedef struct motionBlendRoot_Key {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    s32 unk8;
} motionBlendRoot_Key;

typedef struct motionBlendRoot_Sub {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x50 - 0x10];
    f32 unk50;
    u8 pad54[0x5C - 0x54];
    motionBlendRoot_Key unk5C;
} motionBlendRoot_Sub;

typedef struct motionBlendRoot_Obj {
    u8 pad0[0x2C];
    motionBlendRoot_Sub *unk2C;
} motionBlendRoot_Obj;

typedef struct motionBlendRoot_Arg1 {
    u8 pad0[0x1C];
    motionBlendRoot_Key unk1C;
    u8 pad28[0x34 - 0x28];
    f32 unk34;
    u8 pad38[0x44 - 0x38];
    f32 unk44;
    f32 unk48;
    f32 unk4C;
} motionBlendRoot_Arg1;

extern Vec3f D_800631BC;
extern Vec3f D_800631D4;
extern u32 D_800631E4;

void motionBlendRoot(motionBlendRoot_Obj **arg0, motionBlendRoot_Arg1 *arg1, motionBlendRoot_Key arg2, u16 arg5) {
    motionBlendRoot_Sub *obj;
    motionBlendRoot_Sub *sub;
    f32 t;
    f32 y;
    u64 off;
    f32 time[9];
    f32 unk60[3];
    u16 flags[2];
    u16 b[2];
    s16 a[2];
    u32 addr;
    motionBlendRoot_Key *key;
    motionBlendRoot_Key tmp;

    obj = arg0[0]->unk2C;
    sub = arg0[1]->unk2C;
    flags[1] = arg1->unk1C.unk6;
    flags[0] = arg2.unk6;
    if (arg5 <= 0) {
        t = 0.0f;
    } else {
        t = (f32)(obj->unk50 + 1.0) / ((u32)arg5 + 1.0);
        if (t >= 1.0) {
            t = 1.0f;
        }
    }
    off = motionRomBase(arg2.unk0);
    motionCalcKey((motionCalcKey_Struct *)&arg2, &time[0], &unk60[1], &a[0], &b[0]);
    addr = off + ((s64)(((u16)time[0] * 0x18) + D_800631E4) & 0xFFFFFF);
    dmaReadRomBusy(addr, D_800631B0, 0x18);
    key = &arg1->unk1C;
    D_800631B0[2] = D_800631B0[0];
    D_800631B0[3] = D_800631B0[1];
    if (flags[0] & 0x10) {
        D_800631B0[2].x *= -1.0f;
        D_800631B0[3].x *= -1.0f;
    }
    off = motionRomBase(key->unk0);
    motionCalcKey((motionCalcKey_Struct *)key, &time[1], &unk60[2], &a[1], &b[1]);
    addr = off + ((s64)(((u16)time[1] * 0x18) + D_800631E4) & 0xFFFFFF);
    dmaReadRomBusy(addr, D_800631B0, 0x18);
    if (flags[1] & 0x10) {
        D_800631B0[0].x *= -1.0f;
        D_800631B0[1].x *= -1.0f;
    }
    sub->unk4 = D_800631B0[1].x - D_800631B0[0].x;
    sub->unkC = D_800631B0[1].z - D_800631B0[0].z;
    y = D_800631B0[1].y;
    if (t != 0.0f) {
        sub->unk4 += ((D_800631B0[3].x - D_800631B0[2].x) - sub->unk4) * t;
        sub->unkC += ((D_800631B0[3].z - D_800631B0[2].z) - sub->unkC) * t;
        y += (D_800631B0[3].y - y) * t;
    }
    sub->unk8 = (arg1->unk34 * y) / 1000.0;
    arg1->unk48 = 0.0f;
    arg1->unk44 = 0.0f;
    arg1->unk4C = 0.0f;
    tmp = sub->unk5C;
    obj->unk5C = tmp;
    *key = tmp;
    obj->unk50 = sub->unk50;
}
