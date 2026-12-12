#include "common.h"

extern f32 D_80257090;
extern f32 D_802570F8;
extern f32 D_80257110;
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern f64 D_802570B8;
extern f64 D_802570C0;
extern f64 D_802570C8;
extern f64 D_802570D0;
extern f64 D_802570D8;
extern f64 D_802570E0;
extern f64 D_802570E8;
extern f64 D_802570F0;
extern f64 D_80257100;
extern f64 D_80257108;
extern f64 D_80257118;
extern f64 D_80257120;
extern f64 D_80257128;
extern f64 D_80257130;
extern f64 D_80257138;
extern f64 D_80257148;
extern s32 D_80257150;
extern s32 resSegToAddr(u16, s32);
extern s32 objStructStart(s32, void *);
extern s32 objSetVelToPoint(void *, f32, f32, f32, f32);
extern s32 evtFlagTest(s32 arg0);
extern u8 gSdataModelDobjDesc[];
extern u8 gModelSetupDlLitFog[];
extern u8 D_80250F40[];
extern u8 D_80250FA0[];
extern u8 D_80251040[];
#define obj139WaitFlag1A1 obj139WaitFlag1A1__decl
extern u8 obj139WaitFlag1A1[];
extern void gobjDestroy();
extern void gobjSetMidProc(s32, void *);
extern void *dobjCreateWrapper(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void dobjSetPriority(void *, u32);
extern void gobjSetPausable();
extern void sndPlay2(s32);
extern void objSetDobjFromPlacement(void *, s32);
extern void objCommonDestruct();
extern void objSetDobjOwnKindModel(void *, s32, u32);
extern void objSetDobjKindModel(void *, s32, s32, s32);
extern void dobjSetSegFromKind(void *, s32, s32, s32, s32);
extern void obj134Main();
extern void obj141Main();
extern void obj140MoveSound(void *arg0);
extern void obj140Main();
extern void obj140WaitStart(void *arg0, s32 arg1);
extern void obj140Descend();
extern void obj140WaitBottom();
extern void obj140Ascend();
extern void obj140WaitTop(void *arg0, s32 arg1);
extern void obj140SegIdle(void *arg0, s32 arg1);
extern void obj139Main();
extern void obj139WaitFlag1A2(s32 arg0, s32 arg1);
extern void obj139ShiftColour();
extern void obj139SegIdle();
extern void obj138WaitFlag1A5();
extern void obj138Rise();
extern void obj138Settle();
extern void obj138Pause();
extern void obj135Rise();
extern void obj135Destroy();
extern void obj137WaitFlag1A6();
extern void obj137Sink();
extern void obj137AtBottom();
extern void obj136WaitFlag1A7(void *arg0, void *arg1);
extern void obj136Fall();
extern void obj136Settle();
extern void obj136AtRest();
extern void obj144Main(s32 arg0, s32 arg1);
extern void obj145Main();
extern void obj145PulseDown();
extern void obj146Main();
extern void obj146Idle(s32 arg0, s32 arg1);
extern void obj147Main();
extern void obj148Idle(s32 arg0, s32 arg1);


struct obj134Init_Struct16 { s32 a, b, c, d; };
struct obj134Init_Inner {
    u8 pad0[0x24];
    u32 unk24;
    u8 pad1[0x30 - 0x28];
    u32 unk30;
    u8 pad2[0x4B - 0x34];
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
};
struct obj134Init_Outer {
    u8 pad0[0x30];
    struct obj134Init_Inner *unk30;
};
struct obj134Init_Sub { u8 pad[0x10]; u32 unk10; };
struct obj134Init_Arg { u8 pad[0x38]; struct obj134Init_Sub *unk38; };
struct obj134Init_Glob { u8 pad[0x63]; u8 unk63; };

extern struct obj134Init_Glob *D_801BBCCC;

void obj134Init(struct obj134Init_Arg *arg0, struct obj134Init_Outer **arg1) {
    struct obj134Init_Struct16 sp28;

    if (D_801BBCCC->unk63 != 0) {
        gobjSetPausable();
        sp28 = *(struct obj134Init_Struct16 *)gSdataModelDobjDesc;
        *(u32 *)((u8 *)&sp28 + 4) = 0x80000600;
        dobjCreateWrapper(arg0, &sp28);
        gobjCollectDobjs(arg0);
        if ((arg0->unk38->unk10 >> 24) != 0) {
            objSetDobjKindModel(arg0, 0, 0x501, 7);
            dobjSetSegFromKind(arg0, 0x501, 4, 0, 0);
        } else {
            objSetDobjKindModel(arg0, 0, 0x501, 6);
            dobjSetSegFromKind(arg0, 0x500, 3, 0, 0);
        }
        (*arg1)->unk30->unk30 = (u32)D_80250FA0 | 0x40000000;
        (*arg1)->unk30->unk24 |= 0x4100;
        (*arg1)->unk30->unk4B = 0xDC;
        (*arg1)->unk30->unk4C = 0;
        (*arg1)->unk30->unk4D = 0;
        (*arg1)->unk30->unk4E = 0xFF;
        (*arg1)->unk30->unk4F = 0xFF;
        if ((arg0->unk38->unk10 >> 24) != 0) {
            sndPlay2(0x6BB);
        }
        dobjSetPriority(*arg1, 0x80000400);
        gobjSetMidProc((s32)arg0, obj134Main);
    }
}

#define gGameWork gGameWork__obj134Main
#define D_801BBCD8 D_801BBCD8__obj134Main
#define mathAtan2Tbl13 mathAtan2Tbl13__obj134Main
#define sndSetParam sndSetParam__obj134Main
#define func_8002FC20 func_8002FC20__obj134Main
#define obj139WaitFlag1A2_Inner obj139WaitFlag1A2_Inner__obj134Main
#define obj139WaitFlag1A2_Inner2 obj139WaitFlag1A2_Inner2__obj134Main
#define obj139WaitFlag1A2_Struct obj139WaitFlag1A2_Struct__obj134Main
typedef struct obj139WaitFlag1A2_Inner2 {
    u8 pad0[0x22];
    u8 unk22;
} obj139WaitFlag1A2_Inner2;
typedef struct obj139WaitFlag1A2_Inner {
    u8 pad0[0x24];
    struct obj139WaitFlag1A2_Inner2 *unk24;
} obj139WaitFlag1A2_Inner;
typedef struct obj139WaitFlag1A2_Struct {
    u8 pad0[0xF23];
    u8 unkF23;
    u8 unkF24;
    u8 unkF25;
    u8 pad1[0x1044 - 0xF26];
    struct obj139WaitFlag1A2_Inner *unk1044;
} obj139WaitFlag1A2_Struct;
extern struct obj139WaitFlag1A2_Struct gGameWork;
extern s32 mathAtan2Tbl13(f32, f32);
extern void sndSetParam(s32, s32, s16);
extern f32 func_8002FC20(f32, s32);
extern void *D_801BBCD8;

struct obj134Main_S3 { u8 pad[0x4C]; u8 unk4C; u8 unk4D; };
struct obj134Main_S2 { u8 pad[0x4]; f32 unk4; f32 unk8; f32 unkC; u8 pad10[0x20]; f32 unk30; u8 pad34[4]; f32 unk38; f32 unk3C; u8 pad40[4]; f32 unk44; };
struct obj134Main_S1 { u8 pad[0x30]; struct obj134Main_S3 *unk30; };
struct obj134Main_A38 { u8 pad[0x10]; u32 unk10; };
struct obj134Main_A24 { u8 pad[0x30]; struct obj134Main_S2 *unk30; };
struct obj134Main_A { u8 pad[0x24]; struct obj134Main_A24 *unk24; u8 pad28[0x10]; struct obj134Main_A38 *unk38; };
struct obj134Main_P { u8 pad[0x2C]; struct obj134Main_S2 *unk2C; };

#define GP(off) (*(struct obj134Main_P **)((u8 *)&gGameWork + (off)))

void obj134Main(struct obj134Main_A *arg0, struct obj134Main_S1 **arg1) {
    s32 ang;
    struct obj134Main_S2 *a;
    struct obj134Main_S2 *p;
    f32 dx, dz;
    s32 ang2;
    f32 v;
    f32 d;

    if ((arg0->unk38->unk10 >> 24) != 0) {
        p = ((struct obj134Main_P *)D_801BBCD8)->unk2C;
        a = arg0->unk24->unk30;
        ang2 = mathAtan2Tbl13(p->unk30 - a->unk4, p->unk38 - a->unkC);
        a = arg0->unk24->unk30;
        p = GP(0xE8)->unk2C;
        dx = a->unk4 - p->unk30;
        dz = a->unkC - p->unk38;
        v = -(GP(0xE0)->unk2C->unk8 + 520.0f);
        ang = (s16)(ang2 - 0x800) & 0x1FFF;
        if (v <= 0.0f) {
            v = 0.0f;
        }
        d = func_8002FC20(dx * dx + dz * dz, ang);
        sndSetParam(0x1A3, 1, (s16)(s32)(((mathSinTbl13((s16)ang) * d / 50.0f) * -64.0f * v) / 60.0f));
        if (GP(0xE0)->unk2C->unkC > 620.0f) {
            p = GP(0xE8)->unk2C;
            ang2 = (s16)(mathAtan2Tbl13(p->unk3C - p->unk30, p->unk44 - p->unk38) - 0x1800) & 0x1FFF;
        } else {
            p = GP(0xE8)->unk2C;
            ang2 = (s16)(mathAtan2Tbl13(p->unk30 - p->unk3C, p->unk38 - p->unk44) - 0x1800) & 0x1FFF;
        }
        sndSetParam(0x1A3, 2, (s16)(s32)(mathCosTbl13((s16)ang2) * 127.0f));
    }
    (*arg1)->unk30->unk4C = (*arg1)->unk30->unk4C;
    if ((arg0->unk38->unk10 >> 24) != 0) {
        if (evtFlagTest(0x1A1) != 0) {
            dobjSetSegFromKind(arg0, 0x500, 2, 0, 0);
        }
        (*arg1)->unk30->unk4D = (*arg1)->unk30->unk4D - 6;
        return;
    }
    if (evtFlagTest(0x1A1) != 0) {
        dobjSetSegFromKind(arg0, 0x500, 4, 0, 0);
    }
    (*arg1)->unk30->unk4D = (*arg1)->unk30->unk4D - 2;
}
#undef GP
#undef gGameWork
#undef D_801BBCD8
#undef mathAtan2Tbl13
#undef sndSetParam
#undef func_8002FC20
#undef obj139WaitFlag1A2_Inner
#undef obj139WaitFlag1A2_Inner2
#undef obj139WaitFlag1A2_Struct

#define obj141Main obj141Main__obj141Init

/* Exact context.h declarations for names used before the file declares them. */
extern void obj141Main();


struct obj141Init_Inner {
    u8 pad0[0x24];
    u32 unk24;
    u8 pad1[0x30 - 0x28];
    u32 unk30;
    u8 pad2[0x48 - 0x34];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
};

struct obj141Init_Outer {
    u8 pad0[0x30];
    struct obj141Init_Inner *unk30;
};

extern void objTexAnimStart(s32, s32, s32, f32, s32, s32);
void obj141Init(s32 arg0, struct obj141Init_Outer **arg1) {
    gobjSetPausable();
    dobjCreateWrapper((void *) arg0, gSdataModelDobjDesc);
    gobjCollectDobjs((void *) arg0);
    objSetDobjKindModel((void *) arg0, 0, 0x501, 8);
    objTexAnimStart(arg0, 0x501, 9, 0.5f, 1, 0);
    (*arg1)->unk30->unk24 = (*arg1)->unk30->unk24 | 0x300;
    dobjSetPriority(*arg1, 0x800003FF);
    (*arg1)->unk30->unk30 = ((u32) D_80251040 | 0x40000000);
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0xFF;
    (*arg1)->unk30->unk4A = 0xFF;
    (*arg1)->unk30->unk4C = 0x32;
    (*arg1)->unk30->unk4D = 0xFF;
    (*arg1)->unk30->unk4E = 0xFF;
    (*arg1)->unk30->unk4B = 0x78;
    gobjSetMidProc(arg0, (void *) obj141Main);
}
#undef obj141Main



struct obj141Main_Inner {
    u8 pad[0x4C];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
};

struct obj141Main_Outer {
    u8 pad[0x30];
    struct obj141Main_Inner *unk30;
};

void obj141Main(s32 arg0, struct obj141Main_Outer **arg1) {
    if (evtFlagTest(0x1A1) != 0) {
        (*arg1)->unk30->unk4C = 0xFF;
        (*arg1)->unk30->unk4D = 0x13;
        (*arg1)->unk30->unk4E = 0;
    }
}



void a09DobjSegByFlag1A1(void *arg0) {
    if (evtFlagTest(0x1A1) != 0) {
        dobjSetSegFromKind(arg0, 0x500, 1, 0, 0);
    } else {
        dobjSetSegFromKind(arg0, 0x500, 0, 0, 0);
    }
}

/* Readonly diagnostics, formerly D_80256FD0.s. */
const u8 D_80256FD0[0x94] =
    "\245\250\245\352\245\2427\241\274\277\345\245\273\245\303\245\310\n\000\000"
    "\277\345\245\267\245\326\245\255 come\n\000\000"
    "etc2 init come\n\000"
    "etc2 init come\n\000"
    "\245\253\245\327\245\273\245\3530\n\000\000"
    "\245\253\245\327\245\273\245\353\306\251\314\300\245\254\245\351\245\271\n\000"
    "\245\253\245\327\245\273\245\353\306\251\314\300\245\254\245\351\245\271\244\316\277\2470 %x %x %x\n\000\000\000"
    "\245\253\245\327\245\273\245\353\n\000\000";

#define D_801BBCD8 D_801BBCD8__obj140MoveSound
#define sndPlayPositional sndPlayPositional__obj140MoveSound
extern void *D_801BBCD8;


struct obj140MoveSound_Point {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
};
struct obj140MoveSound_Mid {
    u8 pad0[0x30];
    struct obj140MoveSound_Point *unk30;
};
struct obj140MoveSound_Arg0 {
    u8 pad0[0x24];
    struct obj140MoveSound_Mid *unk24;
};
struct obj140MoveSound_GPoint {
    u8 pad0[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
};
struct obj140MoveSound_G {
    u8 pad0[0x2C];
    struct obj140MoveSound_GPoint *unk2C;
};
extern s32 sndPlayPositional(f32, f32, f32, u16, f32, f32);

#define POS ((struct obj140MoveSound_Arg0 *) arg0)->unk24->unk30
#define CAM ((struct obj140MoveSound_G *) D_801BBCD8)->unk2C

void obj140MoveSound(void *arg0) {
    f32 dx;
    f32 dy;
    f32 dz;

    dx = POS->unk4 - CAM->unk30;
    dy = POS->unk8 - CAM->unk34;
    dz = POS->unkC - CAM->unk38;
    if (!((dx * dx + dy * dy + dz * dz) > 250000.0f)) {
        switch (D_80257150) {
        case 0:
            sndPlayPositional(POS->unk4, POS->unk8, POS->unkC, 0x319, 1.2f, 1.0f);
            D_80257150 = 1;
            break;
        case 1:
            sndPlayPositional(POS->unk4, POS->unk8, POS->unkC, 0x31A, 1.2f, 1.0f);
            D_80257150 = 2;
            break;
        case 2:
            sndPlayPositional(POS->unk4, POS->unk8, POS->unkC, 0x31B, 1.2f, 1.0f);
            D_80257150 = 3;
            break;
        case 3:
            sndPlayPositional(POS->unk4, POS->unk8, POS->unkC, 0x31C, 1.2f, 1.0f);
            D_80257150 = 4;
            break;
        case 4:
            sndPlayPositional(POS->unk4, POS->unk8, POS->unkC, 0x31D, 1.2f, 1.0f);
            D_80257150 = 0;
            break;
        default:
            D_80257150 = 0;
            break;
        }
    }
}
#undef POS
#undef CAM
#undef D_801BBCD8
#undef sndPlayPositional

#define obj140Main obj140Main__obj140Init

extern void obj140Main();

void obj140Init(s32 arg0, s32 arg1) {
    gobjSetPausable();
    if (objStructStart(arg0, objCommonDestruct) != 0) {
        gobjSetMidProc(arg0, obj140Main);
    }
}
#undef obj140Main

#define obj140WaitStart obj140WaitStart__obj140Main
#define obj140SegIdle obj140SegIdle__obj140Main

struct obj140Main_Inner {
    u8 pad[0x10];
    u32 unk10;
};
struct obj140Main_Arg0 {
    u8 pad[0x38];
    struct obj140Main_Inner *unk38;
    u8 pad2[0x90 - 0x3C];
    u16 unk90;
};
struct obj140Main_Y {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad1[0x30 - 0x28];
    void *unk30;
    u8 pad2[0x4C - 0x34];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
};
struct obj140Main_X {
    u8 pad0[0x30];
    struct obj140Main_Y *unk30;
};
struct obj139WaitFlag1A2_Struct;
extern struct obj139WaitFlag1A2_Struct gGameWork;
void obj140WaitStart(void *arg0, s32 arg1);
void obj140SegIdle(void *arg0, s32 arg1);

void obj140Main(struct obj140Main_Arg0 *arg0, struct obj140Main_X **arg1) {
    u32 v;
    struct obj140Main_Y *y;
    f32 f;

    dobjCreateWrapper(arg0, gSdataModelDobjDesc);
    gobjCollectDobjs(arg0);
    objSetDobjFromPlacement(arg0, 0);
    dobjSetPriority(*arg1, 0x80000C00);
    D_80257150 = 0;
    (*arg1)->unk30->unk30 = gModelSetupDlLitFog;
    (*arg1)->unk30->unk24 = 0x400;
    (*arg1)->unk30->unk4C = ((u8 *)&gGameWork)[0xF32];
    (*arg1)->unk30->unk4D = ((u8 *)&gGameWork)[0xF33];
    (*arg1)->unk30->unk4E = ((u8 *)&gGameWork)[0xF34];
    (*arg1)->unk30->unk4F = ((u8 *)&gGameWork)[0xF35];
    objSetDobjOwnKindModel(arg0, 0, (arg0->unk38->unk10 >> 8) & 0xFF);
    dobjSetSegFromKind(arg0, 0x500, 0, 0, 0);
    (*arg1)->unk30->unk20 = 1.0f;
    y = (*arg1)->unk30;
    f = y->unk20;
    y->unk1C = f;
    (*arg1)->unk30->unk18 = f;
    v = arg0->unk38->unk10;
    if ((v >> 24) != 0) {
        gobjSetMidProc((s32)arg0, obj140SegIdle);
        return;
    }
    arg0->unk90 = ((v >> 16) & 0xFF) * 2;
    gobjSetMidProc((s32)arg0, obj140WaitStart);
}
#undef obj140WaitStart
#undef obj140SegIdle

#define obj140Descend obj140Descend__obj140WaitStart

struct obj140WaitStart_Struct {
    u8 pad[0x90];
    u16 unk90;
};

extern void obj140Descend();

void obj140WaitStart(void *arg0, s32 arg1)
{
    s32 temp_v0;
    struct obj140WaitStart_Struct *s;

    s = arg0;
    a09DobjSegByFlag1A1(arg0);
    temp_v0 = s->unk90;
    s->unk90 = temp_v0 - 1;
    if (temp_v0 == 0) {
        obj140MoveSound(arg0);
        gobjSetMidProc((s32) arg0, (void *) obj140Descend);
    }
}
#undef obj140Descend

#define obj140WaitBottom obj140WaitBottom__obj140Descend

extern void obj140WaitBottom();

struct obj140Descend_Inner {
    u8 pad0[0x8];
    f32 unk8;
};

struct obj140Descend_Outer {
    u8 pad0[0x30];
    struct obj140Descend_Inner *unk30;
};

struct obj140Descend_Arg0 {
    u8 pad0[0x24];
    struct obj140Descend_Outer *unk24;
    u8 pad1[0x90 - 0x28];
    u16 unk90;
};

void obj140Descend(struct obj140Descend_Arg0 *arg0, s32 arg1) {
    struct obj140Descend_Inner *temp_v0;
    f32 k;

    a09DobjSegByFlag1A1(arg0);
    k = (-509.0f);
    temp_v0 = arg0->unk24->unk30;
    temp_v0->unk8 = temp_v0->unk8 - 1.0f;
    temp_v0 = arg0->unk24->unk30;
    if (!(k < temp_v0->unk8)) {
        temp_v0->unk8 = k;
        arg0->unk90 = 0x80;
        gobjSetMidProc((s32)arg0, (void *)&obj140WaitBottom);
    }
}
#undef obj140WaitBottom

#define obj140Ascend obj140Ascend__obj140WaitBottom

struct obj140WaitBottom_Struct {
    u8 pad[0x90];
    u16 unk90;
};

extern void obj140Ascend();

void obj140WaitBottom(void *arg0, s32 arg1)
{
    s32 temp_v0;
    struct obj140WaitBottom_Struct *s;

    s = arg0;
    a09DobjSegByFlag1A1(arg0);
    temp_v0 = s->unk90;
    s->unk90 = temp_v0 - 1;
    if (temp_v0 == 0) {
        obj140MoveSound(arg0);
        gobjSetMidProc((s32) arg0, (void *) obj140Ascend);
    }
}
#undef obj140Ascend

#define obj140WaitTop obj140WaitTop__obj140Ascend

extern void obj140WaitTop(void *arg0, s32 arg1);

struct obj140Ascend_Inner {
    u8 pad0[0x8];
    f32 unk8;
};

struct obj140Ascend_Outer {
    u8 pad0[0x30];
    struct obj140Ascend_Inner *unk30;
};

struct obj140Ascend_Arg0 {
    u8 pad0[0x24];
    struct obj140Ascend_Outer *unk24;
    u8 pad1[0x90 - 0x28];
    u16 unk90;
};

void obj140Ascend(struct obj140Ascend_Arg0 *arg0, s32 arg1) {
    struct obj140Ascend_Inner *temp_v0;

    a09DobjSegByFlag1A1(arg0);
    temp_v0 = arg0->unk24->unk30;
    temp_v0->unk8 = temp_v0->unk8 + 1.0f;
    temp_v0 = arg0->unk24->unk30;
    if (!(temp_v0->unk8 < -470.0f)) {
        temp_v0->unk8 = -470.0f;
        arg0->unk90 = 0x80;
        gobjSetMidProc((s32)arg0, (void *)&obj140WaitTop);
    }
}
#undef obj140WaitTop

#define obj140Descend obj140Descend__obj140WaitTop

struct obj140WaitTop_Struct {
    u8 pad[0x90];
    u16 unk90;
};

extern void obj140Descend();

void obj140WaitTop(void *arg0, s32 arg1)
{
    s32 temp_v0;
    struct obj140WaitTop_Struct *s;

    s = arg0;
    a09DobjSegByFlag1A1(arg0);
    temp_v0 = s->unk90;
    s->unk90 = temp_v0 - 1;
    if (temp_v0 == 0) {
        obj140MoveSound(arg0);
        gobjSetMidProc((s32) arg0, (void *) obj140Descend);
    }
}
#undef obj140Descend


void obj140SegIdle(void *arg0, s32 arg1) {
    a09DobjSegByFlag1A1(arg0);
}

#define obj139Main obj139Main__obj139Init

extern void obj139Main();

void obj139Init(s32 arg0, s32 arg1) {
    gobjSetPausable();
    if (objStructStart(arg0, objCommonDestruct) != 0) {
        gobjSetMidProc(arg0, obj139Main);
    }
}
#undef obj139Main

#define obj139SegIdle obj139SegIdle__obj139Main

struct obj139Main_Y {
    f32 pad0[6];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad1[0x30 - 0x28];
    void *unk30;
    u8 pad2[0x4C - 0x34];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
};
struct obj139Main_X {
    u8 pad0[0x30];
    struct obj139Main_Y *unk30;
};
struct obj139WaitFlag1A2_Struct;
extern void obj139SegIdle();

void obj139Main(void *arg0, struct obj139Main_X **arg1) {
    struct obj139Main_Y *v;
    f32 t;
    dobjCreateWrapper(arg0, gSdataModelDobjDesc);
    dobjCreateWrapper(arg0, gSdataModelDobjDesc);
    dobjCreateWrapper(arg0, gSdataModelDobjDesc);
    gobjCollectDobjs(arg0);
    dobjSetPriority(*arg1, 0x80000C00);
    objSetDobjFromPlacement(arg0, 0);
    (*arg1)->unk30->unk30 = gModelSetupDlLitFog;
    (*arg1)->unk30->unk24 = 0x400;
    (*arg1)->unk30->unk4C = ((u8 *)&gGameWork)[0xF32];
    (*arg1)->unk30->unk4D = ((u8 *)&gGameWork)[0xF33];
    (*arg1)->unk30->unk4E = ((u8 *)&gGameWork)[0xF34];
    (*arg1)->unk30->unk4F = ((u8 *)&gGameWork)[0xF35];
    objSetDobjKindModel(arg0, 0, 0x501, 0x12);
    dobjSetSegFromKind(arg0, 0x500, 0, 0, 0);
    (*arg1)->unk30->unk20 = 1.0f;
    v = (*arg1)->unk30;
    t = v->unk20;
    v->unk1C = t;
    (*arg1)->unk30->unk18 = t;
    if (evtFlagTest(0x1A1) != 0) {
        dobjSetSegFromKind(arg0, 0x500, 1, 0, 0);
        ((u8 *)&gGameWork)[0xF23] = 0x96;
        ((u8 *)&gGameWork)[0xF24] = 1;
        ((u8 *)&gGameWork)[0xF25] = 1;
        gobjSetMidProc((s32)arg0, obj139SegIdle);
    } else {
        gobjSetMidProc((s32)arg0, obj139WaitFlag1A1);
    }
}
#undef obj139SegIdle

#undef obj139WaitFlag1A1
#define gGameWork gGameWork__obj139WaitFlag1A1
#define D_802510A0 D_802510A0__obj139WaitFlag1A1
#define obj139TintPartAndLight obj139TintPartAndLight__obj139WaitFlag1A1
#define obj139WaitFlag1A2_Inner obj139WaitFlag1A2_Inner__obj139WaitFlag1A1
#define obj139WaitFlag1A2_Inner2 obj139WaitFlag1A2_Inner2__obj139WaitFlag1A1
#define obj139WaitFlag1A2_Struct obj139WaitFlag1A2_Struct__obj139WaitFlag1A1
typedef struct obj139WaitFlag1A2_Inner2 {
    u8 pad0[0x22];
    u8 unk22;
} obj139WaitFlag1A2_Inner2;
typedef struct obj139WaitFlag1A2_Inner {
    u8 pad0[0x24];
    struct obj139WaitFlag1A2_Inner2 *unk24;
} obj139WaitFlag1A2_Inner;
typedef struct obj139WaitFlag1A2_Struct {
    u8 pad0[0xF23];
    u8 unkF23;
    u8 unkF24;
    u8 unkF25;
    u8 pad1[0x1044 - 0xF26];
    struct obj139WaitFlag1A2_Inner *unk1044;
} obj139WaitFlag1A2_Struct;
extern struct obj139WaitFlag1A2_Struct gGameWork;


typedef struct obj139WaitFlag1A1_StructI {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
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
} obj139WaitFlag1A1_StructI;

typedef struct obj139WaitFlag1A1_StructO {
    u8 pad0[0x30];
    obj139WaitFlag1A1_StructI *unk30;
} obj139WaitFlag1A1_StructO;

typedef struct obj139WaitFlag1A1_StructA {
    obj139WaitFlag1A1_StructO *unk0;
    obj139WaitFlag1A1_StructO *unk4;
    obj139WaitFlag1A1_StructO *unk8;
} obj139WaitFlag1A1_StructA;

#define F42FE8_GB(n) (((u8 *)&gGameWork)[n])
extern void obj139TintPartAndLight();
extern u8 D_802510A0[];

void obj139WaitFlag1A1(s32 arg0, obj139WaitFlag1A1_StructA *arg1) {
    if (evtFlagTest(0x1A1) != 0) {
        (*(u8 **)(*(u8 **)&F42FE8_GB(0x1044) + 0x24))[0x22] = 0;
        objSetDobjOwnKindModel((void *)arg0, 0, 0x17);
        dobjSetSegFromKind((void *)arg0, 0x500, 0, 0, 0);
        arg1->unk0->unk30->unk4 = 387.5f;
        arg1->unk0->unk30->unk8 = -504.0f;
        arg1->unk0->unk30->unkC = 171.600006f;
        arg1->unk0->unk30->unk12 = 0x5A3;
        dobjSetPriority(arg1->unk4, 0x80000C00);
        objSetDobjKindModel((void *)arg0, 1, 0x501, 0x18);
        arg1->unk4->unk30->unk24 |= 0x300;
        arg1->unk4->unk30->unk30 = (s32)D_802510A0 | 0x40000000;
        arg1->unk4->unk30->unk48 = 0xFF;
        arg1->unk4->unk30->unk49 = 0xFF;
        arg1->unk4->unk30->unk4A = 0xFF;
        arg1->unk4->unk30->unk4C = 0x76;
        arg1->unk4->unk30->unk4D = 0xFF;
        arg1->unk4->unk30->unk4E = 0xFF;
        arg1->unk4->unk30->unk4B = 0xFF;
        arg1->unk4->unk30->unk18 = 1.0f;
        arg1->unk4->unk30->unk1C = 1.0f;
        arg1->unk4->unk30->unk20 = 1.0f;
        arg1->unk4->unk30->unk4 = 387.5f;
        arg1->unk4->unk30->unk8 = -504.0f;
        arg1->unk4->unk30->unkC = 171.600006f;
        arg1->unk4->unk30->unk12 = 0x5A3;
        arg1->unk8->unk30->unk30 = (s32)gModelSetupDlLitFog;
        arg1->unk8->unk30->unk24 = 0x400;
        arg1->unk8->unk30->unk4C = F42FE8_GB(0xF32);
        arg1->unk8->unk30->unk4D = F42FE8_GB(0xF33);
        arg1->unk8->unk30->unk4E = F42FE8_GB(0xF34);
        arg1->unk8->unk30->unk4F = F42FE8_GB(0xF35);
        arg1->unk8->unk30->unk4 = 389.600006f;
        arg1->unk8->unk30->unk8 = (-495.100006f);
        arg1->unk8->unk30->unkC = 171.699997f;
        arg1->unk8->unk30->unk12 = 0;
        objSetDobjKindModel((void *)arg0, 2, 0x501, 0x19);
        arg1->unk8->unk30->unk20 = 0.00999999978f;
        arg1->unk8->unk30->unk18 = arg1->unk8->unk30->unk1C = arg1->unk8->unk30->unk20;
        gobjSetMidProc(arg0, obj139TintPartAndLight);
    }
}
#undef F42FE8_GB
#undef gGameWork
#undef D_802510A0
#undef obj139TintPartAndLight
#undef obj139WaitFlag1A2_Inner
#undef obj139WaitFlag1A2_Inner2
#undef obj139WaitFlag1A2_Struct
#define obj139WaitFlag1A1 obj139WaitFlag1A1__decl

#define obj139WaitFlag1A2 obj139WaitFlag1A2__obj139TintPartAndLight

struct obj139TintPartAndLight_Struct_I {
    u8 pad[0x4C];
    u8 a;
    u8 b;
    u8 c;
};
struct obj139TintPartAndLight_Struct_M {
    u8 pad[0x30];
    struct obj139TintPartAndLight_Struct_I *p;
};
struct obj139TintPartAndLight_Struct_A {
    u8 pad[4];
    struct obj139TintPartAndLight_Struct_M *m;
};

void obj139WaitFlag1A2(s32 arg0, s32 arg1);

void obj139TintPartAndLight(s32 arg0, struct obj139TintPartAndLight_Struct_A *arg1) {
    arg1->m->p->a += 1;
    arg1->m->p->b -= 2;
    arg1->m->p->c -= 2;
    if (arg1->m->p->a >= 0x82) {
        arg1->m->p->a = 0x82;
    }
    if (arg1->m->p->b < 3) {
        arg1->m->p->b = 2;
    }
    if (arg1->m->p->c < 3) {
        arg1->m->p->c = 2;
    }
    ((u8 *)&gGameWork)[0xF23] += 1;
    ((u8 *)&gGameWork)[0xF24] -= 2;
    ((u8 *)&gGameWork)[0xF25] -= 2;
    if (((u8 *)&gGameWork)[0xF23] >= 0x96) {
        ((u8 *)&gGameWork)[0xF23] = 0x96;
    }
    if (((u8 *)&gGameWork)[0xF24] < 3) {
        ((u8 *)&gGameWork)[0xF24] = 2;
    }
    if (((u8 *)&gGameWork)[0xF25] < 3) {
        ((u8 *)&gGameWork)[0xF25] = 2;
    }
    if (arg1->m->p->a == 0x82 && arg1->m->p->b == 2 && arg1->m->p->c == 2 &&
        ((u8 *)&gGameWork)[0xF23] == 0x96 && ((u8 *)&gGameWork)[0xF24] == 2 && ((u8 *)&gGameWork)[0xF25] == 2) {
        gobjSetMidProc(arg0, (void *)obj139WaitFlag1A2);
    }
}
#undef obj139WaitFlag1A2

#define gGameWork gGameWork__obj139WaitFlag1A2
#define obj139ShiftColour obj139ShiftColour__obj139WaitFlag1A2

typedef struct obj139WaitFlag1A2_Struct {
    u8 pad0[0xF23];
    u8 unkF23;
    u8 unkF24;
    u8 unkF25;
    u8 pad1[0x1044 - 0xF26];
    struct obj139WaitFlag1A2_Inner *unk1044;
} obj139WaitFlag1A2_Struct;

typedef struct obj139WaitFlag1A2_Inner {
    u8 pad0[0x24];
    struct obj139WaitFlag1A2_Inner2 *unk24;
} obj139WaitFlag1A2_Inner;

typedef struct obj139WaitFlag1A2_Inner2 {
    u8 pad0[0x22];
    u8 unk22;
} obj139WaitFlag1A2_Inner2;

extern obj139WaitFlag1A2_Struct gGameWork;
extern void obj139ShiftColour();

void obj139WaitFlag1A2(s32 arg0, s32 arg1) {
    if (evtFlagTest(0x1A2) != 0) {
        gGameWork.unk1044->unk24->unk22 = 1;
        gGameWork.unkF23 = 0x64;
        gGameWork.unkF24 = 0xFF;
        gGameWork.unkF25 = 0xFF;
        gobjSetMidProc(arg0, obj139ShiftColour);
    }
}
#undef gGameWork
#undef obj139ShiftColour

#define obj139HoldThenRestore obj139HoldThenRestore__obj139ShiftColour

struct obj139HoldThenRestore_StructArg0;
struct obj139HoldThenRestore_StructArg1;
extern void obj139HoldThenRestore(struct obj139HoldThenRestore_StructArg0 *, struct obj139HoldThenRestore_StructArg1 *);

struct obj139ShiftColour_StructArg0 {
    u8 pad[0x90];
    u16 unk90;
};

void obj139ShiftColour(struct obj139ShiftColour_StructArg0 *arg0, s32 arg1) {
    gGameWork.unkF23++;
    gGameWork.unkF24 = (u8)(gGameWork.unkF24 - 2);
    gGameWork.unkF25 = (u8)(gGameWork.unkF25 - 2);
    if (gGameWork.unkF23 >= 0x96) {
        gGameWork.unkF23 = 0x96U;
    }
    if ((s32)gGameWork.unkF24 < 3) {
        gGameWork.unkF24 = 2U;
    }
    if ((s32)gGameWork.unkF25 < 3) {
        gGameWork.unkF25 = 2U;
    }
    if ((gGameWork.unkF23 == 0x96) && (gGameWork.unkF24 == 2) && (gGameWork.unkF25 == 2)) {
        arg0->unk90 = 0x96;
        gobjSetMidProc((s32)arg0, obj139HoldThenRestore);
    }
}
#undef obj139HoldThenRestore

#define obj139SegIdle obj139SegIdle__obj139HoldThenRestore

struct obj139HoldThenRestore_StructArg0 {
    u8 pad0[0x90];
    u16 unk90;
};

struct obj139HoldThenRestore_StructZ {
    u8 pad0[0x22];
    u8 unk22;
};

struct obj139HoldThenRestore_StructY {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad1[0x30 - 0x28];
    void *unk30;
    u8 pad2[0x4C - 0x34];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
};

struct obj139HoldThenRestore_StructX {
    u8 pad0[0x30];
    struct obj139HoldThenRestore_StructY *unk30;
};

struct obj139HoldThenRestore_StructArg1 {
    struct obj139HoldThenRestore_StructX *unk0;
    struct obj139HoldThenRestore_StructZ *unk4;
    struct obj139HoldThenRestore_StructZ *unk8;
};

extern void obj139SegIdle();


void obj139HoldThenRestore(struct obj139HoldThenRestore_StructArg0 *arg0, struct obj139HoldThenRestore_StructArg1 *arg1) {
    f32 temp_fv0;
    s32 temp_v0;

    temp_v0 = arg0->unk90;
    arg0->unk90 = temp_v0 - 1;
    if (temp_v0 == 0) {
        arg1->unk4->unk22 = 0;
        arg1->unk8->unk22 = 0;
        arg1->unk0->unk30->unk30 = gModelSetupDlLitFog;
        arg1->unk0->unk30->unk24 = 0x400;
        arg1->unk0->unk30->unk4C = ((u8 *) &gGameWork)[0xF32];
        arg1->unk0->unk30->unk4D = ((u8 *) &gGameWork)[0xF33];
        arg1->unk0->unk30->unk4E = ((u8 *) &gGameWork)[0xF34];
        arg1->unk0->unk30->unk4F = ((u8 *) &gGameWork)[0xF35];
        objSetDobjKindModel(arg0, 0, 0x501, 0x12);
        dobjSetSegFromKind(arg0, 0x500, 1, 0, 0);
        arg1->unk0->unk30->unk20 = 1.0f;
        temp_fv0 = arg1->unk0->unk30->unk20;
        arg1->unk0->unk30->unk1C = temp_fv0;
        arg1->unk0->unk30->unk18 = temp_fv0;
        gobjSetMidProc((s32) arg0, (void *) obj139SegIdle);
    }
}
#undef obj139SegIdle


void obj139SegIdle(void *arg0, s32 arg1) {
    a09DobjSegByFlag1A1(arg0);
}

#define obj138WaitFlag1A5 obj138WaitFlag1A5__obj138Init
#define obj138AtTop obj138AtTop__obj138Init

struct obj138AtTop_Arg0;
void obj138AtTop(struct obj138AtTop_Arg0 *arg0, s32 arg1);

struct obj138Init_Inner {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad1[0x30 - 0x28];
    void *unk30;
    u8 pad2[0x4C - 0x34];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
};

struct obj138Init_Outer {
    u8 pad0[0x30];
    struct obj138Init_Inner *unk30;
};

extern void obj138WaitFlag1A5();

void obj138Init(s32 arg0, struct obj138Init_Outer **arg1) {
    f32 temp_fv0;
    struct obj138Init_Inner *temp_v0;

    gobjSetPausable();
    if (objStructStart(arg0, &objCommonDestruct) != 0) {
        dobjCreateWrapper((void *) arg0, gSdataModelDobjDesc);
        gobjCollectDobjs((void *) arg0);
        objSetDobjFromPlacement((void *) arg0, 0);
        dobjSetPriority((*arg1), 0x80000C00);
        (*arg1)->unk30->unk30 = gModelSetupDlLitFog;
        (*arg1)->unk30->unk24 = 0x400;
        (*arg1)->unk30->unk4C = ((u8 *) &gGameWork)[0xF32];
        (*arg1)->unk30->unk4D = ((u8 *) &gGameWork)[0xF33];
        (*arg1)->unk30->unk4E = ((u8 *) &gGameWork)[0xF34];
        (*arg1)->unk30->unk4F = ((u8 *) &gGameWork)[0xF35];
        objSetDobjKindModel((void *) arg0, 0, 0x502, 5);
        (*arg1)->unk30->unk20 = 1.0f;
        temp_v0 = (*arg1)->unk30;
        temp_fv0 = temp_v0->unk20;
        temp_v0->unk1C = temp_fv0;
        (*arg1)->unk30->unk18 = temp_fv0;
        if (evtFlagTest(0x1A5) != 0) {
            gobjSetMidProc(arg0, &obj138AtTop);
            return;
        }
        gobjSetMidProc(arg0, &obj138WaitFlag1A5);
    }
}
#undef obj138WaitFlag1A5
#undef obj138AtTop

#define obj138Rise obj138Rise__obj138WaitFlag1A5

extern void obj138Rise();

void obj138WaitFlag1A5(s32 arg0, s32 arg1) {
    if (evtFlagTest(0x1A5) != 0) {
        sndPlay2(0x1A1);
        gobjSetMidProc(arg0, (void *)obj138Rise);
    }
}
#undef obj138Rise

#define obj138Settle obj138Settle__obj138Rise

typedef struct obj138Rise_Leaf {
    u8 pad0[0x8];
    f32 unk8;
} obj138Rise_Leaf;

typedef struct obj138Rise_Mid {
    u8 pad0[0x30];
    obj138Rise_Leaf *unk30;
} obj138Rise_Mid;

typedef struct obj138Rise_Arg0 {
    u8 pad0[0x24];
    obj138Rise_Mid *unk24;
} obj138Rise_Arg0;

extern void obj138Settle();

void obj138Rise(obj138Rise_Arg0 *arg0, s32 arg1) {
    obj138Rise_Leaf *temp_v0;

    temp_v0 = arg0->unk24->unk30;
    temp_v0->unk8 = (f32) ((f64) temp_v0->unk8 + 0.66);
    if (!((f64) arg0->unk24->unk30->unk8 < (-424.7))) {
        gobjSetMidProc((s32) arg0, (void *) obj138Settle);
    }
}
#undef obj138Settle

#define obj138Pause obj138Pause__obj138Settle

struct obj138Settle_Inner {
    u8 pad[0x8];
    f32 unk8;
};

struct obj138Settle_Outer {
    u8 pad[0x30];
    struct obj138Settle_Inner *unk30;
};

struct obj138Settle_Arg0 {
    u8 pad[0x24];
    struct obj138Settle_Outer *unk24;
    u8 pad28[0x90 - 0x28];
    u16 unk90;
};

extern void obj138Pause();

void obj138Settle(struct obj138Settle_Arg0 *arg0, s32 arg1) {
    struct obj138Settle_Inner *temp_v0;

    temp_v0 = arg0->unk24->unk30;
    temp_v0->unk8 = (f32) ((f64) temp_v0->unk8 - 0.43);
    if (!(arg0->unk24->unk30->unk8 > -426.0f)) {
        arg0->unk90 = 0x16;
        gobjSetMidProc((s32) arg0, (void *) obj138Pause);
    }
}
#undef obj138Pause

#define obj138RiseToTop obj138RiseToTop__obj138Pause
struct obj138RiseToTop_StructLeaf {
    u8 pad0[0x8];
    f32 unk8;
};
struct obj138RiseToTop_StructMid {
    u8 pad0[0x30];
    struct obj138RiseToTop_StructLeaf *unk30;
};
struct obj138RiseToTop_StructArg0 {
    u8 pad0[0x24];
    struct obj138RiseToTop_StructMid *unk24;
};
void obj138RiseToTop(struct obj138RiseToTop_StructArg0 *arg0, s32 arg1);

struct obj138Pause_Struct {
    u8 pad[0x90];
    u16 unk90;
};

void obj138Pause(struct obj138Pause_Struct *arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = arg0->unk90;
    arg0->unk90 = temp_v0 - 1;
    if (temp_v0 == 0) {
        gobjSetMidProc((s32) arg0, obj138RiseToTop);
    }
}
#undef obj138RiseToTop

#define obj138AtTop obj138AtTop__obj138RiseToTop

struct obj138AtTop_Arg0;
void obj138AtTop(struct obj138AtTop_Arg0 *arg0, s32 arg1);

void obj138RiseToTop(struct obj138RiseToTop_StructArg0 *arg0, s32 arg1) {
    struct obj138RiseToTop_StructLeaf *temp_v0;

    temp_v0 = arg0->unk24->unk30;
    temp_v0->unk8 = (f32) ((f64) temp_v0->unk8 + 0.36);
    if (!(arg0->unk24->unk30->unk8 < -382.0f)) {
        gobjSetMidProc((s32) arg0, (void *) obj138AtTop);
    }
}
#undef obj138AtTop


struct obj138AtTop_Inner {
    u8 pad0[0x8];
    f32 unk8;
};

struct obj138AtTop_Outer {
    u8 pad0[0x30];
    struct obj138AtTop_Inner *unk30;
};

struct obj138AtTop_Arg0 {
    u8 pad0[0x24];
    struct obj138AtTop_Outer *unk24;
    u8 pad1[0x7C - 0x28];
    f32 unk7C;
};

void obj138AtTop(struct obj138AtTop_Arg0 *arg0, s32 arg1) {
    arg0->unk24->unk30->unk8 = -382.0f;
    arg0->unk7C = arg0->unk24->unk30->unk8;
}

#define obj135WaitFlag1A5 obj135WaitFlag1A5__obj135Init
#define obj135Destroy obj135Destroy__obj135Init

typedef struct obj135Init_Leaf {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x18 - 0x10];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u32 unk24;
    u8 pad28[0x30 - 0x28];
    s32 unk30;
    u8 pad34[0x48 - 0x34];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} obj135Init_Leaf;

typedef struct obj135Init_Mid {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0x30 - 0x23];
    obj135Init_Leaf *unk30;
} obj135Init_Mid;

typedef struct obj135Init_Arg1 {
    obj135Init_Mid *unk0;
    obj135Init_Mid *unk4;
    obj135Init_Mid *unk8;
} obj135Init_Arg1;

typedef struct obj135Init_Sub {
    u8 pad0[0x10];
    u32 unk10;
} obj135Init_Sub;

typedef struct obj135Init_Arg0 {
    u8 pad0[0x38];
    obj135Init_Sub *unk38;
} obj135Init_Arg0;

struct obj135WaitFlag1A5_Outer;
void obj135WaitFlag1A5(s32 arg0, struct obj135WaitFlag1A5_Outer *arg1);
extern void obj135Destroy();

void obj135Init(obj135Init_Arg0 *arg0, obj135Init_Arg1 *arg1) {
    gobjSetPausable();
    if (objStructStart((s32)arg0, objCommonDestruct) != 0) {
        dobjCreateWrapper(arg0, gSdataModelDobjDesc);
        dobjCreateWrapper(arg0, gSdataModelDobjDesc);
        dobjCreateWrapper(arg0, gSdataModelDobjDesc);
        gobjCollectDobjs(arg0);
        objSetDobjFromPlacement(arg0, 0);

        arg1->unk0->unk30->unk24 |= 0x60300;
        arg1->unk0->unk30->unk30 = (s32)D_80250F40 | 0x40000000;
        arg1->unk0->unk30->unk48 = 0xFF;
        arg1->unk0->unk30->unk49 = 0xFF;
        arg1->unk0->unk30->unk4A = 0xFF;
        arg1->unk0->unk30->unk4C = 0xFF;
        arg1->unk0->unk30->unk4D = 0xFF;
        arg1->unk0->unk30->unk4E = 0xFF;
        arg1->unk0->unk30->unk4B = 0x55;
        dobjSetPriority(arg1->unk0, 0x80000500);
        objSetDobjKindModel(arg0, 0, 3, 4);
        dobjSetSegFromKind(arg0, 0x502, 6, 0, 0);
        arg1->unk0->unk30->unk18 = (f32)((u32)(arg0->unk38->unk10 >> 16) & 0xFF) / 200.0;
        arg1->unk0->unk30->unk1C = (f32)((u32)(arg0->unk38->unk10 >> 16) & 0xFF) / 200.0 / 1.3;
        arg1->unk0->unk30->unk20 = (f32)((u32)(arg0->unk38->unk10 >> 16) & 0xFF) / 200.0;

        arg1->unk4->unk30->unk24 |= 0x60300;
        arg1->unk4->unk30->unk30 = (s32)D_80250F40 | 0x40000000;
        arg1->unk4->unk30->unk48 = 0xFF;
        arg1->unk4->unk30->unk49 = 0xFF;
        arg1->unk4->unk30->unk4A = 0xFF;
        arg1->unk4->unk30->unk4C = 0xFF;
        arg1->unk4->unk30->unk4D = 0xFF;
        arg1->unk4->unk30->unk4E = 0xFF;
        arg1->unk4->unk30->unk4B = 0x55;
        dobjSetPriority(arg1->unk4, 0x80000500);
        objSetDobjKindModel(arg0, 1, 3, 4);
        dobjSetSegFromKind(arg0, 0x502, 6, 1, 0);
        arg1->unk4->unk30->unk18 = (f32)((u32)(arg0->unk38->unk10 >> 16) & 0xFF) / 200.0;
        arg1->unk4->unk30->unk1C = (f32)((u32)(arg0->unk38->unk10 >> 16) & 0xFF) / 200.0 / 1.3;
        arg1->unk4->unk30->unk20 = (f32)((u32)(arg0->unk38->unk10 >> 16) & 0xFF) / 200.0;
        arg1->unk4->unk30->unk4 = arg1->unk0->unk30->unk4 + 3.0f;
        arg1->unk4->unk30->unkC = arg1->unk0->unk30->unkC + 3.0f;
        arg1->unk4->unk30->unk8 = arg1->unk0->unk30->unk8 - 3.0f;

        arg1->unk8->unk30->unk24 |= 0x60300;
        arg1->unk8->unk30->unk30 = (s32)D_80250F40 | 0x40000000;
        arg1->unk8->unk30->unk48 = 0xFF;
        arg1->unk8->unk30->unk49 = 0xFF;
        arg1->unk8->unk30->unk4A = 0xFF;
        arg1->unk8->unk30->unk4C = 0xFF;
        arg1->unk8->unk30->unk4D = 0xFF;
        arg1->unk8->unk30->unk4E = 0xFF;
        arg1->unk8->unk30->unk4B = 0x55;
        dobjSetPriority(arg1->unk8, 0x80000500);
        objSetDobjKindModel(arg0, 2, 3, 4);
        dobjSetSegFromKind(arg0, 0x502, 6, 2, 0);
        arg1->unk8->unk30->unk18 = (f32)((u32)(arg0->unk38->unk10 >> 16) & 0xFF) / 200.0;
        arg1->unk8->unk30->unk1C = (f32)((u32)(arg0->unk38->unk10 >> 16) & 0xFF) / 200.0 / 1.3;
        arg1->unk8->unk30->unk20 = (f32)((u32)(arg0->unk38->unk10 >> 16) & 0xFF) / 200.0;
        arg1->unk8->unk30->unk4 = arg1->unk0->unk30->unk4 - 3.0f;
        arg1->unk8->unk30->unkC = arg1->unk0->unk30->unkC - 3.0f;
        arg1->unk8->unk30->unk8 = arg1->unk0->unk30->unk8 - 6.0f;

        arg1->unk0->unk22 = 0;
        arg1->unk4->unk22 = 0;
        arg1->unk8->unk22 = 0;
        if (evtFlagTest(0x1A5) != 0) {
            gobjSetMidProc((s32)arg0, obj135Destroy);
        } else {
            gobjSetMidProc((s32)arg0, obj135WaitFlag1A5);
        }
    }
}
#undef obj135WaitFlag1A5
#undef obj135Destroy

#define obj135Rise obj135Rise__obj135WaitFlag1A5

struct obj135WaitFlag1A5_Inner {
    u8 pad0[0x22];
    u8 unk22;
};

struct obj135WaitFlag1A5_Outer {
    struct obj135WaitFlag1A5_Inner *unk0;
    struct obj135WaitFlag1A5_Inner *unk4;
    struct obj135WaitFlag1A5_Inner *unk8;
};

extern void obj135Rise();

void obj135WaitFlag1A5(s32 arg0, struct obj135WaitFlag1A5_Outer *arg1) {
    if (evtFlagTest(0x1A5) != 0) {
        arg1->unk0->unk22 = 1;
        arg1->unk4->unk22 = 1;
        arg1->unk8->unk22 = 1;
        gobjSetMidProc(arg0, obj135Rise);
    }
}
#undef obj135Rise


struct obj135Rise_StructF { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; u8 pad10[0x12]; u8 unk22; };
struct obj135Rise_StructE { u8 pad[0x22]; u8 unk22; u8 pad23[0xD]; struct obj135Rise_StructF *unk30; };
struct obj135Rise_StructC { u8 pad[0x10]; u32 unk10; };
struct obj135Rise_StructA { u8 pad[0x24]; struct obj135Rise_StructE *unk24; u8 pad28[0x10]; struct obj135Rise_StructC *unk38; };
struct obj135Rise_StructB { struct obj135Rise_StructE *unk0; struct obj135Rise_StructE *unk4; struct obj135Rise_StructE *unk8; };


void obj135Rise(struct obj135Rise_StructA *arg0, struct obj135Rise_StructB *arg1)
{
  struct obj135Rise_StructF *v;
  struct obj135Rise_StructF *new_var;
  f32 t;
  f64 k;
  v = arg1->unk0->unk30;
  v->unk8 = v->unk8 + (((f64) ((f32) (arg0->unk38->unk10 >> 24))) / 10.0);
  t = mathSinTbl13(arg0->unk24->unk30->unk8);
  k = 0.1;
  arg1->unk0->unk30->unk4 = arg1->unk0->unk30->unk4 + (t * k);
  t = mathCosTbl13(arg0->unk24->unk30->unk8);
  arg1->unk0->unk30->unkC = arg1->unk0->unk30->unkC + (t * k);
  new_var = arg1->unk4->unk30;
  v = new_var;
  v->unk8 = v->unk8 + (((f64) ((f32) (arg0->unk38->unk10 >> 24))) / 15.0);
  t = mathSinTbl13(arg0->unk24->unk30->unk8);
  arg1->unk4->unk30->unk4 = arg1->unk4->unk30->unk4 + (t * k);
  t = mathCosTbl13(arg0->unk24->unk30->unk8);
  arg1->unk4->unk30->unkC = arg1->unk4->unk30->unkC + (t * k);
  v = arg1->unk8->unk30;
  v->unk8 = v->unk8 + (((f64) ((f32) (arg0->unk38->unk10 >> 24))) / 20.0);
  t = mathSinTbl13(arg0->unk24->unk30->unk8);
  arg1->unk8->unk30->unk4 = arg1->unk8->unk30->unk4 + (t * k);
  t = mathCosTbl13(arg0->unk24->unk30->unk8);
  arg1->unk8->unk30->unkC = arg1->unk8->unk30->unkC + (t * k);
  if (!(((f64) arg0->unk24->unk30->unk8) < (-400.0)))
  {
    arg1->unk0->unk22 = 0;
    arg1->unk4->unk22 = 0;
    arg1->unk8->unk22 = 0;
    gobjSetMidProc((s32) arg0, obj135Destroy);
  }
}

#define gobjDestroy gobjDestroy__obj135Destroy

extern void gobjDestroy();

void obj135Destroy(s32 arg0, s32 arg1) {
    s32 *p;
    p = &arg1;
    gobjDestroy(arg0, *p);
}
#undef gobjDestroy

#define obj137WaitFlag1A6 obj137WaitFlag1A6__obj137Init
#define obj137AtBottom obj137AtBottom__obj137Init

typedef struct obj137Init_Inner {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad1[0x30 - 0x28];
    s32 unk30;
    u8 pad2[0x4B - 0x34];
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} obj137Init_Inner;

typedef struct obj137Init_Outer {
    u8 pad0[0x30];
    obj137Init_Inner *unk30;
} obj137Init_Outer;

typedef struct obj137Init_Copy {
    s32 w[4];
} obj137Init_Copy;

typedef struct obj137Init_Arg0 {
    u8 pad0[0x9C];
    f32 unk9C;
} obj137Init_Arg0;


extern void obj137AtBottom();
extern void obj137WaitFlag1A6();

void obj137Init(obj137Init_Arg0 *arg0, obj137Init_Outer **arg1) {
    obj137Init_Copy sp28;

    if (objStructStart((s32) arg0, objCommonDestruct) != 0) {
        gobjSetPausable(arg0);
        sp28 = *(obj137Init_Copy *) gSdataModelDobjDesc;
        sp28.w[1] = 0x80000600;
        dobjCreateWrapper(arg0, &sp28);
        gobjCollectDobjs(arg0);
        objSetDobjKindModel(arg0, 0, 0x502, 2);
        dobjSetSegFromKind(arg0, 0x500, 4, 0, 0);
        (*arg1)->unk30->unk24 = (*arg1)->unk30->unk24 | 0x4100;
        (*arg1)->unk30->unk30 = (s32) D_80250FA0 | 0x40000000;
        (*arg1)->unk30->unk4B = 0x80;
        (*arg1)->unk30->unk4C = 0;
        (*arg1)->unk30->unk4D = 0;
        (*arg1)->unk30->unk4E = 0xFF;
        (*arg1)->unk30->unk4F = 0xFF;
        arg0->unk9C = 0.246000007f;
        if (evtFlagTest(0x1A6) != 0) {
            gobjSetMidProc((s32) arg0, obj137AtBottom);
            return;
        }
        gobjSetMidProc((s32) arg0, obj137WaitFlag1A6);
    }
}
#undef obj137WaitFlag1A6
#undef obj137AtBottom

#define obj137Sink obj137Sink__obj137WaitFlag1A6

typedef struct obj137WaitFlag1A6_StructInner {
    u8 pad[0x4C];
    u8 unk4C;
    u8 unk4D;
} obj137WaitFlag1A6_StructInner;

typedef struct obj137WaitFlag1A6_StructOuter {
    u8 pad[0x30];
    obj137WaitFlag1A6_StructInner *unk30;
} obj137WaitFlag1A6_StructOuter;

extern void obj137Sink();

void obj137WaitFlag1A6(s32 arg0, obj137WaitFlag1A6_StructOuter **arg1) {
    obj137WaitFlag1A6_StructInner *temp_v0;

    temp_v0 = (*arg1)->unk30;
    temp_v0->unk4C = temp_v0->unk4C;
    temp_v0 = (*arg1)->unk30;
    temp_v0->unk4D = temp_v0->unk4D + 1;
    if (evtFlagTest(0x1A6) != 0) {
        gobjSetMidProc(arg0, obj137Sink);
    }
}
#undef obj137Sink


struct obj137Sink_Struct_C { u8 pad[0x8]; f32 unk8; u8 pad2[0x4C - 0xC]; u8 unk4C; u8 unk4D; };
struct obj137Sink_Struct_B { u8 pad[0x30]; struct obj137Sink_Struct_C *unk30; };
struct obj137Sink_Struct_A { u8 pad[0x24]; struct obj137Sink_Struct_B *unk24; u8 pad2[0x9C - 0x28]; f32 unk9C; };

void obj137Sink(struct obj137Sink_Struct_A *arg0, struct obj137Sink_Struct_B **arg1) {
    arg0->unk24->unk30->unk8 = arg0->unk24->unk30->unk8 - arg0->unk9C;
    if (0.05 < arg0->unk9C && arg0->unk24->unk30->unk8 < -20.0f) {
        arg0->unk9C = arg0->unk9C - 0.01;
    }
    (*arg1)->unk30->unk4C = (*arg1)->unk30->unk4C;
    (*arg1)->unk30->unk4D = (*arg1)->unk30->unk4D + 1;
    if (!(arg0->unk24->unk30->unk8 > -32.0f)) {
        gobjSetMidProc((s32)arg0, obj137AtBottom);
    }
}


typedef struct obj137AtBottom_Struct {
    u8 pad0[0x8];
    f32 unk8;
    u8 pad1[0x40];
    u8 unk4C;
    u8 unk4D;
} obj137AtBottom_Struct;

typedef struct obj137AtBottom_Outer {
    u8 pad0[0x30];
    obj137AtBottom_Struct *unk30;
} obj137AtBottom_Outer;

typedef struct obj137AtBottom_Arg0 {
    u8 pad0[0x24];
    obj137AtBottom_Outer *unk24;
} obj137AtBottom_Arg0;

void obj137AtBottom(obj137AtBottom_Arg0 *arg0, obj137AtBottom_Outer **arg1) {
    obj137AtBottom_Struct *temp_v0;

    temp_v0 = (*arg1)->unk30;
    temp_v0->unk4C = temp_v0->unk4C;
    temp_v0 = (*arg1)->unk30;
    temp_v0->unk4D = temp_v0->unk4D + 1;
    arg0->unk24->unk30->unk8 = -32.0f;
}

#define obj136WaitFlag1A7 obj136WaitFlag1A7__obj136Init
#define obj136AtRest obj136AtRest__obj136Init

void obj136WaitFlag1A7(void *arg0, void *arg1);
struct obj136AtRest_Arg0;
void obj136AtRest(struct obj136AtRest_Arg0 *arg0, s32 arg1);
struct obj136Init_B { u8 pad[0x10]; s32 unk10; };
struct obj136Init_A { u16 *unk0; struct obj136Init_B *unk4; };
extern struct obj136Init_A *D_801730F4;
struct obj136Init_S {
    u8 pad0[0x2C];
    u32 unk2C;
    u8 pad1[0x74 - 0x30];
    s32 unk74;
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    s16 unk84;
    s16 unk86;
    s16 unk88;
};

void obj136Init(struct obj136Init_S *arg0, struct obj139HoldThenRestore_StructArg1 *arg1) {
    struct obj139HoldThenRestore_StructY *t_v0;
    f32 t_f;
    if (objStructStart((s32)arg0, objCommonDestruct) != 0) {
        gobjSetPausable(arg0);
        dobjCreateWrapper(arg0, gSdataModelDobjDesc);
        gobjCollectDobjs(arg0);
        objSetDobjFromPlacement(arg0, 0);
        dobjSetPriority(arg1->unk0, 0x80000C00);
        arg1->unk0->unk30->unk30 = (void *)gModelSetupDlLitFog;
        arg1->unk0->unk30->unk24 = 0x400;
        arg1->unk0->unk30->unk4C = ((u8 *)&gGameWork)[0xF32];
        arg1->unk0->unk30->unk4D = ((u8 *)&gGameWork)[0xF33];
        arg1->unk0->unk30->unk4E = ((u8 *)&gGameWork)[0xF34];
        arg1->unk0->unk30->unk4F = ((u8 *)&gGameWork)[0xF35];
        objSetDobjKindModel(arg0, 0, 0x502, 3);
        arg1->unk0->unk30->unk20 = 1.0f;
        t_v0 = arg1->unk0->unk30;
        t_f = t_v0->unk20;
        t_v0->unk1C = t_f;
        arg1->unk0->unk30->unk18 = t_f;
        arg0->unk2C |= 0x800;
        arg0->unk74 = resSegToAddr(*D_801730F4->unk0, D_801730F4->unk4->unk10);
        arg0->unk84 = 0;
        arg0->unk86 = 0;
        arg0->unk88 = 0;
        arg0->unk78 = 0.0f;
        arg0->unk7C = 0.0f;
        arg0->unk80 = 0.0f;
        if (evtFlagTest(0x1A7) != 0) {
            gobjSetMidProc((s32)arg0, obj136AtRest);
            return;
        }
        gobjSetMidProc((s32)arg0, obj136WaitFlag1A7);
    }
}
#undef obj136WaitFlag1A7
#undef obj136AtRest

#define obj136Fall obj136Fall__obj136WaitFlag1A7


extern void obj136Fall();

void obj136WaitFlag1A7(void *arg0, void *arg1) {
    if (evtFlagTest(0x1A7) != 0) {
        sndPlay2(0x1A2);
        gobjSetMidProc((s32) arg0, obj136Fall);
        ((f32 *) arg0)[0x9C / 4] = 0.980000019f;
    }
}
#undef obj136Fall

#define obj136Rebound obj136Rebound__obj136Fall

struct obj136Rebound_Arg0;
void obj136Rebound(struct obj136Rebound_Arg0 *arg0, s32 arg1);

struct obj136Fall_Struct2 {
    u8 pad[8];
    f32 unk8;
};
struct obj136Fall_Struct1 {
    u8 pad[0x30];
    struct obj136Fall_Struct2 *unk30;
};
struct obj136Fall_Struct0 {
    u8 pad[0x24];
    struct obj136Fall_Struct1 *unk24;
    u8 pad2[0x9C - 0x28];
    f32 unk9C;
};

void obj136Fall(struct obj136Fall_Struct0 *arg0, s32 arg1) {
    arg0->unk9C = (f32)((f64)arg0->unk9C + 0.98);
    arg0->unk24->unk30->unk8 = arg0->unk24->unk30->unk8 - arg0->unk9C;
    if (!(arg0->unk24->unk30->unk8 > -35.0f)) {
        arg0->unk24->unk30->unk8 = -35.0f;
        gobjSetMidProc((s32)arg0, (void *)obj136Rebound);
    }
}
#undef obj136Rebound

#define obj136Settle obj136Settle__obj136Rebound

extern void obj136Settle();

typedef struct obj136Rebound_Inner {
    u8 pad0[0x8];
    f32 unk8;
} obj136Rebound_Inner;

typedef struct obj136Rebound_Outer {
    u8 pad0[0x30];
    obj136Rebound_Inner *unk30;
} obj136Rebound_Outer;

typedef struct obj136Rebound_Arg0 {
    u8 pad0[0x24];
    obj136Rebound_Outer *unk24;
} obj136Rebound_Arg0;

void obj136Rebound(obj136Rebound_Arg0 *arg0, s32 arg1) {
    obj136Rebound_Inner *temp_v0;

    temp_v0 = arg0->unk24->unk30;
    temp_v0->unk8 = (f32) ((f64) temp_v0->unk8 + 0.23);
    if (!((f64) arg0->unk24->unk30->unk8 < (-34.3))) {
        gobjSetMidProc((s32) arg0, obj136Settle);
    }
}
#undef obj136Settle

#define obj136AtRest obj136AtRest__obj136Settle

struct obj136Settle_Inner {
    u8 pad[0x8];
    f32 unk8;
};

struct obj136Settle_Outer {
    u8 pad[0x30];
    struct obj136Settle_Inner *unk30;
};

struct obj136Settle_Arg0 {
    u8 pad[0x24];
    struct obj136Settle_Outer *unk24;
};

extern void obj136AtRest();

void obj136Settle(struct obj136Settle_Arg0 *arg0, s32 arg1) {
    struct obj136Settle_Inner *temp_v0;

    temp_v0 = arg0->unk24->unk30;
    temp_v0->unk8 = (f32) ((f64) temp_v0->unk8 - 0.3);
    if (!(arg0->unk24->unk30->unk8 > -34.0f)) {
        gobjSetMidProc((s32) arg0, (void *) obj136AtRest);
    }
}
#undef obj136AtRest

/* starting point: obj138AtTop (file021), whose assembly is 100% the same as this function's */

struct obj136AtRest_Inner {
    u8 pad0[0x8];
    f32 unk8;
};

struct obj136AtRest_Outer {
    u8 pad0[0x30];
    struct obj136AtRest_Inner *unk30;
};

struct obj136AtRest_Arg0 {
    u8 pad0[0x24];
    struct obj136AtRest_Outer *unk24;
    u8 pad1[0x7C - 0x28];
    f32 unk7C;
};

void obj136AtRest(struct obj136AtRest_Arg0 *arg0, s32 arg1) {
    arg0->unk24->unk30->unk8 = -34.0f;
    arg0->unk7C = arg0->unk24->unk30->unk8;
}

#define obj142Main obj142Main__obj142Init

/* Declarations as they appear in context.h (used before this function's position in the file). */
struct obj142Main_Mid;
void obj142Main(s32 arg0, struct obj142Main_Mid **arg1);

typedef struct obj142Init_Struct_Inner {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[0x8];
    void *unk30;
    u8 pad34[0x18];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} obj142Init_Struct_Inner;

typedef struct obj142Init_Struct_Outer {
    u8 pad0[0x30];
    obj142Init_Struct_Inner *unk30;
} obj142Init_Struct_Outer;

void obj142Init(s32 arg0, obj142Init_Struct_Outer **arg1) {
    f32 temp_fv0;
    obj142Init_Struct_Inner *temp_v0;

    gobjSetPausable();
    dobjCreateWrapper((void *) arg0, gSdataModelDobjDesc);
    gobjCollectDobjs((void *) arg0);
    objSetDobjFromPlacement((void *) arg0, 0);
    dobjSetPriority(*arg1, 0x80000C00);
    (*arg1)->unk30->unk30 = gModelSetupDlLitFog;
    (*arg1)->unk30->unk24 = 0x400;
    (*arg1)->unk30->unk4C = ((u8 *) &gGameWork)[0xF32];
    (*arg1)->unk30->unk4D = ((u8 *) &gGameWork)[0xF33];
    (*arg1)->unk30->unk4E = ((u8 *) &gGameWork)[0xF34];
    (*arg1)->unk30->unk4F = ((u8 *) &gGameWork)[0xF35];
    objSetDobjKindModel((void *) arg0, 0, 0x508, 5);
    (*arg1)->unk30->unk20 = 1.0f;
    temp_v0 = (*arg1)->unk30;
    temp_fv0 = temp_v0->unk20;
    temp_v0->unk1C = temp_fv0;
    (*arg1)->unk30->unk18 = temp_fv0;
    gobjSetMidProc(arg0, (void *) obj142Main);
}
#undef obj142Main


struct obj142Main_Inner {
    u8 pad[0x10];
    s16 unk10;
};

struct obj142Main_Mid {
    u8 pad[0x30];
    struct obj142Main_Inner *unk30;
};


void obj142Main(s32 arg0, struct obj142Main_Mid **arg1) {
    struct obj142Main_Inner *temp_v0;

    if ((evtFlagTest(0x1AD) != 0) && (objSetVelToPoint(arg0, 2e+02f, -1.2e+03f, -741.0f, 1.0f) != 0)) {
        temp_v0 = (*arg1)->unk30;
        temp_v0->unk10 = (s16) (temp_v0->unk10 + 5);
    }
}

#define obj143Main obj143Main__obj143Init
typedef struct obj143Main_Inner {
    u8 pad0[0x14];
    u32 unk14;
} obj143Main_Inner;
typedef struct obj143Main_Struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x8];
    obj143Main_Inner *unk38;
    u8 pad2[0x8];
    f32 unk44;
    u8 pad3[0x48];
    u16 unk90;
} obj143Main_Struct;
void obj143Main(obj143Main_Struct *arg0, s32 arg1);

typedef struct obj143Init_Sub38 {
    u8 pad0[0x10];
    u32 unk10;
} obj143Init_Sub38;

typedef struct obj143Init_Arg0 {
    u8 pad0[0x38];
    obj143Init_Sub38 *unk38;
} obj143Init_Arg0;

void obj143Init(obj143Init_Arg0 *arg0, obj142Init_Struct_Outer **arg1) {
    f32 temp_fv0;
    obj142Init_Struct_Inner *temp_v0;

    dobjCreateWrapper(arg0, gSdataModelDobjDesc);
    gobjCollectDobjs(arg0);
    objSetDobjFromPlacement(arg0, 0);
    dobjSetPriority(*arg1, 0x80000C00);
    (*arg1)->unk30->unk30 = gModelSetupDlLitFog;
    (*arg1)->unk30->unk24 = 0x400;
    (*arg1)->unk30->unk4C = *((u8 *)&gGameWork + 0xF32);
    (*arg1)->unk30->unk4D = *((u8 *)&gGameWork + 0xF33);
    (*arg1)->unk30->unk4E = *((u8 *)&gGameWork + 0xF34);
    (*arg1)->unk30->unk4F = *((u8 *)&gGameWork + 0xF35);
    objSetDobjOwnKindModel(arg0, 0, arg0->unk38->unk10 >> 24);
    (*arg1)->unk30->unk20 = 1.0f;
    temp_v0 = (*arg1)->unk30;
    temp_fv0 = temp_v0->unk20;
    temp_v0->unk1C = temp_fv0;
    (*arg1)->unk30->unk18 = temp_fv0;
    gobjSetMidProc((s32) arg0, &obj143Main);
}
#undef obj143Main

#define obj143Turn obj143Turn__obj143Main

struct obj143Turn_Arg0;
struct obj143Turn_Outer;
void obj143Turn(struct obj143Turn_Arg0 *arg0, struct obj143Turn_Outer **arg1);



void obj143Main(obj143Main_Struct *arg0, s32 arg1) {
    if (evtFlagTest(arg0->unk38->unk14 >> 16) != 0) {
        arg0->unk2C = 0x60;
        arg0->unk44 = (f32) (arg0->unk38->unk14 & 0xFFFF);
        arg0->unk90 = 0x20;
        gobjSetMidProc((s32) arg0, (void *) obj143Turn);
    }
}
#undef obj143Turn



struct obj143Turn_Sub38 {
    u8 pad0[0x14];
    u32 unk14;
};

struct obj143Turn_Arg0 {
    u8 pad0[0x38];
    struct obj143Turn_Sub38 *unk38;
    u8 pad1[0x90 - 0x3C];
    u16 unk90;
};

struct obj143Turn_Inner {
    u8 pad0[0x10];
    s16 unk10;
};

struct obj143Turn_Outer {
    u8 pad0[0x30];
    struct obj143Turn_Inner *unk30;
};

void obj143Turn(struct obj143Turn_Arg0 *arg0, struct obj143Turn_Outer **arg1) {
    s32 temp_v0;

    if ((arg0->unk38->unk14 >> 0x10) & 1) {
        (*arg1)->unk30->unk10 += 0x80;
    } else {
        (*arg1)->unk30->unk10 -= 0x80;
    }
    temp_v0 = arg0->unk90;
    arg0->unk90 = temp_v0 - 1;
    if (temp_v0 == 0) {
        gobjDestroy();
    }
}

#define obj144Main obj144Main__obj144Init

typedef struct obj144Init_StructInner {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad1[0x30 - 0x28];
    s32 unk30;
    u8 pad2[0x48 - 0x34];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} obj144Init_StructInner;

typedef struct obj144Init_StructOuter {
    u8 pad0[0x30];
    obj144Init_StructInner *unk30;
} obj144Init_StructOuter;

extern void obj144Main(s32 arg0, s32 arg1);

void obj144Init(s32 arg0, obj144Init_StructOuter **arg1) {
    obj144Init_StructInner *temp_v0;

    gobjSetPausable(arg0);
    dobjCreateWrapper((void *) arg0, gSdataModelDobjDesc);
    gobjCollectDobjs((void *) arg0);
    objSetDobjKindModel((void *) arg0, 0, 0x507, 2);
    temp_v0 = (*arg1)->unk30;
    temp_v0->unk24 = temp_v0->unk24 | 0x300;
    (*arg1)->unk30->unk30 = (s32) D_80250F40 | 0x40000000;
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0;
    (*arg1)->unk30->unk4A = 0;
    (*arg1)->unk30->unk4C = 0;
    (*arg1)->unk30->unk4D = 0;
    (*arg1)->unk30->unk4E = 0;
    (*arg1)->unk30->unk4B = 0;
    (*arg1)->unk30->unk18 = 1.0f;
    (*arg1)->unk30->unk1C = 1.0f;
    (*arg1)->unk30->unk20 = 1.0f;
    dobjSetPriority(*arg1, 0x80000500);
    gobjSetMidProc(arg0, (void *) obj144Main);
}
#undef obj144Main


void obj144Main(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

#define obj145Main obj145Main__obj145Init
extern void obj145Main();
struct obj145Init_In {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[8];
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
};
struct obj145Init_Out {
    u8 pad0[0x30];
    struct obj145Init_In *unk30;
};
struct obj145Init_S6 {
    u8 pad0[6];
    s16 unk6;
    s16 unk8;
    s16 unkA;
    u8 pad[4];
    u32 unk10;
};
struct obj145Init_A {
    u8 pad0[0x38];
    struct obj145Init_S6 *unk38;
    u8 pad3c[0x90 - 0x3C];
    s16 unk90;
};

void obj145Init(struct obj145Init_A *arg0, struct obj145Init_Out **arg1) {
    u32 v;
    gobjSetPausable(arg0);
    dobjCreateWrapper(arg0, gSdataModelDobjDesc);
    gobjCollectDobjs(arg0);
    v = arg0->unk38->unk10 >> 24;
    if (v == 0) {
        objSetDobjKindModel(arg0, 0, 0x507, 3);
        v = arg0->unk38->unk10 >> 24;
    }
    if (v == 1) {
        objSetDobjKindModel(arg0, 0, 0x507, 4);
        v = arg0->unk38->unk10 >> 24;
    }
    if (v == 2) {
        objSetDobjKindModel(arg0, 0, 0x508, 2);
        v = arg0->unk38->unk10 >> 24;
    }
    if (v == 3) {
        objSetDobjKindModel(arg0, 0, 0x508, 6);
    }
    (*arg1)->unk30->unk24 |= 0x300;
    (*arg1)->unk30->unk30 = (u32)D_80250F40 | 0x40000000;
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0xFF;
    (*arg1)->unk30->unk4A = 0xFF;
    (*arg1)->unk30->unk4C = 0xFF;
    (*arg1)->unk30->unk4D = 0;
    (*arg1)->unk30->unk4E = 0;
    (*arg1)->unk30->unk4 = (f32)arg0->unk38->unk6 / 10.0;
    (*arg1)->unk30->unk8 = (f32)arg0->unk38->unk8 / 10.0;
    (*arg1)->unk30->unkC = (f32)arg0->unk38->unkA / 10.0;
    (*arg1)->unk30->unk4B = 0;
    (*arg1)->unk30->unk18 = 1.0f;
    (*arg1)->unk30->unk1C = 1.0f;
    (*arg1)->unk30->unk20 = 1.0f;
    dobjSetPriority(*arg1, 0x80000500);
    arg0->unk90 = 0x1E;
    gobjSetMidProc((s32)arg0, obj145Main);
}
#undef obj145Main



struct obj145Main_Struct {
    u8 pad0[0x6];
    s16 unk6;
    u8 pad1[0x10 - 0x8];
    u32 unk10;
};
struct obj145Main_Struct3 {
    u8 pad0[0x10];
    s16 unk10;
    u8 pad1[0x4B - 0x12];
    u8 unk4B;
};
struct obj145Main_Struct2 {
    u8 pad0[0x30];
    struct obj145Main_Struct3 *unk30;
};
struct obj145Main_Struct0 {
    u8 pad0[0x38];
    struct obj145Main_Struct *unk38;
    u8 pad1[0x90 - 0x3C];
    u16 unk90;
};

#define A ((struct obj145Main_Struct0 *)arg0)
#define B(n) (((u8 *)&gGameWork)[n])

void obj145Main(s32 arg0, struct obj145Main_Struct2 **arg1) {
    s32 a;

    if ((A->unk38->unk10 >> 24) == 3 && evtFlagTest(0x1AD) != 0 &&
        objSetVelToPoint(arg0, 2e+02f, -1.2e+03f, -741.0f, 1.0f) != 0) {
        (*arg1)->unk30->unk10 += 5;
    }
    if (210.0 != (f32)A->unk38->unk6 / 10.0 && 0.5 != (f32)A->unk38->unk6 / 10.0) {
        B(0xF20) += 5;
        B(0xF21) += 1;
        B(0xF22) -= 2;
        if (B(0xF20) >= 0xCD) {
            B(0xF20) = 0xCD;
        }
        if (B(0xF21) >= 0x33) {
            B(0xF21) = 0x33;
        }
        if (B(0xF22) < 3) {
            B(0xF22) = 2;
        }
    }
    (*arg1)->unk30->unk4B += 8;
    a = A->unk90;
    A->unk90 = a - 1;
    if (a == 0) {
        B(0xF20) = 0xCD;
        B(0xF21) = 0x33;
        B(0xF22) = 2;
        A->unk90 = 0x1E;
        gobjSetMidProc(arg0, obj145PulseDown);
    }
}

#undef A
#define gGameWork gGameWork__obj145PulseDown
#define obj139WaitFlag1A2_Inner obj139WaitFlag1A2_Inner__obj145PulseDown
#define obj139WaitFlag1A2_Inner2 obj139WaitFlag1A2_Inner2__obj145PulseDown
#define obj139WaitFlag1A2_Struct obj139WaitFlag1A2_Struct__obj145PulseDown
#define obj145Main obj145Main__obj145PulseDown
#define obj145Main_Struct obj145Main_Struct__obj145PulseDown
#define obj145Main_Struct0 obj145Main_Struct0__obj145PulseDown
#define obj145Main_Struct2 obj145Main_Struct2__obj145PulseDown
#define obj145Main_Struct3 obj145Main_Struct3__obj145PulseDown
#define A ((struct obj145Main_Struct0 *)arg0)
struct obj145Main_Struct {
    u8 pad0[0x6];
    s16 unk6;
    u8 pad1[0x10 - 0x8];
    u32 unk10;
};
struct obj145Main_Struct0 {
    u8 pad0[0x38];
    struct obj145Main_Struct *unk38;
    u8 pad1[0x90 - 0x3C];
    u16 unk90;
};
#define A ((struct obj145Main_Struct0 *)arg0)
typedef struct obj139WaitFlag1A2_Inner2 {
    u8 pad0[0x22];
    u8 unk22;
} obj139WaitFlag1A2_Inner2;
typedef struct obj139WaitFlag1A2_Inner {
    u8 pad0[0x24];
    struct obj139WaitFlag1A2_Inner2 *unk24;
} obj139WaitFlag1A2_Inner;
typedef struct obj139WaitFlag1A2_Struct {
    u8 pad0[0xF23];
    u8 unkF23;
    u8 unkF24;
    u8 unkF25;
    u8 pad1[0x1044 - 0xF26];
    struct obj139WaitFlag1A2_Inner *unk1044;
} obj139WaitFlag1A2_Struct;
extern struct obj139WaitFlag1A2_Struct gGameWork;
struct obj145Main_Struct3 {
    u8 pad0[0x10];
    s16 unk10;
    u8 pad1[0x4B - 0x12];
    u8 unk4B;
};
struct obj145Main_Struct2 {
    u8 pad0[0x30];
    struct obj145Main_Struct3 *unk30;
};
void obj145Main(s32 arg0, struct obj145Main_Struct2 **arg1);

struct obj145PulseDown_Global {
    u8 pad[0xF20];
    u8 red;
    u8 green;
    u8 blue;
};
#define COLOR ((struct obj145PulseDown_Global *)&gGameWork)

void obj145PulseDown(s32 arg0, struct obj145Main_Struct2 **arg1) {
    struct obj145Main_Struct3 *y;
    s32 old_timer;

    if ((A->unk38->unk10 >> 24) == 3) {
        if (evtFlagTest(0x1AD) != 0) {
            if (objSetVelToPoint(arg0, 2e+02f, -1.2e+03f, -741.0f, 1.0f) != 0) {
                y = (*arg1)->unk30;
                y->unk10 = y->unk10 + 5;
            }
        }
    }
    if (210.0 != (f32)A->unk38->unk6 / 10.0 && (f32)A->unk38->unk6 / 10.0 != 0.5) {
        COLOR->red = COLOR->red - 5;
        COLOR->green = COLOR->green - 1;
        COLOR->blue = COLOR->blue + 2;
        if (COLOR->red < 0x29) {
            COLOR->red = 0x28;
        }
        if (COLOR->green < 0x29) {
            COLOR->green = 0x28;
        }
        if (COLOR->blue >= 0x28) {
            COLOR->blue = 0x28;
        }
    }
    y = (*arg1)->unk30;
    y->unk4B = y->unk4B - 8;
    old_timer = A->unk90;
    A->unk90 = old_timer - 1;
    if (old_timer == 0) {
        A->unk90 = 0x1E;
        COLOR->red = 0x28;
        COLOR->green = 0x28;
        COLOR->blue = 0x28;
        gobjSetMidProc(arg0, obj145Main);
    }
}
#undef A
#undef COLOR
#undef gGameWork
#undef obj139WaitFlag1A2_Inner
#undef obj139WaitFlag1A2_Inner2
#undef obj139WaitFlag1A2_Struct
#undef obj145Main
#undef obj145Main_Struct
#undef obj145Main_Struct0
#undef obj145Main_Struct2
#undef obj145Main_Struct3
#define A ((struct obj145Main_Struct0 *)arg0)

#define obj146Main obj146Main__obj146Init

extern void obj146Main();

void obj146Init(s32 arg0, s32 arg1) {
    gobjSetPausable();
    if (evtFlagTest(0x1A9) != 0) {
        ((s8 *)&gGameWork)[0xF29] = 0;
        ((s8 *)&gGameWork)[0xF2A] = 0;
        ((s8 *)&gGameWork)[0xF2B] = 0;
        ((s8 *)&gGameWork)[0xF2C] = -0x20;
        ((s8 *)&gGameWork)[0xF2D] = -0x40;
        ((s8 *)&gGameWork)[0xF2E] = 0;
        gobjSetMidProc(arg0, obj146Main);
    }
}
#undef obj146Main

#define obj146Idle obj146Idle__obj146Main

struct obj146Main_Struct { u8 pad[0xF29]; u8 a; u8 b; u8 c; };
void obj146Idle(s32 arg0, s32 arg1);
#define G ((struct obj146Main_Struct *)&gGameWork)

void obj146Main(s32 arg0, s32 arg1) {
    G->b += 8;
    if (G->b >= 0xF7) {
        G->b = 0xF7;
    }
    if (evtFlagTest(0x1A9) == 0) {
        G->a = 0x50;
        G->b = 0x46;
        G->c = 0x5A;
        gobjSetMidProc(arg0, obj146Idle);
    }
}
#undef obj146Idle


void obj146Idle(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

#define obj147Main obj147Main__obj147Init

typedef struct obj147Init_StructB {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad1[0x8];
    void *unk30;
    u8 pad2[0x18];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} obj147Init_StructB;

typedef struct obj147Init_StructA {
    u8 pad0[0x30];
    obj147Init_StructB *unk30;
} obj147Init_StructA;

typedef struct obj147Init_Struct38 {
    u8 pad0[0x10];
    u32 unk10;
} obj147Init_Struct38;

typedef struct obj147Init_Arg0 {
    u8 pad0[0x38];
    obj147Init_Struct38 *unk38;
} obj147Init_Arg0;

extern void obj147Main();

void obj147Init(obj147Init_Arg0 *arg0, obj147Init_StructA **arg1) {
    f32 temp_fv0;
    obj147Init_StructB *temp_v0;

    gobjSetPausable();
    dobjCreateWrapper(arg0, gSdataModelDobjDesc);
    gobjCollectDobjs(arg0);
    objSetDobjFromPlacement(arg0, 0);
    dobjSetPriority(*arg1, 0x80000C00);
    (*arg1)->unk30->unk30 = gModelSetupDlLitFog;
    (*arg1)->unk30->unk24 = 0x400;
    (*arg1)->unk30->unk4C = gGameWork.pad1[0xF32 - 0xF26];
    (*arg1)->unk30->unk4D = gGameWork.pad1[0xF33 - 0xF26];
    (*arg1)->unk30->unk4E = gGameWork.pad1[0xF34 - 0xF26];
    (*arg1)->unk30->unk4F = gGameWork.pad1[0xF35 - 0xF26];
    objSetDobjOwnKindModel(arg0, 0, arg0->unk38->unk10 >> 24);
    (*arg1)->unk30->unk20 = 1.0f;
    temp_v0 = (*arg1)->unk30;
    temp_fv0 = temp_v0->unk20;
    temp_v0->unk1C = temp_fv0;
    (*arg1)->unk30->unk18 = temp_fv0;
    gobjSetMidProc((s32) arg0, obj147Main);
}
#undef obj147Main

struct obj147Main_Inner { u8 pad[0xC]; f32 unkC; };
struct obj147Main_Mid { u8 pad[0x30]; struct obj147Main_Inner *unk30; };
void obj147Main(s32 arg0, struct obj147Main_Mid **arg1) {
    arg1[0]->unk30->unkC = (f32)((f64)arg1[0]->unk30->unkC + 1.5);
    if (arg1[0]->unk30->unkC >= 40.0f) {
        arg1[0]->unk30->unkC = 0.0f;
    }
}

#define obj148Main obj148Main__obj148Init
struct obj148Main_Inner {
    u8 pad0[0x10];
    s16 unk10;
};
struct obj148Main_Outer {
    u8 pad0[0x30];
    struct obj148Main_Inner *unk30;
};
struct obj148Main_Arg0 {
    u8 pad0[0x90];
    u16 unk90;
};
void obj148Main(struct obj148Main_Arg0 *arg0, struct obj148Main_Outer **arg1);

typedef struct obj148Init_StructB {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad1[0x8];
    void *unk30;
    u8 pad2[0x18];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} obj148Init_StructB;

typedef struct obj148Init_StructA {
    u8 pad0[0x30];
    obj148Init_StructB *unk30;
} obj148Init_StructA;

typedef struct obj148Init_Struct38 {
    u8 pad0[0x10];
    u32 unk10;
} obj148Init_Struct38;

typedef struct obj148Init_Arg0 {
    u8 pad0[0x38];
    obj148Init_Struct38 *unk38;
    u8 pad1[0x90 - 0x3C];
    u16 unk90;
} obj148Init_Arg0;

void obj148Init(obj148Init_Arg0 *arg0, obj148Init_StructA **arg1) {
    f32 temp_fv0;
    obj148Init_StructB *temp_v0;

    gobjSetPausable();
    dobjCreateWrapper(arg0, gSdataModelDobjDesc);
    gobjCollectDobjs(arg0);
    objSetDobjFromPlacement(arg0, 0);
    dobjSetPriority(*arg1, 0x80000C00);
    (*arg1)->unk30->unk30 = gModelSetupDlLitFog;
    (*arg1)->unk30->unk24 = 0x400;
    (*arg1)->unk30->unk4C = gGameWork.pad1[0xF32 - 0xF26];
    (*arg1)->unk30->unk4D = gGameWork.pad1[0xF33 - 0xF26];
    (*arg1)->unk30->unk4E = gGameWork.pad1[0xF34 - 0xF26];
    (*arg1)->unk30->unk4F = gGameWork.pad1[0xF35 - 0xF26];
    objSetDobjOwnKindModel(arg0, 0, arg0->unk38->unk10 >> 24);
    (*arg1)->unk30->unk20 = 1.0f;
    temp_v0 = (*arg1)->unk30;
    temp_fv0 = temp_v0->unk20;
    temp_v0->unk1C = temp_fv0;
    (*arg1)->unk30->unk18 = temp_fv0;
    arg0->unk90 = 5;
    gobjSetMidProc((s32) arg0, &obj148Main);
}
#undef obj148Main

#define obj148Idle obj148Idle__obj148Main

extern void obj148Idle(s32 arg0, s32 arg1);

void obj148Main(struct obj148Main_Arg0 *arg0, struct obj148Main_Outer **arg1) {
    struct obj148Main_Inner *temp_v0;
    s32 temp_v1;

    if (evtFlagTest(0x1AC) != 0) {
        temp_v0 = (*arg1)->unk30;
        temp_v0->unk10 = (s16) (s32) ((f64) temp_v0->unk10 + (-29.4));
        temp_v1 = arg0->unk90;
        arg0->unk90 = temp_v1 - 1;
        if (temp_v1 == 0) {
            gobjSetMidProc((s32) arg0, obj148Idle);
        }
    }
}
#undef obj148Idle


void obj148Idle(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

