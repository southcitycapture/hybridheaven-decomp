#define demo18Model883Arc demo18Model883Arc__merge_frozen
#define demo18Sprite733AMain demo18Sprite733AMain__merge_frozen
#include "common.h"


extern s32 gDemoRandSeed;

void demoRandReset(void) {
    gDemoRandSeed = 1;
}



s32 demoRandNext(void) {
    s32 *p;

    p = &gDemoRandSeed;
    *p = (*p * 0x5D588B65) + 1;
    return *p;
}


f32 demoRandFloat(void) {
    return (f32) (((u32) demoRandNext() >> 0x18) & 0xFF) / 255.0f;
}


void demo10FallSpritesRandReset(void) {
    demoRandReset();
}

#define gDemo10FallSpriteParams gDemo10FallSpriteParams__demo10FallSpritesSpawn
#define demoRandFloat demoRandFloat__demo10FallSpritesSpawn
#define demo10FallSpritesSetParams_Struct demo10FallSpritesSetParams_Struct__demo10FallSpritesSpawn
#define demo10FallSpriteCreate demo10FallSpriteCreate__demo10FallSpritesSpawn
typedef struct demo10FallSpritesSetParams_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
} demo10FallSpritesSetParams_Struct;
extern demo10FallSpritesSetParams_Struct gDemo10FallSpriteParams;
f32 demoRandFloat(void);
s32 demo10FallSpriteCreate(f32 arg0, f32 arg1, f32 arg2);


void demo10FallSpritesSpawn(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7) {
    f32 a;
    f32 b;
    f32 c;
    s32 i;
    s32 j;

    *(f32 *)&gDemo10FallSpriteParams.unk0 = arg0;
    *(f32 *)&gDemo10FallSpriteParams.unk4 = arg1;
    *(f32 *)&gDemo10FallSpriteParams.unk8 = arg2;
    *(f32 *)&gDemo10FallSpriteParams.unkC = arg4;
    *(f32 *)&gDemo10FallSpriteParams.unk10 = arg5;
    *(f32 *)&gDemo10FallSpriteParams.unk14 = arg6;
    *(f32 *)&gDemo10FallSpriteParams.unk18 = arg7;
    for (i = 0; i != 0x1E; i++) {
        a = demoRandFloat() - 0.5f;
        b = demoRandFloat() - 0.5f;
        for (j = 0; j != 2; j++) {
            c = demoRandFloat();
            demo10FallSpriteCreate(arg3 * arg4 * a, (arg1 * arg5) * c, arg3 * arg4 * b);
        }
    }
}
#undef gDemo10FallSpriteParams
#undef demoRandFloat
#undef demo10FallSpritesSetParams_Struct
#undef demo10FallSpriteCreate


typedef struct demo10FallSpritesSetParams_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
} demo10FallSpritesSetParams_Struct;

extern demo10FallSpritesSetParams_Struct gDemo10FallSpriteParams;

void demo10FallSpritesSetParams(demo10FallSpritesSetParams_Struct *arg0) {
    gDemo10FallSpriteParams = *arg0;
}

extern void *gobjCreateChild(s32, void *);
extern u8 func_8038D8B8[];

extern u8 D_801DA61C[];
extern u8 D_801DA630[];
extern s32 gDemo09ScreenTintAlive;
extern s32 gDemo09ScreenTintVisible;

s32 demo09ScreenTintCreate(void) {
    if (gobjCreateChild(*(s32 *)(func_8038D8B8 + 0x14), D_801DA61C) == 0) {
        return 0;
    }
    if (gobjCreateChild(*(s32 *)(func_8038D8B8 + 0x14), D_801DA630) == 0) {
        return 0;
    }
    gDemo09ScreenTintAlive = 1;
    gDemo09ScreenTintVisible = 1;
    return 1;
}


void demo09ScreenTintRemove(void) {
    gDemo09ScreenTintAlive = 0;
}



void demo09ScreenTintSetVisible(s32 arg0) {
    gDemo09ScreenTintVisible = arg0;
}

extern s32 D_801DA644;
extern s32 D_801DA648;
extern s32 gDemoMeshObj;

extern u8 D_801DA64C[];

s32 demo15Model1095Create(void) {
    if (gobjCreateChild(gDemoMeshObj, D_801DA64C) == NULL) {
        return 0;
    }
    D_801DA644 = 1;
    D_801DA648 = 1;
    return 1;
}



void demo15Model1095Remove(void) {
    D_801DA644 = 0;
    D_801DA648 = 0;
}



void demo15Model1095SetVisible(s32 arg0) {
    D_801DA648 = arg0;
}


typedef struct demo15Model1095SetPose_Struct {
    s32 raw[0x1B];
} demo15Model1095SetPose_Struct;

extern demo15Model1095SetPose_Struct gDemo15Model1095Pose;

void demo15Model1095SetPose(demo15Model1095SetPose_Struct *arg0) {
    gDemo15Model1095Pose = *arg0;
}


extern void demoTimerStart(s32, s32);

void demo15Model1095TweenStart(void) {
    demoTimerStart(3, 0x20F1);
}







#define demoXformLerp demoXformLerp__demo15Model1095Tween

extern f64 func_80034C24();
extern s32 demoTimerElapsed(s32, s32, f32);
extern void demoTimerStop(s32, s32);
extern u64 demoTimerGetMicros(s32, s32);
void demoXformLerp(f32 *arg0, f32 *arg1, f32 *arg2, f32 arg3);

extern u8 D_801E0504[];
extern u8 D_801E0528[];

#undef demoXformLerp

#define D_801DD2C0 D_801DD2C0__demo15Model1095Tween_5be608bb
#define gDemo15Model1095Pose gDemo15Model1095Pose__demo15Model1095Tween_5be608bb
#define demo15Model1095SetPose_Struct demo15Model1095SetPose_Struct__demo15Model1095Tween_5be608bb
#define demoXformLerp demoXformLerp__demo15Model1095Tween_5be608bb
typedef struct demo15Model1095SetPose_Struct {
    s32 raw[0x1B];
} demo15Model1095SetPose_Struct;
extern demo15Model1095SetPose_Struct gDemo15Model1095Pose;
void demoXformLerp(f32 *arg0, f32 *arg1, f32 *arg2, f32 arg3);
extern const f64 D_801DD2C0;

typedef struct demo15Model1095Tween_Struct {
    f32 fraction;
    u64 ticks;
} demo15Model1095Tween_Struct;

s32 demo15Model1095Tween(f32 arg0, f32 arg1, u8 *arg2, u8 *arg3) {
    demo15Model1095Tween_Struct time;

    if (demoTimerElapsed(3, 0x20F1, arg1) != 0) {
        demoTimerStop(3, 0x20F1);
        return 1;
    }
    if (demoTimerElapsed(3, 0x20F1, arg0) != 0) {
        time.ticks = demoTimerGetMicros(3, 0x20F1);
        time.fraction = (f32)((func_80034C24(time.ticks) / D_801DD2C0) - (f64)arg0) / (arg1 - arg0);
        demoXformLerp((f32 *)&gDemo15Model1095Pose, (f32 *)arg2, (f32 *)arg3, time.fraction);
        demoXformLerp((f32 *)D_801E0504, (f32 *)(arg2 + 0x24), (f32 *)(arg3 + 0x24), time.fraction);
        demoXformLerp((f32 *)D_801E0528, (f32 *)(arg2 + 0x48), (f32 *)(arg3 + 0x48), time.fraction);
    }
    return 0;
}
#undef D_801DD2C0
#undef gDemo15Model1095Pose
#undef demo15Model1095SetPose_Struct
#undef demoXformLerp
#define demoXformLerp demoXformLerp__demo15Model1095Tween
#undef demoXformLerp

extern void demoCamShakeStart(s32, s32, s32 *);

extern u8 D_801DA660[];

typedef struct demo15Sprite733Create_Struct {
    u8 pad[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    f32 unkA0;
    f32 unkA4;
    f32 unkA8;
    f32 unkAC;
    u16 unkB0;
    u16 unkB2;
} demo15Sprite733Create_Struct;

s32 demo15Sprite733Create(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, u16 arg8) {
    demo15Sprite733Create_Struct *temp_v0;

    extern void demoCamShakeStart();

    temp_v0 = gobjCreateChild(gDemoMeshObj, D_801DA660);
    if (temp_v0 == NULL) {
        return 0;
    }
    temp_v0->unk90 = arg0;
    temp_v0->unk94 = arg1;
    temp_v0->unk98 = arg2;
    temp_v0->unk9C = arg3;
    temp_v0->unkA0 = arg4;
    temp_v0->unkA4 = arg5;
    temp_v0->unkA8 = arg6;
    temp_v0->unkAC = arg7;
    temp_v0->unkB0 = 0;
    temp_v0->unkB2 = arg8;
    demoCamShakeStart(2, 0);
    return 1;
}

#define gDemoScriptSpriteCount gDemoScriptSpriteCount__demoScriptSpriteReset
#define gDemoScriptSpriteOn gDemoScriptSpriteOn__demoScriptSpriteReset
#define demo18Sprite882Main demo18Sprite882Main__demoScriptSpriteReset
#define demo18Sprite882Main_StructArg demo18Sprite882Main_StructArg__demoScriptSpriteReset
#define demo18Sprite882Main_StructInner demo18Sprite882Main_StructInner__demoScriptSpriteReset
#define demo18Sprite882Main_StructOuter demo18Sprite882Main_StructOuter__demoScriptSpriteReset
#define demo15Sprite733LoopMain demo15Sprite733LoopMain__demoScriptSpriteReset
extern s32 gDemoScriptSpriteCount;
extern s32 gDemoScriptSpriteOn[];
typedef struct demo18Sprite882Main_StructArg {
    u8 pad[0xAC];
    f32 unkAC;
    u16 unkB0;
    u16 unkB2;
} demo18Sprite882Main_StructArg;
typedef struct demo18Sprite882Main_StructInner {
    u8 pad[8];
    f32 unk8;
    u8 padC[4];
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[0x35];
    u8 unk4B;
} demo18Sprite882Main_StructInner;
typedef struct demo18Sprite882Main_StructOuter {
    u8 pad[0x30];
    demo18Sprite882Main_StructInner *unk30;
} demo18Sprite882Main_StructOuter;

void demoScriptSpriteReset(void) {
    s32 i;

    for (i = 0; i < 32; i++) {
        gDemoScriptSpriteOn[i] = 0;
    }
    gDemoScriptSpriteCount = 0;
}
#undef gDemoScriptSpriteCount
#undef gDemoScriptSpriteOn
#undef demo18Sprite882Main
#undef demo18Sprite882Main_StructArg
#undef demo18Sprite882Main_StructInner
#undef demo18Sprite882Main_StructOuter
#undef demo15Sprite733LoopMain

extern s32 gDemoScriptSpriteCount;
extern s32 gDemoScriptSpriteOn[];

typedef struct demoScriptSpriteCreate_Struct {
    u8 pad[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    f32 unkA0;
    f32 unkA4;
    f32 unkA8;
    f32 unkAC;
    s8 unkB0;
    s8 unkB1;
    s8 unkB2;
    s8 unkB3;
} demoScriptSpriteCreate_Struct;

extern u8 D_801DA684[];

s32 demoScriptSpriteCreate(s32 *arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, f32 arg8, s32 arg9, s32 arg10) {
    demoScriptSpriteCreate_Struct *temp_v0;

    temp_v0 = gobjCreateChild(gDemoMeshObj, D_801DA684);
    if (temp_v0 == NULL) {
        return 0;
    }
    temp_v0->unk90 = arg1;
    temp_v0->unk94 = arg2;
    temp_v0->unk98 = arg3;
    temp_v0->unk9C = arg4;
    temp_v0->unkA0 = arg5;
    temp_v0->unkA4 = arg6;
    temp_v0->unkA8 = arg7;
    temp_v0->unkAC = arg8;
    temp_v0->unkB0 = gDemoScriptSpriteCount;
    temp_v0->unkB1 = arg9;
    temp_v0->unkB2 = arg10;
    temp_v0->unkB3 = 0;
    gDemoScriptSpriteOn[gDemoScriptSpriteCount] = 1;
    *arg0 = gDemoScriptSpriteCount;
    gDemoScriptSpriteCount += 1;
    return 1;
}



s32 demoScriptSpriteStop(s32 arg0) {
    if (arg0 >= 0x20) {
        return 0;
    }
    if (arg0 >= gDemoScriptSpriteCount) {
        return 0;
    }
    gDemoScriptSpriteOn[arg0] = 0;
    return 1;
}

extern s32 D_801E05D0[];

void demoScriptSpriteStopAll(void)
{
  s32 *var_v1;
  s32 *var_v0;
  var_v0 = D_801E05D0;
 var_v0 += 0; var_v1 = gDemoScriptSpriteOn; loop: var_v1 += 4; var_v1[-3] = 0; var_v1[-2] = 0; var_v1[-1] = 0; var_v1[-4] = 0; if (var_v1 != var_v0) { goto loop; }
}

#define D_801DA698 D_801DA698__demo14Sprite733LoopReset
#define demo18Sprite882Main demo18Sprite882Main__demo14Sprite733LoopReset
#define demo18Sprite882Main_StructArg demo18Sprite882Main_StructArg__demo14Sprite733LoopReset
#define demo18Sprite882Main_StructInner demo18Sprite882Main_StructInner__demo14Sprite733LoopReset
#define demo18Sprite882Main_StructOuter demo18Sprite882Main_StructOuter__demo14Sprite733LoopReset
typedef struct demo18Sprite882Main_StructArg {
    u8 pad[0xAC];
    f32 unkAC;
    u16 unkB0;
    u16 unkB2;
} demo18Sprite882Main_StructArg;
typedef struct demo18Sprite882Main_StructInner {
    u8 pad[8];
    f32 unk8;
    u8 padC[4];
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[0x35];
    u8 unk4B;
} demo18Sprite882Main_StructInner;
typedef struct demo18Sprite882Main_StructOuter {
    u8 pad[0x30];
    demo18Sprite882Main_StructInner *unk30;
} demo18Sprite882Main_StructOuter;
extern void demo18Sprite882Main(demo18Sprite882Main_StructArg *arg0, demo18Sprite882Main_StructOuter **arg1);
extern s32 D_801DA698;
#undef demo18Sprite882Main
void demo14Sprite733LoopReset(void) {
    s32 i;

    for (i = 0; i < 32; i++) {
        D_801E05D0[i] = 0;
    }
    D_801DA698 = 0;
}
#undef D_801DA698
#undef demo18Sprite882Main
#undef demo18Sprite882Main_StructArg
#undef demo18Sprite882Main_StructInner
#undef demo18Sprite882Main_StructOuter


typedef struct demo14Sprite733LoopCreate_Struct {
    u8 pad[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    f32 unkA0;
    f32 unkA4;
    f32 unkA8;
    f32 unkAC;
    s8 unkB0;
    u8 padB1[2];
    s8 unkB3;
} demo14Sprite733LoopCreate_Struct;

extern s32 D_801DA698;
extern u8 D_801DA69C[];

s32 demo14Sprite733LoopCreate(s32 *arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, f32 arg8) {
    demo14Sprite733LoopCreate_Struct *temp_v0;

    temp_v0 = gobjCreateChild(gDemoMeshObj, D_801DA69C);
    if (temp_v0 == NULL) {
        return 0;
    }
    temp_v0->unk90 = arg1;
    temp_v0->unk94 = arg2;
    temp_v0->unk98 = arg3;
    temp_v0->unk9C = arg4;
    temp_v0->unkA0 = arg5;
    temp_v0->unkA4 = arg6;
    temp_v0->unkA8 = arg7;
    temp_v0->unkAC = arg8;
    temp_v0->unkB0 = D_801DA698;
    temp_v0->unkB3 = 0;
    D_801E05D0[D_801DA698] = 1;
    *arg0 = D_801DA698;
    D_801DA698 += 1;
    demoCamShakeStart(2, 0, &D_801DA698);
    return 1;
}



s32 demo14Sprite733LoopStop(s32 arg0) {
    if (arg0 >= 0x20) {
        return 0;
    }
    if (arg0 >= D_801DA698) {
        return 0;
    }
    D_801E05D0[arg0] = 0;
    return 1;
}

extern f32 D_801E0650[];

void demo14Sprite733LoopStopAll(void)
{
  s32 *var_v1;
  s32 *var_v0;
  var_v0 = D_801E0650;
 var_v0 += 0; var_v1 = D_801E05D0; loop: var_v1 += 4; var_v1[-3] = 0; var_v1[-2] = 0; var_v1[-1] = 0; var_v1[-4] = 0; if (var_v1 != var_v0) { goto loop; }
}


typedef struct demo18Sprite733ACreate_Struct {
    u8 pad[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    f32 unkA0;
    f32 unkA4;
    f32 unkA8;
    u8 padAC[4];
    u16 unkB0;
    u16 unkB2;
} demo18Sprite733ACreate_Struct;

extern u8 D_801DA6B0[];

s32 demo18Sprite733ACreate(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, u16 arg7) {
    demo18Sprite733ACreate_Struct *temp_v1;

    temp_v1 = gobjCreateChild(*(s32 *)(func_8038D8B8 + 0x14), D_801DA6B0);
    if (temp_v1 == NULL) {
        return 0;
    }
    temp_v1->unk90 = arg0;
    temp_v1->unk94 = arg1;
    temp_v1->unk98 = arg2;
    temp_v1->unk9C = arg3;
    temp_v1->unkA0 = arg4;
    temp_v1->unkA4 = arg5;
    temp_v1->unkA8 = arg6;
    temp_v1->unkB0 = 0;
    temp_v1->unkB2 = arg7;
    return 1;
}


typedef struct demo18Sprite733BCreate_Struct {
    u8 pad[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    f32 unkA0;
    f32 unkA4;
    f32 unkA8;
    u8 padAC[4];
    u16 unkB0;
    u16 unkB2;
} demo18Sprite733BCreate_Struct;

extern u8 D_801DA6C4[];

s32 demo18Sprite733BCreate(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, u16 arg7) {
    demo18Sprite733BCreate_Struct *temp_v1;

    temp_v1 = gobjCreateChild(*(s32 *)(func_8038D8B8 + 0x14), D_801DA6C4);
    if (temp_v1 == NULL) {
        return 0;
    }
    temp_v1->unk90 = arg0;
    temp_v1->unk94 = arg1;
    temp_v1->unk98 = arg2;
    temp_v1->unk9C = arg3;
    temp_v1->unkA0 = arg4;
    temp_v1->unkA4 = arg5;
    temp_v1->unkA8 = arg6;
    temp_v1->unkB0 = 0;
    temp_v1->unkB2 = arg7;
    return 1;
}


typedef struct demo26Sprite1137Create_Struct {
    u8 pad[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    f32 unkA0;
    f32 unkA4;
    f32 unkA8;
    u8 padAC[4];
    u16 unkB0;
    u16 unkB2;
} demo26Sprite1137Create_Struct;

extern u8 D_801DA6D8[];

s32 demo26Sprite1137Create(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, u16 arg7) {
    demo26Sprite1137Create_Struct *temp_v1;

    temp_v1 = gobjCreateChild(*(s32 *)(func_8038D8B8 + 0x14), D_801DA6D8);
    if (temp_v1 == NULL) {
        return 0;
    }
    temp_v1->unk90 = arg0;
    temp_v1->unk94 = arg1;
    temp_v1->unk98 = arg2;
    temp_v1->unk9C = arg3;
    temp_v1->unkA0 = arg4;
    temp_v1->unkA4 = arg5;
    temp_v1->unkA8 = arg6;
    temp_v1->unkB0 = 0;
    temp_v1->unkB2 = arg7;
    return 1;
}


void demo18Model883RandReset(void) {
    demoRandReset();
}

#define demoRandFloat demoRandFloat__demo18Model883Spawn
#define demo18Model883Create demo18Model883Create__demo18Model883Spawn
f32 demoRandFloat(void);
extern s32 demo18Model883Create(f32, f32, f32, f32, f32, f32, s32);

void demo18Model883Spawn(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, u16 arg7) {
    f32 a;
    f32 b;
    f32 c;
    s32 i;

    for (i = 0; i != 0x1E; i++) {
        a = (demoRandFloat() - 0.5f) * arg6;
        b = (demoRandFloat() - 0.5f) * arg6;
        c = demoRandFloat() * arg5;
        demo18Model883Create(arg0, arg1, arg2 + a, arg3 + b, arg4, c, arg7);
    }
}
#undef demoRandFloat
#undef demo18Model883Create


void demo18Sprite882RandReset(void) {
    demoRandReset();
}

#define demoRandFloat demoRandFloat__demo18Sprite882Spawn
#define demo18Sprite882Create demo18Sprite882Create__demo18Sprite882Spawn
f32 demoRandFloat(void);
s32 demo18Sprite882Create(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, u16 arg8);

#undef demoRandFloat
#undef demo18Sprite882Create
#define demoRandFloat demoRandFloat__demo18Sprite882Spawn_163aea04
#define demo18Sprite882Create demo18Sprite882Create__demo18Sprite882Spawn_163aea04
f32 demoRandFloat(void);
s32 demo18Sprite882Create(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, u16 arg8);

void demo18Sprite882Spawn(f32 arg0, f32 arg1, f32 arg2, f32 arg3) {
    f32 dx;
    f32 dz;
    f32 r;
    s32 i;
    s32 j;

    for (i = 0; i != 30; i++) {
        dx = demoRandFloat() - 0.5f;
        dz = demoRandFloat() - 0.5f;
        for (j = 0; j != 2; j++) {
            r = demoRandFloat();
            demo18Sprite882Create(arg3 * dx + arg0, arg1, arg3 * dz + arg2, 1.0f, 1.0f, 1.0f, 1.0f, 0.300000012f * r, 0x5A);
        }
    }

}
#undef demoRandFloat
#undef demo18Sprite882Create
#define demoRandFloat demoRandFloat__demo18Sprite882Spawn
#define demo18Sprite882Create demo18Sprite882Create__demo18Sprite882Spawn
#undef demoRandFloat
#undef demo18Sprite882Create

#define demoRandReset demoRandReset__demo27Sprite882Reset

extern void demoRandReset(void);
extern f32 D_801DA6EC;

void demo27Sprite882Reset(void) {
    demoRandReset();
    D_801E0650[0] = 0.0f;
    D_801E0650[1] = 0.0f;
    D_801E0650[2] = 0.0f;
    D_801DA6EC = 0.0f;
}
#undef demoRandReset

#define demoRandFloat demoRandFloat__demo27Sprite882Spawn
#define demo27Sprite882Create demo27Sprite882Create__demo27Sprite882Spawn
f32 demoRandFloat(void);
s32 demo27Sprite882Create(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, u16 arg8);

void demo27Sprite882Spawn(f32 arg0, f32 arg1, f32 arg2, f32 arg3) {
    f32 x;
    f32 a;
    f32 b;
    s32 i;
    s32 j;
    f32 r;
    D_801E0650[1] = arg1;
    D_801E0650[0] = arg0;
    D_801E0650[2] = arg2;
    D_801DA6EC = arg3;
    for (i = 0; i != 50; i++) {
        a = demoRandFloat() - 0.5f;
        b = demoRandFloat() - 0.5f;
        x = arg3 * a + arg0;
        for (j = 0; j != 1; j++) {
            r = demoRandFloat();
            demo27Sprite882Create(x, arg1, arg3 * b + arg2, 1.0f, 1.0f, 1.0f, 1.0f, 0.300000012f * r, 0x5A);
        }
    }
}
#undef demoRandFloat
#undef demo27Sprite882Create


struct demo10Sprite1138Create_Struct {
    u8 pad0[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    f32 unkA0;
    f32 unkA4;
    f32 unkA8;
    f32 unkAC;
    u16 unkB0;
    u16 unkB2;
};

extern u8 D_801DA6F0[];

s32 demo10Sprite1138Create(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, u16 arg5) {
    struct demo10Sprite1138Create_Struct *temp_v0;

    temp_v0 = gobjCreateChild((s32) gDemoMeshObj, D_801DA6F0);
    if (temp_v0 == NULL) {
        return 0;
    }
    temp_v0->unk90 = arg0;
    temp_v0->unk94 = arg1;
    temp_v0->unk98 = arg2;
    temp_v0->unk9C = 0.0f;
    temp_v0->unkA0 = 0.0f;
    temp_v0->unkA4 = 0.0f;
    temp_v0->unkA8 = arg3;
    temp_v0->unkAC = arg4;
    temp_v0->unkB0 = 0;
    temp_v0->unkB2 = arg5;
    return 1;
}


extern u8 D_801DA704[];

typedef struct demo15Sprite733LoopCreate_Struct {
    u8 pad[0x90];
    s16 unk90;
    u8 pad92[2];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    f32 unkA0;
    f32 unkA4;
    s16 unkA8;
    u16 unkAA;
} demo15Sprite733LoopCreate_Struct;

s32 demo15Sprite733LoopCreate(s32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, u16 arg6) {
    struct demo15Sprite733LoopCreate_Struct *temp_v0;

    temp_v0 = gobjCreateChild(gDemoMeshObj, D_801DA704);
    if (temp_v0 == NULL) {
        return 0;
    }
    temp_v0->unk90 = arg0;
    temp_v0->unk94 = arg1;
    temp_v0->unk98 = arg2;
    temp_v0->unk9C = arg3;
    temp_v0->unkA0 = arg4;
    temp_v0->unkA4 = arg5;
    temp_v0->unkA8 = 0;
    temp_v0->unkAA = arg6;
    return 1;
}


extern s32 D_801DA718;

void demo15Sprite733LoopSetEnd(s32 arg0) {
    D_801DA718 = arg0;
}


extern f32 gDemoArcSpeed;
extern f32 gDemoArcGravity;

void demoArcSet(f32 arg0, s32 arg1) {
    gDemoArcSpeed = (4.0f * arg0) / (f32) arg1;
    gDemoArcGravity = (8.0f * arg0) / (f32) (arg1 * arg1);
}



f32 demoArcGetHeight(s32 arg0) {
    return ((f32) arg0 * gDemoArcSpeed) - (0.5f * (gDemoArcGravity * (f32) (arg0 * arg0)));
}


extern u8 D_801DA724[];

struct demo10FallSpriteCreate_Struct {
    u8 pad0[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    u8 pad9C[8];
    u16 unkA4;
    u8 padA6[2];
    u16 unkA8;
    u16 unkAA;
    f32 unkAC;
    f32 unkB0;
};

s32 demo10FallSpriteCreate(f32 arg0, f32 arg1, f32 arg2) {
    struct demo10FallSpriteCreate_Struct *temp_v0;

    temp_v0 = gobjCreateChild(gDemoMeshObj, D_801DA724);
    if (temp_v0 == NULL) {
        return 0;
    }
    temp_v0->unk90 = arg0;
    temp_v0->unk94 = arg1;
    temp_v0->unk98 = arg2;
    temp_v0->unkA4 = 0;
    temp_v0->unkA8 = 0;
    temp_v0->unkAA = 0;
    temp_v0->unkAC = 0.0f;
    temp_v0->unkB0 = 0.0f;
    return 1;
}


extern s32 D_801DA738;

typedef struct demo18Sprite882Create_Struct {
    u8 pad[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    f32 unkA0;
    f32 unkA4;
    f32 unkA8;
    f32 unkAC;
    u16 unkB0;
    u16 unkB2;
} demo18Sprite882Create_Struct;

s32 demo18Sprite882Create(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, u16 arg8) {
    demo18Sprite882Create_Struct *temp_v0;

    temp_v0 = gobjCreateChild(gDemoMeshObj, &D_801DA738);
    if (temp_v0 == NULL) {
        return 0;
    }
    temp_v0->unk90 = arg0;
    temp_v0->unk94 = arg1;
    temp_v0->unk98 = arg2;
    temp_v0->unk9C = arg3;
    temp_v0->unkA0 = arg4;
    temp_v0->unkA4 = arg5;
    temp_v0->unkA8 = arg6;
    temp_v0->unkAC = arg7;
    temp_v0->unkB0 = 0;
    temp_v0->unkB2 = arg8;
    return 1;
}


extern s32 D_801DA74C;

typedef struct demo27Sprite882Create_Struct {
    u8 pad[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    f32 unkA0;
    f32 unkA4;
    f32 unkA8;
    f32 unkAC;
    u16 unkB0;
    u16 unkB2;
} demo27Sprite882Create_Struct;

s32 demo27Sprite882Create(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, u16 arg8) {
    demo27Sprite882Create_Struct *temp_v0;

    temp_v0 = gobjCreateChild(gDemoMeshObj, &D_801DA74C);
    if (temp_v0 == NULL) {
        return 0;
    }
    temp_v0->unk90 = arg0;
    temp_v0->unk94 = arg1;
    temp_v0->unk98 = arg2;
    temp_v0->unk9C = arg3;
    temp_v0->unkA0 = arg4;
    temp_v0->unkA4 = arg5;
    temp_v0->unkA8 = arg6;
    temp_v0->unkAC = arg7;
    temp_v0->unkB0 = 0;
    temp_v0->unkB2 = arg8;
    return 1;
}

#define D_801DA760 D_801DA760__demo18Model883Create


extern u8 D_801DA760[];

typedef struct demo18Model883Create_Struct {
    u8 pad[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    f32 unkA0;
    f32 unkA4;
    f32 unkA8;
    u8 padAC[4];
    u16 unkB0;
    u16 unkB2;
} demo18Model883Create_Struct;

s32 demo18Model883Create(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, u16 arg6) {
    demo18Model883Create_Struct *temp_v0;
    f32 duration;

    temp_v0 = gobjCreateChild(*(s32 *)(func_8038D8B8 + 0x14), D_801DA760);
    if (temp_v0 == NULL) {
        return 0;
    }
    duration = (f32)(u32)arg6;
    temp_v0->unk90 = arg0;
    temp_v0->unk94 = arg1;
    temp_v0->unk98 = arg2;
    temp_v0->unk9C = arg3;
    temp_v0->unkA0 = arg4;
    temp_v0->unkA4 = (4.0f * arg5) / duration;
    temp_v0->unkB0 = 0;
    temp_v0->unkB2 = arg6;
    temp_v0->unkA8 = (8.0f * arg5) / (f32)(arg6 * arg6);
    return 1;
}
#undef D_801DA760


void demoXformLerp(f32 *arg0, f32 *arg1, f32 *arg2, f32 arg3) {
    arg0[0] = (arg2[0] - arg1[0]) * arg3 + arg1[0];
    arg0[1] = (arg2[1] - arg1[1]) * arg3 + arg1[1];
    arg0[2] = (arg2[2] - arg1[2]) * arg3 + arg1[2];
    arg0[3] = (arg2[3] - arg1[3]) * arg3 + arg1[3];
    arg0[4] = (arg2[4] - arg1[4]) * arg3 + arg1[4];
    arg0[5] = (arg2[5] - arg1[5]) * arg3 + arg1[5];
    arg0[6] = (arg2[6] - arg1[6]) * arg3 + arg1[6];
    arg0[7] = (arg2[7] - arg1[7]) * arg3 + arg1[7];
    arg0[8] = (arg2[8] - arg1[8]) * arg3 + arg1[8];
}

#define demo10FallSpriteMain demo10FallSpriteMain__demo10FallSpriteInit

typedef struct demo10FallSpriteInit_Struct {
    u8 pad0[0x30];
    u8 *unk30;
} demo10FallSpriteInit_Struct;
typedef struct demo10FallSpriteInit_Obj {
    u8 pad[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
} demo10FallSpriteInit_Obj;
typedef struct demo10FallSpriteInit_K {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
} demo10FallSpriteInit_K;

extern void objSetDobjKindModel(void *, s32, s32, s32);
extern u8 D_8038D89C[];
extern u8 gDemoSprite168Dl[];
extern void demo10FallSpriteMain();
extern void gobjSetMidProc(s32 arg0, void (*arg1)(void));
extern s32 dobjCreate(s32, void *);
extern void gobjDestroy(s32 arg0);
extern s32 gobjCollectDobjs(void *);
extern void kindGetSegAddr(void *, s32 *, s32, s32);

#define P (*arg1)->unk30
void demo10FallSpriteInit(demo10FallSpriteInit_Obj *arg0, demo10FallSpriteInit_Struct **arg1) {
    u32 kb = (u32)&gDemo10FallSpriteParams;
#define k ((f32 *)kb)
    if (dobjCreate((s32)arg0, D_8038D89C) == 0) {
        gobjDestroy((s32)arg0);
        return;
    }
    gobjCollectDobjs((s32)arg0);
    objSetDobjKindModel(arg0, 0, 0xA7, 0);
    kindGetSegAddr(arg0, (*arg1)->unk30 + 0x40, 0xA8, 0);
    *(f32 *)(P + 4) = arg0->unk90 * ((demo10FallSpriteInit_K *)kb)->unkC + ((demo10FallSpriteInit_K *)kb)->unk0;
    *(f32 *)(P + 8) = arg0->unk94;
    *(f32 *)(P + 0xC) = arg0->unk98 * ((demo10FallSpriteInit_K *)kb)->unkC + ((demo10FallSpriteInit_K *)kb)->unk8;
    *(s16 *)(P + 0x12) = 0;
    P[0x48] = 0xFF;
    P[0x49] = 0xFF;
    P[0x4A] = 0xFF;
    P[0x4B] = 0x80;
    *(s32 *)(P + 0x24) = 0x100;
    *(f32 *)(P + 0x18) = k[5];
    *(f32 *)(P + 0x1C) = k[5];
    *(f32 *)(P + 0x20) = k[5];
    *(s32 *)(P + 0x30) = (s32)gDemoSprite168Dl | 0x40000000;
    gobjSetMidProc((s32)arg0, demo10FallSpriteMain);
}
#undef k
#undef P
#undef demo10FallSpriteMain

#define demo10FallSpriteRespawn demo10FallSpriteRespawn__demo10FallSpriteMain

typedef struct demo10FallSpriteMain_Inner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} demo10FallSpriteMain_Inner;
typedef struct demo10FallSpriteMain_Outer {
    u8 pad[0x30];
    demo10FallSpriteMain_Inner *unk30;
} demo10FallSpriteMain_Outer;
typedef struct demo10FallSpriteMain_Arg {
    u8 pad[0x90];
    f32 unk90;
    u8 pad94[4];
    f32 unk98;
    u8 pad9C[8];
    u16 unkA4;
    u8 padA6[2];
    u16 unkA8;
    u16 unkAA;
    f32 unkAC;
    f32 unkB0;
} demo10FallSpriteMain_Arg;
typedef struct demo10FallSpriteMain_K {
    f32 f0;
    f32 f4;
    f32 f8;
    f32 fC;
    f32 f10;
    f32 f14;
    f32 f18;
} demo10FallSpriteMain_K;

typedef struct demo10FallSpriteMain_D {
    u8 pad[0x30];
    f32 unk30, unk34, unk38, unk3C, unk40, unk44;
} demo10FallSpriteMain_D;
typedef struct demo10FallSpriteMain_E {
    u8 pad[0x2C];
    demo10FallSpriteMain_D *unk2C;
} demo10FallSpriteMain_E;

extern struct demo18Sprite733AInit_StructE *D_801BBCD8;
extern s32 mathAtan2Tbl13(f32, f32);
extern f32 func_8002FC20(f32);
void demo10FallSpriteRespawn(void *arg0, void **arg1);
#define G ((demo10FallSpriteMain_E *)D_801BBCD8)

void demo10FallSpriteMain(demo10FallSpriteMain_Arg *arg0, demo10FallSpriteMain_Outer **arg1) {
    f32 sp2C;
    f32 sp28;
    demo10FallSpriteMain_Inner *p;
#define K ((demo10FallSpriteMain_K *)&gDemo10FallSpriteParams)

    (*arg1)->unk30->unk4 = arg0->unk90 * K->fC + K->f0;
    (*arg1)->unk30->unkC = arg0->unk98 * K->fC + K->f8;
    (*arg1)->unk30->unk18 = K->f14;
    (*arg1)->unk30->unk1C = K->f14;
    (*arg1)->unk30->unk20 = K->f14;
    sp2C = G->unk2C->unk3C - G->unk2C->unk30;
    sp28 = G->unk2C->unk44 - G->unk2C->unk38;
    (*arg1)->unk30->unk12 = (s16)(mathAtan2Tbl13(sp2C, sp28) + 0x1000) & 0x1FFF;
    (*arg1)->unk30->unk10 = mathAtan2Tbl13(G->unk2C->unk40 - G->unk2C->unk34, func_8002FC20(sp2C * sp2C + sp28 * sp28)) & 0x1FFF;
    if ((*arg1)->unk30->unk8 < 0.200000003f) {
        gobjSetMidProc((s32)arg0, (void (*)(void))demo10FallSpriteRespawn);
        return;
    }
    if (demoRandFloat() > 0.5f && arg0->unkA4 == 0) {
        arg0->unkA4 = 1;
        arg0->unkA8 = 0;
        arg0->unkAA = (s32)(demoRandFloat() * 100.0f);
        arg0->unkAC = (demoRandFloat() - 0.5f) * 0.0500000007f;
        arg0->unkB0 = (demoRandFloat() - 0.5f) * 0.0500000007f;
    }
    if (arg0->unkA4 != 0) {
        arg0->unk90 = arg0->unk90 + arg0->unkAC;
        arg0->unk98 = arg0->unk98 + arg0->unkB0;
        arg0->unkA8 = arg0->unkA8 + 1;
        if ((s32)arg0->unkAA < arg0->unkA8) {
            arg0->unkA4 = 0;
        }
    }
    p = (*arg1)->unk30;
    p->unk8 = p->unk8 - K->f18;
}
#undef demo10FallSpriteRespawn

#define demo10FallSpriteMain demo10FallSpriteMain__demo10FallSpriteRespawn

struct demo10FallSpriteRespawn_Inner {
    u8 pad0[0x8];
    f32 unk8;
    u8 pad1[0x4B - 0xC];
    u8 unk4B;
};

struct demo10FallSpriteRespawn_Outer {
    u8 pad0[0x30];
    struct demo10FallSpriteRespawn_Inner *unk30;
};

extern void demo10FallSpriteMain();

void demo10FallSpriteRespawn(void *arg0, void **arg1) {
    struct demo10FallSpriteRespawn_Inner *temp_v1;
    s32 temp_v0;

    temp_v1 = ((struct demo10FallSpriteRespawn_Outer *) *arg1)->unk30;
    temp_v0 = temp_v1->unk4B;
    temp_v0 -= 8;
    if (temp_v0 < 0) {
        temp_v1->unk8 = ((f32 *) &gDemo10FallSpriteParams)[4] * ((f32 *) &gDemo10FallSpriteParams)[1];
        ((struct demo10FallSpriteRespawn_Outer *) *arg1)->unk30->unk4B = 0x80;
        gobjSetMidProc(arg0, demo10FallSpriteMain);
        return;
    }
    temp_v1->unk4B = temp_v0;
}
#undef demo10FallSpriteMain

#define demo09ScreenTintAuxWait demo09ScreenTintAuxWait__demo09ScreenTintAuxInit

extern u8 D_801DA778[];
extern void demo09ScreenTintAuxWait(s32 arg0, s32 arg1);

void demo09ScreenTintAuxInit(s32 arg0, s32 arg1) {
    if (dobjCreate(arg0, D_801DA778) != 0) {
        gobjSetMidProc(arg0, demo09ScreenTintAuxWait);
    }
}
#undef demo09ScreenTintAuxWait



void demo09ScreenTintAuxWait(s32 arg0, s32 arg1) {
    if (gDemo09ScreenTintAlive == 0) {
        gobjDestroy(arg0);
    }
}

#define demo09ScreenTintMain demo09ScreenTintMain__demo09ScreenTintInit

struct demo09ScreenTintInit_Inner {
    u8 pad[0x30];
    s32 unk30;
};

struct demo09ScreenTintInit_Outer {
    u8 pad[0x30];
    struct demo09ScreenTintInit_Inner *unk30;
};

extern s32 D_801DA788;
extern s32 D_801D94A8;
extern s32 D_801D9528;
extern s32 D_801D95A8;
s32 mainIsHiRes(void);
s32 gfxIsHiResVariant1(void);
extern void demo09ScreenTintMain(s32 arg0, void **arg1);

void demo09ScreenTintInit(s32 arg0, struct demo09ScreenTintInit_Outer **arg1) {
    dobjCreate(arg0, &D_801DA788);
    gobjCollectDobjs(arg0);
    if (mainIsHiRes() != 0) {
        if (gfxIsHiResVariant1() != 0) {
            (*arg1)->unk30->unk30 = (s32) &D_801D95A8 | 0x40000000;
        } else {
            (*arg1)->unk30->unk30 = (s32) &D_801D9528 | 0x40000000;
        }
    } else {
        (*arg1)->unk30->unk30 = (s32) &D_801D94A8 | 0x40000000;
    }
    gobjSetMidProc(arg0, demo09ScreenTintMain);
}
#undef demo09ScreenTintMain



void demo09ScreenTintMain(s32 arg0, void **arg1) {
    if (gDemo09ScreenTintVisible != 0) {
        ((u8 *)*arg1)[0x22] = 1;
    } else {
        ((u8 *)*arg1)[0x22] = 0;
    }
    if (gDemo09ScreenTintAlive == 0) {
        gobjDestroy(arg0);
    }
}

#define demo15Model1095Main demo15Model1095Main__demo15Model1095Init
typedef struct demoScriptSpriteInit_Struct30 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u32 unk24;
    u8 pad28[8];
    u32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} demoScriptSpriteInit_Struct30;
typedef struct demoScriptSpriteInit_Struct1 {
    u8 pad0[0x30];
    demoScriptSpriteInit_Struct30 *unk30;
} demoScriptSpriteInit_Struct1;

extern u8 D_801DA798[];
extern u8 D_801DA7A8[];
extern u8 gDemoGlowXluDl[];
extern void demo15Model1095Main();
#define demo15Model1095Init demo15Model1095Init__decl1283
void demo15Model1095Init(s32 arg0, demoScriptSpriteInit_Struct1 **arg1);

#undef demo15Model1095Init
#undef demo15Model1095Main
#define gDemo15Model1095Pose gDemo15Model1095Pose__demo15Model1095Init_5fe8babe
#define demo15Model1095SetPose_Struct demo15Model1095SetPose_Struct__demo15Model1095Init_5fe8babe
#define demo15Model1095Main demo15Model1095Main__demo15Model1095Init_5fe8babe
#define demoScriptSpriteInit_Struct1 demoScriptSpriteInit_Struct1__demo15Model1095Init_5fe8babe
#define demoScriptSpriteInit_Struct30 demoScriptSpriteInit_Struct30__demo15Model1095Init_5fe8babe
typedef struct demo15Model1095SetPose_Struct {
    s32 raw[0x1B];
} demo15Model1095SetPose_Struct;
extern demo15Model1095SetPose_Struct gDemo15Model1095Pose;

typedef struct demoScriptSpriteInit_Struct30 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u32 unk24;
    u8 pad28[8];
    u32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} demoScriptSpriteInit_Struct30;
typedef struct demoScriptSpriteInit_Struct1 {
    u8 pad0[0x30];
    demoScriptSpriteInit_Struct30 *unk30;
} demoScriptSpriteInit_Struct1;

extern void demo15Model1095Main();
void demo15Model1095Init(s32 arg0, demoScriptSpriteInit_Struct1 **arg1);

void demo15Model1095Init(s32 arg0, demoScriptSpriteInit_Struct1 **arg1) {
    dobjCreate(arg0, D_801DA798);
    dobjCreate(arg0, D_801DA798);
    dobjCreate(arg0, D_801DA7A8);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel((void *)arg0, 0, 0x447, 0);
    objSetDobjKindModel((void *)arg0, 1, 0x447, 0);
    objSetDobjKindModel((void *)arg0, 2, 0x447, 1);
#define INIT(i, a, b) \
    arg1[i]->unk30->unk4 = 0.0f; \
    arg1[i]->unk30->unk8 = 0.0f; \
    arg1[i]->unk30->unkC = 0.0f; \
    arg1[i]->unk30->unk10 = 0; \
    arg1[i]->unk30->unk12 = 0; \
    arg1[i]->unk30->unk14 = 0; \
    arg1[i]->unk30->unk48 = a; \
    arg1[i]->unk30->unk49 = b; \
    arg1[i]->unk30->unk4A = 0; \
    arg1[i]->unk30->unk4B = 0x7F; \
    arg1[i]->unk30->unk4C = 0xFF; \
    arg1[i]->unk30->unk4D = 0x50; \
    arg1[i]->unk30->unk4E = 8; \
    arg1[i]->unk30->unk4F = 0x7F; \
    arg1[i]->unk30->unk24 |= 0x300; \
    arg1[i]->unk30->unk18 = 1.0f; \
    arg1[i]->unk30->unk1C = 1.0f; \
    arg1[i]->unk30->unk20 = 1.0f; \
    arg1[i]->unk30->unk30 = (u32)gDemoGlowXluDl | 0x40000000;
    INIT(0, 0x30, 0)
    INIT(1, 0x30, 0)
    INIT(2, 0x48, 8)
#define Q(n) ((f32 *)&gDemo15Model1095Pose)[n]
    Q(8) = 0.0f; Q(7) = 0.0f; Q(6) = 0.0f;
    Q(5) = 0.0f; Q(4) = 0.0f; Q(3) = 0.0f;
    Q(0x11) = 0.0f; Q(0x10) = 0.0f; Q(0xF) = 0.0f;
    Q(0xE) = 0.0f; Q(0xD) = 0.0f; Q(0xC) = 0.0f;
    Q(0x1A) = 0.0f; Q(0x19) = 0.0f; Q(0x18) = 0.0f;
    Q(0x17) = 0.0f; Q(0x16) = 0.0f; Q(0x15) = 0.0f;
    Q(2) = 1.0f; Q(1) = 1.0f; Q(0) = 1.0f;
    Q(0xB) = 1.0f; Q(0xA) = 1.0f; Q(9) = 1.0f;
    Q(0x14) = 1.0f; Q(0x13) = 1.0f; Q(0x12) = 1.0f;
    gobjSetMidProc(arg0, (void (*)(void))demo15Model1095Main);
}
#undef INIT
#undef Q
#undef gDemo15Model1095Pose
#undef demo15Model1095SetPose_Struct
#undef demo15Model1095Main
#undef demoScriptSpriteInit_Struct1
#undef demoScriptSpriteInit_Struct30
#define demo15Model1095Main demo15Model1095Main__demo15Model1095Init
#undef demo15Model1095Main


typedef struct demo15Model1095Main_Inner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} demo15Model1095Main_Inner;

typedef struct demo15Model1095Main_Obj {
    u8 pad[0x22];
    u8 unk22;
    u8 pad23[0xD];
    demo15Model1095Main_Inner *unk30;
} demo15Model1095Main_Obj;

typedef struct demo15Model1095Main_Struct {
    demo15Model1095Main_Obj *o[3];
} demo15Model1095Main_Struct;

void demo15Model1095Main(s32 arg0, demo15Model1095Main_Struct *arg1)
{
  f32 *d;
  f32 k;
  f32 k2;
  demo15Model1095Main_Obj **new_var2;
  gobjCollectDobjs(arg0);
  if (D_801DA648 != 0)
  {
    arg1->o[0]->unk22 = 1;
    arg1->o[1]->unk22 = 1;
    arg1->o[2]->unk22 = 1;
  }
  else
  {
    arg1->o[0]->unk22 = 0;
    arg1->o[1]->unk22 = 0;
    arg1->o[2]->unk22 = 0;
  }
  d = (f32 *) (&gDemo15Model1095Pose);
  arg1->o[0]->unk30->unk4 = d[0x18 / 4];
  arg1->o[0]->unk30->unk8 = d[0x1C / 4];
  arg1->o[0]->unk30->unkC = d[0x20 / 4];
  k = 90.0f;
  k2 = 2048.0f;
  arg1->o[0]->unk30->unk10 = (s16) ((s32) ((d[0xC / 4] * k2) / k));
  arg1->o[0]->unk30->unk12 = (s16) ((s32) ((d[0x10 / 4] * k2) / k));
  arg1->o[0]->unk30->unk14 = (s16) ((s32) ((d[0x14 / 4] * k2) / k));
  arg1->o[0]->unk30->unk18 = d[0];
  arg1->o[0]->unk30->unk1C = d[1];
  (new_var2 = arg1->o)[0]->unk30->unk20 = d[2];
  new_var2[1]->unk30->unk4 = d[0x3C / 4];
  new_var2[1]->unk30->unk8 = d[0x40 / 4];
  new_var2[1]->unk30->unkC = d[0x44 / 4];
  new_var2[1]->unk30->unk10 = (s16) ((s32) ((d[0x30 / 4] * k2) / k));
  new_var2[1]->unk30->unk12 = (s16) ((s32) ((d[0x34 / 4] * k2) / k));
  new_var2[1]->unk30->unk14 = (s16) ((s32) ((d[0x38 / 4] * k2) / k));
  new_var2[1]->unk30->unk18 = d[0x24 / 4];
  new_var2[1]->unk30->unk1C = d[0x28 / 4];
  new_var2[1]->unk30->unk20 = d[0x2C / 4];
  new_var2[2]->unk30->unk4 = d[0x60 / 4];
  new_var2[2]->unk30->unk8 = d[0x64 / 4];
  new_var2[2]->unk30->unkC = d[0x68 / 4];
  new_var2[2]->unk30->unk10 = (s16) ((s32) ((d[0x54 / 4] * k2) / k));
  new_var2[2]->unk30->unk12 = (s16) ((s32) ((d[0x58 / 4] * k2) / k));
  new_var2[2]->unk30->unk14 = (s16) ((s32) ((d[0x5C / 4] * k2) / k));
  new_var2[2]->unk30->unk18 = d[0x48 / 4];
  new_var2[2]->unk30->unk1C = d[0x4C / 4];
  new_var2[2]->unk30->unk20 = d[0x50 / 4];
  if (D_801DA644 == 0)
  {
    gobjDestroy(arg0);
  }
}

#define demo15Sprite733Main demo15Sprite733Main__demo15Sprite733Init

typedef struct demo15Sprite733Init_Inner {
    s16 unk0;
    u8 pad2[2];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    s32 unk28;
    s16 unk2C;
    u8 pad2E[2];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} demo15Sprite733Init_Inner;

typedef struct demo15Sprite733Init_Outer {
    u8 pad[0x30];
    demo15Sprite733Init_Inner *unk30;
} demo15Sprite733Init_Outer;

typedef struct demo15Sprite733Init_Arg {
    u8 pad[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    f32 unkA0;
    f32 unkA4;
    f32 unkA8;
    f32 unkAC;
} demo15Sprite733Init_Arg;

extern u8 D_801DA7B8[];
extern u8 gDemoBillboard32Dl[];

extern void demo15Sprite733Main();

void demo15Sprite733Init(demo15Sprite733Init_Arg *arg0, demo15Sprite733Init_Outer **arg1) {
    dobjCreate((s32)arg0, D_801DA7B8);
    gobjCollectDobjs((s32)arg0);
    (*arg1)->unk30->unk30 = 0;
    (*arg1)->unk30->unk28 = (s32)gDemoBillboard32Dl;
    (*arg1)->unk30->unk0 = 0;
    (*arg1)->unk30->unk2C = 0;
    kindGetSegAddr(arg0, (u8 *)(*arg1)->unk30 + 0x40, 0x2DD, 0);
    (*arg1)->unk30->unk4 = arg0->unk90;
    (*arg1)->unk30->unk8 = arg0->unk94;
    (*arg1)->unk30->unkC = arg0->unk98;
    (*arg1)->unk30->unk10 = (s32)((arg0->unk9C * 2048.0f) / 90.0f);
    (*arg1)->unk30->unk12 = (s32)((arg0->unkA0 * 2048.0f) / 90.0f);
    (*arg1)->unk30->unk14 = (s32)((arg0->unkA4 * 2048.0f) / 90.0f);
    (*arg1)->unk30->unk18 = arg0->unkA8;
    (*arg1)->unk30->unk1C = arg0->unkAC;
    (*arg1)->unk30->unk20 = 1.0f;
    (*arg1)->unk30->unk24 |= 0x300;
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0xFF;
    (*arg1)->unk30->unk4A = 0x78;
    (*arg1)->unk30->unk4B = 0xFF;
    (*arg1)->unk30->unk4C = 0xF4;
    (*arg1)->unk30->unk4D = 0;
    (*arg1)->unk30->unk4E = 0;
    (*arg1)->unk30->unk4F = 0xFF;
    arg0->unk90 = (-1.79999995f);
    arg0->unk94 = -0.5f;
    gobjSetMidProc((s32)arg0, demo15Sprite733Main);
}
#undef demo15Sprite733Main


extern s32 D_801DA7C8[];

void demo15Sprite733Main(u8 *arg0, demo10FallSpriteInit_Struct **arg1) {
    u32 idx;
    demo10FallSpriteInit_Struct **p = arg1;
    idx = (u32)(((f32)*(u16 *)(arg0 + 0xB0) / (f32)*(u16 *)(arg0 + 0xB2)) * 20.0f) % 20U;
    kindGetSegAddr(arg0, (*p)->unk30 + 0x40, 0x2DD, D_801DA7C8[idx]);
    *(f32 *)((*p)->unk30 + 8) += *(f32 *)(arg0 + 0x90);
    *(f32 *)(arg0 + 0x90) += *(f32 *)(arg0 + 0x94);
    *(u16 *)(arg0 + 0xB0) += 1;
    if (*(u16 *)(arg0 + 0xB0) >= *(u16 *)(arg0 + 0xB2)) {
        gobjDestroy(arg0);
    }
}




typedef struct demoScriptSpriteInit_Struct0 {
    u8 pad[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    f32 unkA0;
    f32 unkA4;
    f32 unkA8;
    f32 unkAC;
    u8 padB0[2];
    u8 unkB2;
} demoScriptSpriteInit_Struct0;

extern u8 gDemoSprite733Dl[];
extern u8 D_801DA818[];
#define demoScriptSpriteMain demoScriptSpriteMain__decl1587
extern u8 demoScriptSpriteMain[];

void demoScriptSpriteInit(demoScriptSpriteInit_Struct0 *arg0, demoScriptSpriteInit_Struct1 **arg1) {
    dobjCreate((s32)arg0, D_801DA818);
    gobjCollectDobjs((s32)arg0);
    objSetDobjKindModel(arg0, 0, 0xA7, 0);
    switch (arg0->unkB2) {
    case 0:
        kindGetSegAddr(arg0, (u8 *)(*arg1)->unk30 + 0x40, 0x43C, 0);
        break;
    case 1:
        kindGetSegAddr(arg0, (u8 *)(*arg1)->unk30 + 0x40, 0x43C, 3);
        break;
    }
    (*arg1)->unk30->unk4 = arg0->unk90;
    (*arg1)->unk30->unk8 = arg0->unk94;
    (*arg1)->unk30->unkC = arg0->unk98;
    (*arg1)->unk30->unk10 = (s32)((arg0->unk9C * 2048.0f) / 90.0f);
    (*arg1)->unk30->unk12 = (s32)((arg0->unkA0 * 2048.0f) / 90.0f);
    (*arg1)->unk30->unk14 = (s32)((arg0->unkA4 * 2048.0f) / 90.0f);
    (*arg1)->unk30->unk18 = arg0->unkA8;
    (*arg1)->unk30->unk1C = arg0->unkAC;
    (*arg1)->unk30->unk20 = 1.0f;
    (*arg1)->unk30->unk24 |= 0x300;
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0xFF;
    (*arg1)->unk30->unk4A = 0xFF;
    (*arg1)->unk30->unk4B = 0xFF;
    (*arg1)->unk30->unk4C = 0xFF;
    (*arg1)->unk30->unk4D = 0xFF;
    (*arg1)->unk30->unk4E = 0xFF;
    (*arg1)->unk30->unk4F = 0xFF;
    (*arg1)->unk30->unk30 = (u32)gDemoSprite733Dl | 0x40000000;
    gobjSetMidProc((s32)arg0, (void (*)(void))demoScriptSpriteMain);
}
#undef demoScriptSpriteMain


#define gDemoScriptSpriteScripts gDemoScriptSpriteScripts__demoScriptSpriteMain
#define D_801DA828 D_801DA828__demoScriptSpriteMain
#define D_801DA834 D_801DA834__demoScriptSpriteMain


typedef struct {
    u8 pad0[0xB0];
    u8 bytes[4];
} demoScriptSpriteMain_Struct;

typedef struct {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0x30 - 0x23];
    u8 *unk30;
} demoScriptSpriteMain_Struct2;

extern s32 *gDemoScriptSpriteScripts[];
extern s32 D_801DA828[];
extern s32 D_801DA834[];

void demoScriptSpriteMain(demoScriptSpriteMain_Struct *object, demoScriptSpriteMain_Struct2 **arg1) {
    demoScriptSpriteMain_Struct *arg0 = object;
    s32 *var_v0;
    u32 temp_t0;
    u8 *state = arg0->bytes;
    s32 temp_a3;
    u8 frame;
    s32 **scripts = gDemoScriptSpriteScripts;
    u8 b0;
    u8 b1;
    s32 b2;

    b0 = state[0];
    b1 = state[1];
    b2 = state[2];
    frame = state[3]++;
    temp_a3 = frame;
    temp_t0 = scripts[b1][temp_a3];
    if (!b2) {
        var_v0 = D_801DA828;
    } else {
        var_v0 = D_801DA834;
    }
    switch (temp_t0) {
    case 0:
        (*arg1)->unk22 = 1;
        kindGetSegAddr(arg0, (*arg1)->unk30 + 0x40, b2 = 0x43C, var_v0[0]);
        break;
    case 1:
        (*arg1)->unk22 = 1;
        kindGetSegAddr(arg0, (*arg1)->unk30 + 0x40, b2 = 0x43C, var_v0[1]);
        break;
    case 2:
        (*arg1)->unk22 = 1;
        kindGetSegAddr(arg0, (*arg1)->unk30 + 0x40, b2 = 0x43C, var_v0[2]);
        break;
    case 3:
        (*arg1)->unk22 = 0;
        break;
    case 4:
        b0 = state[0];
        gDemoScriptSpriteOn[b0] = 0;
        break;
    case 5:
        state[3] = 0;
        break;
    }
    b0 = state[0];
    if (gDemoScriptSpriteOn[b0] == 0) {
        gobjDestroy((s32)arg0);
    }
}
#undef gDemoScriptSpriteScripts
#undef D_801DA828
#undef D_801DA834

#define demo14Sprite733LoopMain demo14Sprite733LoopMain__demo14Sprite733LoopInit

extern u8 D_801DA840[];
struct demo14Sprite733LoopMain_Inner;
void demo14Sprite733LoopMain(u8 *arg0, struct demo14Sprite733LoopMain_Inner **arg1);

struct demo14Sprite733LoopInit_Inner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    u8 *unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
};
struct demo14Sprite733LoopInit_Outer {
    u8 pad0[0x30];
    struct demo14Sprite733LoopInit_Inner *unk30;
};
struct demo14Sprite733LoopInit_Arg {
    u8 pad0[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    f32 unkA0;
    f32 unkA4;
    f32 unkA8;
    f32 unkAC;
};

void demo14Sprite733LoopInit(struct demo14Sprite733LoopInit_Arg *arg0, struct demo14Sprite733LoopInit_Outer **arg1) {
    dobjCreate((s32)arg0, D_801DA840);
    gobjCollectDobjs((s32)arg0);
    objSetDobjKindModel(arg0, 0, 0xA7, 0);
    kindGetSegAddr(arg0, (u8 *)(*arg1)->unk30 + 0x40, 0x2DD, 0);
    (*arg1)->unk30->unk4 = arg0->unk90;
    (*arg1)->unk30->unk8 = arg0->unk94;
    (*arg1)->unk30->unkC = arg0->unk98;
    (*arg1)->unk30->unk10 = (s16)(s32)((arg0->unk9C * 2048.0f) / 90.0f);
    (*arg1)->unk30->unk12 = (s16)(s32)((arg0->unkA0 * 2048.0f) / 90.0f);
    (*arg1)->unk30->unk14 = (s16)(s32)((arg0->unkA4 * 2048.0f) / 90.0f);
    (*arg1)->unk30->unk18 = arg0->unkA8;
    (*arg1)->unk30->unk1C = arg0->unkAC;
    (*arg1)->unk30->unk20 = 1.0f;
    (*arg1)->unk30->unk24 |= 0x300;
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0xFF;
    (*arg1)->unk30->unk4A = 0x78;
    (*arg1)->unk30->unk4B = 0xFF;
    (*arg1)->unk30->unk4C = 0xF4;
    (*arg1)->unk30->unk4D = 0;
    (*arg1)->unk30->unk4E = 0;
    (*arg1)->unk30->unk4F = 0xFF;
    (*arg1)->unk30->unk30 = (u8 *)((s32)gDemoSprite733Dl | 0x40000000);
    gobjSetMidProc((s32)arg0, (void (*)(void))demo14Sprite733LoopMain);
}
#undef demo14Sprite733LoopMain


struct demo14Sprite733LoopMain_Inner {
    u8 pad0[0x30];
    u8 *unk30;
};

extern s32 D_801DA850[];

void demo14Sprite733LoopMain(u8 *arg0, struct demo14Sprite733LoopMain_Inner **arg1)
{
  s32 temp_v0;
  u8 idx;
  u32 slot;
  temp_v0 = arg0[0xB3];
  arg0[0xB3] = temp_v0 + 1;
  slot = temp_v0 % 40U;
  temp_v0 = 0x2DD;
  kindGetSegAddr(arg0, (*arg1)->unk30 + 0x40, temp_v0, D_801DA850[slot]);
  idx = arg0[0xB0];
  if (D_801E05D0[idx] == 0)
  {
    gobjDestroy(arg0);
  }
}

#define D_801BBCD8 D_801BBCD8__demo18Sprite733AInit

typedef struct demo18Sprite733AInit_StructC {
    s16 unk0;
    u8 pad2[2];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    void *unk28;
    s16 unk2C;
    u8 pad2E[2];
    s32 unk30;
    u8 pad34[0xC];
    u8 unk40[8];
    u8 unk48, unk49, unk4A, unk4B, unk4C, unk4D, unk4E, unk4F;
} demo18Sprite733AInit_StructC;

typedef struct demo18Sprite733AInit_StructB {
    u8 pad[0x30];
    demo18Sprite733AInit_StructC *unk30;
} demo18Sprite733AInit_StructB;

typedef struct demo18Sprite733AInit_StructD {
    u8 pad[0x30];
    f32 unk30, unk34, unk38, unk3C, unk40, unk44;
} demo18Sprite733AInit_StructD;

typedef struct demo18Sprite733AInit_StructE {
    u8 pad[0x2C];
    demo18Sprite733AInit_StructD *unk2C;
} demo18Sprite733AInit_StructE;

typedef struct demo18Sprite733AInit_StructA {
    u8 pad[0x90];
    f32 unk90, unk94, unk98, unk9C, unkA0, unkA4, unkA8;
} demo18Sprite733AInit_StructA;

extern u8 D_801DA8F0[];
extern demo18Sprite733AInit_StructE *D_801BBCD8;
extern u8 demo18Sprite733AMain[];

#undef D_801BBCD8
#undef demo18Sprite733AMain
#define D_801BBCD8 D_801BBCD8__demo18Sprite733AInit_a29d43a1
#define demo18Sprite733AInit_StructA demo18Sprite733AInit_StructA__demo18Sprite733AInit_a29d43a1
#define demo18Sprite733AInit_StructB demo18Sprite733AInit_StructB__demo18Sprite733AInit_a29d43a1
#define demo18Sprite733AInit_StructC demo18Sprite733AInit_StructC__demo18Sprite733AInit_a29d43a1
#define demo18Sprite733AInit_StructD demo18Sprite733AInit_StructD__demo18Sprite733AInit_a29d43a1
#define demo18Sprite733AInit_StructE demo18Sprite733AInit_StructE__demo18Sprite733AInit_a29d43a1
#define demo18Sprite733AMain demo18Sprite733AMain__demo18Sprite733AInit_a29d43a1
#define demo18Sprite733AMain_Inner demo18Sprite733AMain_Inner__demo18Sprite733AInit_a29d43a1
#define demo18Sprite733AMain_Node demo18Sprite733AMain_Node__demo18Sprite733AInit_a29d43a1
#define demo18Sprite733AMain_Outer demo18Sprite733AMain_Outer__demo18Sprite733AInit_a29d43a1
typedef struct demo18Sprite733AInit_StructD {
    u8 pad[0x30];
    f32 unk30, unk34, unk38, unk3C, unk40, unk44;
} demo18Sprite733AInit_StructD;
typedef struct demo18Sprite733AInit_StructE {
    u8 pad[0x2C];
    demo18Sprite733AInit_StructD *unk2C;
} demo18Sprite733AInit_StructE;
extern struct demo18Sprite733AInit_StructE *D_801BBCD8;
struct demo18Sprite733AMain_Node {
    u8 pad0[0x10];
    u16 unk10;
    u16 unk12;
};
struct demo18Sprite733AMain_Inner {
    u8 pad0[0x30];
    struct demo18Sprite733AMain_Node *unk30;
};
struct demo18Sprite733AMain_Outer {
    u8 pad0[0xB0];
    u16 unkB0;
    u16 unkB2;
};
void demo18Sprite733AMain(struct demo18Sprite733AMain_Outer *arg0, struct demo18Sprite733AMain_Inner **arg1);


typedef struct demo18Sprite733AInit_StructC {
    s16 unk0;
    u8 pad2[2];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    void *unk28;
    s16 unk2C;
    u8 pad2E[2];
    s32 unk30;
    u8 pad34[0xC];
    u8 unk40[8];
    u8 unk48, unk49, unk4A, unk4B, unk4C, unk4D, unk4E, unk4F;
} demo18Sprite733AInit_StructC;

typedef struct demo18Sprite733AInit_StructB {
    u8 pad[0x30];
    demo18Sprite733AInit_StructC *unk30;
} demo18Sprite733AInit_StructB;

typedef struct demo18Sprite733AInit_StructA {
    u8 pad[0x90];
    f32 unk90, unk94, unk98, unk9C, unkA0, unkA4, unkA8;
} demo18Sprite733AInit_StructA;


void demo18Sprite733AInit(demo18Sprite733AInit_StructA *arg0, demo18Sprite733AInit_StructB **arg1)
{
    short new_var;
    f32 deltaX;
    f32 deltaZ;

    dobjCreate((s32) arg0, D_801DA8F0);
    gobjCollectDobjs((s32) arg0);
    (*arg1)->unk30->unk30 = 0;
    (*arg1)->unk30->unk28 = gDemoBillboard32Dl;
    (*arg1)->unk30->unk0 = 0;
    (*arg1)->unk30->unk2C = 0;
    kindGetSegAddr(arg0, (*arg1)->unk30->unk40, 0x2DD, 0);
    (*arg1)->unk30->unk4 = arg0->unk90;
    (*arg1)->unk30->unk8 = arg0->unk94;
    (*arg1)->unk30->unkC = arg0->unk98;
    (*arg1)->unk30->unk18 = arg0->unk9C;
    (*arg1)->unk30->unk1C = arg0->unkA0;
    (*arg1)->unk30->unk20 = arg0->unkA4;
    (*arg1)->unk30->unk24 |= 0x300;
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0xFF;
    (*arg1)->unk30->unk4A = 0xFF;
    (*arg1)->unk30->unk4B = (u32) (arg0->unkA8 * 255.0f);
    (*arg1)->unk30->unk4C = 0;
    (*arg1)->unk30->unk4D = 0xFF;
    (*arg1)->unk30->unk4E = 0xFF;
    (*arg1)->unk30->unk4F = 0xFF;
    deltaX = D_801BBCD8->unk2C->unk3C - D_801BBCD8->unk2C->unk30;
    deltaZ = D_801BBCD8->unk2C->unk44 - D_801BBCD8->unk2C->unk38;
    new_var = mathAtan2Tbl13(deltaX, deltaZ) + 0x1000;
    (*arg1)->unk30->unk12 = new_var & 0x1FFF;
    (*arg1)->unk30->unk10 = mathAtan2Tbl13(D_801BBCD8->unk2C->unk40 - D_801BBCD8->unk2C->unk34,
                                        func_8002FC20((deltaX * deltaX) + (deltaZ * deltaZ))) & 0x1FFF;
    gobjSetMidProc((s32) arg0, (void (*)(void)) demo18Sprite733AMain);
}
#undef D_801BBCD8
#undef demo18Sprite733AInit_StructA
#undef demo18Sprite733AInit_StructB
#undef demo18Sprite733AInit_StructC
#undef demo18Sprite733AInit_StructD
#undef demo18Sprite733AInit_StructE
#undef demo18Sprite733AMain
#undef demo18Sprite733AMain_Inner
#undef demo18Sprite733AMain_Node
#undef demo18Sprite733AMain_Outer
#define D_801BBCD8 D_801BBCD8__demo18Sprite733AInit
#define demo18Sprite733AMain demo18Sprite733AMain__merge_frozen
#undef D_801BBCD8

#undef demo18Sprite733AMain
#define D_801DA900 D_801DA900__demo18Sprite733AMain
#define demo18Sprite882Main demo18Sprite882Main__demo18Sprite733AMain
#define demo18Sprite882Main_StructArg demo18Sprite882Main_StructArg__demo18Sprite733AMain
#define demo18Sprite882Main_StructInner demo18Sprite882Main_StructInner__demo18Sprite733AMain
#define demo18Sprite882Main_StructOuter demo18Sprite882Main_StructOuter__demo18Sprite733AMain
#define demo10Sprite1138Main_Inner demo10Sprite1138Main_Inner__demo18Sprite733AMain
#define demo10Sprite1138Main_Outer demo10Sprite1138Main_Outer__demo18Sprite733AMain
#define demo15Sprite733LoopMain demo15Sprite733LoopMain__demo18Sprite733AMain
#define demo15Sprite733LoopMain_StructArg demo15Sprite733LoopMain_StructArg__demo18Sprite733AMain
typedef struct demo18Sprite882Main_StructArg {
    u8 pad[0xAC];
    f32 unkAC;
    u16 unkB0;
    u16 unkB2;
} demo18Sprite882Main_StructArg;
typedef struct demo18Sprite882Main_StructInner {
    u8 pad[8];
    f32 unk8;
    u8 padC[4];
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[0x35];
    u8 unk4B;
} demo18Sprite882Main_StructInner;
typedef struct demo18Sprite882Main_StructOuter {
    u8 pad[0x30];
    demo18Sprite882Main_StructInner *unk30;
} demo18Sprite882Main_StructOuter;
typedef struct demo10Sprite1138Main_Inner {
    u8 pad[0x10];
    s16 unk10;
    s16 unk12;
} demo10Sprite1138Main_Inner;
typedef struct demo10Sprite1138Main_Outer {
    u8 pad[0x30];
    demo10Sprite1138Main_Inner *unk30;
} demo10Sprite1138Main_Outer;
typedef struct demo15Sprite733LoopMain_StructArg {
    u8 pad[0x90];
    u16 unk90;
    u8 pad92[0x16];
    u16 unkA8;
    u16 unkAA;
} demo15Sprite733LoopMain_StructArg;
extern void demo18Sprite882Main(demo18Sprite882Main_StructArg *arg0, demo18Sprite882Main_StructOuter **arg1);
extern void demo15Sprite733LoopMain(demo15Sprite733LoopMain_StructArg *arg0, demo10Sprite1138Main_Outer **arg1);

struct demo18Sprite733AMain_Node {
    u8 pad0[0x10];
    u16 unk10;
    u16 unk12;
};

struct demo18Sprite733AMain_Inner {
    u8 pad0[0x30];
    struct demo18Sprite733AMain_Node *unk30;
};

struct demo18Sprite733AMain_Outer {
    u8 pad0[0xB0];
    u16 unkB0;
    u16 unkB2;
};

extern s32 D_801DA900[];

#undef D_801DA900
#define D_801BBCD8 D_801BBCD8__demo18Sprite733AMain_fdcdd44e
#define D_801DA900 D_801DA900__demo18Sprite733AMain_fdcdd44e
#define demo18Sprite733AInit_StructD demo18Sprite733AInit_StructD__demo18Sprite733AMain_fdcdd44e
#define demo18Sprite733AInit_StructE demo18Sprite733AInit_StructE__demo18Sprite733AMain_fdcdd44e
#define demo18Sprite733AMain_Inner demo18Sprite733AMain_Inner__demo18Sprite733AMain_fdcdd44e
#define demo18Sprite733AMain_Node demo18Sprite733AMain_Node__demo18Sprite733AMain_fdcdd44e
#define demo18Sprite733AMain_Outer demo18Sprite733AMain_Outer__demo18Sprite733AMain_fdcdd44e
typedef struct demo18Sprite733AInit_StructD {
    u8 pad[0x30];
    f32 unk30, unk34, unk38, unk3C, unk40, unk44;
} demo18Sprite733AInit_StructD;
typedef struct demo18Sprite733AInit_StructE {
    u8 pad[0x2C];
    demo18Sprite733AInit_StructD *unk2C;
} demo18Sprite733AInit_StructE;
extern struct demo18Sprite733AInit_StructE *D_801BBCD8;


struct demo18Sprite733AMain_Node {
    u8 pad0[0x10];
    u16 unk10;
    u16 unk12;
};

struct demo18Sprite733AMain_Inner {
    u8 pad0[0x30];
    struct demo18Sprite733AMain_Node *unk30;
};

struct demo18Sprite733AMain_Outer {
    u8 pad0[0xB0];
    u16 unkB0;
    u16 unkB2;
};

struct demo18Sprite733AMain_Vec {
    f32 w;
    f32 z;
    f32 x;
    f32 y;
};

extern s32 D_801DA900[];

void demo18Sprite733AMain(struct demo18Sprite733AMain_Outer *arg0, struct demo18Sprite733AMain_Inner **arg1) {
    struct demo18Sprite733AMain_Vec d;
    u32 idx;

    idx = arg0->unkB0++ % 20U;
    kindGetSegAddr(arg0, (u8 *)(*arg1)->unk30 + 0x40, 0x2DD, D_801DA900[idx]);
    d.x = D_801BBCD8->unk2C->unk3C - D_801BBCD8->unk2C->unk30;
    d.z = D_801BBCD8->unk2C->unk44 - D_801BBCD8->unk2C->unk38;
    (*arg1)->unk30->unk12 = (s16)(mathAtan2Tbl13(d.x, d.z) + 0x1000) & 0x1FFF;
    (*arg1)->unk30->unk10 = mathAtan2Tbl13(D_801BBCD8->unk2C->unk40 - D_801BBCD8->unk2C->unk34, func_8002FC20(d.x * d.x + d.z * d.z)) & 0x1FFF;
    if ((s32)arg0->unkB2 < (s32)arg0->unkB0) {
        gobjDestroy((s32)arg0);
    }
}
#undef D_801BBCD8
#undef D_801DA900
#undef demo18Sprite733AInit_StructD
#undef demo18Sprite733AInit_StructE
#undef demo18Sprite733AMain_Inner
#undef demo18Sprite733AMain_Node
#undef demo18Sprite733AMain_Outer
#define D_801DA900 D_801DA900__demo18Sprite733AMain
#undef D_801DA900
#undef demo18Sprite882Main
#undef demo18Sprite882Main_StructArg
#undef demo18Sprite882Main_StructInner
#undef demo18Sprite882Main_StructOuter
#undef demo10Sprite1138Main_Inner
#undef demo10Sprite1138Main_Outer
#undef demo15Sprite733LoopMain
#undef demo15Sprite733LoopMain_StructArg
#define demo18Sprite733AMain demo18Sprite733AMain__merge_frozen

#define D_801BBCD8 D_801BBCD8__demo18Sprite733BInit

typedef struct demo18Sprite733BInit_Inner {
    s16 unk0;
    u8 pad2[2];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    void *unk28;
    s16 unk2C;
    u8 pad2E[2];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} demo18Sprite733BInit_Inner;
typedef struct demo18Sprite733BInit_Outer {
    u8 pad[0x30];
    demo18Sprite733BInit_Inner *unk30;
} demo18Sprite733BInit_Outer;
typedef struct demo18Sprite733BInit_Cam {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} demo18Sprite733BInit_Cam;
typedef struct demo18Sprite733BInit_Root {
    u8 pad[0x2C];
    demo18Sprite733BInit_Cam *unk2C;
} demo18Sprite733BInit_Root;
extern demo18Sprite733AInit_StructE *D_801BBCD8;
extern u8 D_801DA950[];
#define demo18Sprite733BMain demo18Sprite733BMain__decl1681
extern u8 demo18Sprite733BMain[];

void demo18Sprite733BInit(demo15Sprite733Create_Struct *arg0, demo18Sprite733BInit_Outer **arg1) {
    demo18Sprite733BInit_Cam *c;
    f32 sp28;
    f32 sp24;

    dobjCreate((s32)arg0, D_801DA950);
    gobjCollectDobjs((s32)arg0);
    (*arg1)->unk30->unk30 = 0;
    (*arg1)->unk30->unk28 = gDemoBillboard32Dl;
    (*arg1)->unk30->unk0 = 0;
    (*arg1)->unk30->unk2C = 0;
    kindGetSegAddr(arg0, (u8 *)(*arg1)->unk30 + 0x40, 0x2DD, 0);
    (*arg1)->unk30->unk4 = arg0->unk90;
    (*arg1)->unk30->unk8 = arg0->unk94;
    (*arg1)->unk30->unkC = arg0->unk98;
    (*arg1)->unk30->unk18 = arg0->unk9C;
    (*arg1)->unk30->unk1C = arg0->unkA0;
    (*arg1)->unk30->unk20 = arg0->unkA4;
    (*arg1)->unk30->unk24 |= 0x300;
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0xFF;
    (*arg1)->unk30->unk4A = 0xFF;
    (*arg1)->unk30->unk4B = (u32)(arg0->unkA8 * 255.0f);
    (*arg1)->unk30->unk4C = 0xFF;
    (*arg1)->unk30->unk4D = 0xFF;
    (*arg1)->unk30->unk4E = 0xFF;
    (*arg1)->unk30->unk4F = 0xFF;
    c = D_801BBCD8->unk2C;
    sp28 = c->unk3C - c->unk30;
    sp24 = c->unk44 - c->unk38;
    (*arg1)->unk30->unk12 = (s16)(mathAtan2Tbl13(sp28, sp24) + 0x1000) & 0x1FFF;
    (*arg1)->unk30->unk10 = mathAtan2Tbl13(D_801BBCD8->unk2C->unk40 - D_801BBCD8->unk2C->unk34, func_8002FC20(sp28 * sp28 + sp24 * sp24)) & 0x1FFF;
    gobjSetMidProc((s32)arg0, (void (*)(void))demo18Sprite733BMain);
}
#undef demo18Sprite733BMain
#undef D_801BBCD8

#define D_801DA960 D_801DA960__demo18Sprite733BMain
#define demo18Sprite882Main demo18Sprite882Main__demo18Sprite733BMain
#define demo18Sprite882Main_StructArg demo18Sprite882Main_StructArg__demo18Sprite733BMain
#define demo18Sprite882Main_StructInner demo18Sprite882Main_StructInner__demo18Sprite733BMain
#define demo18Sprite882Main_StructOuter demo18Sprite882Main_StructOuter__demo18Sprite733BMain
#define demo10Sprite1138Main_Inner demo10Sprite1138Main_Inner__demo18Sprite733BMain
#define demo10Sprite1138Main_Outer demo10Sprite1138Main_Outer__demo18Sprite733BMain
typedef struct demo18Sprite882Main_StructArg {
    u8 pad[0xAC];
    f32 unkAC;
    u16 unkB0;
    u16 unkB2;
} demo18Sprite882Main_StructArg;
typedef struct demo18Sprite882Main_StructInner {
    u8 pad[8];
    f32 unk8;
    u8 padC[4];
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[0x35];
    u8 unk4B;
} demo18Sprite882Main_StructInner;
typedef struct demo18Sprite882Main_StructOuter {
    u8 pad[0x30];
    demo18Sprite882Main_StructInner *unk30;
} demo18Sprite882Main_StructOuter;
typedef struct demo10Sprite1138Main_Inner {
    u8 pad[0x10];
    s16 unk10;
    s16 unk12;
} demo10Sprite1138Main_Inner;
typedef struct demo10Sprite1138Main_Outer {
    u8 pad[0x30];
    demo10Sprite1138Main_Inner *unk30;
} demo10Sprite1138Main_Outer;
extern void demo18Sprite882Main(demo18Sprite882Main_StructArg *arg0, demo18Sprite882Main_StructOuter **arg1);
#define D_801DD300 D_801DD300; void hhk770(demo18Sprite882Main, hhd770) int hhd770
#define D_801DAA60 D_801DAA60[]; void hhk909(demo15Sprite733LoopMain, hhd909) int hhd909
#define demo18Sprite733BMain D_801CA8C4
#undef demo18Sprite733BMain
#undef D_801DD300
#undef D_801DAA60
#undef demo18Sprite882Main_StructOuter
#undef demo10Sprite1138Main_Outer

extern s32 D_801DA960[];

#undef D_801DA960
#define D_801BBCD8 D_801BBCD8__demo18Sprite733BMain_3108e17d
#define D_801DA960 D_801DA960__demo18Sprite733BMain_3108e17d
#define demo15Sprite733Create_Struct demo15Sprite733Create_Struct__demo18Sprite733BMain_3108e17d
#define demo18Sprite733AInit_StructD demo18Sprite733AInit_StructD__demo18Sprite733BMain_3108e17d
#define demo18Sprite733AInit_StructE demo18Sprite733AInit_StructE__demo18Sprite733BMain_3108e17d
#define demo18Sprite733BInit_Inner demo18Sprite733BInit_Inner__demo18Sprite733BMain_3108e17d
#define demo18Sprite733BInit_Outer demo18Sprite733BInit_Outer__demo18Sprite733BMain_3108e17d
typedef struct demo18Sprite733AInit_StructD {
    u8 pad[0x30];
    f32 unk30, unk34, unk38, unk3C, unk40, unk44;
} demo18Sprite733AInit_StructD;
typedef struct demo18Sprite733AInit_StructE {
    u8 pad[0x2C];
    demo18Sprite733AInit_StructD *unk2C;
} demo18Sprite733AInit_StructE;
extern struct demo18Sprite733AInit_StructE *D_801BBCD8;
typedef struct demo15Sprite733Create_Struct {
    u8 pad[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    f32 unkA0;
    f32 unkA4;
    f32 unkA8;
    f32 unkAC;
    u16 unkB0;
    u16 unkB2;
} demo15Sprite733Create_Struct;
typedef struct demo18Sprite733BInit_Inner {
    s16 unk0;
    u8 pad2[2];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    void *unk28;
    s16 unk2C;
    u8 pad2E[2];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} demo18Sprite733BInit_Inner;
typedef struct demo18Sprite733BInit_Outer {
    u8 pad[0x30];
    demo18Sprite733BInit_Inner *unk30;
} demo18Sprite733BInit_Outer;


extern s32 D_801DA960[];

void demo18Sprite733BMain(demo15Sprite733Create_Struct *arg0, demo18Sprite733BInit_Outer **arg1) {
    f32 dy;
    f32 dx;
    f32 dz;
    f32 length;
    u32 count;
    demo18Sprite733AInit_StructD *cam;

    count = arg0->unkB0++ % 20U;
    kindGetSegAddr(arg0, (u8 *)(*arg1)->unk30 + 0x40, 0x2DD, D_801DA960[count]);
    cam = D_801BBCD8->unk2C;
    dx = cam->unk3C - cam->unk30;
    dz = cam->unk44 - cam->unk38;
    (*arg1)->unk30->unk12 = (s16)(mathAtan2Tbl13(dx, dz) + 0x1000) & 0x1FFF;
    length = func_8002FC20(dx * dx + dz * dz);
    dy = D_801BBCD8->unk2C->unk40 - D_801BBCD8->unk2C->unk34;
    (*arg1)->unk30->unk10 = mathAtan2Tbl13(dy, length) & 0x1FFF;
    if ((s32)arg0->unkB2 < (s32)arg0->unkB0) {
        gobjDestroy((s32)arg0);
    }
}
#undef D_801BBCD8
#undef D_801DA960
#undef demo15Sprite733Create_Struct
#undef demo18Sprite733AInit_StructD
#undef demo18Sprite733AInit_StructE
#undef demo18Sprite733BInit_Inner
#undef demo18Sprite733BInit_Outer
#define D_801DA960 D_801DA960__demo18Sprite733BMain
#undef D_801DA960
#undef demo18Sprite882Main
#undef demo18Sprite882Main_StructArg
#undef demo18Sprite882Main_StructInner
#undef demo18Sprite882Main_StructOuter
#undef demo10Sprite1138Main_Inner
#undef demo10Sprite1138Main_Outer

#define D_801BBCD8 D_801BBCD8__demo26Sprite1137Init
#define demo26Sprite1137Main demo26Sprite1137Main__demo26Sprite1137Init

typedef struct demo26Sprite1137Init_C {
    s16 unk0;
    u8 pad2[0xE];
    s16 unk10;
    s16 unk12;
    u8 pad14[0x10];
    s32 unk24;
    s32 unk28;
    s16 unk2C;
    u8 pad2E[2];
    s32 unk30;
    u8 pad34[0x14];
} demo26Sprite1137Init_C;
typedef struct demo26Sprite1137Init_B {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[0x24];
    u8 unk48, unk49, unk4A, unk4B, unk4C, unk4D, unk4E, unk4F;
} demo26Sprite1137Init_B;
typedef struct demo26Sprite1137Init_A {
    u8 pad[0x30];
    demo26Sprite1137Init_B *unk30;
} demo26Sprite1137Init_A;
typedef struct demo26Sprite1137Init_Struct {
    demo26Sprite1137Init_A *unk0;
} demo26Sprite1137Init_Struct;
typedef struct demo26Sprite1137Init_P {
    u8 pad[0x90];
    f32 unk90, unk94, unk98, unk9C, unkA0, unkA4, unkA8;
} demo26Sprite1137Init_P;
typedef struct demo26Sprite1137Init_V {
    u8 pad[0x30];
    f32 unk30, unk34, unk38, unk3C, unk40, unk44;
} demo26Sprite1137Init_V;
typedef struct demo26Sprite1137Init_G {
    u8 pad[0x2C];
    demo26Sprite1137Init_V *unk2C;
} demo26Sprite1137Init_G;

extern demo18Sprite733AInit_StructE *D_801BBCD8;
extern u8 gDemoBillboard16Dl[];
extern u8 D_801DA9B0[];
extern void demo26Sprite1137Main();

#undef D_801BBCD8
#undef demo26Sprite1137Main
#define D_801BBCD8 D_801BBCD8__demo26Sprite1137Init_df0987a8
#define demo18Sprite733AInit_StructD demo18Sprite733AInit_StructD__demo26Sprite1137Init_df0987a8
#define demo18Sprite733AInit_StructE demo18Sprite733AInit_StructE__demo26Sprite1137Init_df0987a8
#define demo26Sprite1137Init_Struct demo26Sprite1137Init_Struct__demo26Sprite1137Init_df0987a8
#define demo26Sprite1137Main demo26Sprite1137Main__demo26Sprite1137Init_df0987a8
typedef struct demo18Sprite733AInit_StructD {
    u8 pad[0x30];
    f32 unk30, unk34, unk38, unk3C, unk40, unk44;
} demo18Sprite733AInit_StructD;
typedef struct demo18Sprite733AInit_StructE {
    u8 pad[0x2C];
    demo18Sprite733AInit_StructD *unk2C;
} demo18Sprite733AInit_StructE;


typedef struct demo26Sprite1137Init_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    u8 pad14[0x4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    s32 unk28;
    s16 unk2C;
    u8 pad2E[0x2];
    s32 unk30;
    u8 pad34[0xC];
    s32 unk40;
    u8 pad44[0x4];
    u8 unk48, unk49, unk4A, unk4B, unk4C, unk4D, unk4E, unk4F;
} demo26Sprite1137Init_StructB;
typedef struct demo26Sprite1137Init_StructA {
    u8 pad[0x30];
    demo26Sprite1137Init_StructB *unk30;
} demo26Sprite1137Init_StructA;
typedef struct demo26Sprite1137Init_Struct {
    demo26Sprite1137Init_StructA *unk0;
} demo26Sprite1137Init_Struct;
typedef struct demo26Sprite1137Init_StructP {
    u8 pad[0x90];
    f32 unk90, unk94, unk98, unk9C, unkA0, unkA4, unkA8;
} demo26Sprite1137Init_StructP;
typedef struct demo26Sprite1137Init_StructDisplacement {
    f32 y;
    f32 z;
    f32 x;
} demo26Sprite1137Init_StructDisplacement;
extern demo18Sprite733AInit_StructE *D_801BBCD8;
extern void demo26Sprite1137Main();

void demo26Sprite1137Init(demo26Sprite1137Init_StructP *arg0, demo26Sprite1137Init_Struct *arg1)
{
  s16 yaw;
  demo26Sprite1137Init_StructDisplacement displacement;
  dobjCreate((s32) arg0, D_801DA9B0);
  gobjCollectDobjs((s32) arg0);
  arg1->unk0->unk30->unk30 = 0;
  arg1->unk0->unk30->unk28 = (s32) gDemoBillboard16Dl;
  *((s16 *) arg1->unk0->unk30) = 0;
  arg1->unk0->unk30->unk2C = 0;
  kindGetSegAddr(arg0, &arg1->unk0->unk30->unk40, 0x471, 0);
  arg1->unk0->unk30->unk4 = arg0->unk90;
  arg1->unk0->unk30->unk8 = arg0->unk94;
  arg1->unk0->unk30->unkC = arg0->unk98;
  arg1->unk0->unk30->unk18 = arg0->unk9C;
  arg1->unk0->unk30->unk1C = arg0->unkA0;
  arg1->unk0->unk30->unk20 = arg0->unkA4;
  displacement.x = D_801BBCD8->unk2C->unk3C - D_801BBCD8->unk2C->unk30;
  displacement.z = D_801BBCD8->unk2C->unk44 - D_801BBCD8->unk2C->unk38;
  yaw = mathAtan2Tbl13(displacement.x, displacement.z);
  arg1->unk0->unk30->unk12 = (yaw + 0x1000) & 0x1FFF;
  arg1->unk0->unk30->unk10 = mathAtan2Tbl13((displacement.y = D_801BBCD8->unk2C->unk40 - D_801BBCD8->unk2C->unk34), func_8002FC20((displacement.x * displacement.x) + (displacement.z * displacement.z))) & 0x1FFF;
  arg1->unk0->unk30->unk24 |= 0x300;
  arg1->unk0->unk30->unk48 = 0xFF;
  arg1->unk0->unk30->unk49 = 0xFF;
  arg1->unk0->unk30->unk4A = 0xFF;
  arg1->unk0->unk30->unk4B = (u32) (arg0->unkA8 * 255.0f);
  arg1->unk0->unk30->unk4C = 0xFF;
  arg1->unk0->unk30->unk4D = 0xFF;
  arg1->unk0->unk30->unk4E = 0xFF;
  arg1->unk0->unk30->unk4F = 0xFF;
  gobjSetMidProc((s32) arg0, (void (*)(void)) demo26Sprite1137Main);
}
#undef D_801BBCD8
#undef demo18Sprite733AInit_StructD
#undef demo18Sprite733AInit_StructE
#undef demo26Sprite1137Init_Struct
#undef demo26Sprite1137Main
#define D_801BBCD8 D_801BBCD8__demo26Sprite1137Init
#define demo26Sprite1137Main demo26Sprite1137Main__demo26Sprite1137Init
#undef D_801BBCD8
#undef demo26Sprite1137Main


typedef struct demo26Sprite1137Main_Obj {
    u8 pad[0xB0];
    u16 unkB0;
    u16 unkB2;
} demo26Sprite1137Main_Obj;
typedef struct demo26Sprite1137Main_Sub {
    u8 pad[0x10];
    s16 unk10;
    s16 unk12;
} demo26Sprite1137Main_Sub;
typedef struct demo26Sprite1137Main_Hold {
    u8 pad[0x30];
    demo26Sprite1137Main_Sub *unk30;
} demo26Sprite1137Main_Hold;
extern s32 D_801DA9C0[];

#define D_801BBCD8 D_801BBCD8__demo26Sprite1137Main
#define demo18Sprite733AInit_StructD demo18Sprite733AInit_StructD__demo26Sprite1137Main
#define demo18Sprite733AInit_StructE demo18Sprite733AInit_StructE__demo26Sprite1137Main
typedef struct demo18Sprite733AInit_StructD {
    u8 pad[0x30];
    f32 unk30, unk34, unk38, unk3C, unk40, unk44;
} demo18Sprite733AInit_StructD;
typedef struct demo18Sprite733AInit_StructE {
    u8 pad[0x2C];
    demo18Sprite733AInit_StructD *unk2C;
} demo18Sprite733AInit_StructE;
extern struct demo18Sprite733AInit_StructE *D_801BBCD8;


typedef struct demo26Sprite1137Main_StructObj {
    u8 pad[0xB0];
    u16 unkB0;
    u16 unkB2;
} demo26Sprite1137Main_StructObj;

typedef struct demo26Sprite1137Main_StructSub {
    u8 pad[0x10];
    s16 unk10;
    s16 unk12;
} demo26Sprite1137Main_StructSub;

typedef struct demo26Sprite1137Main_StructHold {
    u8 pad[0x30];
    demo26Sprite1137Main_StructSub *unk30;
} demo26Sprite1137Main_StructHold;

typedef struct demo26Sprite1137Main_StructDelta {
    f32 z;
    f32 x;
    f32 y;
    f32 horizontal;
} demo26Sprite1137Main_StructDelta;


void demo26Sprite1137Main(demo26Sprite1137Main_StructObj *arg0, demo26Sprite1137Main_StructHold **arg1)
{
    demo26Sprite1137Main_StructDelta delta;
    f32 r;
    s16 yaw;
    u32 phase;

    r = ((f32) ((u32) arg0->unkB0)) / ((f32) ((u32) arg0->unkB2));
    phase = (u32) (8.0f * r);
    kindGetSegAddr(arg0, ((u8 *) (*arg1)->unk30) + 0x40, 0x471, D_801DA9C0[phase & 7]);
    delta.x = D_801BBCD8->unk2C->unk3C - D_801BBCD8->unk2C->unk30;
    delta.z = D_801BBCD8->unk2C->unk44 - D_801BBCD8->unk2C->unk38;
    yaw = mathAtan2Tbl13(delta.x, delta.z);
    (*arg1)->unk30->unk12 = (yaw + 0x1000) & 0x1FFF;
    delta.horizontal = func_8002FC20((delta.x * delta.x) + (delta.z * delta.z));
    delta.y = D_801BBCD8->unk2C->unk40 - D_801BBCD8->unk2C->unk34;
    (*arg1)->unk30->unk10 = mathAtan2Tbl13(delta.y, delta.horizontal) & 0x1FFF;
    arg0->unkB0++;
    if (arg0->unkB0 >= arg0->unkB2) {
        gobjDestroy((s32) arg0);
    }
}
#undef D_801BBCD8
#undef demo18Sprite733AInit_StructD
#undef demo18Sprite733AInit_StructE


extern u8 gDemoGlowNoZDl[];
extern u8 D_801DA9E0[];

extern u8 demo18Model883Arc[];

#undef demo18Model883Arc


#define D_801BBCD8 D_801BBCD8__demo18Model883Init
#define D_801DD2F8 D_801DD2F8__demo18Model883Init
#define demo15Sprite733Create_Struct demo15Sprite733Create_Struct__demo18Model883Init
#define demo18Sprite733AInit_StructD demo18Sprite733AInit_StructD__demo18Model883Init
#define demo18Sprite733AInit_StructE demo18Sprite733AInit_StructE__demo18Model883Init
#define demo18Sprite733BInit_Inner demo18Sprite733BInit_Inner__demo18Model883Init
#define demo18Sprite733BInit_Outer demo18Sprite733BInit_Outer__demo18Model883Init
#define demo18Model883Arc demo18Model883Arc__demo18Model883Init
typedef struct demo18Sprite733AInit_StructD {
    u8 pad[0x30];
    f32 unk30, unk34, unk38, unk3C, unk40, unk44;
} demo18Sprite733AInit_StructD;
typedef struct demo18Sprite733AInit_StructE {
    u8 pad[0x2C];
    demo18Sprite733AInit_StructD *unk2C;
} demo18Sprite733AInit_StructE;
extern struct demo18Sprite733AInit_StructE *D_801BBCD8;
typedef struct demo15Sprite733Create_Struct {
    u8 pad[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    f32 unkA0;
    f32 unkA4;
    f32 unkA8;
    f32 unkAC;
    u16 unkB0;
    u16 unkB2;
} demo15Sprite733Create_Struct;
typedef struct demo18Sprite733BInit_Inner {
    s16 unk0;
    u8 pad2[2];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    void *unk28;
    s16 unk2C;
    u8 pad2E[2];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} demo18Sprite733BInit_Inner;
typedef struct demo18Sprite733BInit_Outer {
    u8 pad[0x30];
    demo18Sprite733BInit_Inner *unk30;
} demo18Sprite733BInit_Outer;
void demo18Model883Arc(demo15Sprite733Create_Struct *arg0, demo18Sprite733BInit_Outer **arg1);


extern f32 D_801DD2F8;

void demo18Model883Init(demo15Sprite733Create_Struct *arg0, demo18Sprite733BInit_Outer **arg1)
{
  f32 k;
  f32 dx;
  f32 dz;
  dobjCreate((s32) arg0, D_801DA9E0);
  gobjCollectDobjs((s32) arg0);
  objSetDobjKindModel(arg0, 0, 0x373, 1);
  k = (0.009999999776482582f);
  (*arg1)->unk30->unk30 = ((s32) gDemoGlowNoZDl) | 0x40000000;
  (*arg1)->unk30->unk4 = arg0->unk90;
  (*arg1)->unk30->unk8 = arg0->unkA0;
  (*arg1)->unk30->unkC = arg0->unk94;
  (*arg1)->unk30->unk18 = k;
  (*arg1)->unk30->unk1C = k;
  (*arg1)->unk30->unk20 = k;
  (*arg1)->unk30->unk24 |= 0x300;
  (*arg1)->unk30->unk48 = 0xFF;
  (*arg1)->unk30->unk49 = 0xFF;
  (*arg1)->unk30->unk4A = 0x64;
  (*arg1)->unk30->unk4B = 0x7F;
  (*arg1)->unk30->unk4C = 0xFF;
  (*arg1)->unk30->unk4D = 0x46;
  (*arg1)->unk30->unk4E = 0;
  (*arg1)->unk30->unk4F = 0xFF;
  dx = D_801BBCD8->unk2C->unk3C - D_801BBCD8->unk2C->unk30;
  dz = D_801BBCD8->unk2C->unk44 - D_801BBCD8->unk2C->unk38;
  (*arg1)->unk30->unk12 = (((((((((((((mathAtan2Tbl13(dx, dz) & 0xFFFFu) & 0xFFFFu) & 0xFFFFu) & 0xFFFFu) & 0xFFFFu) & 0xFFFFu) & 0xFFFFu) & 0xFFFFu) & 0xFFFFu) & 0xFFFFu) & 0xFFFFu) & 0xFFFFu) + 0x1000) & 0x1FFF;
  (*arg1)->unk30->unk10 = mathAtan2Tbl13(D_801BBCD8->unk2C->unk40 - D_801BBCD8->unk2C->unk34, func_8002FC20((dx * dx) + (dz * dz))) & 0x1FFF;
  gobjSetMidProc((s32) arg0, (void (*)(void)) demo18Model883Arc);
}
#undef D_801BBCD8
#undef D_801DD2F8
#undef demo15Sprite733Create_Struct
#undef demo18Sprite733AInit_StructD
#undef demo18Sprite733AInit_StructE
#undef demo18Sprite733BInit_Inner
#undef demo18Sprite733BInit_Outer
#undef demo18Model883Arc
#define demo18Model883Arc demo18Model883Arc__merge_frozen

#undef demo18Model883Arc
#define D_801BBCD8 D_801BBCD8__demo18Model883Arc
#define demo15Sprite733Create_Struct demo15Sprite733Create_Struct__demo18Model883Arc
#define demo18Sprite733AInit_StructD demo18Sprite733AInit_StructD__demo18Model883Arc
#define demo18Sprite733AInit_StructE demo18Sprite733AInit_StructE__demo18Model883Arc
#define demo18Sprite733BInit_Inner demo18Sprite733BInit_Inner__demo18Model883Arc
#define demo18Sprite733BInit_Outer demo18Sprite733BInit_Outer__demo18Model883Arc
typedef struct demo18Sprite733AInit_StructD {
    u8 pad[0x30];
    f32 unk30, unk34, unk38, unk3C, unk40, unk44;
} demo18Sprite733AInit_StructD;
typedef struct demo18Sprite733AInit_StructE {
    u8 pad[0x2C];
    demo18Sprite733AInit_StructD *unk2C;
} demo18Sprite733AInit_StructE;
extern struct demo18Sprite733AInit_StructE *D_801BBCD8;
typedef struct demo15Sprite733Create_Struct {
    u8 pad[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    f32 unkA0;
    f32 unkA4;
    f32 unkA8;
    f32 unkAC;
    u16 unkB0;
    u16 unkB2;
} demo15Sprite733Create_Struct;
typedef struct demo18Sprite733BInit_Inner {
    s16 unk0;
    u8 pad2[2];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    void *unk28;
    s16 unk2C;
    u8 pad2E[2];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} demo18Sprite733BInit_Inner;
typedef struct demo18Sprite733BInit_Outer {
    u8 pad[0x30];
    demo18Sprite733BInit_Inner *unk30;
} demo18Sprite733BInit_Outer;


void demo18Model883Arc(demo15Sprite733Create_Struct *arg0, demo18Sprite733BInit_Outer **arg1)
{
    u32 count;
    f32 gravity;
    f32 velocity;
    f32 ratio;
    f32 x0;
    f32 x1;
    f32 z0;
    f32 z1;
    f32 y;
    f32 dx;
    f32 dz;
    f32 dist;
    s16 ang;

    velocity = arg0->unkA4;
    gravity = arg0->unkA8;
    count = arg0->unkB0;
    ratio = (f32)arg0->unkB0 / (f32)arg0->unkB2;
    x0 = arg0->unk90;
    x1 = arg0->unk98;
    z0 = arg0->unk94;
    z1 = arg0->unk9C;
    y = arg0->unkA0;
    (*arg1)->unk30->unk4 = x0 + (x1 - x0) * ratio;
    (*arg1)->unk30->unkC = z0 + (z1 - z0) * ratio;
    (*arg1)->unk30->unk8 = (f32)count * velocity + y - 0.5f * (gravity * (f32)(count * count));
    dx = D_801BBCD8->unk2C->unk3C - D_801BBCD8->unk2C->unk30;
    dz = D_801BBCD8->unk2C->unk44 - D_801BBCD8->unk2C->unk38;
    ang = mathAtan2Tbl13(dx, dz);
    (*arg1)->unk30->unk12 = (ang + 0x1000) & 0x1FFF;
    dist = func_8002FC20(dx * dx + dz * dz);
    (*arg1)->unk30->unk10 = mathAtan2Tbl13(D_801BBCD8->unk2C->unk40 - D_801BBCD8->unk2C->unk34, dist) & 0x1FFF;
    arg0->unkB0 = arg0->unkB0 + 1;
    if (arg0->unkB2 < arg0->unkB0) {
        gobjDestroy((s32)arg0);
    }
}
#undef D_801BBCD8
#undef demo15Sprite733Create_Struct
#undef demo18Sprite733AInit_StructD
#undef demo18Sprite733AInit_StructE
#undef demo18Sprite733BInit_Inner
#undef demo18Sprite733BInit_Outer
#define demo18Model883Arc demo18Model883Arc__merge_frozen

#define demo18Sprite882Main demo18Sprite882Main__demo18Sprite882Init

typedef struct demo18Sprite882Init_StructB {
    s16 unk0;
    u8 pad2[2];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    void *unk28;
    s16 unk2C;
    u8 pad2E[2];
    s32 unk30;
    u8 pad34[0xC];
    u8 unk40[8];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} demo18Sprite882Init_StructB;

typedef struct demo18Sprite882Init_StructA {
    u8 pad[0x30];
    demo18Sprite882Init_StructB *unk30;
} demo18Sprite882Init_StructA;

typedef struct demo18Sprite882Init_StructP {
    u8 pad[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    f32 unkA0;
    f32 unkA4;
    f32 unkA8;
} demo18Sprite882Init_StructP;

extern u8 D_801DA9F0[];

extern u8 demo18Sprite882Main[];

void demo18Sprite882Init(demo18Sprite882Init_StructP *arg0, demo18Sprite882Init_StructA **arg1) {
    f32 k;

    dobjCreate((s32)arg0, D_801DA9F0);
    gobjCollectDobjs((s32)arg0);
    (*arg1)->unk30->unk30 = 0;
    (*arg1)->unk30->unk28 = gDemoBillboard16Dl;
    (*arg1)->unk30->unk0 = 0;
    (*arg1)->unk30->unk2C = 0;
    kindGetSegAddr(arg0, (*arg1)->unk30->unk40, 0x372, 0);
    k = 0.0500000007f;
    (*arg1)->unk30->unk4 =arg0->unk90;
    (*arg1)->unk30->unk8 = arg0->unk94;
    (*arg1)->unk30->unkC = arg0->unk98;
    (*arg1)->unk30->unk18 = arg0->unk9C * k;
    (*arg1)->unk30->unk1C = arg0->unkA0 * k;
    (*arg1)->unk30->unk20 = arg0->unkA4 * k;
    (*arg1)->unk30->unk24 |= 0x300;
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0xFF;
    (*arg1)->unk30->unk4A = 0xFF;
    (*arg1)->unk30->unk4B = (u32)(arg0->unkA8 * 255.0f);
    (*arg1)->unk30->unk4C = 0xFF;
    (*arg1)->unk30->unk4D = 0xFF;
    (*arg1)->unk30->unk4E = 0xFF;
    (*arg1)->unk30->unk4F = 0xFF;
    gobjSetMidProc((s32)arg0, (void (*)(void))demo18Sprite882Main);
}
#undef demo18Sprite882Main


typedef struct demo18Sprite882Main_StructArg {
    u8 pad[0xAC];
    f32 unkAC;
    u16 unkB0;
    u16 unkB2;
} demo18Sprite882Main_StructArg;

typedef struct demo18Sprite882Main_StructInner {
    u8 pad[8];
    f32 unk8;
    u8 padC[4];
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[0x35];
    u8 unk4B;
} demo18Sprite882Main_StructInner;

typedef struct demo18Sprite882Main_StructOuter {
    u8 pad[0x30];
    demo18Sprite882Main_StructInner *unk30;
} demo18Sprite882Main_StructOuter;

#define demo18Sprite882Main_StructArg demo18Sprite882Main_StructArg__demo18Sprite882Main
#define demo18Sprite882Main_StructInner demo18Sprite882Main_StructInner__demo18Sprite882Main
#define demo18Sprite882Main_StructOuter demo18Sprite882Main_StructOuter__demo18Sprite882Main

typedef struct demo18Sprite882Main_StructArg {
    u8 pad[0xAC];
    f32 unkAC;
    u16 unkB0;
    u16 unkB2;
} demo18Sprite882Main_StructArg;

typedef struct demo18Sprite882Main_StructInner {
    u8 pad[8];
    f32 unk8;
    u8 padC[4];
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[0x35];
    u8 unk4B;
} demo18Sprite882Main_StructInner;

typedef struct demo18Sprite882Main_StructOuter {
    u8 pad[0x30];
    demo18Sprite882Main_StructInner *unk30;
} demo18Sprite882Main_StructOuter;

#undef demo18Sprite882Main_StructArg
#undef demo18Sprite882Main_StructInner
#undef demo18Sprite882Main_StructOuter
#define demo18Sprite882Main_StructArg demo18Sprite882Main_StructArg__demo18Sprite882Main_6b5d2b76
#define demo18Sprite882Main_StructInner demo18Sprite882Main_StructInner__demo18Sprite882Main_6b5d2b76
#define demo18Sprite882Main_StructOuter demo18Sprite882Main_StructOuter__demo18Sprite882Main_6b5d2b76


typedef struct demo18Sprite882Main_StructArg {
    u8 pad[0xAC];
    f32 unkAC;
    u16 unkB0;
    u16 unkB2;
} demo18Sprite882Main_StructArg;

typedef struct demo18Sprite882Main_StructInner {
    u8 pad[8];
    f32 unk8;
    u8 padC[4];
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[0x35];
    u8 unk4B;
} demo18Sprite882Main_StructInner;

typedef struct demo18Sprite882Main_StructOuter {
    u8 pad[0x30];
    demo18Sprite882Main_StructInner *unk30;
} demo18Sprite882Main_StructOuter;

void demo18Sprite882Main(demo18Sprite882Main_StructArg *arg0, demo18Sprite882Main_StructOuter **arg1) {
    f32 ratio;

    ratio = (f32)(u32)arg0->unkB0 / (f32)(u32)arg0->unkB2;
    (*arg1)->unk30->unk8 += arg0->unkAC * (((-0.800000012f) * ratio) + 1.0f);
    (*arg1)->unk30->unk4B = (u32)((-255.0f * ratio) + 255.0f);
    (*arg1)->unk30->unk10 += 0x71;
    (*arg1)->unk30->unk12 += 0x71;
    (*arg1)->unk30->unk14 += 0x71;
    if (arg0->unkB0++ > arg0->unkB2) {
        gobjDestroy((s32)arg0);
    }
}
#undef demo18Sprite882Main_StructArg
#undef demo18Sprite882Main_StructInner
#undef demo18Sprite882Main_StructOuter
#define demo18Sprite882Main_StructArg demo18Sprite882Main_StructArg__demo18Sprite882Main
#define demo18Sprite882Main_StructInner demo18Sprite882Main_StructInner__demo18Sprite882Main
#define demo18Sprite882Main_StructOuter demo18Sprite882Main_StructOuter__demo18Sprite882Main
#undef demo18Sprite882Main_StructArg
#undef demo18Sprite882Main_StructInner
#undef demo18Sprite882Main_StructOuter

#define D_801D9C10 D_801D9C10__demo27Sprite882Init
#define D_801DAA00 D_801DAA00__demo27Sprite882Init
#define demo27Sprite882Main demo27Sprite882Main__demo27Sprite882Init
#define demo27Sprite882Main_Inner demo27Sprite882Main_Inner__demo27Sprite882Init
#define demo27Sprite882Main_Obj demo27Sprite882Main_Obj__demo27Sprite882Init
#define demo27Sprite882Main_Struct demo27Sprite882Main_Struct__demo27Sprite882Init
typedef struct demo27Sprite882Main_Inner {
    u8 pad[0x12];
    s16 unk12;
    u8 pad2[0x8];
    f32 unk1C;
    u8 pad3[0x2B];
    u8 unk4B;
} demo27Sprite882Main_Inner;
typedef struct demo27Sprite882Main_Obj {
    u8 pad[0x30];
    demo27Sprite882Main_Inner *unk30;
} demo27Sprite882Main_Obj;
typedef struct demo27Sprite882Main_Struct {
    u8 pad[0xA0];
    f32 unkA0;
    u8 pad2[4];
    f32 unkA8;
    u8 pad3[4];
    u16 unkB0;
    u16 unkB2;
} demo27Sprite882Main_Struct;
extern void demo27Sprite882Main(demo27Sprite882Main_Struct *arg0, demo27Sprite882Main_Obj **arg1);

typedef struct demo27Sprite882Init_StructB {
    s16 unk0;
    u8 pad2[2];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    void *unk28;
    s16 unk2C;
    u8 pad2E[2];
    s32 unk30;
    u8 pad34[0xC];
    u8 unk40[8];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} demo27Sprite882Init_StructB;

typedef struct demo27Sprite882Init_StructA {
    u8 pad[0x30];
    demo27Sprite882Init_StructB *unk30;
} demo27Sprite882Init_StructA;

typedef struct demo27Sprite882Init_StructP {
    u8 pad[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    f32 unkA0;
    f32 unkA4;
    f32 unkA8;
} demo27Sprite882Init_StructP;

extern u8 D_801D9C10[];
extern u8 D_801DAA00[];

void demo27Sprite882Init(demo27Sprite882Init_StructP *arg0, demo27Sprite882Init_StructA **arg1) {
    f32 k;
    f32 x;
    f32 y;
    f32 z;

    dobjCreate((s32)arg0, D_801DAA00);
    gobjCollectDobjs((s32)arg0);
    (*arg1)->unk30->unk30 = 0;
    (*arg1)->unk30->unk28 = D_801D9C10;
    (*arg1)->unk30->unk0 = 0;
    (*arg1)->unk30->unk2C = 0;
    kindGetSegAddr(arg0, (*arg1)->unk30->unk40, 0x372, 0);
    k = 0.0500000007f;
    (*arg1)->unk30->unk4 =arg0->unk90;
    (*arg1)->unk30->unk8 = arg0->unk94;
    (*arg1)->unk30->unkC = arg0->unk98;
    (*arg1)->unk30->unk18 = arg0->unk9C * k;
    (*arg1)->unk30->unk1C = arg0->unkA0 * k;
    (*arg1)->unk30->unk20 = arg0->unkA4 * k;
    (*arg1)->unk30->unk24 |= 0x300;
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0xFF;
    (*arg1)->unk30->unk4A = 0xFF;
    (*arg1)->unk30->unk4B = (u32)(arg0->unkA8 * 255.0f);
    (*arg1)->unk30->unk4C = 0xFF;
    (*arg1)->unk30->unk4D = 0xFF;
    (*arg1)->unk30->unk4E = 0xFF;
    (*arg1)->unk30->unk4F = 0xFF;
    x = arg0->unk90 - D_801E0650[0];
    y = arg0->unk94 - D_801E0650[1];
    z = arg0->unk98 - D_801E0650[2];
    arg0->unkA8 = func_8002FC20(x * x + y * y + z * z) / D_801DA6EC;
    gobjSetMidProc((s32)arg0, (void (*)(void))demo27Sprite882Main);
}
#undef D_801D9C10
#undef D_801DAA00
#undef demo27Sprite882Main
#undef demo27Sprite882Main_Inner
#undef demo27Sprite882Main_Obj
#undef demo27Sprite882Main_Struct


typedef struct demo27Sprite882Main_Inner {
    u8 pad[0x12];
    s16 unk12;
    u8 pad2[0x8];
    f32 unk1C;
    u8 pad3[0x2B];
    u8 unk4B;
} demo27Sprite882Main_Inner;
typedef struct demo27Sprite882Main_Obj {
    u8 pad[0x30];
    demo27Sprite882Main_Inner *unk30;
} demo27Sprite882Main_Obj;
typedef struct demo27Sprite882Main_Struct {
    u8 pad[0xA0];
    f32 unkA0;
    u8 pad2[4];
    f32 unkA8;
    u8 pad3[4];
    u16 unkB0;
    u16 unkB2;
} demo27Sprite882Main_Struct;

extern void D_80005700();

void demo27Sprite882Main(demo27Sprite882Main_Struct *arg0, demo27Sprite882Main_Obj **arg1) {
    f32 t;
    demo18Sprite733BInit_Cam *c;
    s32 cond;

    t = (f32)arg0->unkB0 / (f32)arg0->unkB2;
    t /= arg0->unkA8;
    (*arg1)->unk30->unk4B = (u32)(-255.0f * t + 255.0f);
    c = D_801BBCD8->unk2C;
    (*arg1)->unk30->unk12 = ((s16)mathAtan2Tbl13(c->unk3C - c->unk30, c->unk44 - c->unk38) + 0x1000) & 0x1FFF;
    (*arg1)->unk30->unk1C = arg0->unkA0 * 0.0500000007f * 300.0f * t;
    cond = (s32)(arg0->unkA8 * (f32)arg0->unkB2) < arg0->unkB0++;
    if (cond) {
        D_80005700(arg0, cond, arg1);
    }
}

#define demo10Sprite1138Main demo10Sprite1138Main__demo10Sprite1138Init

typedef struct demo10Sprite1138Init_Inner {
    s16 unk0;
    u8 pad2[2];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    s32 unk28;
    s16 unk2C;
    u8 pad2E[2];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} demo10Sprite1138Init_Inner;

typedef struct demo10Sprite1138Init_Outer {
    u8 pad[0x30];
    demo10Sprite1138Init_Inner *unk30;
} demo10Sprite1138Init_Outer;

typedef struct demo10Sprite1138Init_Arg {
    u8 pad[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    f32 unkA0;
    f32 unkA4;
    f32 unkA8;
    f32 unkAC;
} demo10Sprite1138Init_Arg;

extern u8 D_801DAA10[];
extern void demo10Sprite1138Main();

void demo10Sprite1138Init(demo10Sprite1138Init_Arg *arg0, demo10Sprite1138Init_Outer **arg1) {
    dobjCreate((s32)arg0, D_801DAA10);
    gobjCollectDobjs((s32)arg0);
    (*arg1)->unk30->unk30 = 0;
    (*arg1)->unk30->unk28 = (s32)gDemoBillboard32Dl;
    (*arg1)->unk30->unk0 = 0;
    (*arg1)->unk30->unk2C = 0;
    kindGetSegAddr(arg0, (u8 *)(*arg1)->unk30 + 0x40, 0x472, 0);
    (*arg1)->unk30->unk4 = arg0->unk90;
    (*arg1)->unk30->unk8 = arg0->unk94;
    (*arg1)->unk30->unkC = arg0->unk98;
    (*arg1)->unk30->unk10 = (s32)((arg0->unk9C * 2048.0f) / 90.0f);
    (*arg1)->unk30->unk12 = (s32)((arg0->unkA0 * 2048.0f) / 90.0f);
    (*arg1)->unk30->unk14 = (s32)((arg0->unkA4 * 2048.0f) / 90.0f);
    (*arg1)->unk30->unk18 = arg0->unkA8;
    (*arg1)->unk30->unk1C = arg0->unkAC;
    (*arg1)->unk30->unk20 = 1.0f;
    (*arg1)->unk30->unk24 |= 0x300;
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0xFF;
    (*arg1)->unk30->unk4A = 0xFF;
    (*arg1)->unk30->unk4B = 0x7F;
    (*arg1)->unk30->unk4C = 0xFF;
    (*arg1)->unk30->unk4D = 0xFF;
    (*arg1)->unk30->unk4E = 0xFF;
    (*arg1)->unk30->unk4F = 0x7F;
    (*arg1)->unk30->unk30 = 0;
    gobjSetMidProc((s32)arg0, demo10Sprite1138Main);
}
#undef demo10Sprite1138Main


typedef struct demo10Sprite1138Main_Inner {
    u8 pad[0x10];
    s16 unk10;
    s16 unk12;
} demo10Sprite1138Main_Inner;
typedef struct demo10Sprite1138Main_Outer {
    u8 pad[0x30];
    demo10Sprite1138Main_Inner *unk30;
} demo10Sprite1138Main_Outer;
extern s32 D_801DAA20[];

#define D_801BBCD8 D_801BBCD8__demo10Sprite1138Main
#define demo15Sprite733Create_Struct demo15Sprite733Create_Struct__demo10Sprite1138Main
#define demo18Sprite733AInit_StructD demo18Sprite733AInit_StructD__demo10Sprite1138Main
#define demo18Sprite733AInit_StructE demo18Sprite733AInit_StructE__demo10Sprite1138Main
#define demo10Sprite1138Main_Inner demo10Sprite1138Main_Inner__demo10Sprite1138Main
#define demo10Sprite1138Main_Outer demo10Sprite1138Main_Outer__demo10Sprite1138Main
typedef struct demo18Sprite733AInit_StructD {
    u8 pad[0x30];
    f32 unk30, unk34, unk38, unk3C, unk40, unk44;
} demo18Sprite733AInit_StructD;
typedef struct demo18Sprite733AInit_StructE {
    u8 pad[0x2C];
    demo18Sprite733AInit_StructD *unk2C;
} demo18Sprite733AInit_StructE;
extern struct demo18Sprite733AInit_StructE *D_801BBCD8;
typedef struct demo15Sprite733Create_Struct {
    u8 pad[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    f32 unkA0;
    f32 unkA4;
    f32 unkA8;
    f32 unkAC;
    u16 unkB0;
    u16 unkB2;
} demo15Sprite733Create_Struct;
typedef struct demo10Sprite1138Main_Inner {
    u8 pad[0x10];
    s16 unk10;
    s16 unk12;
} demo10Sprite1138Main_Inner;
typedef struct demo10Sprite1138Main_Outer {
    u8 pad[0x30];
    demo10Sprite1138Main_Inner *unk30;
} demo10Sprite1138Main_Outer;



typedef struct demo10Sprite1138Main_StructDelta {
    f32 z;
    f32 x;
    f32 y;
    f32 horizontalDistance;
} demo10Sprite1138Main_StructDelta;

void demo10Sprite1138Main(demo15Sprite733Create_Struct *arg0, demo10Sprite1138Main_Outer **arg1)
{
    demo10Sprite1138Main_StructDelta delta;
    demo18Sprite733AInit_StructD *camera;
    f32 r;

    r = ((f32) ((u32) arg0->unkB0)) / ((f32) ((u32) arg0->unkB2));
    kindGetSegAddr(arg0, ((u8 *) (*arg1)->unk30) + 0x40, 0x472, D_801DAA20[((u32) (12.0f * r)) % 12U]);
    camera = D_801BBCD8->unk2C;
    delta.x = camera->unk3C - camera->unk30;
    delta.z = camera->unk44 - camera->unk38;
    (*arg1)->unk30->unk12 = ((s16) mathAtan2Tbl13(delta.x, delta.z) + 0x1000) & 0x1FFF;
    delta.horizontalDistance = func_8002FC20((delta.x * delta.x) + (delta.z * delta.z));
    delta.y = D_801BBCD8->unk2C->unk40 - D_801BBCD8->unk2C->unk34;
    (*arg1)->unk30->unk10 = mathAtan2Tbl13(delta.y, delta.horizontalDistance) & 0x1FFF;
    arg0->unkB0 = arg0->unkB0 + 1;
    if (arg0->unkB0 >= arg0->unkB2) {
        gobjDestroy((s32) arg0);
    }
}
#undef D_801BBCD8
#undef demo15Sprite733Create_Struct
#undef demo18Sprite733AInit_StructD
#undef demo18Sprite733AInit_StructE
#undef demo10Sprite1138Main_Inner
#undef demo10Sprite1138Main_Outer


struct demo15Sprite733LoopInit_Inner {
    s16 unk0;
    u8 pad2[2];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u32 unk24;
    void *unk28;
    s16 unk2C;
    u8 pad2E[2];
    u32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
};
struct demo15Sprite733LoopInit_Outer {
    u8 pad[0x30];
    struct demo15Sprite733LoopInit_Inner *unk30;
};
struct demo15Sprite733LoopInit_Arg {
    u8 pad[0x94];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    f32 unkA0;
    f32 unkA4;
};
extern u8 D_801DAA50[];
#define demo15Sprite733LoopMain demo15Sprite733LoopMain__decl2313
extern u8 demo15Sprite733LoopMain[];

void demo15Sprite733LoopInit(struct demo15Sprite733LoopInit_Arg *arg0, struct demo15Sprite733LoopInit_Outer **arg1) {
    dobjCreate((s32)arg0, D_801DAA50);
    gobjCollectDobjs((s32)arg0);
    *(u32 *)((u8 *)(*arg1)->unk30 + 0x30) = 0;
    (*arg1)->unk30->unk28 = gDemoBillboard32Dl;
    (*arg1)->unk30->unk0 = 0;
    (*arg1)->unk30->unk2C = 0;
    kindGetSegAddr(arg0, (u8 *)(*arg1)->unk30 + 0x40, 0x2DD, 0);
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    (*arg1)->unk30->unk10 = 0;
    (*arg1)->unk30->unk12 = 0;
    (*arg1)->unk30->unk14 = 0;
    (*arg1)->unk30->unk18 = arg0->unkA0;
    (*arg1)->unk30->unk1C = arg0->unkA4;
    (*arg1)->unk30->unk20 = 1.0f;
    (*arg1)->unk30->unk24 |= 0x300;
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0xFF;
    (*arg1)->unk30->unk4A = 0x78;
    (*arg1)->unk30->unk4B = 0xFF;
    (*arg1)->unk30->unk4C = 0xF4;
    (*arg1)->unk30->unk4D = 0;
    (*arg1)->unk30->unk4E = 0;
    (*arg1)->unk30->unk4F = 0xFF;
    gobjSetMidProc((s32)arg0, (void (*)(void))demo15Sprite733LoopMain);
}
#undef demo15Sprite733LoopMain

#define D_801DAA60 D_801DAA60__demo15Sprite733LoopMain
#define demo18Sprite733AInit_StructD demo18Sprite733AInit_StructD__demo15Sprite733LoopMain
#define demo10Sprite1138Main_Inner demo10Sprite1138Main_Inner__demo15Sprite733LoopMain
#define demo10Sprite1138Main_Outer demo10Sprite1138Main_Outer__demo15Sprite733LoopMain
#define demo15Sprite733LoopMain demo15Sprite733LoopMain_decl
typedef struct demo18Sprite733AInit_StructD {
    u8 pad[0x30];
    f32 unk30, unk34, unk38, unk3C, unk40, unk44;
} demo18Sprite733AInit_StructD;
typedef struct demo10Sprite1138Main_Inner {
    u8 pad[0x10];
    s16 unk10;
    s16 unk12;
} demo10Sprite1138Main_Inner;
typedef struct demo10Sprite1138Main_Outer {
    u8 pad[0x30];
    demo10Sprite1138Main_Inner *unk30;
} demo10Sprite1138Main_Outer;
#undef demo15Sprite733LoopMain

typedef struct demo15Sprite733LoopMain_StructArg {
    u8 pad[0x90];
    u16 unk90;
    u8 pad92[0x16];
    u16 unkA8;
    u16 unkAA;
} demo15Sprite733LoopMain_StructArg;

extern s32 D_801DAA60[];

#undef D_801DAA60
#undef demo18Sprite733AInit_StructD
#undef demo10Sprite1138Main_Inner
#undef demo10Sprite1138Main_Outer
#define D_801BBCD8 D_801BBCD8__demo15Sprite733LoopMain_c24ceaca
#define D_801DAA60 D_801DAA60__demo15Sprite733LoopMain_c24ceaca
#define demo18Sprite733AInit_StructD demo18Sprite733AInit_StructD__demo15Sprite733LoopMain_c24ceaca
#define demo18Sprite733AInit_StructE demo18Sprite733AInit_StructE__demo15Sprite733LoopMain_c24ceaca
#define demo10Sprite1138Main_Inner demo10Sprite1138Main_Inner__demo15Sprite733LoopMain_c24ceaca
#define demo10Sprite1138Main_Outer demo10Sprite1138Main_Outer__demo15Sprite733LoopMain_c24ceaca
#define demo15Sprite733LoopMain_StructArg demo15Sprite733LoopMain_StructArg__demo15Sprite733LoopMain_c24ceaca
typedef struct demo18Sprite733AInit_StructD {
    u8 pad[0x30];
    f32 unk30, unk34, unk38, unk3C, unk40, unk44;
} demo18Sprite733AInit_StructD;
typedef struct demo18Sprite733AInit_StructE {
    u8 pad[0x2C];
    demo18Sprite733AInit_StructD *unk2C;
} demo18Sprite733AInit_StructE;
extern struct demo18Sprite733AInit_StructE *D_801BBCD8;
typedef struct demo10Sprite1138Main_Inner {
    u8 pad[0x10];
    s16 unk10;
    s16 unk12;
} demo10Sprite1138Main_Inner;
typedef struct demo10Sprite1138Main_Outer {
    u8 pad[0x30];
    demo10Sprite1138Main_Inner *unk30;
} demo10Sprite1138Main_Outer;


typedef struct demo15Sprite733LoopMain_StructArg {
    u8 pad[0x90];
    u16 unk90;
    u8 pad92[0x16];
    u16 unkA8;
    u16 unkAA;
} demo15Sprite733LoopMain_StructArg;

extern s32 D_801DAA60[];

void demo15Sprite733LoopMain(demo15Sprite733LoopMain_StructArg *arg0, demo10Sprite1138Main_Outer **arg1) {
    s16 yaw;
    f32 dx;
    f32 dz;
    f32 dist;
    u32 index;
    demo18Sprite733AInit_StructD *temp;

    index = (u32)(((f32)(u32)arg0->unkA8 / (f32)(u32)arg0->unkAA) * 20.0f) % 20U;
    kindGetSegAddr(arg0, (u8 *)(*arg1)->unk30 + 0x40, 0x2DD, D_801DAA60[index]);
    dx = D_801BBCD8->unk2C->unk3C - D_801BBCD8->unk2C->unk30;
    dz = D_801BBCD8->unk2C->unk44 - D_801BBCD8->unk2C->unk38;
    yaw = mathAtan2Tbl13(dx, dz) + 0x1000;
    (*arg1)->unk30->unk12 = yaw & 0x1FFF;
    dist = func_8002FC20(dx * dx + dz * dz);
    temp = D_801BBCD8->unk2C;
    (*arg1)->unk30->unk10 = mathAtan2Tbl13(temp->unk40 - temp->unk34, dist) & 0x1FFF;
    arg0->unkA8++;
    if (arg0->unkA8 >= (s32)arg0->unkAA) {
        if (arg0->unk90 != 0) {
            gobjDestroy((s32)arg0);
        } else {
            arg0->unkA8 = 0;
        }
    }
    if (D_801DA718 != 0) {
        gobjDestroy((s32)arg0);
    }
}
#undef D_801BBCD8
#undef D_801DAA60
#undef demo18Sprite733AInit_StructD
#undef demo18Sprite733AInit_StructE
#undef demo10Sprite1138Main_Inner
#undef demo10Sprite1138Main_Outer
#undef demo15Sprite733LoopMain_StructArg
#define D_801DAA60 D_801DAA60__demo15Sprite733LoopMain
#define demo18Sprite733AInit_StructD demo18Sprite733AInit_StructD__demo15Sprite733LoopMain
#define demo10Sprite1138Main_Inner demo10Sprite1138Main_Inner__demo15Sprite733LoopMain
#define demo10Sprite1138Main_Outer demo10Sprite1138Main_Outer__demo15Sprite733LoopMain
#undef D_801DAA60
#undef demo18Sprite733AInit_StructD
#undef demo10Sprite1138Main_Inner
#undef demo10Sprite1138Main_Outer


#undef demo18Sprite733AMain

#undef demo18Model883Arc
/* Readonly constants retained after the last ASM donor became C. */
/* Readonly constants retained after the last ASM donor became C. */

/* Readonly objects, formerly frozen rodata_801C78C0. The s32 tables are the scripts demoScriptSpriteMain walks through
   gDemoScriptSpriteScripts (`s32 *gDemoScriptSpriteScripts[]`, file025 .data). */
const s32 D_801DD250[10] = { 0, 1, 2, 0, 3, 3, 3, 0, 2, 5 };
const s32 D_801DD278[10] = { 0, 1, 2, 0, 3, 3, 3, 0, 2, 5 };
const s32 D_801DD2A0[8] = { 0, 1, 2, 0, 1, 2, 4, 5 };
static const f64 D_801DD2C0__rodata[] = { 1000000.0 };
/* hh-owned-pool demo18Sprite882Spawn 801DD2C8 801DD2CC */
/* hh-owned-pool demo27Sprite882Spawn 801DD2CC 801DD2D0 */
/* hh-owned-pool demo10FallSpriteMain 801DD2D0 801DD2DC */
/* hh-owned-pool demo15Sprite733Init 801DD2DC 801DD2E0 */
/* hh-owned-pool demoScriptSpriteMain 801DD2E0 801DD2F8 */
/* hh-owned-pool demo18Model883Init 801DD2F8 801DD2FC */
/* hh-owned-pool demo18Sprite882Init 801DD2FC 801DD300 */
/* hh-owned-pool demo18Sprite882Main 801DD300 801DD304 */
/* hh-owned-pool demo27Sprite882Init 801DD304 801DD308 */
/* hh-owned-pool demo27Sprite882Main 801DD308 801DD30C */
