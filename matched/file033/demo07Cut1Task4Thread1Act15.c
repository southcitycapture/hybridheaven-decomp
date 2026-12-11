#include "context.h"

extern f64 func_80034C24();
extern u64 demoTimerGetMicros(s32, s32);
extern s32 demo02Actor11BIsAtMotionFrame(s32, s32);
extern void demoSoundPlayAt(f32, f32, f32, s32, f32, f32);
extern f64 D_801F4A70;
extern f32 D_801F4A78;

typedef struct demo07Cut1Task4Thread1Act15_Struct {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} demo07Cut1Task4Thread1Act15_Struct;

typedef struct demo07Cut1Task4Thread1Act15_Struct3 { u8 pad[0x2C]; demo07Cut1Task4Thread1Act15_Struct *unk2C; } demo07Cut1Task4Thread1Act15_Struct3;
typedef struct demo07Cut1Task4Thread1Act15_Struct2 { u8 pad[0x24]; demo07Cut1Task4Thread1Act15_Struct3 *unk24; } demo07Cut1Task4Thread1Act15_Struct2;
typedef struct demo07Cut1Task4Thread1Act15_Struct1 { u8 pad[8]; struct demo07Cut1Task4Thread1Act15_Struct1 *unk8; } demo07Cut1Task4Thread1Act15_Struct1;
typedef struct demo07Cut1Task4Thread1Act15_StructR { u8 pad[8]; demo07Cut1Task4Thread1Act15_Struct1 *unk8; } demo07Cut1Task4Thread1Act15_StructR;

#define ROOT (*(demo07Cut1Task4Thread1Act15_StructR **)(func_801DAAF0 + 0x24))

extern s32 demo02Actor11BIsBlending(void);
s32 demo07Cut1Task4Thread1Act15(s32 arg0, s32 arg1) {
    u64 t;
    demo07Cut1Task4Thread1Act15_Struct *p;
    s32 v = D_801F34DC;
    f32 time = 4.0f;

    if (v == 0) goto c0;
    if (v == 1) goto c1;
    if (v == 2) goto c2;
    return 0xF;
c0:
    demoMotionBlend(1, 0x03480052, 0, 0, 15.0f);
    D_801F34DC = 1;
    goto end;
c1:
    if (demo02Actor11BIsBlending() == 0) {
        demoMotionSet(1, 0x03480052, 0, 0x1100, 1.5f);
        demoTimerStart(4, 1);
        D_801F34DC = 2;
    }
    goto end;
c2:
    if (demoTimerElapsed(4, 1, time) != 0) {
        demoTimerStop(4, 1);
        return 0x10;
    }
    t = demoTimerGetMicros(4, 1);
    ((demo07Cut1Task4Thread1Act15_Struct3 *)((demo07Cut1Task4Thread1Act15_Struct2 *)ROOT->unk8->unk8)->unk24)->unk2C->unkC =
        (f32)(func_80034C24(t) / (1000000.0)) / time * -29.0f + -10.0f;
    if (demo02Actor11BIsAtMotionFrame(0x03480052, 0xF) != 0 || demo02Actor11BIsAtMotionFrame(0x03480052, 0x2A) != 0) {
        p = ((demo07Cut1Task4Thread1Act15_Struct3 *)((demo07Cut1Task4Thread1Act15_Struct2 *)ROOT->unk8->unk8)->unk24)->unk2C;
        demoSoundPlayAt(p->unk4, p->unk8, p->unkC, 0x678, (1.2000000476837158f), 1.0f);
    }
end:
    return 0xF;
}
