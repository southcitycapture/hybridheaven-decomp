#include "common.h"

#define demoSoundInitHook demoSoundInitHook__demoSoundInit

extern s32 demoTaskInit(s32);
extern s32 demoSoundInitHook(s32 arg0, s32 arg1);
extern s32 D_8038E150;
extern s32 D_8038DBFC;
extern s32 D_8038DC00;

void demoSoundInit(void) {
    D_8038E150 = 0;
    demoSoundInitHook(D_8038DBFC, D_8038DC00);
    demoTaskInit(8);
    D_8038E150 = 1;
}
#undef demoSoundInitHook

#define demoSoundRunHook demoSoundRunHook__demoSoundRun

extern s32 demoIsRunning(void);
extern s32 demoTaskDispatch(void (**)(), s32, void *);
extern s32 demoSoundRunHook(void);
extern u8 gDemoSoundStates[];
extern u8 D_8038E190[];

void demoSoundRun(void) {
    if (demoIsRunning() != 0) {
        D_8038DBFC = 0;
        D_8038DC00 = 0;
        demoTaskDispatch(gDemoSoundStates, 8, D_8038E190);
        demoSoundRunHook();
    }
}
#undef demoSoundRunHook



s32 demoSoundReady(void) {
    return D_8038E150;
}


s32 demoSoundStubTrue(void) {
    return 0x1;
}


extern void sndPlay(s32);

void demoSoundPlay(s32 arg0) {
    s32 *p = &arg0;
    sndPlay(arg0 & 0xFFFF);
}


extern void sndPlayQueued(s32);

void demoSoundQueue(s32 arg0) {
    s32 *p = &arg0;
    sndPlayQueued(arg0 & 0xFFFF);
}


s32 sndIsPlaying(s32);                             /* extern */


s32 demoSoundIsPlaying(s32 arg0) {
    s32 var_v1;
    s32 *value = &arg0;

    if (sndIsPlaying(*value & 0xFFFF) != 0) {
        var_v1 = 1;
    } else {
        var_v1 = 0;
    }
    return var_v1;
}


s32 sndQueueCount();

s32 demoSoundQueueBusy(s32 arg0) {
    s32 var_v1;

    if (sndQueueCount(0) != 0) {
        var_v1 = 1;
    } else {
        var_v1 = 0;
    }
    return var_v1;
}

/* Readonly diagnostics, formerly D_8038DD10.s. */
const u8 D_8038DD10[0x3C] =
    "SysFade called.\n\000\000\000\000"
    "\000\000\000\000"
    "\000\000\000\000"
    "\000\000\000\000"
    "\t[SetDemoSound() ... %X]\n\000\000";

struct demoSoundPlayAt_StructB {
    u8 pad0[0x30];
    f32 x;
    f32 y;
    f32 z;
    f32 u3C;
    f32 u40;
    f32 u44;
};
struct demoSoundPlayAt_StructA {
    u8 pad0[0x2C];
    struct demoSoundPlayAt_StructB *p;
};
extern struct demoSoundPlayAt_StructA *D_801BBCD8;

extern f32 func_8002FC20(f32);
extern s16 mathAtan2Tbl13(f32, f32);
extern f32 mathSinTbl13(s16, s32);
extern void sndRequest(u16, s32, u8);

void demoSoundPlayAt(f32 arg0, f32 arg1, f32 arg2, u16 arg3, f32 arg4, f32 arg5) {
    s32 close_volume;
    u8 volume;
    f32 maximum_volume;
    s16 bearing;
    struct demoSoundPlayAt_StructB *p;
    s16 relative_angle;
    s32 a;
    f32 dx, dy, dz, distance, level;

    arg4 = (arg4 < 0.0f) ? 0.0f : arg4;
    p = D_801BBCD8->p;
    dx = arg0 - p->x;
    dy = arg1 - p->y;
    dz = arg2 - p->z;
    distance = func_8002FC20(dx * dx + dy * dy + dz * dz) * arg5;
    close_volume = 0xC8;
    if (distance < 21.0f) {
        volume = close_volume;
    } else {
        maximum_volume = 255.0f;
        level = (39800.0f / (distance + 178.0f)) * arg4;
        if (maximum_volume < level) {
            level = maximum_volume;
        }
        volume = (u32)level;
    }
    p = D_801BBCD8->p;
    bearing = mathAtan2Tbl13(arg2 - p->z, arg0 - p->x);
    p = D_801BBCD8->p;
    relative_angle = bearing - mathAtan2Tbl13(p->u44 - p->z, p->u3C - p->x);
    if (relative_angle & 0x1000) {
        a = (relative_angle & 0x1FFF) - 0x2000;
    } else {
        a = relative_angle & 0x1FFF;
    }
    sndRequest(arg3, (u32)((f64)mathSinTbl13(a, a) * 63.0 + 64.0) & 0xFF, volume);
}


struct demoSoundMoveStart_Struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
    f32 unk10;
    f32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
};

extern struct demoSoundMoveStart_Struct D_8038E158;

void demoSoundMoveStart(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10) {
    D_8038E158.unk0 = arg0;
    D_8038E158.unk4 = arg1;
    D_8038E158.unk2C = 0;
    D_8038E158.unk30 = 0;
    D_8038E158.unk8 = arg2;
    D_8038E158.unkC = arg3;
    D_8038E158.unk10 = arg4;
    D_8038E158.unk14 = arg5;
    D_8038E158.unk18 = arg6;
    D_8038E158.unk1C = arg7;
    D_8038E158.unk20 = arg8;
    D_8038E158.unk24 = arg9;
    D_8038E158.unk28 = arg10;
}

#define demoSoundPlayAt demoSoundPlayAt__demoSoundMoveUpdate
#define demoSoundMoveStart_Struct demoSoundMoveStart_Struct__demoSoundMoveUpdate
struct demoSoundMoveStart_Struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
    f32 unk10;
    f32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
};

extern void demoSoundPlayAt(f32 a, f32 b, f32 c, u16 d, f32 e, f32 f);

struct demoSoundMoveUpdate_Interpolation {
    f32 x;
    f32 y;
    f32 fraction;
    u16 angle;
};

s32 demoSoundMoveUpdate(void) {
    struct demoSoundMoveUpdate_Interpolation interpolation;
    f32 z;

    if ((u32)D_8038E158.unk18 >= (u32)D_8038E158.unk2C) {
        interpolation.fraction = (f32)(u32)D_8038E158.unk2C / (f32)(u32)D_8038E158.unk18;
        interpolation.x = (D_8038E158.unkC - D_8038E158.unk0) * interpolation.fraction + D_8038E158.unk0;
        interpolation.y = (D_8038E158.unk10 - D_8038E158.unk4) * interpolation.fraction + D_8038E158.unk4;
        z = (D_8038E158.unk14 - D_8038E158.unk8) * interpolation.fraction + D_8038E158.unk8;
        if (D_8038E158.unk30 == D_8038E158.unk20) {
            demoSoundPlayAt(interpolation.x, interpolation.y, z, *(u16 *)((u8 *)&D_8038E158 + 0x1E), 1.20000005f, 1.0f);
        } else if (D_8038E158.unk30 == D_8038E158.unk24) {
            interpolation.angle = *(u16 *)((u8 *)&D_8038E158 + 0x1E);
            demoSoundPlayAt(interpolation.x, interpolation.y, z, interpolation.angle, 1.20000005f, 1.0f);
        }
        D_8038E158.unk30++;
        if ((u32)D_8038E158.unk28 < (u32)D_8038E158.unk30) {
            D_8038E158.unk30 = 0;
        }
        D_8038E158.unk2C = (u32)D_8038E158.unk2C + 1;
        return 0;
    }
    return 1;
}
#undef demoSoundPlayAt
#undef demoSoundMoveStart_Struct


s32 demoSoundInitHook(s32 arg0, s32 arg1) {
    return 1;
}


s32 demoSoundRunHook(void) {
    return 0x1;
}


void demoSoundState5(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}


void demoSoundState6(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}


void demoSoundState7(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

