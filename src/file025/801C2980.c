#include "common.h"


typedef struct demo00Sprite168Create_Struct {
    u8 pad[0x90];
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 pad93;
    u8 unk94;
    u8 unk95;
    u8 unk96;
    u8 unk97;
    s32 unk98;
    u16 unk9C;
    u8 pad9E[2];
    u16 unkA0;
} demo00Sprite168Create_Struct;

extern void *gobjCreateChild(void *, void *);
extern void *gDemoMeshObj;
extern u8 D_801DA23C[];

s32 demo00Sprite168Create(u8 arg0, u8 arg1, u8 arg2, u8 arg3, u8 arg4, u8 arg5, u8 arg6, s32 arg7, u16 arg8) {
    demo00Sprite168Create_Struct *temp_v0;

    temp_v0 = gobjCreateChild(gDemoMeshObj, D_801DA23C);
    if (temp_v0 == NULL) {
        return 0;
    }
    temp_v0->unk90 = arg0;
    temp_v0->unk91 = arg1;
    temp_v0->unk92 = arg2;
    temp_v0->unk94 = arg3;
    temp_v0->unk95 = arg4;
    temp_v0->unk96 = arg5;
    temp_v0->unk97 = arg6;
    temp_v0->unk98 = arg7;
    temp_v0->unk9C = 0;
    temp_v0->unkA0 = arg8;
    return 1;
}

#define demo00Sprite168Main demo00Sprite168Main__demo00Sprite168Init

extern void demo00Sprite168Main();
extern void kindGetSegAddr(void *arg0, u8 *arg1, s32 arg2, s32 arg3);
extern void gobjSetMidProc(void *, void *);
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(void *, s32, s32, s32);
extern u8 D_8038D89C[];

typedef struct demo00Sprite168Init_Struct3 {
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
} demo00Sprite168Init_Struct3;
typedef struct demo00Sprite168Init_Struct2 {
    u8 pad0[0x30];
    demo00Sprite168Init_Struct3 *unk30;
} demo00Sprite168Init_Struct2;

void demo00Sprite168Init(demo00Sprite168Create_Struct *arg0, demo00Sprite168Init_Struct2 **arg1) {
    dobjCreate(arg0, D_8038D89C);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 0xA7, 0);
    kindGetSegAddr(arg0, (u8 *)(*arg1)->unk30 + 0x40, 0xA8, 0);
    (*arg1)->unk30->unk4 = arg0->unk90;
    (*arg1)->unk30->unk8 = arg0->unk91;
    (*arg1)->unk30->unkC = arg0->unk92;
    (*arg1)->unk30->unk12 = 0;
    (*arg1)->unk30->unk48 = arg0->unk94;
    (*arg1)->unk30->unk49 = arg0->unk95;
    (*arg1)->unk30->unk4A = arg0->unk96;
    (*arg1)->unk30->unk4B = arg0->unk97;
    (*arg1)->unk30->unk24 |= 0x100;
    (*arg1)->unk30->unk18 = 1.0f;
    (*arg1)->unk30->unk1C = 1.0f;
    (*arg1)->unk30->unk20 = 1.0f;
    (*arg1)->unk30->unk30 = arg0->unk98 | 0x40000000;
    gobjSetMidProc(arg0, demo00Sprite168Main);
}
#undef demo00Sprite168Main

/* Readonly diagnostics, formerly D_801DCEE0.s. */
const u8 D_801DCEE0[0x40] =
    "hTask= %d, nThread= %d, nActNo= %d, TRUE nActNo= %d\n\000\000\000\000"
    "\000\000\000\000"
    "\000\000\000";

/* Readonly diagnostics, formerly D_801DCF20.s. */
const u8 D_801DCF20[0x1C] =
    "                           ";

/* Readonly diagnostics, formerly D_801DCF3C.s. */
const u8 D_801DCF3C[0x230] =
    "DEMOTALK OBJECT WAITING ...\000"
    "\tWAITING DemoTalk ... TIME OUT !!!!!\n\000\000\000"
    "In Inspecting assert!  nZoneCtr= %d, hTask= %d, nThread= %d, nActNo= %d\n\000\000\000\000"
    "In Inspecting assert!  nZoneCtr= %d, hTask= %d, nThread= %d, nActNo= %d\n\000\000\000\000"
    "numEntriedEventCtr= %d\n\000"
    "Demo Assert : file= %s, line= %d\n\000\000\000"
    "Cannot Find romNo= %d\n\000\000"
    "Cannot Find romNo= %d\n\000\000"
    "\000\000\000\000"
    "\000\000\000\000"
    "\000\000\000\000"
    "\t\tsteam position= %f,%f,%f, yaw= %d\n\000\000\000\000"
    "\t\t\t\t[DestroyFadeBoard() called!!!! -> Removed!!!]\n\000\000"
    "at DemoFadeEntry ... Now Vista.\n\000\000\000\000"
    "at DemoFadeEntry ... Now Hirez.\n\000\000\000\000"
    "at DemoFadeEntry ... Now Normal.\n\000\000\000"
    "\t\tSTUN TYPE= %d\n\000\000\000";

/* Readonly objects, formerly D_801DD16C.s D_801DD178.s D_801DD184.s. */
/* demo07Sprite1084Main indexes the three tables; diagnostics strings follow them */
const s32 D_801DD16C[3] = { 0, 1, 2 };

const s32 D_801DD178[3] = { 3, 4, 5 };

const s32 D_801DD184[3] = { 0, 1, 2 };

const u8 D_801DD190[0x84] =
    "\t\tCreateDemoCrossFadeBoard\n\t\tCROSS FADE HEAP ADDR DIFF = \n\t\tideal: 0x%x /real: 0x%x\n\t\tpointer start: 0x%p /end: 0x%p / cfb: 0x%p\n\000\000";
/* end readonly objects */

struct demo00Sprite170Main_Struct {
    u8 pad0[0x30];
    u8 *unk30;
};
extern void gobjDestroy();

extern s32 D_801DA250[];

void demo00Sprite168Main(demo00Sprite168Create_Struct *arg0, struct demo00Sprite170Main_Struct **arg1) {
    s32 index;

    index = (s32)(((f32)(u32)arg0->unk9C / (f32)(u32)arg0->unkA0) * 7.99900007f);
    kindGetSegAddr(arg0, (*arg1)->unk30 + 0x40, 0xA8, D_801DA250[index]);
    arg0->unk9C++;
    if (arg0->unkA0 < arg0->unk9C) {
        gobjDestroy(arg0);
    }
}


extern u8 D_801DA270[];
extern f32 D_801DEF80;
extern f32 D_801DEF84;
extern f32 D_801DEF88;

s32 demo00Sprite170Create(f32 arg0, f32 arg1, f32 arg2, u8 arg3, u8 arg4, u8 arg5, u8 arg6, s32 arg7, u16 arg8) {
    demo00Sprite168Create_Struct *temp_v0;

    temp_v0 = gobjCreateChild(gDemoMeshObj, D_801DA270);
    if (temp_v0 == NULL) {
        return 0;
    }
    D_801DEF80 = arg0;
    D_801DEF84 = arg1;
    D_801DEF88 = arg2;
    temp_v0->unk94 = arg3;
    temp_v0->unk95 = arg4;
    temp_v0->unk96 = arg5;
    temp_v0->unk97 = arg6;
    temp_v0->unk98 = arg7;
    temp_v0->unk9C = 0;
    temp_v0->unkA0 = arg8;
    return 1;
}

#define demo00Sprite170Main demo00Sprite170Main__demo00Sprite170Init
struct demo00Sprite170Main_Struct2 {
    u8 pad0[0x9C];
    u16 unk9C;
};
void demo00Sprite170Main(struct demo00Sprite170Main_Struct2 *arg0, struct demo00Sprite170Main_Struct **arg1);

typedef struct demo00Sprite170Init_Struct {
    u8 pad0[0x94];
    u8 unk94;
    u8 unk95;
    u8 unk96;
    u8 unk97;
    s32 unk98;
} demo00Sprite170Init_Struct;

typedef struct demo00Sprite170Init_Struct3 {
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
} demo00Sprite170Init_Struct3;

typedef struct demo00Sprite170Init_Struct2 {
    u8 pad0[0x30];
    demo00Sprite170Init_Struct3 *unk30;
} demo00Sprite170Init_Struct2;


void demo00Sprite170Init(demo00Sprite170Init_Struct *arg0, demo00Sprite170Init_Struct2 **arg1) {
    demo00Sprite170Init_Struct3 *temp_v0;

    dobjCreate(arg0, D_8038D89C);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 0xA9, 0);
    kindGetSegAddr(arg0, (u8 *) (*arg1)->unk30 + 0x40, 0xAA, 0);
    (*arg1)->unk30->unk4 = D_801DEF80;
    (*arg1)->unk30->unk8 = D_801DEF84;
    (*arg1)->unk30->unkC = D_801DEF88;
    (*arg1)->unk30->unk12 = 0x1000;
    (*arg1)->unk30->unk48 = arg0->unk94;
    (*arg1)->unk30->unk49 = arg0->unk95;
    (*arg1)->unk30->unk4A = arg0->unk96;
    (*arg1)->unk30->unk4B = arg0->unk97;
    temp_v0 = (*arg1)->unk30;
    temp_v0->unk24 = temp_v0->unk24 | 0x100;
    (*arg1)->unk30->unk18 = 1.0f;
    (*arg1)->unk30->unk1C = 1.0f;
    (*arg1)->unk30->unk20 = 1.0f;
    (*arg1)->unk30->unk30 = arg0->unk98 | 0x40000000;
    gobjSetMidProc(arg0, demo00Sprite170Main);
}
#undef demo00Sprite170Main





#define demo00Sprite170Main_Struct demo00Sprite170Main_Struct__demo00Sprite170Main
#define demo00Sprite170Main_Struct2 demo00Sprite170Main_Struct2__demo00Sprite170Main
struct demo00Sprite170Main_Struct {
    u8 pad0[0x30];
    u8 *unk30;
};
struct demo00Sprite170Main_Struct2 {
    u8 pad0[0x9C];
    u16 unk9C;
};



void demo00Sprite170Main(struct demo00Sprite170Main_Struct2 *arg0, struct demo00Sprite170Main_Struct **arg1)
{
  u16 *temp_t8;
  s32 temp_t9;
  s32 temp_t0;
  kindGetSegAddr(arg0, (*arg1)->unk30 + 0x40, 0xAA, 0);
  temp_t8 = &arg0->unk9C;
  temp_t9 = (((((((((((*temp_t8) + 1) & 0xFFFFFFFFu) & 0xFFFFFFFFu) & 0xFFFFFFFFu) & 0xFFFFFFFFu) & 0xFFFFFFFFu) & 0xFFFFFFFFu) & (0xFFFFFFFFu & 0xFFFFFFFFFFFFFFFFu)) & 0xFFFFFFFFu) & 0xFFFFFFFFu) & 0xFFFFFFFFu;
  temp_t0 = temp_t9 & 0xFFFF;
  *((temp_t8)) = temp_t9;
  if (temp_t0 >= 4)
  {
    gobjDestroy(arg0);
  }
}
#undef demo00Sprite170Main_Struct
#undef demo00Sprite170Main_Struct2


extern void demoTimerStart(s32, s32);
extern s32 gDemo01FallActive;

void demo01FallStart(void) {
    demoTimerStart(3, 0x1F40);
    gDemo01FallActive = 0xFC84;
}


extern void demoTimerStop(s32, s32);

void demo01FallStop(void) {
    demoTimerStop(3, 0x1F40);
    gDemo01FallActive = 0;
}



s32 demo01FallIsActive(void) {
    return gDemo01FallActive == 0xFC84;
}


extern f64 func_80034C24();
extern s32 demoTimerElapsed(s32, s32, f32);
u64 demoTimerGetMicros(s32, s32);
extern f32 D_801DA284;

s32 demo01FallGetOffset(f32 *arg0) {
    u64 temp_ret;

    temp_ret = demoTimerGetMicros(3, 0x1F40);
    D_801DA284 = (f32) (func_80034C24(temp_ret) / 1000000.0);
    *arg0 = (-40.2000008f) * D_801DA284 * D_801DA284;
    return demoTimerElapsed(3, 0x1F40, 5.0f);
}


typedef struct demo01Sprite732Create_Struct {
    u8 pad0[0x90];
    s8 unk90;
    s8 unk91;
    s8 unk92;
    u8 pad93;
    u8 unk94;
    u8 unk95;
    u8 unk96;
    u8 unk97;
    s32 unk98;
    s16 unk9C;
    u8 pad9E[2];
    u16 unkA0;
    u8 padA2[2];
    u8 unkA4;
    u8 unkA5;
    u8 unkA6;
    u8 unkA7;
    s32 unkA8;
} demo01Sprite732Create_Struct;

extern u8 D_801DA28C[];

s32 demo01Sprite732Create(s32 arg0, s8 arg1, s8 arg2, s8 arg3, u8 arg4, u8 arg5, u8 arg6, u8 arg7, u8 arg8, u8 arg9, u8 arg10, u8 arg11, s32 arg12, u16 arg13) {
    demo01Sprite732Create_Struct *temp_v0;
    demo01Sprite732Create_Struct *temp_v1;

    temp_v0 = gobjCreateChild(gDemoMeshObj, D_801DA28C);
    temp_v1 = temp_v0;
    if (temp_v0 == NULL) {
        return 0;
    }
    temp_v0->unk90 = arg1;
    temp_v0->unk91 = arg2;
    temp_v0->unk92 = arg3;
    temp_v0->unk94 = arg4;
    temp_v0->unk95 = arg5;
    temp_v0->unk96 = arg6;
    temp_v0->unk97 = arg7;
    temp_v0->unkA4 = arg8;
    temp_v0->unkA5 = arg9;
    temp_v0->unkA6 = arg10;
    temp_v1->unkA7 = arg11;
    temp_v1->unk98 = arg12;
    temp_v1->unk9C = 0;
    temp_v1->unkA0 = arg13;
    temp_v1->unkA8 = arg0;
    return 1;
}

#define demo01Sprite732Main demo01Sprite732Main__demo01Sprite732Init

typedef struct demo01Sprite732Init_StructB {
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
} demo01Sprite732Init_StructB;

typedef struct demo01Sprite732Init_StructA {
    u8 pad0[0x30];
    demo01Sprite732Init_StructB *unk30;
} demo01Sprite732Init_StructA;

extern void demo01Sprite732Main();

void demo01Sprite732Init(demo01Sprite732Create_Struct *arg0, demo01Sprite732Init_StructA **arg1) {
    dobjCreate(arg0, D_8038D89C);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 0xA7, 0);
    kindGetSegAddr(arg0, (u8 *)(*arg1)->unk30 + 0x40, 0x2DC, 0);
    (*arg1)->unk30->unk4 = arg0->unk90;
    (*arg1)->unk30->unk8 = arg0->unk91;
    (*arg1)->unk30->unkC = arg0->unk92;
    (*arg1)->unk30->unk12 = 0;
    (*arg1)->unk30->unk48 = arg0->unk94;
    (*arg1)->unk30->unk49 = arg0->unk95;
    (*arg1)->unk30->unk4A = arg0->unk96;
    (*arg1)->unk30->unk4B = arg0->unk97;
    (*arg1)->unk30->unk4C = arg0->unkA4;
    (*arg1)->unk30->unk4D = arg0->unkA5;
    (*arg1)->unk30->unk4E = arg0->unkA6;
    (*arg1)->unk30->unk4F = arg0->unkA7;
    (*arg1)->unk30->unk24 |= 0x300;
    (*arg1)->unk30->unk18 = 0.5f;
    (*arg1)->unk30->unk1C = 2.0f;
    (*arg1)->unk30->unk20 = 1.0f;
    (*arg1)->unk30->unk30 = arg0->unk98 | 0x40000000;
    gobjSetMidProc(arg0, demo01Sprite732Main);
}
#undef demo01Sprite732Main


typedef struct demo01Sprite732Main_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} demo01Sprite732Main_Struct3;

typedef struct demo01Sprite732Main_Struct2 {
    u8 pad0[0x30];
    demo01Sprite732Main_Struct3 *unk30;
} demo01Sprite732Main_Struct2;

typedef struct demo01Sprite732Main_Struct {
    u8 pad0[0x90];
    s8 unk90;
    s8 unk91;
    s8 unk92;
    u8 pad93[9];
    u16 unk9C;
    u8 pad9E[10];
    demo01Sprite732Main_Struct2 *unkA8;
} demo01Sprite732Main_Struct;

extern s32 D_801DA2A0[];

void demo01Sprite732Main(demo01Sprite732Main_Struct *arg0, demo01Sprite732Main_Struct2 **arg1) {
    s8 temp_v1;
    s8 temp_a1;
    s8 temp_a2;
    demo01Sprite732Main_Struct2 *temp_v0;
    u32 temp_idx;

    temp_idx = arg0->unk9C % 3U;
    kindGetSegAddr(arg0, (u8 *)arg1[0]->unk30 + 0x40, 0x2DC, D_801DA2A0[temp_idx]);
    temp_v1 = arg0->unk90;
    temp_v0 = arg0->unkA8;
    temp_a1 = arg0->unk91;
    temp_a2 = arg0->unk92;
    arg1[0]->unk30->unk4 = temp_v0->unk30->unk4 + (f32)temp_v1;
    arg1[0]->unk30->unk8 = temp_v0->unk30->unk8 + (f32)temp_a1;
    arg1[0]->unk30->unkC = temp_v0->unk30->unkC + (f32)temp_a2;
    if (arg1[0]->unk30->unk8 < 0.0f) {
        gobjDestroy(arg0, temp_a1, temp_a2);
    }
    arg0->unk9C = arg0->unk9C + 1;
    arg0->unk9C = arg0->unk9C & 3;
}

typedef struct demoModelFadeUpdate_StructObject {
    u8 pad0[0x2C];
    u8 *unk2C;
} demoModelFadeUpdate_StructObject;
extern demoModelFadeUpdate_StructObject *gProcDobjs[];
typedef struct demoModelFadeUpdate_StructData {
    u8 pad0[4];
    s32 *unk4;
    u8 pad8[4];
    u16 unkC;
} demoModelFadeUpdate_StructData;
typedef struct demoModelFadeUpdate_StructArg {
    u8 pad0[0x5C];
    demoModelFadeUpdate_StructData *unk5C;
    u8 pad60[0x30];
    s32 unk90;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    s32 unkA0;
} demoModelFadeUpdate_StructArg;


typedef struct demoModelFadeStart_StructModel {
    u8 pad0[0x24];
    u32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
} demoModelFadeStart_StructModel;

typedef struct demoModelFadeStart_StructObj {
    u8 pad0[0x2C];
    demoModelFadeStart_StructModel *unk2C;
} demoModelFadeStart_StructObj;

extern u8 gDemoFadeFogNode15Dl[];
extern u8 gDemoFadeXluNode15Dl[];
extern u8 D_801D9210[];
extern u8 gDemoFadeFogNodeDl[];
extern u8 gDemoFadeXluNodeDl[];
extern u8 D_801D9310[];

#define gProcDobjs gProcDobjs__demoModelFadeStart
#define demoModelFadeStart_StructModel demoModelFadeStart_StructModel__demoModelFadeStart
#define demoModelFadeStart_StructObj demoModelFadeStart_StructObj__demoModelFadeStart
#define demoModelFadeUpdate_StructArg demoModelFadeUpdate_StructArg__demoModelFadeStart
#define demoModelFadeUpdate_StructData demoModelFadeUpdate_StructData__demoModelFadeStart
#define demoModelFadeUpdate_StructObject demoModelFadeUpdate_StructObject__demoModelFadeStart
typedef struct demoModelFadeUpdate_StructObject {
    u8 pad0[0x2C];
    u8 *unk2C;
} demoModelFadeUpdate_StructObject;
extern demoModelFadeUpdate_StructObject *gProcDobjs[];
typedef struct demoModelFadeUpdate_StructData {
    u8 pad0[4];
    s32 *unk4;
    u8 pad8[4];
    u16 unkC;
} demoModelFadeUpdate_StructData;
typedef struct demoModelFadeUpdate_StructArg {
    u8 pad0[0x5C];
    demoModelFadeUpdate_StructData *unk5C;
    u8 pad60[0x30];
    s32 unk90;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    s32 unkA0;
} demoModelFadeUpdate_StructArg;

#ifndef DPRINT
#define DPRINT(args)
#endif

typedef struct demoModelFadeStart_StructModel {
    u8 pad0[0x24];
    u32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
} demoModelFadeStart_StructModel;

typedef struct demoModelFadeStart_StructObj {
    u8 pad0[0x2C];
    demoModelFadeStart_StructModel *unk2C;
} demoModelFadeStart_StructObj;


void demoModelFadeStart(demoModelFadeUpdate_StructArg *arg0, s32 arg1, f32 arg2, u8 arg3, u8 arg4, s32 arg5, s32 arg6,
    s32 arg7) {
    demoModelFadeStart_StructObj **slot;
    s32 i;
    s32 *p;
    s32 temp_s4;
    demoModelFadeUpdate_StructData *data;
    if (arg7) {
        DPRINT((arg7));
    }

    data = arg0->unk5C;
    p = data->unk4;
    if (p) {
        DPRINT((p));
    }
    temp_s4 = arg3 & 0xFF;
    if (temp_s4) {
        DPRINT((temp_s4));
    }
    if (data) {
        DPRINT((data));
    }
    for (i = 1; i < data->unkC; i++) {
        slot = (demoModelFadeStart_StructObj **)((u8 *)&gProcDobjs + i * 4);
        if (p[i] < 0) {
            continue;
        }
        (*slot)->unk2C->unk24 |= 0x100;
        if (((*slot)->unk2C->unk24 & 0xFF) == 0x15) {
            if (arg6 != 0) {
                if (arg7 != 0) {
                    (*slot)->unk2C->unk30 = (s32)D_801D9210 | 0x40000000;
                } else {
                    (*slot)->unk2C->unk30 = (s32)gDemoFadeXluNode15Dl | 0x40000000;
                }
            } else {
                (*slot)->unk2C->unk30 = (s32)gDemoFadeFogNode15Dl | 0x40000000;
            }
        } else {
            if (arg6 != 0) {
                if (arg7 != 0) {
                    (*slot)->unk2C->unk30 = (s32)D_801D9310 | 0x40000000;
                } else {
                    (*slot)->unk2C->unk30 = (s32)gDemoFadeXluNodeDl | 0x40000000;
                }
            } else {
                (*slot)->unk2C->unk30 = (s32)gDemoFadeFogNodeDl | 0x40000000;
            }
        }
        (*slot)->unk2C->unk4B = temp_s4;
    }
    arg0->unk90 = arg1;
    arg0->unk94 = arg2;
    arg0->unk98 = (f32)(u32)temp_s4;
    arg0->unk9C = (f32)(u32)arg4;
    arg0->unkA0 = arg5;
    demoTimerStart(4, arg1);
}
#undef DPRINT
#undef gProcDobjs
#undef demoModelFadeStart_StructModel
#undef demoModelFadeStart_StructObj
#undef demoModelFadeUpdate_StructArg
#undef demoModelFadeUpdate_StructData
#undef demoModelFadeUpdate_StructObject

#define demoTimerElapsed demoTimerElapsed__demoModelFadeUpdate
#define demoModelFadeUpdate_StructArg demoModelFadeUpdate_StructArg__demoModelFadeUpdate
#define demoModelFadeUpdate_StructData demoModelFadeUpdate_StructData__demoModelFadeUpdate
#define demoModelFadeUpdate_StructObject demoModelFadeUpdate_StructObject__demoModelFadeUpdate


typedef struct demoModelFadeUpdate_StructData {
    u8 pad0[4];
    s32 *unk4;
    u8 pad8[4];
    u16 unkC;
} demoModelFadeUpdate_StructData;

typedef struct demoModelFadeUpdate_StructArg {
    u8 pad0[0x5C];
    demoModelFadeUpdate_StructData *unk5C;
    u8 pad60[0x30];
    s32 unk90;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    s32 unkA0;
} demoModelFadeUpdate_StructArg;

typedef struct demoModelFadeUpdate_StructObject {
    u8 pad0[0x2C];
    u8 *unk2C;
} demoModelFadeUpdate_StructObject;
extern s32 demoTimerElapsed(s32, s32, f32);
extern demoModelFadeUpdate_StructObject *D_8008DA90;

s32 demoModelFadeUpdate(demoModelFadeUpdate_StructArg *arg0) {
    s32 value;
    f32 duration;
    f32 start;
    f32 end;
    s32 flag;
    f64 time;
    s32 *ptr;
    s32 i;
    s32 off;
    demoModelFadeUpdate_StructData *data;

    duration = arg0->unk94;
    value = arg0->unk90;
    start = arg0->unk98;
    end = arg0->unk9C;
    flag = arg0->unkA0;
    if (demoTimerElapsed(4, value, duration) != 0) {
        demoTimerStop(4, value);
        return 1;
    }
    time = func_80034C24(demoTimerGetMicros(4, value));
    data = arg0->unk5C;
    i = 1;
    off = 4;
    ptr = data->unk4;
    for (; i < data->unkC; i++, off += 4) {
        if (ptr[i] >= 0) {
            (*(demoModelFadeUpdate_StructObject **)((u8 *)gProcDobjs + off))->unk2C[0x4B] = (u32)((end - start) * ((f32)(time / 1000000.0) / duration) + start);
        }
    }
    if (flag != 0) {
        D_8008DA90->unk2C[0x4B] = 0;
    }
    return 0;
}
#undef demoTimerElapsed
#undef demoModelFadeUpdate_StructArg
#undef demoModelFadeUpdate_StructData
#undef demoModelFadeUpdate_StructObject


extern s32 gDemoFadeBoardAlive;
extern s32 gDemoFadeBoardBusy;
extern s32 gDemoFadeBoardReload;
extern u8 gDemoFadeBoardDesc[];
extern u8 D_801DF790;
extern u8 D_801DF791;
extern u8 D_801DF792;
extern u8 D_801DF793;
extern u8 D_801DF794;
extern u8 D_801DF795;
extern u8 D_801DF796;
extern u8 D_801DF797;
extern s16 D_801DF798;
extern u16 D_801DF79A;

s32 demoFadeBoardCreate(u8 arg0, u8 arg1, u8 arg2, u8 arg3, u8 arg4, u8 arg5, u8 arg6, u8 arg7, u16 arg8) {
    if (gobjCreateChild(gDemoMeshObj, gDemoFadeBoardDesc) == 0) {
        return 0;
    }
    D_801DF790 = arg0;
    D_801DF791 = arg1;
    D_801DF792 = arg2;
    D_801DF793 = arg3;
    D_801DF794 = arg4;
    D_801DF795 = arg5;
    D_801DF796 = arg6;
    D_801DF797 = arg7;
    D_801DF798 = 0;
    D_801DF79A = arg8;
    gDemoFadeBoardAlive = 1;
    gDemoFadeBoardBusy = 1;
    gDemoFadeBoardReload = 0;
    return 1;
}


void demoFadeBoardDestroy(void) {
    gDemoFadeBoardAlive = 0;
}



s32 demoFadeBoardIsBusy(void) {
    return gDemoFadeBoardBusy;
}


s32 demoFadeBoardRestart(u8 arg0, u8 arg1, u8 arg2, u8 arg3, u8 arg4, u8 arg5, u8 arg6, u8 arg7, u16 arg8) {
    if (gDemoFadeBoardAlive == 0) {
        return 0;
    }
    D_801DF790 = arg0;
    D_801DF791 = arg1;
    D_801DF792 = arg2;
    D_801DF793 = arg3;
    D_801DF794 = arg4;
    D_801DF795 = arg5;
    D_801DF796 = arg6;
    D_801DF797 = arg7;
    D_801DF798 = 0;
    D_801DF79A = arg8;
    gDemoFadeBoardBusy = 1;
    gDemoFadeBoardReload = 1;
    return 1;
}

#define D_801DA2AC D_801DA2AC__demoFadeBoardInit
#define D_801DA2D0 D_801DA2D0__demoFadeBoardInit
#define gDemoFadeBoardGfx gDemoFadeBoardGfx__demoFadeBoardInit
#define demo00Sprite168Init_Struct2 demo00Sprite168Init_Struct2__demoFadeBoardInit
#define demo00Sprite168Init_Struct3 demo00Sprite168Init_Struct3__demoFadeBoardInit
#define demoFadeBoardLoad demoFadeBoardLoad__demoFadeBoardInit
#define demoFadeBoardLoad_Struct demoFadeBoardLoad_Struct__demoFadeBoardInit
#define demoFadeBoardMain_StructGfx demoFadeBoardMain_StructGfx__demoFadeBoardInit
typedef struct demoFadeBoardMain_StructGfx {
    u32 w0;
    u32 w1;
} demoFadeBoardMain_StructGfx;
extern demoFadeBoardMain_StructGfx *D_801DA2AC;
extern demoFadeBoardMain_StructGfx gDemoFadeBoardGfx[];
typedef struct demo00Sprite168Init_Struct3 {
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
} demo00Sprite168Init_Struct3;
typedef struct demo00Sprite168Init_Struct2 {
    u8 pad0[0x30];
    demo00Sprite168Init_Struct3 *unk30;
} demo00Sprite168Init_Struct2;
typedef struct demoFadeBoardLoad_Struct {
    u8 pad[0x90];
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 unk93;
    u8 unk94;
    u8 unk95;
    u8 unk96;
    u8 unk97;
    u16 unk98;
    u8 pad9A[2];
    u16 unk9C;
} demoFadeBoardLoad_Struct;
void demoFadeBoardLoad(demoFadeBoardLoad_Struct *arg0, s32 arg1);


extern u8 D_801DA2D0[];

void demoFadeBoardInit(s32 arg0, demo00Sprite168Init_Struct2 **arg1) {
    s32 tagged;
    demoFadeBoardMain_StructGfx *start, *g;
    dobjCreate((void *)arg0, D_801DA2D0);
    gobjCollectDobjs((void *)arg0);
    D_801DA2AC = gDemoFadeBoardGfx;
    start = D_801DA2AC;
    g = D_801DA2AC++;
    start->w0 = 0xDF000000;
    g->w1 = 0;
    tagged = 0x40000000 | (s32)gDemoFadeBoardGfx;
    (*arg1)->unk30->unk30 = tagged;
    gobjSetMidProc((void *)arg0, demoFadeBoardLoad);
}
#undef D_801DA2AC
#undef D_801DA2D0
#undef gDemoFadeBoardGfx
#undef demo00Sprite168Init_Struct2
#undef demo00Sprite168Init_Struct3
#undef demoFadeBoardLoad
#undef demoFadeBoardLoad_Struct
#undef demoFadeBoardMain_StructGfx

#define demoFadeBoardMain demoFadeBoardMain__demoFadeBoardLoad

typedef struct demoFadeBoardLoad_Struct {
    u8 pad[0x90];
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 unk93;
    u8 unk94;
    u8 unk95;
    u8 unk96;
    u8 unk97;
    u16 unk98;
    u8 pad9A[2];
    u16 unk9C;
} demoFadeBoardLoad_Struct;

extern void demoFadeBoardMain();

void demoFadeBoardLoad(demoFadeBoardLoad_Struct *arg0, s32 arg1) {
    arg0->unk90 = D_801DF790;
    arg0->unk91 = D_801DF791;
    arg0->unk92 = D_801DF792;
    arg0->unk93 = D_801DF793;
    arg0->unk94 = D_801DF794;
    arg0->unk95 = D_801DF795;
    arg0->unk96 = D_801DF796;
    arg0->unk97 = D_801DF797;
    arg0->unk98 = *(u16 *) &D_801DF798;
    arg0->unk9C = D_801DF79A;
    gobjSetMidProc(arg0, demoFadeBoardMain);
}
#undef demoFadeBoardMain


typedef struct demoFadeBoardMain_StructGfx {
    u32 w0;
    u32 w1;
} demoFadeBoardMain_StructGfx;

typedef struct demoFadeBoardMain_Struct {
    u8 pad[0x90];
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 unk93;
    u8 unk94;
    u8 unk95;
    u8 unk96;
    u8 unk97;
    u16 unk98;
    u8 pad9A[2];
    u16 unk9C;
} demoFadeBoardMain_Struct;

extern s32 mainIsHiRes(f32);
extern s32 gfxIsHiResVariant1(f32);
extern demoFadeBoardMain_StructGfx *D_801DA2AC;
extern demoFadeBoardMain_StructGfx gDemoFadeBoardGfx[];

#define GFX10(c0, c1) { demoFadeBoardMain_StructGfx *_g = D_801DA2AC++; _g->w0 = (c0); _g->w1 = (c1); }
#define GFX01(c0, c1) { demoFadeBoardMain_StructGfx *_g = D_801DA2AC++; _g->w0 = (c0); _g->w1 = (c1); }

void demoFadeBoardMain(demoFadeBoardMain_Struct *arg0, s32 arg1) {
    f32 cur;
    f32 max;
    f32 r;
    f32 gg;
    f32 b;
    f32 a;

    if (gDemoFadeBoardAlive == 0) {
        gDemoFadeBoardAlive = 0;
        gDemoFadeBoardBusy = 0;
        gDemoFadeBoardReload = 0;
        gobjDestroy();
        return;
    }
    if (gDemoFadeBoardReload != 0) {
        gDemoFadeBoardReload = 0;
        gobjSetMidProc(arg0, demoFadeBoardLoad);
        return;
    }
    if (arg0->unk9C >= arg0->unk98) {
        cur = (u32)arg0->unk98;
        max = (u32)arg0->unk9C;
        D_801DA2AC = gDemoFadeBoardGfx;
        GFX01(0xE3000C00, 0);
        GFX10(0xE3000F00, 0);
        GFX10(0xE3001201, 0);
        GFX01(0xE3001402, 0xC00);
        GFX10(0xE3001001, 0);
        if (mainIsHiRes(max) != 0) {
            if (gfxIsHiResVariant1(max) != 0) {
                GFX01(0xED080168, 0x980618);
            } else {
                GFX01(0xED080040, 0x980740);
            }
        } else {
            GFX01(0xED040020, 0x4C03A0);
        }
        GFX10(0xE7000000, 0);
        GFX01(0xFCFFFFFF, 0xFFFDF6FB);
        GFX10(0xE200001C, 0x504240);
        r = (f32)(arg0->unk94 - arg0->unk90) * cur / max + (u32)arg0->unk90;
        gg = (f32)(arg0->unk95 - arg0->unk91) * cur / max + (u32)arg0->unk91;
        b = (f32)(arg0->unk96 - arg0->unk92) * cur / max + (u32)arg0->unk92;
        a = (f32)(arg0->unk97 - arg0->unk93) * cur / max + (u32)arg0->unk93;
        GFX01(0xFA000000, (((u8)(u32)r & 0xFF) << 24) | (((u8)(u32)gg & 0xFF) << 16) | (((u8)(u32)b & 0xFF) << 8) | ((u8)(u32)a & 0xFF));
        if (mainIsHiRes(max) != 0) {
            GFX10(0xF6A00780, 0);
        } else {
            GFX10(0xF65003C0, 0);
        }
        GFX10(0xDF000000, 0);
        arg0->unk98++;
        return;
    }
    gDemoFadeBoardBusy = 0;
}

extern u8 D_801DA2E0[];
extern void demoCamShakeStart(s32, s32);
typedef struct demoSprite733Create_Struct {
    u8 pad[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    u16 unk9C;
    u16 unk9E;
    u8 unkA0;
    u8 unkA1;
    u8 unkA2;
    u8 unkA3;
    u8 unkA4;
    u8 unkA5;
    u8 unkA6;
    u8 unkA7;
    u16 unkA8;
    u8 padAA[2];
    u16 unkAC;
    u8 padAE[2];
    u16 unkB0;
    u16 unkB2;
} demoSprite733Create_Struct;
s32 demoSprite733Create(s32 arg0, f32 arg1, f32 arg2, f32 arg3, u16 arg4, u16 arg5, u16 arg6, f32 arg7, f32 arg8, u8 arg9, u8 arg10, u8 arg11, u8 arg12, u8 arg13, u8 arg14, u16 arg15) {
    demoSprite733Create_Struct *p;
    p = gobjCreateChild(gDemoMeshObj, D_801DA2E0);
    if (p == NULL) {
        return 0;
    }
    p->unk90 = arg1;
    p->unk94 = arg2;
    p->unk98 = arg3;
    p->unk9C = arg6;
    p->unk9E = arg4;
    p->unkAC = arg5;
    p->unkA0 = arg9;
    p->unkA1 = arg10;
    p->unkA2 = arg11;
    p->unkA4 = arg12;
    p->unkA5 = arg13;
    p->unkA6 = arg14;
    p->unkA3 = (u32)(arg7 * 16.0f);
    p->unkA7 = (u32)(arg8 * 16.0f);
    p->unkB0 = 0;
    p->unkB2 = arg0;
    p->unkA8 = arg15;
    demoCamShakeStart(2, 0);
    return 1;
}

#define demoSprite733Main demoSprite733Main__demoSprite733Init
void demoSprite733Main(u8 *arg0, struct demo00Sprite170Main_Struct **arg1);

typedef struct demoSprite733Init_Struct3 {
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
} demoSprite733Init_Struct3;
typedef struct demoSprite733Init_Struct2 {
    u8 pad0[0x30];
    demoSprite733Init_Struct3 *unk30;
} demoSprite733Init_Struct2;
typedef struct demoSprite733Init_Struct {
    u8 pad0[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    u16 unk9C;
    u16 unk9E;
    u8 unkA0;
    u8 unkA1;
    u8 unkA2;
    u8 unkA3;
    u8 unkA4;
    u8 unkA5;
    u8 unkA6;
    u8 unkA7;
    u8 padA8[4];
    u16 unkAC;
    u8 padAE[4];
    u16 unkB2;
} demoSprite733Init_Struct;

extern u8 gDemoSprite733Dl[];
extern s32 D_801DA234[];
extern u8 D_801DA2F4[];
extern s32 D_801DA2F8;

void demoSprite733Init(demoSprite733Init_Struct *arg0, demoSprite733Init_Struct2 **arg1)
{
  u16 new_var;
  new_var = arg0->unkB2;
  D_801DA2F8 = D_801DA234[new_var];
  dobjCreate(arg0, D_801DA2F4);
  gobjCollectDobjs(arg0);
  objSetDobjKindModel(arg0, 0, 0xA7, 0);
  kindGetSegAddr(arg0, ((u8 *) (*arg1)->unk30) + 0x40, 0x2DD, 0);
  (*arg1)->unk30->unk4 = arg0->unk90;
  (*arg1)->unk30->unk8 = arg0->unk94;
  (*arg1)->unk30->unkC = arg0->unk98;
  (*arg1)->unk30->unk10 = (arg0->unk9E * 2048.0f) / 90.0f;
  (*arg1)->unk30->unk12 = (arg0->unkAC * 2048.0f) / 90.0f;
  (*arg1)->unk30->unk14 = (arg0->unk9C * 2048.0f) / 90.0f;
  (*arg1)->unk30->unk48 = arg0->unkA0;
  (*arg1)->unk30->unk49 = arg0->unkA1;
  (*arg1)->unk30->unk4A = arg0->unkA2;
  (*arg1)->unk30->unk4B = 0xFF;
  (*arg1)->unk30->unk4C = arg0->unkA4;
  (*arg1)->unk30->unk4D = arg0->unkA5;
  (*arg1)->unk30->unk4E = arg0->unkA6;
  (*arg1)->unk30->unk4F = 0xFF;
  (*arg1)->unk30->unk24 |= 0x300;
  (*arg1)->unk30->unk18 = (arg0->unkA3 * 0.0625f) * 1.5f;
  (*arg1)->unk30->unk1C = (arg0->unkA7 * 0.0625f) * 1.5f;
  (*arg1)->unk30->unk20 = 1.0f;
  (*arg1)->unk30->unk30 = ((s32) gDemoSprite733Dl) | 0x40000000;
  gobjSetMidProc(arg0, (void *) demoSprite733Main);
}
#undef demoSprite733Main


extern s32 D_801DA304[];

void demoSprite733Main(u8 *arg0, struct demo00Sprite170Main_Struct **arg1) {
    u32 idx;
    struct demo00Sprite170Main_Struct **p = arg1;
    idx = (u32)(((f32)*(u16 *)(arg0 + 0xB0) / (f32)*(u16 *)(arg0 + 0xA8)) * 20.0f) % 20U;
    kindGetSegAddr(arg0, (*p)->unk30 + 0x40, 0x2DD, D_801DA304[idx]);
    *(u16 *)(arg0 + 0xB0) += 1;
    if (*(u16 *)(arg0 + 0xB0) >= *(u16 *)(arg0 + 0xA8)) {
        gobjDestroy(arg0);
    }
}


extern u8 D_801DA354[];

typedef struct demo02Model729Create_Struct {
    u8 pad0[0x90];
    f32 f90;
    f32 f94;
    f32 f98;
    f32 f9C;
    f32 fA0;
    f32 fA4;
    u16 uA8;
    u16 uAA;
    u16 uAC;
} demo02Model729Create_Struct;

s32 demo02Model729Create(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, u16 arg6) {
    demo02Model729Create_Struct *temp_v0;

    temp_v0 = gobjCreateChild(gDemoMeshObj, D_801DA354);
    if (temp_v0 == NULL) {
        return 0;
    }
    temp_v0->f90 = arg0;
    temp_v0->f94 = arg1;
    temp_v0->f98 = arg2;
    temp_v0->f9C = arg3;
    temp_v0->fA0 = arg4;
    temp_v0->fA4 = arg5;
    temp_v0->uA8 = 0;
    temp_v0->uAC = arg6;
    return 1;
}

#define demo02Model729Sink demo02Model729Sink__demo02Model729Init

typedef struct demo02Model729Init_StructB {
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
} demo02Model729Init_StructB;
typedef struct demo02Model729Init_StructA {
    u8 pad0[0x30];
    demo02Model729Init_StructB *unk30;
} demo02Model729Init_StructA;
typedef struct demo02Model729Init_Struct {
    u8 pad0[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    f32 unkA0;
    f32 unkA4;
} demo02Model729Init_Struct;

extern void demo02Model729Sink(demo02Model729Create_Struct *arg0, demo00Sprite168Init_Struct2 **arg1);
extern u8 func_8038D830[];

#undef demo02Model729Sink
#define demo02Model729Init_Struct demo02Model729Init_Struct__demo02Model729Init_116b2b45
#define demo02Model729Init_StructA demo02Model729Init_StructA__demo02Model729Init_116b2b45
#define demo02Model729Init_StructB demo02Model729Init_StructB__demo02Model729Init_116b2b45
#define demo02Model729Sink demo02Model729Sink__demo02Model729Init_116b2b45

typedef struct demo02Model729Init_StructB {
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
} demo02Model729Init_StructB;
typedef struct demo02Model729Init_StructA {
    u8 pad0[0x30];
    demo02Model729Init_StructB *unk30;
} demo02Model729Init_StructA;
typedef struct demo02Model729Init_Struct {
    u8 pad0[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    f32 unkA0;
    f32 unkA4;
} demo02Model729Init_Struct;
extern void demo02Model729Sink(demo02Model729Create_Struct *arg0, demo00Sprite168Init_Struct2 **arg1);

void demo02Model729Init(demo02Model729Init_Struct *arg0, demo02Model729Init_StructA **arg1)
{
  f32 k;
  dobjCreate(arg0, func_8038D830 + 0x5C);
  gobjCollectDobjs(arg0);
  objSetDobjKindModel(arg0, 0, 0x2D9, 8);
  k = 0.100000001f;
  (*arg1)->unk30->unk4 = arg0->unk90;
  (*arg1)->unk30->unk8 = arg0->unk94;
  (*arg1)->unk30->unkC = arg0->unk98;
  (*arg1)->unk30->unk10 = (s32) ((arg0->unk9C * 2048.0f) / 90.0f);
  (*arg1)->unk30->unk12 = (s32) ((arg0->unkA0 * 2048.0f) / 90.0f);
  (*arg1)->unk30->unk14 = (s32) ((arg0->unkA4 * 2048.0f) / 90.0f);
  (*arg1)->unk30->unk18 = k;

  (*arg1)->unk30->unk1C = k;
  (*arg1)->unk30->unk20 = k;
  gobjSetMidProc(arg0, demo02Model729Sink);
}
#undef demo02Model729Init_Struct
#undef demo02Model729Init_StructA
#undef demo02Model729Init_StructB
#undef demo02Model729Sink
#define demo02Model729Sink demo02Model729Sink__demo02Model729Init
#undef demo02Model729Sink


void demo02Model729Sink(demo02Model729Create_Struct *arg0, demo00Sprite168Init_Struct2 **arg1) {
    f32 value;
    f32 numerator;
    f32 denominator;

    numerator = (f32)(u32)arg0->uA8;
    denominator = (f32)(u32)arg0->uAC;
    value = arg0->f94;
    (*arg1)->unk30->unk8 = value - ((value * numerator) / denominator);
    arg0->uA8++;
    if (arg0->uAC < arg0->uA8) {
        gobjDestroy();
    }
}


typedef struct demo02Sprite733Create_Struct {
    u8 pad[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    u16 unk9C;
    u16 unk9E;
    u8 unkA0;
    u8 unkA1;
    u8 unkA2;
    u8 unkA3;
    u8 unkA4;
    u8 unkA5;
    u8 unkA6;
    u8 unkA7;
    s32 unkA8;
    u16 unkAC;
    u16 unkAE;
    u16 unkB0;
    u16 unkB2;
} demo02Sprite733Create_Struct;

extern u8 D_801DA368[];

s32 demo02Sprite733Create(f32 arg0, f32 arg1, f32 arg2, u16 arg3, u16 arg4, u16 arg5, f32 arg6, f32 arg7, u8 arg8, u8 arg9, u8 arg10, u8 arg11, u8 arg12, u8 arg13, s32 arg14, u16 arg15) {
    demo02Sprite733Create_Struct *p;

    p = gobjCreateChild(gDemoMeshObj, D_801DA368);
    if (p == NULL) {
        return 0;
    }
    p->unk90 = arg0;
    p->unk94 = arg1;
    p->unk98 = arg2;
    p->unk9C = arg5;
    p->unk9E = arg3;
    p->unkA0 = arg8;
    p->unkA1 = arg9;
    p->unkA2 = arg10;
    p->unkA4 = arg11;
    p->unkA5 = arg12;
    p->unkA6 = arg13;
    p->unkA3 = (u32) (arg6 * 16.0f);
    p->unkA7 = (u32) (arg7 * 16.0f);
    p->unkA8 = arg14;
    p->unkAC = arg4;
    p->unkB0 = 0;
    p->unkB2 = arg15;
    p->unkAE = 1;
    return 1;
}

#define demo02Sprite733Main demo02Sprite733Main__demo02Sprite733Init

typedef struct demo02Sprite733Init_StructB {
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
} demo02Sprite733Init_StructB;
typedef struct demo02Sprite733Init_StructA {
    u8 pad0[0x30];
    demo02Sprite733Init_StructB *unk30;
} demo02Sprite733Init_StructA;
typedef struct demo02Sprite733Init_Struct {
    u8 pad0[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    u16 unk9C;
    u16 unk9E;
    u8 unkA0;
    u8 unkA1;
    u8 unkA2;
    u8 unkA3;
    u8 unkA4;
    u8 unkA5;
    u8 unkA6;
    u8 unkA7;
    s32 unkA8;
    u16 unkAC;
} demo02Sprite733Init_Struct;

struct demo02Sprite733Main_Struct;
struct demo02Sprite733Main_Struct2;
void demo02Sprite733Main(struct demo02Sprite733Main_Struct2 *arg0, struct demo02Sprite733Main_Struct **arg1);

void demo02Sprite733Init(demo02Sprite733Init_Struct *arg0, demo02Sprite733Init_StructA **arg1) {
    dobjCreate(arg0, D_8038D89C);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 0xA7, 0);
    kindGetSegAddr(arg0, (u8 *)(*arg1)->unk30 + 0x40, 0x2DD, 0x14);
    (*arg1)->unk30->unk4 = arg0->unk90;
    (*arg1)->unk30->unk8 = arg0->unk94;
    (*arg1)->unk30->unkC = arg0->unk98;
    (*arg1)->unk30->unk10 = (u32)arg0->unk9E * 2048.0f / 90.0f;
    (*arg1)->unk30->unk12 = (u32)arg0->unkAC * 2048.0f / 90.0f;
    (*arg1)->unk30->unk14 = (u32)arg0->unk9C * 2048.0f / 90.0f;
    (*arg1)->unk30->unk48 = arg0->unkA0;
    (*arg1)->unk30->unk49 = arg0->unkA1;
    (*arg1)->unk30->unk4A = arg0->unkA2;
    (*arg1)->unk30->unk4B = 0xFF;
    (*arg1)->unk30->unk4C = arg0->unkA4;
    (*arg1)->unk30->unk4D = arg0->unkA5;
    (*arg1)->unk30->unk4E = arg0->unkA6;
    (*arg1)->unk30->unk4F = 0xFF;
    (*arg1)->unk30->unk24 |= 0x300;
    (*arg1)->unk30->unk18 = (u32)arg0->unkA3 * 0.0625f;
    (*arg1)->unk30->unk1C = (u32)arg0->unkA7 * 0.0625f;
    (*arg1)->unk30->unk20 = 1.0f;
    (*arg1)->unk30->unk30 = arg0->unkA8 | 0x40000000;
    gobjSetMidProc(arg0, (void *)demo02Sprite733Main);
}
#undef demo02Sprite733Main


struct demo02Sprite733Main_Struct {
    u8 pad0[0x30];
    u8 *unk30;
};

struct demo02Sprite733Main_Struct2 {
    u8 pad0[0xB0];
    u16 unkB0;
    u16 unkB2;
};

extern s32 D_801DA37C[];

void demo02Sprite733Main(struct demo02Sprite733Main_Struct2 *arg0, struct demo02Sprite733Main_Struct **arg1) {
    s32 temp_v0;
    s32 idx;

    temp_v0 = arg0->unkB0;
    idx = (temp_v0 / (s32) arg0->unkB2) & 7;
    arg0->unkB0 = temp_v0 + 1;
    kindGetSegAddr(arg0, (*arg1)->unk30 + 0x40, 0x2DD, D_801DA37C[idx]);
    arg0->unkB0 = arg0->unkB0 + 1;
}


typedef struct demo03Strip1122Create_Struct {
    u8 pad[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    s16 unkA0;
    s32 unkA4;
    s32 unkA8;
    s32 unkAC;
    s32 unkB0;
} demo03Strip1122Create_Struct;

extern u8 D_801DA4C0[];

s32 demo03Strip1122Create(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 arg5, f32 arg6, f32 arg7, f32 arg8) {
    demo03Strip1122Create_Struct *temp_v0;

    temp_v0 = gobjCreateChild(gDemoMeshObj, D_801DA4C0);
    if (temp_v0 == NULL) {
        return 0;
    }
    temp_v0->unk90 = arg5;
    temp_v0->unk94 = arg6;
    temp_v0->unk98 = arg7;
    temp_v0->unk9C = arg8;
    temp_v0->unkA0 = arg0;
    temp_v0->unkA4 = arg1;
    temp_v0->unkA8 = arg2;
    temp_v0->unkAC = arg3;
    temp_v0->unkB0 = arg4;
    return 1;
}

#define demo03Strip1122Main demo03Strip1122Main__demo03Strip1122Init

typedef struct demo03Strip1122Init_StructV { s32 w[4]; } demo03Strip1122Init_StructV;
typedef struct demo03Strip1122Init_StructG { u32 w0, w1; } demo03Strip1122Init_StructG;
typedef struct demo03Strip1122Init_Struct {
    u8 pad[0x90];
    f32 x, y, z, angle;
    u16 index;
} demo03Strip1122Init_Struct;
typedef struct demo03Strip1122Init_Struct3 {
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
} demo03Strip1122Init_Struct3;
typedef struct demo03Strip1122Init_Struct2 {
    u8 pad0[0x30];
    demo03Strip1122Init_Struct3 *unk30;
} demo03Strip1122Init_Struct2;
typedef struct demo03Strip1122Init_Entry {
    s32 unk0;
    u8 pad4[4];
    demo03Strip1122Init_StructV a[6];
    demo03Strip1122Init_StructV b[6];
    demo03Strip1122Init_StructG c[40];
    demo03Strip1122Init_StructG d[40];
} demo03Strip1122Init_Entry;
extern demo03Strip1122Init_StructV D_801DA3A0[];
extern demo03Strip1122Init_StructG D_801DA400[];
extern u8 D_801DA4D4[];

extern u8 D_801DF7A0[];
extern void demo03Strip1122Main();
#define ENT ((demo03Strip1122Init_Entry *)D_801DF7A0)

#undef ENT
#undef demo03Strip1122Main
#define D_801DA3A0 D_801DA3A0__demo03Strip1122Init_fad5669a
#define D_801DA400 D_801DA400__demo03Strip1122Init_fad5669a
#define demo03Strip1122Init_Entry demo03Strip1122Init_Entry__demo03Strip1122Init_fad5669a
#define demo03Strip1122Init_Struct demo03Strip1122Init_Struct__demo03Strip1122Init_fad5669a
#define demo03Strip1122Init_Struct2 demo03Strip1122Init_Struct2__demo03Strip1122Init_fad5669a
#define demo03Strip1122Init_Struct3 demo03Strip1122Init_Struct3__demo03Strip1122Init_fad5669a
#define demo03Strip1122Init_StructG demo03Strip1122Init_StructG__demo03Strip1122Init_fad5669a
#define demo03Strip1122Init_StructV demo03Strip1122Init_StructV__demo03Strip1122Init_fad5669a
#define demo03Strip1122Main demo03Strip1122Main__demo03Strip1122Init_fad5669a
#define ENT ((demo03Strip1122Init_Entry *)D_801DF7A0)


typedef struct demo03Strip1122Init_StructV { s32 w[4]; } demo03Strip1122Init_StructV;
typedef struct demo03Strip1122Init_StructG { u32 w0, w1; } demo03Strip1122Init_StructG;
typedef struct demo03Strip1122Init_Struct {
    u8 pad[0x90];
    f32 x, y, z, angle;
    u16 index;
} demo03Strip1122Init_Struct;
typedef struct demo03Strip1122Init_Struct3 {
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
} demo03Strip1122Init_Struct3;
typedef struct demo03Strip1122Init_Struct2 {
    u8 pad0[0x30];
    demo03Strip1122Init_Struct3 *unk30;
} demo03Strip1122Init_Struct2;
typedef struct demo03Strip1122Init_Entry {
    s32 unk0;
    u8 pad4[4];
    demo03Strip1122Init_StructV a[6];
    demo03Strip1122Init_StructV b[6];
    demo03Strip1122Init_StructG c[40];
    demo03Strip1122Init_StructG d[40];
} demo03Strip1122Init_Entry;
extern demo03Strip1122Init_StructV D_801DA3A0[];
extern demo03Strip1122Init_StructG D_801DA400[];

extern void demo03Strip1122Main();
#define ENT ((demo03Strip1122Init_Entry *)D_801DF7A0)

void demo03Strip1122Init(demo03Strip1122Init_Struct *arg0, demo03Strip1122Init_Struct2 **arg1) {
    demo03Strip1122Init_Entry *e;
    s32 i;
    s32 index;
    u8 *buf;
    f32 sc;

    dobjCreate(arg0, D_801DA4D4);
    gobjCollectDobjs(arg0);
    buf = (*arg1)->unk30->unk40;
    kindGetSegAddr(gDemoMeshObj, buf, 0x462, 0);
    sc = 0.100000001f;
    (*arg1)->unk30->unk30 = 0;
    (*arg1)->unk30->unk28 = 0;
    (*arg1)->unk30->unk0 = 0;
    (*arg1)->unk30->unk2C = 0;
    (*arg1)->unk30->unk4 = arg0->x;
    (*arg1)->unk30->unk8 = arg0->y;
    (*arg1)->unk30->unkC = arg0->z;
    (*arg1)->unk30->unk12 = (s32)((arg0->angle * 2048.0f) / 90.0f);
    (*arg1)->unk30->unk18 = sc;
    (*arg1)->unk30->unk1C = sc;
    (*arg1)->unk30->unk20 = sc;
    index = arg0->index;
    for (i = 0; i < 6; i++) {
        ENT[index].a[i] = D_801DA3A0[i];
        ENT[index].b[i] = D_801DA3A0[i];
    }
    for (i = 0; i < 40; i++) {
        ENT[index].c[i] = D_801DA400[i];
        ENT[index].d[i] = D_801DA400[i];
    }
    e = &ENT[index];
    e->c[1].w1 = (u32)e->a;
    e->c[1].w0 = 0x0100600C;
    e->d[1].w1 = (u32)e->b;
    e->d[1].w0 = 0x0100600C;
    e->unk0 = 0;
    (*arg1)->unk30->unk28 = e->c;
    gobjSetMidProc(arg0, demo03Strip1122Main);
}
#undef ENT
#undef D_801DA3A0
#undef D_801DA400
#undef demo03Strip1122Init_Entry
#undef demo03Strip1122Init_Struct
#undef demo03Strip1122Init_Struct2
#undef demo03Strip1122Init_Struct3
#undef demo03Strip1122Init_StructG
#undef demo03Strip1122Init_StructV
#undef demo03Strip1122Main
#define ENT ((demo03Strip1122Init_Entry *)D_801DF7A0)
#define demo03Strip1122Main demo03Strip1122Main__demo03Strip1122Init
#undef demo03Strip1122Main


typedef struct demo03Strip1122Main_StructPos {
    u8 pad[4];
    f32 x, y, z;
    u8 pad10[0x18];
    void *unk28;
} demo03Strip1122Main_StructPos;
typedef struct demo03Strip1122Main_StructNode {
    u8 pad[0x2C];
    demo03Strip1122Main_StructPos *unk2C;
} demo03Strip1122Main_StructNode;
typedef struct demo03Strip1122Main_StructRet {
    u8 pad[0x24];
    demo03Strip1122Main_StructNode *unk24;
} demo03Strip1122Main_StructRet;
typedef struct demo03Strip1122Main_StructArg {
    u8 pad[0x90];
    f32 x, y, z;
    u8 pad9C[4];
    u16 index;
    u8 padA2[2];
    demo03Strip1122Main_StructRet *(*unkA4)();
    u8 padA8[4];
    Vec3f *(*unkAC)();
    Vec3f *(*unkB0)();
} demo03Strip1122Main_StructArg;
typedef struct demo03Strip1122Main_StructObj {
    u8 pad[0x30];
    demo03Strip1122Main_StructPos *unk30;
} demo03Strip1122Main_StructObj;
typedef struct demo03Strip1122Main_StructOut {
    u8 pad[0x10];
    s16 x, y, z;
    u8 pad16[0x3A];
    s16 x2, y2, z2;
} demo03Strip1122Main_StructOut;

typedef struct demo03Strip1122Main_Slot {     /* size 0x348: D_801DF7A0 + index * 0x348 */
    s32 flip;               /* which of the two buffer sets was written last */
    u8 pad4[4];
    u8 vtx[2][0x60];        /* 0x08, 0x68: the vertices this function writes */
    u8 dl[2][0x140];        /* 0xC8, 0x208: given to the node's +0x28 */
} demo03Strip1122Main_Slot;
void demo03Strip1122Main(demo03Strip1122Main_StructArg *arg0, demo03Strip1122Main_StructObj **arg1) {
    demo03Strip1122Main_Slot *base;
    demo03Strip1122Main_StructOut *out;
    s32 index;
    demo03Strip1122Main_StructRet *(*fn0)();
    Vec3f *(*fn1)();
    Vec3f *(*fn2)();
    demo03Strip1122Main_StructRet *ret;
    Vec3f pos1;
    Vec3f pos2;

    index = arg0->index;
    base = (demo03Strip1122Main_Slot *)(D_801DF7A0 + index * 0x348);
    if (base->flip == 0) {
        base->flip = 1;
        out = (demo03Strip1122Main_StructOut *)base->vtx[1];
        (*arg1)->unk30->unk28 = base->dl[1];
    } else {
        base->flip = 0;
        out = (demo03Strip1122Main_StructOut *)base->vtx[0];
        (*arg1)->unk30->unk28 = base->dl[0];
    }
    fn0 = arg0->unkA4;
    fn1 = arg0->unkAC;
    fn2 = arg0->unkB0;
    ret = fn0();
    pos1 = *fn1();
    pos2 = *fn2();
    out->x = (s32)((pos1.x - (*arg1)->unk30->x) * 10.0f);
    out->y = (s32)arg0->y;
    out->z = (s32)((pos1.z - (*arg1)->unk30->z) * 10.0f);
    out->x2 = (s32)((pos2.x - (*arg1)->unk30->x) * 10.0f);
    out->y2 = (s32)arg0->y;
    out->z2 = (s32)((pos2.z - (*arg1)->unk30->z) * 10.0f);
    (*arg1)->unk30->x = arg0->x + ret->unk24->unk2C->x;
    (*arg1)->unk30->y = arg0->y + ret->unk24->unk2C->y;
    (*arg1)->unk30->z = arg0->z + ret->unk24->unk2C->z;
}


extern f32 D_801DA4F8;
extern f32 D_801DA4FC;
extern f32 D_801DA500;
extern s32 D_801DA504;

void demo07Sprite1084SetOrigin(f32 arg0, f32 arg1, f32 arg2) {
    D_801DA4F8 = arg0;
    D_801DA4FC = arg1;
    D_801DA500 = arg2;
    D_801DA504 = 0x77543897;
}

typedef struct demo07Sprite1084Create_Struct {
    u8 pad0[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    u16 unk9C;
    u16 unk9E;
    u8 unkA0;
    u8 unkA1;
    u8 unkA2;
    u8 unkA3;
    u8 unkA4;
    u8 unkA5;
    u8 unkA6;
    u8 unkA7;
    u8 unkA8;
    u8 unkA9;
    u8 unkAA;
    u8 padAB;
    u16 unkAC;
    u8 padAE[2];
    u16 unkB0;
    u16 unkB2;
} demo07Sprite1084Create_Struct;
extern u8 D_801DA4E4[];
s32 demo07Sprite1084Create(s32 arg0, f32 arg1, f32 arg2, f32 arg3, u16 arg4, u16 arg5, u16 arg6, f32 arg7, f32 arg8, u8 arg9, u8 arg10, u8 arg11, u8 arg12, u8 arg13, u8 arg14, u16 arg15, s32 arg16) {
    demo07Sprite1084Create_Struct *p;
    p = gobjCreateChild(gDemoMeshObj, D_801DA4E4);
    if (p == NULL) {
        return 0;
    }
    p->unk90 = ((arg1 - D_801DA4F8) * D_801DA500) + D_801DA4F8;
    p->unk94 = arg2;
    p->unk98 = ((arg3 - D_801DA4FC) * D_801DA500) + D_801DA4FC;
    p->unk9C = arg6;
    p->unk9E = arg4;
    p->unkAC = arg5;
    p->unkA0 = arg9;
    p->unkA1 = arg10;
    p->unkA2 = arg11;
    p->unkA4 = arg12;
    p->unkA5 = arg13;
    p->unkA6 = arg14;
    p->unkA3 = (u32)(arg7 * 16.0f);
    p->unkA7 = (u32)(arg8 * 16.0f);
    p->unkA8 = arg0;
    p->unkA9 = 0;
    p->unkAA = arg16;
    p->unkB0 = 0;
    p->unkB2 = arg15;
    return 1;
}

#define demo07Sprite1084Main demo07Sprite1084Main__demo07Sprite1084Init

typedef struct demo07Sprite1084Init_StructB {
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
} demo07Sprite1084Init_StructB;
typedef struct demo07Sprite1084Init_StructA {
    u8 pad0[0x30];
    demo07Sprite1084Init_StructB *unk30;
} demo07Sprite1084Init_StructA;
typedef struct demo07Sprite1084Init_Struct {
    u8 pad0[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    u16 unk9C;
    u16 unk9E;
    u8 unkA0;
    u8 unkA1;
    u8 unkA2;
    u8 unkA3;
    u8 unkA4;
    u8 unkA5;
    u8 unkA6;
    u8 unkA7;
    u8 unkA8;
    u8 padA9[3];
    u16 unkAC;
} demo07Sprite1084Init_Struct;

extern u8 demo07Sprite1084Main[];

void demo07Sprite1084Init(demo07Sprite1084Init_Struct *arg0, demo07Sprite1084Init_StructA **arg1) {
    dobjCreate(arg0, D_8038D89C);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 0xA7, 0);
    if (arg0->unkA8 == 0) goto c0;
    if (arg0->unkA8 == 1) goto c1;
    if (arg0->unkA8 != 2) goto end;
    goto c2;
c0:
    kindGetSegAddr(arg0, (u8 *)(*arg1)->unk30 + 0x40, 0x43C, 0);
    goto end;
c1:
    kindGetSegAddr(arg0, (u8 *)(*arg1)->unk30 + 0x40, 0x43C, 3);
    goto end;
c2:
    kindGetSegAddr(arg0, (u8 *)(*arg1)->unk30 + 0x40, 0x43D, 0);
end:
    (*arg1)->unk30->unk4 = arg0->unk90;
    (*arg1)->unk30->unk8 = arg0->unk94;
    (*arg1)->unk30->unkC = arg0->unk98;
    (*arg1)->unk30->unk10 = (s32)((f32)(u32)arg0->unk9E * 2048.0f / 90.0f);
    (*arg1)->unk30->unk12 = (s32)((f32)(u32)arg0->unkAC * 2048.0f / 90.0f);
    (*arg1)->unk30->unk14 = (s32)((f32)(u32)arg0->unk9C * 2048.0f / 90.0f);
    (*arg1)->unk30->unk48 = arg0->unkA0;
    (*arg1)->unk30->unk49 = arg0->unkA1;
    (*arg1)->unk30->unk4A = arg0->unkA2;
    (*arg1)->unk30->unk4B = 0xFF;
    (*arg1)->unk30->unk4C = arg0->unkA4;
    (*arg1)->unk30->unk4D = arg0->unkA5;
    (*arg1)->unk30->unk4E = arg0->unkA6;
    (*arg1)->unk30->unk4F = 0xFF;
    (*arg1)->unk30->unk24 |= 0x300;
    (*arg1)->unk30->unk18 = (f32)(u32)arg0->unkA3 * 0.0625f;
    (*arg1)->unk30->unk1C = (f32)(u32)arg0->unkA7 * 0.0625f;
    (*arg1)->unk30->unk20 = 1.0f;
    (*arg1)->unk30->unk30 = (s32)gDemoSprite733Dl | 0x40000000;
    gobjSetMidProc(arg0, demo07Sprite1084Main);
}
#undef demo07Sprite1084Main

#define demo07Sprite1084Main demo07Sprite1084Main_decl
#undef demo07Sprite1084Main

extern const s32 D_801DD16C[];
extern const s32 D_801DD178[];
extern const s32 D_801DD184[];

typedef struct demo07Sprite1084Main_Struct {
    u8 pad[0xA8];
    u8 unkA8;
    u8 unkA9;
    u8 unkAA;
    u8 padAB[5];
    u16 unkB0;
} demo07Sprite1084Main_Struct;

#define STEP(id, tbl)                                                     \
    idx = arg0->unkB0++ % 3U;                                             \
    kindGetSegAddr(arg0, (*arg1)->unk30 + 0x40, id, tbl[idx]);             \
    if (arg0->unkB0 >= 4) {                                               \
        arg0->unkB0 = 0;                                                  \
        if (++arg0->unkA9 >= arg0->unkAA) {                               \
            gobjDestroy(arg0);                                          \
        }                                                                 \
    }

#define demo00Sprite170Main_Struct demo00Sprite170Main_Struct__demo07Sprite1084Main
#define demo07Sprite1084Main_Struct demo07Sprite1084Main_Struct__demo07Sprite1084Main
struct demo00Sprite170Main_Struct {
    u8 pad0[0x30];
    u8 *unk30;
};



typedef struct demo07Sprite1084Main_Struct {
    u8 pad[0xA8];
    u8 unkA8;
    u8 unkA9;
    u8 unkAA;
    u8 padAB[5];
    u16 unkB0;
} demo07Sprite1084Main_Struct;

void demo07Sprite1084Main(demo07Sprite1084Main_Struct *arg0, struct demo00Sprite170Main_Struct **arg1) {
    u32 idx;

    switch (arg0->unkA8) {
    case 0:
        idx = arg0->unkB0++ % 3U;
        kindGetSegAddr(arg0, (*arg1)->unk30 + 0x40, 0x43C, D_801DD16C[idx]);
        if (arg0->unkB0 >= 4) {
            arg0->unkB0 = 0;
            if (++arg0->unkA9 >= arg0->unkAA) {
                gobjDestroy(arg0);
            }
        }
        break;
    case 1:
        idx = arg0->unkB0++ % 3U;
        kindGetSegAddr(arg0, (*arg1)->unk30 + 0x40, 0x43C, D_801DD178[idx]);
        if (arg0->unkB0 >= 4) {
            arg0->unkB0 = 0;
            if (++arg0->unkA9 >= arg0->unkAA) {
                gobjDestroy(arg0);
            }
        }
        break;
    case 2:
        idx = arg0->unkB0++ % 3U;
        kindGetSegAddr(arg0, (*arg1)->unk30 + 0x40, 0x43D, D_801DD184[idx]);
        if (arg0->unkB0 >= 4) {
            arg0->unkB0 = 0;
            if (++arg0->unkA9 >= arg0->unkAA) {
                gobjDestroy(arg0);
            }
        }
        break;
    default:
        break;
    }
}
#undef demo00Sprite170Main_Struct
#undef demo07Sprite1084Main_Struct


typedef struct demoCrossFadeBoardCreate_Struct {
    u8 pad0[0xA4];
    u16 unkA4;
    u16 unkA6;
} demoCrossFadeBoardCreate_Struct;

typedef struct demoCrossFadeBoardCreate_Struct5 {
    s32 w0;
    s32 w4;
    s32 w8;
    s32 wC;
    s32 w10;
} demoCrossFadeBoardCreate_Struct5;

extern u8 gMainSched[];
extern demoCrossFadeBoardCreate_Struct gMainWork;
extern demoCrossFadeBoardCreate_Struct5 D_801DA518;
extern s32 gDemoCrossFadeBoardActive;

typedef struct demoCrossFadeBoardCreate_Temp_v0 {
    u8 pad0[0x90];
    u16 unk90;
} demoCrossFadeBoardCreate_Temp_v0;
s32 demoCrossFadeBoardCreate(void) {
    demoCrossFadeBoardCreate_Struct5 sp1C;
    demoCrossFadeBoardCreate_Temp_v0 *temp_v0;

    if (*(s32 *) (gMainSched + 0x898) == 0) {
        gMainWork.unkA6 = 1;
        gMainWork.unkA4 = 2;
        sp1C = D_801DA518;
        temp_v0 = gobjCreateChild(gDemoMeshObj, &sp1C);
        if (temp_v0 == NULL) {
            return 0;
        }
        temp_v0->unk90 = 0;
        gDemoCrossFadeBoardActive = 1;
        return 1;
    }
    return 0;
}



s32 demoCrossFadeBoardIsDone(void) {
    return gDemoCrossFadeBoardActive == 0;
}

#define mainIsHiRes mainIsHiRes__demoCrossFadeBoardInit
#define gobjSetMidProc gobjSetMidProc__demoCrossFadeBoardInit
#define demoCrossFadeBoardAttach demoCrossFadeBoardAttach__demoCrossFadeBoardInit
extern s32 gDemoCrossFadeBoardGfx;
void demoCrossFadeBoardAttach(s32 arg0, void **arg1);


extern void gobjSetMidProc();
extern s32 mainIsHiRes();
extern void *heapMalloc(s32);

typedef struct demoCrossFadeBoardInit_Gfx {
    u32 w0;
    u32 w1;
} demoCrossFadeBoardInit_Gfx;

extern demoCrossFadeBoardInit_Gfx *gDemoCrossFadeBoardGfxNext;
extern u8 gFrameBuffersHiRes[];
extern u8 gFrameBuffers[];

#define G(c0, c1) { demoCrossFadeBoardInit_Gfx *_g = gDemoCrossFadeBoardGfxNext++; _g->w0 = (c0); _g->w1 = (c1); }

void demoCrossFadeBoardInit(s32 arg0, s32 arg1) {
    u8 *imgs[42];
    s32 i;
#define img imgs[1]

    if (mainIsHiRes() != 0) {
        gDemoCrossFadeBoardGfx = (s32)(gDemoCrossFadeBoardGfxNext = heapMalloc(0x3360));
    } else {
        gDemoCrossFadeBoardGfx = (s32)(gDemoCrossFadeBoardGfxNext = heapMalloc(0xCD8));
    }
    G(0xE7000000, 0);
    G(0xE3000A01, 0);
    G(0xE3000C00, 0x80000);
    G(0xD9D0F9FA, 0);
    G(0xD9FFFFFF, 0x220004);
    if (mainIsHiRes() != 0) {
        G(0xED000000, 0x9FC77C);
    } else {
        G(0xED000000, 0x4FC3BC);
    }
    G(0xE200001C, 0x504340);
    G(0xFCFFFFFF, 0xFFFCF67B);
    G(0xD7000002, 0xFFFFFFFF);
    G(0xE3000F00, 0);
    G(0xE2001E01, 0);
    G(0xF9000000, 1);
    G(0xE3001201, 0x2000);
    G(0xE3001001, 0);
    G(0xE3000C00, 0);
    if (mainIsHiRes() != 0) {
        for (i = 0, img = gFrameBuffersHiRes; i < 153; i++) {
            G(0xFD100000, (u32)(img + (i * 3) * 1280 + 0x200000));
            G(0xF5100000, 0x070982A0);
            G(0xE6000000, 0);
            G(0xF3000000, 0x0777F00D);
            G(0xE7000000, 0);
            G(0xF5114000, 0x982A0);
            G(0xF2000000, 0x9FC008);
            G(0xE4A00000 | ((((i + 1) * 3) << 2) & 0xFFF), ((i * 3) << 2) & 0xFFF);
            G(0xE1000000, 0);
            G(0xF1000000, 0x04000400);
        }
    } else {
        for (i = 0, img = gFrameBuffers; i < 39; i++) {
            G(0xFD100000, (u32)(img + (i * 6) * 640 + 0x4B000));
            G(0xF5100000, 0x07098290);
            G(0xE6000000, 0);
            G(0xF3000000, 0x0777F01A);
            G(0xE7000000, 0);
            G(0xF510A000, 0x98290);
            G(0xF2000000, 0x4FC014);
            G(0xE4500000 | ((((i + 1) * 6) << 2) & 0xFFF), ((i * 6) << 2) & 0xFFF);
            G(0xE1000000, 0);
            G(0xF1000000, 0x04000400);
        }
    }
    G(0xD7000000, 0x80008000);
    G(0xDF000000, 0);
    gobjSetMidProc(arg0, demoCrossFadeBoardAttach, &gDemoCrossFadeBoardGfxNext);
}
#undef mainIsHiRes
#undef gobjSetMidProc
#undef demoCrossFadeBoardAttach

#define gMainWork gMainWork__demoCrossFadeBoardAttach
#define gobjSetMidProc gobjSetMidProc__demoCrossFadeBoardAttach
#define dobjCreate dobjCreate__demoCrossFadeBoardAttach
#define gobjCollectDobjs gobjCollectDobjs__demoCrossFadeBoardAttach
#define demoCrossFadeBoardFade demoCrossFadeBoardFade__demoCrossFadeBoardAttach

typedef struct demoCrossFadeBoardAttach_StructB {
    s16 unk0;
    u8 pad0[0x22];
    s32 unk24;
    s32 unk28;
    s16 unk2C;
    u8 pad1[2];
    s32 unk30;
} demoCrossFadeBoardAttach_StructB;

typedef struct demoCrossFadeBoardAttach_StructA {
    u8 pad0[0x30];
    demoCrossFadeBoardAttach_StructB *unk30;
} demoCrossFadeBoardAttach_StructA;

extern s32 dobjCreate(s32, void *);
extern void gobjCollectDobjs(s32);
extern void gobjSetMidProc();
extern u8 gMainWork[];
extern f32 gDemoCrossFadeBoardAlpha;
extern u8 D_801DA52C[];
extern void demoCrossFadeBoardFade(void *, void *);

void demoCrossFadeBoardAttach(s32 arg0, void **arg1)
{
  long long new_var;
  u8 *p;
  if (dobjCreate(arg0, D_801DA52C) != 0)
  {
    gobjCollectDobjs(arg0);
    p = gMainWork;
    new_var = 0;
    ((demoCrossFadeBoardAttach_StructA *) (*arg1))->unk30->unk30 = new_var;
    ((demoCrossFadeBoardAttach_StructA *) (*arg1))->unk30->unk28 = new_var;
    ((demoCrossFadeBoardAttach_StructA *) (*arg1))->unk30->unk0 = new_var;
    ((demoCrossFadeBoardAttach_StructA *) (*arg1))->unk30->unk2C = new_var;
    ((demoCrossFadeBoardAttach_StructA *) (*arg1))->unk30->unk28 = gDemoCrossFadeBoardGfx;
    ((demoCrossFadeBoardAttach_StructA *) (*arg1))->unk30->unk24 = 0x100;
    *((s16 *) (p + 0xA4)) = 0;
    *((s16 *) (p + 0xA6)) = 1;
    gDemoCrossFadeBoardAlpha = 127.0f;
    gobjSetMidProc(arg0, demoCrossFadeBoardFade, arg1);
  }
}
#undef gMainWork
#undef gobjSetMidProc
#undef dobjCreate
#undef gobjCollectDobjs
#undef demoCrossFadeBoardFade

#define demoCrossFadeBoardFree demoCrossFadeBoardFree__demoCrossFadeBoardFade
typedef struct demoCrossFadeBoardFade_S3 {
    u8 pad[0x4B];
    u8 unk4B;
} demoCrossFadeBoardFade_S3;
typedef struct demoCrossFadeBoardFade_S2 {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0x0D];
    demoCrossFadeBoardFade_S3 *unk30;
} demoCrossFadeBoardFade_S2;
typedef struct demoCrossFadeBoardFade_S1 {
    u8 pad[0x90];
    u16 unk90;
} demoCrossFadeBoardFade_S1;
struct demoCrossFadeBoardFree_Struct;
extern void demoCrossFadeBoardFree();

void demoCrossFadeBoardFade(demoCrossFadeBoardFade_S1 *arg0, demoCrossFadeBoardFade_S2 **arg1) {
    gobjCollectDobjs(arg0);
    (*arg1)->unk30->unk4B = (u32)(2.0f * gDemoCrossFadeBoardAlpha);
    gDemoCrossFadeBoardAlpha -= 1.70000005f;
    if (gDemoCrossFadeBoardAlpha <= 1.5f) {
        (*arg1)->unk22 = 0;
        gMainWork.unkA6 = 0;
        gMainWork.unkA4 = 0;
        arg0->unk90 = 0;
        gobjSetMidProc(arg0, demoCrossFadeBoardFree);
    }
}
#undef demoCrossFadeBoardFree

#define demoCrossFadeBoardDestroy demoCrossFadeBoardDestroy__demoCrossFadeBoardFree

typedef struct demoCrossFadeBoardFree_Struct {
    u8 pad[0x90];
    u16 unk90;
} demoCrossFadeBoardFree_Struct;

extern s32 heapFree(s32);
extern void demoCrossFadeBoardDestroy(s32 arg0, s32 arg1);

void demoCrossFadeBoardFree(demoCrossFadeBoardFree_Struct *arg0, void *arg1) {
    if (arg0->unk90++ >= 7) {
        heapFree(gDemoCrossFadeBoardGfx);
        gobjSetMidProc(arg0, demoCrossFadeBoardDestroy);
    }
}
#undef demoCrossFadeBoardDestroy



void demoCrossFadeBoardDestroy(s32 arg0, s32 arg1) {
    gDemoCrossFadeBoardActive = 0;
    gobjDestroy(arg0);
}


extern void demoRandReset();
extern s32 gDemo27Sprite1139On;

void demo27Sprite1139Enable(void) {
    demoRandReset();
    gDemo27Sprite1139On = 1;
}

#define demo27Sprite1139Create demo27Sprite1139Create__demo27Sprite1139SpawnList

typedef struct demo27Sprite1139SpawnList_Struct {
    f32 f0;
    f32 f4;
    s32 w8;
    s32 wC;
    f32 f10;
    f32 f14;
    s32 w18;
} demo27Sprite1139SpawnList_Struct;

extern s32 demo27Sprite1139Create(f32, f32, s32, s32, f32, f32, s32);

void demo27Sprite1139SpawnList(u32 arg0, void *arg1) {
    u32 var_s1;
    demo27Sprite1139SpawnList_Struct *var_s0;
    demo27Sprite1139SpawnList_Struct *var_s2;

    if (arg0 != 0) {
        var_s1 = 0;
        if (arg0 != 0) {
            var_s0 = arg1;
            var_s2 = arg1;
            do {
                demo27Sprite1139Create(var_s0->f0, var_s0->f4, var_s0->w8, var_s0->wC, var_s0->f10, var_s0->f14, var_s2->w18);
                var_s1 += 1;
                var_s0++;
                var_s2++;
            } while (var_s1 < arg0);
        }
    }
}
#undef demo27Sprite1139Create


void demo27Sprite1139Disable(void) {
    gDemo27Sprite1139On = 0;
}

extern u8 func_8038D8B8[];


/* object returned by gobjCreateChild */
extern u8 D_801DA53C[];

typedef struct demo27Sprite1139Create_Struct {
    u8 pad[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    f32 unkA0;
    f32 unkA4;
    u8 padA8[8];
    u16 unkB0;
    u16 unkB2;
} demo27Sprite1139Create_Struct;

s32 demo27Sprite1139Create(f32 arg0, f32 arg1, s32 arg2, s32 arg3, f32 arg4, f32 arg5, s32 arg6)
{
    demo27Sprite1139Create_Struct *temp_v0;
    f32 *args;

    args = &arg0;
    temp_v0 = gobjCreateChild(*(void **) (func_8038D8B8 + 0x14), D_801DA53C);
    if (temp_v0 == NULL) {
        return 0;
    }
    temp_v0->unk90 = args[0];
    temp_v0->unk94 = args[1];
    temp_v0->unk98 = args[2];
    temp_v0->unk9C = args[3];
    temp_v0->unkA0 = args[4];
    temp_v0->unkA4 = args[5];
    temp_v0->unkB0 = 0;
    temp_v0->unkB2 = arg6;
    return 1;
}

#define demo27Sprite1139Main demo27Sprite1139Main__demo27Sprite1139Init

typedef struct demo27Sprite1139Init_Struct3 {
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
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} demo27Sprite1139Init_Struct3;

typedef struct demo27Sprite1139Init_Struct2 {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    demo27Sprite1139Init_Struct3 *unk30;
} demo27Sprite1139Init_Struct2;

typedef struct demo27Sprite1139Init_Struct {
    u8 pad0[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    f32 unkA0;
    f32 unkA4;
} demo27Sprite1139Init_Struct;

typedef struct demo27Sprite1139Init_Struct4 {
    u8 pad0[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} demo27Sprite1139Init_Struct4;

typedef struct demo27Sprite1139Init_Struct5 {
    u8 pad0[0x2C];
    demo27Sprite1139Init_Struct4 *unk2C;
} demo27Sprite1139Init_Struct5;

extern s32 mathAtan2Tbl13(f32, f32);
extern f32 func_8002FC20(f32);
extern f32 demoRandFloat(void);
extern demo27Sprite1139Init_Struct5 *D_801BBCD8;
extern u8 gDemoBillboard32Dl[];
extern u8 D_801DA550[];
extern void demo27Sprite1139Main();

void demo27Sprite1139Init(demo27Sprite1139Init_Struct *arg0, demo27Sprite1139Init_Struct2 **arg1) {
    demo27Sprite1139Init_Struct4 *p;
    f32 dx;
    f32 dz;

    dobjCreate(arg0, D_801DA550);
    gobjCollectDobjs(arg0);
    (*arg1)->unk30->unk30 = 0;
    (*arg1)->unk30->unk28 = gDemoBillboard32Dl;
    (*arg1)->unk30->unk0 = 0;
    (*arg1)->unk30->unk2C = 0;
    kindGetSegAddr(arg0, (*arg1)->unk30->unk40, 0x473, 0);
    (*arg1)->unk30->unk4 = arg0->unk90;
    (*arg1)->unk30->unk8 = arg0->unk94;
    (*arg1)->unk30->unkC = arg0->unk98;
    p = D_801BBCD8->unk2C;
    dx = p->unk3C - p->unk30;
    dz = p->unk44 - p->unk38;
    (*arg1)->unk30->unk10 = mathAtan2Tbl13(D_801BBCD8->unk2C->unk40 - D_801BBCD8->unk2C->unk34, func_8002FC20(dx * dx + dz * dz)) & 0x1FFF;
    (*arg1)->unk30->unk12 = (s16)(mathAtan2Tbl13(dx, dz) + 0x1000) & 0x1FFF;
    (*arg1)->unk30->unk18 = arg0->unk9C * 0.5f;
    (*arg1)->unk30->unk1C = arg0->unkA0 * 0.5f;
    (*arg1)->unk30->unk20 = arg0->unkA4 * 0.5f;
    (*arg1)->unk30->unk24 = 0x300;
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0xFF;
    (*arg1)->unk30->unk4A = 0xFF;
    (*arg1)->unk30->unk4B = 0xFF;
    (*arg1)->unk30->unk4C = 0xFF;
    (*arg1)->unk30->unk4D = 0xFF;
    (*arg1)->unk30->unk4E = 0xFF;
    (*arg1)->unk30->unk4F = 0xFF;
    (*arg1)->unk22 = 0;
    arg0->unk90 = demoRandFloat() * 255.0f;
    arg0->unk94 = demoRandFloat() * 255.0f;
    arg0->unk98 = demoRandFloat() * 255.0f;
    (*arg1)->unk30->unk4C = (u32)arg0->unk90;
    (*arg1)->unk30->unk4D = (u32)arg0->unk94;
    (*arg1)->unk30->unk4E = (u32)arg0->unk98;
    arg0->unk9C = 0.0f;
    gobjSetMidProc(arg0, demo27Sprite1139Main);
}
#undef demo27Sprite1139Main


typedef struct demo27Sprite1139Main_Struct {
    u8 pad[0xB0];
    u16 unkB0;
    u16 unkB2;
} demo27Sprite1139Main_Struct;

extern s32 D_801DA560[];

#define D_801BBCD8 D_801BBCD8__demo27Sprite1139Main
#define demo27Sprite1139Init_Struct2 demo27Sprite1139Init_Struct2__demo27Sprite1139Main
#define demo27Sprite1139Init_Struct3 demo27Sprite1139Init_Struct3__demo27Sprite1139Main
#define demo27Sprite1139Init_Struct4 demo27Sprite1139Init_Struct4__demo27Sprite1139Main
#define demo27Sprite1139Init_Struct5 demo27Sprite1139Init_Struct5__demo27Sprite1139Main
#define demo27Sprite1139Main_Struct demo27Sprite1139Main_Struct__demo27Sprite1139Main
typedef struct demo27Sprite1139Init_Struct4 {
    u8 pad0[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} demo27Sprite1139Init_Struct4;
typedef struct demo27Sprite1139Init_Struct5 {
    u8 pad0[0x2C];
    demo27Sprite1139Init_Struct4 *unk2C;
} demo27Sprite1139Init_Struct5;
extern demo27Sprite1139Init_Struct5 *D_801BBCD8;
typedef struct demo27Sprite1139Init_Struct3 {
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
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} demo27Sprite1139Init_Struct3;
typedef struct demo27Sprite1139Init_Struct2 {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    demo27Sprite1139Init_Struct3 *unk30;
} demo27Sprite1139Init_Struct2;


typedef struct demo27Sprite1139Main_Struct {
    u8 pad[0xB0];
    u16 unkB0;
    u16 unkB2;
} demo27Sprite1139Main_Struct;


void demo27Sprite1139Main(demo27Sprite1139Main_Struct *arg0, demo27Sprite1139Init_Struct2 **arg1) {
    f32 sp24;
    f32 sp20;
    f32 x;
    f32 z;
    f32 ratio;
    demo27Sprite1139Init_Struct4 *p;
    demo27Sprite1139Init_Struct3 *q;

    ratio = (f32)(u32)arg0->unkB0 / (f32)(u32)arg0->unkB2;
    kindGetSegAddr(arg0, (u8 *)(*arg1)->unk30 + 0x40, 0x473,
        D_801DA560[(u32)(8.0f * ratio) & 7]);
    (*arg1)->unk22 = 1;
    p = D_801BBCD8->unk2C;
    x = p->unk3C - p->unk30;
    z = p->unk44 - p->unk38;
    sp24 = x;
    sp20 = z;
    (*arg1)->unk30->unk12 = (s16)(((s16)mathAtan2Tbl13(x, z) + 0x1000) & 0x1FFF);
    z = func_8002FC20(sp24 * sp24 + sp20 * sp20);
    p = D_801BBCD8->unk2C;
    (*arg1)->unk30->unk10 = (s16)(mathAtan2Tbl13(p->unk40 - p->unk34, z) & 0x1FFF);
    q = (*arg1)->unk30;
    q->unk4C = (u8)(q->unk4C + 1);
    q = (*arg1)->unk30;
    q->unk4D = (u8)(q->unk4D + 1);
    q = (*arg1)->unk30;
    q->unk4E = (u8)(q->unk4E + 1);
    q = (*arg1)->unk30;
    q->unk4C &= 0xFF;
    q = (*arg1)->unk30;
    q->unk4D &= 0xFF;
    q = (*arg1)->unk30;
    q->unk4E &= 0xFF;
    arg0->unkB0++;
    arg0->unkB0 %= arg0->unkB2;
    if (gDemo27Sprite1139On == 0) {
        gobjDestroy(arg0);
    }
}
#undef D_801BBCD8
#undef demo27Sprite1139Init_Struct2
#undef demo27Sprite1139Init_Struct3
#undef demo27Sprite1139Init_Struct4
#undef demo27Sprite1139Init_Struct5
#undef demo27Sprite1139Main_Struct

#define demo27Sprite1140Create demo27Sprite1140Create__demo27Sprite1140SpawnList

typedef struct demo27Sprite1140SpawnList_Struct {
    f32 f0;
    f32 f4;
    s32 w8;
    s32 wC;
    f32 f10;
    f32 f14;
    s32 w18;
    s32 w1C;
} demo27Sprite1140SpawnList_Struct;

extern void demo27Sprite1140Create(f32, f32, s32, s32, f32, f32, s32, s32);

void demo27Sprite1140SpawnList(u32 arg0, void *arg1) {
    u32 var_s2;
    demo27Sprite1140SpawnList_Struct *var_s0;
    demo27Sprite1140SpawnList_Struct *var_s1;

    if (arg0 != 0) {
        var_s2 = 0;
        if (arg0 != 0) {
            var_s0 = arg1;
            var_s1 = arg1;
            do {
                demo27Sprite1140Create(var_s0->f0, var_s0->f4, var_s0->w8, var_s0->wC, var_s0->f10, var_s0->f14, var_s1->w18, var_s1->w1C);
                var_s2 += 1;
                var_s0++;
                var_s1++;
            } while (var_s2 < arg0);
        }
    }
}
#undef demo27Sprite1140Create

#define gobjCreateChild gobjCreateChild__demo27Sprite1140Create

extern void *gobjCreateChild(s32, void *);
extern u8 D_801DA580[];

typedef struct demo27Sprite1140Create_Struct {
    u8 pad[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    f32 unkA0;
    f32 unkA4;
    s16 unkA8;
    s16 unkAA;
    s16 unkAC;
    s16 unkAE;
    s16 unkB0;
    s16 unkB2;
} demo27Sprite1140Create_Struct;

#undef gobjCreateChild
#define demo27Sprite1140Create_Struct demo27Sprite1140Create_Struct__demo27Sprite1140Create_dc72f8d9



typedef struct demo27Sprite1140Create_Struct {
    u8 pad[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    f32 unkA0;
    f32 unkA4;
    s16 unkA8;
    s16 unkAA;
    s16 unkAC;
    s16 unkAE;
    s16 unkB0;
    s16 unkB2;
} demo27Sprite1140Create_Struct;

s32 demo27Sprite1140Create(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, s32 arg6, s32 arg7)
{
  demo27Sprite1140Create_Struct *temp_v0;
  temp_v0 = gobjCreateChild((void *) *((s32 *) (func_8038D8B8 + 0x14)), D_801DA580);
  if (temp_v0 == NULL)
  {
    return 0;
  }
  temp_v0->unk90 = arg0;
  temp_v0->unk94 = arg1;
  temp_v0->unk98 = arg2;
  temp_v0->unk9C = arg3;
  temp_v0->unkA0 = arg4;
  temp_v0->unkA4 = arg5;
  temp_v0->unkA8 = 0;
  temp_v0->unkAA = (s16) arg6;
  temp_v0->unkB0 = 0;
  temp_v0->unkB2 = (s16) arg7;
  return 1;
}
#undef demo27Sprite1140Create_Struct
#define gobjCreateChild gobjCreateChild__demo27Sprite1140Create
#undef gobjCreateChild

#define demo27Sprite1140Main demo27Sprite1140Main__demo27Sprite1140Init

extern u8 D_801DA594[];
extern u8 demo27Sprite1140Main[];

void demo27Sprite1140Init(demo27Sprite1139Init_Struct *arg0, demo27Sprite1139Init_Struct2 **arg1)
{
  short new_var;
  f32 sp28;
  f32 sp24;
  demo27Sprite1139Init_Struct4 *t;
  dobjCreate(arg0, D_801DA594);
  gobjCollectDobjs(arg0);
  (*arg1)->unk30->unk30 = 0;
  (*arg1)->unk30->unk28 = gDemoBillboard32Dl;
  (*arg1)->unk30->unk0 = 0;
  (*arg1)->unk30->unk2C = 0;
  kindGetSegAddr(arg0, (*arg1)->unk30->unk40, 0x474, 0);
  (*arg1)->unk30->unk4 = arg0->unk90;
  (*arg1)->unk30->unk8 = arg0->unk94;
  (*arg1)->unk30->unkC = arg0->unk98;
  t = D_801BBCD8->unk2C;
  sp28 = t->unk3C - t->unk30;
  sp24 = t->unk44 - t->unk38;
  (*arg1)->unk30->unk10 = mathAtan2Tbl13(D_801BBCD8->unk2C->unk40 - D_801BBCD8->unk2C->unk34, func_8002FC20((sp28 * sp28) + (sp24 * sp24))) & 0x1FFF;
  new_var = mathAtan2Tbl13(sp28, sp24);
  (*arg1)->unk30->unk12 = (new_var + 0x1000) & 0x1FFF;
  (*arg1)->unk30->unk18 = arg0->unk9C;
  (*arg1)->unk30->unk1C = arg0->unkA0;
  (*arg1)->unk30->unk20 = arg0->unkA4;
  (*arg1)->unk30->unk24 = 0x300;
  (*arg1)->unk30->unk48 = 0xFF;
  (*arg1)->unk30->unk49 = 0xFF;
  (*arg1)->unk30->unk4A = 0xFF;
  (*arg1)->unk30->unk4B = 0xFF;
  (*arg1)->unk30->unk4C = (demoRandFloat() * 95.0f) + 160.0f;
  (*arg1)->unk30->unk4D = demoRandFloat() * 160.0f;
  (*arg1)->unk30->unk4E = 0;
  (*arg1)->unk30->unk4F = 0xFF;
  (*arg1)->unk22 = 0;
  gobjSetMidProc(arg0, demo27Sprite1140Main);
}
#undef demo27Sprite1140Main

#define demo27Sprite1139Init_Struct2 demo27Sprite1139Init_Struct2__demo27Sprite1140Main
#define demo27Sprite1139Init_Struct3 demo27Sprite1139Init_Struct3__demo27Sprite1140Main
#define demo27Sprite1139Init_Struct4 demo27Sprite1139Init_Struct4__demo27Sprite1140Main
#define demo27Sprite1139Init_Struct5 demo27Sprite1139Init_Struct5__demo27Sprite1140Main
typedef struct demo27Sprite1139Init_Struct4 {
    u8 pad0[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} demo27Sprite1139Init_Struct4;
typedef struct demo27Sprite1139Init_Struct5 {
    u8 pad0[0x2C];
    demo27Sprite1139Init_Struct4 *unk2C;
} demo27Sprite1139Init_Struct5;
typedef struct demo27Sprite1139Init_Struct3 {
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
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} demo27Sprite1139Init_Struct3;
typedef struct demo27Sprite1139Init_Struct2 {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    demo27Sprite1139Init_Struct3 *unk30;
} demo27Sprite1139Init_Struct2;


typedef struct demo27Sprite1140Main_Struct {
    u8 pad[0xA8];
    u16 unkA8;
    u16 unkAA;
    u8 padAC[4];
    u16 unkB0;
    u16 unkB2;
} demo27Sprite1140Main_Struct;

extern s32 D_801DA5A4[];

#undef demo27Sprite1139Init_Struct2
#undef demo27Sprite1139Init_Struct3
#undef demo27Sprite1139Init_Struct4
#undef demo27Sprite1139Init_Struct5
#define D_801BBCD8 D_801BBCD8__demo27Sprite1140Main_c0fd46b5
#define demo27Sprite1139Init_Struct2 demo27Sprite1139Init_Struct2__demo27Sprite1140Main_c0fd46b5
#define demo27Sprite1139Init_Struct3 demo27Sprite1139Init_Struct3__demo27Sprite1140Main_c0fd46b5
#define demo27Sprite1139Init_Struct4 demo27Sprite1139Init_Struct4__demo27Sprite1140Main_c0fd46b5
#define demo27Sprite1139Init_Struct5 demo27Sprite1139Init_Struct5__demo27Sprite1140Main_c0fd46b5
#define demo27Sprite1140Main_Struct demo27Sprite1140Main_Struct__demo27Sprite1140Main_c0fd46b5
typedef struct demo27Sprite1139Init_Struct4 {
    u8 pad0[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} demo27Sprite1139Init_Struct4;
typedef struct demo27Sprite1139Init_Struct5 {
    u8 pad0[0x2C];
    demo27Sprite1139Init_Struct4 *unk2C;
} demo27Sprite1139Init_Struct5;
extern demo27Sprite1139Init_Struct5 *D_801BBCD8;
typedef struct demo27Sprite1139Init_Struct3 {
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
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} demo27Sprite1139Init_Struct3;
typedef struct demo27Sprite1139Init_Struct2 {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    demo27Sprite1139Init_Struct3 *unk30;
} demo27Sprite1139Init_Struct2;


typedef struct demo27Sprite1140Main_Struct {
    u8 pad[0xA8];
    u16 unkA8;
    u16 unkAA;
    u8 padAC[4];
    u16 unkB0;
    u16 unkB2;
} demo27Sprite1140Main_Struct;


void demo27Sprite1140Main(demo27Sprite1140Main_Struct *arg0, demo27Sprite1139Init_Struct2 **arg1) {
    f32 dist2;
    f32 distance;
    f32 sp24;
    f32 sp20;
    demo27Sprite1139Init_Struct4 *temp;
    s32 index;
    f32 ratio;

    ratio = (f32)arg0->unkB0 / (f32)arg0->unkB2;
    index = (u32)(8.0f * ratio);
    if (++arg0->unkA8 > arg0->unkAA) {
    index &= 7;
    kindGetSegAddr(arg0, (u8 *)(*arg1)->unk30 + 0x40, 0x474, D_801DA5A4[index]);
    (*arg1)->unk22 = 1;
    sp24 = D_801BBCD8->unk2C->unk3C - D_801BBCD8->unk2C->unk30;
    sp20 = D_801BBCD8->unk2C->unk44 - D_801BBCD8->unk2C->unk38;
    (*arg1)->unk30->unk12 = ((s16)mathAtan2Tbl13(sp24, sp20) + 0x1000) & 0x1FFF;
    dist2 = sp24 * sp24 + sp20 * sp20;
    distance = func_8002FC20(dist2);
    temp = D_801BBCD8->unk2C;
    (*arg1)->unk30->unk10 = mathAtan2Tbl13(temp->unk40 - temp->unk34, distance) & 0x1FFF;
    if (++arg0->unkB0 > arg0->unkB2) {
        gobjDestroy(arg0);
    }
    }
}
#undef D_801BBCD8
#undef demo27Sprite1139Init_Struct2
#undef demo27Sprite1139Init_Struct3
#undef demo27Sprite1139Init_Struct4
#undef demo27Sprite1139Init_Struct5
#undef demo27Sprite1140Main_Struct
#define demo27Sprite1139Init_Struct2 demo27Sprite1139Init_Struct2__demo27Sprite1140Main
#define demo27Sprite1139Init_Struct3 demo27Sprite1139Init_Struct3__demo27Sprite1140Main
#define demo27Sprite1139Init_Struct4 demo27Sprite1139Init_Struct4__demo27Sprite1140Main
#define demo27Sprite1139Init_Struct5 demo27Sprite1139Init_Struct5__demo27Sprite1140Main
#undef demo27Sprite1139Init_Struct2
#undef demo27Sprite1139Init_Struct3
#undef demo27Sprite1139Init_Struct4
#undef demo27Sprite1139Init_Struct5


void demo27Sprite1141RandReset(s32 arg0, struct demoRandReset_Struct *arg1) {
    demoRandReset(arg0, arg1);
}

#define demo27Sprite1141Create demo27Sprite1141Create__demo27Sprite1141SpawnList

typedef struct demo27Sprite1141SpawnList_Struct {
    f32 f0;
    f32 f4;
    s32 w8;
    s32 wC;
    f32 f10;
    f32 f14;
    s32 w18;
    s32 w1C;
} demo27Sprite1141SpawnList_Struct;

extern void demo27Sprite1141Create(f32, f32, s32, s32, f32, f32, s32, s32);

void demo27Sprite1141SpawnList(u32 arg0, void *arg1) {
    u32 var_s2;
    demo27Sprite1141SpawnList_Struct *var_s0;
    demo27Sprite1141SpawnList_Struct *var_s1;

    if (arg0 != 0) {
        var_s2 = 0;
        if (arg0 != 0) {
            var_s0 = arg1;
            var_s1 = arg1;
            do {
                demo27Sprite1141Create(var_s0->f0, var_s0->f4, var_s0->w8, var_s0->wC, var_s0->f10, var_s0->f14, var_s1->w18, var_s1->w1C);
                var_s2 += 1;
                var_s0++;
                var_s1++;
            } while (var_s2 < arg0);
        }
    }
}
#undef demo27Sprite1141Create


typedef struct demo27Sprite1141Create_Struct {
    u8 pad[0x90];
    f32 unk90, unk94, unk98, unk9C, unkA0, unkA4;
    s16 unkA8, unkAA;
    f32 unkAC;
    s16 unkB0, unkB2;
} demo27Sprite1141Create_Struct;

extern u8 D_801DA5C4[];

s32 demo27Sprite1141Create(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, s32 arg6, s32 arg7) {
    demo27Sprite1141Create_Struct *p;

    p = gobjCreateChild(gDemoMeshObj, D_801DA5C4);
    if (p == NULL) {
        return 0;
    }
    p->unk90 = arg0;
    p->unk94 = arg1;
    p->unk98 = arg2;
    p->unk9C = arg3;
    p->unkA0 = arg4;
    p->unkA4 = arg5;
    p->unkA8 = 0;
    p->unkAA = arg6;
    p->unkAC = demoRandFloat() * 1.39999998f + 0.100000001f;
    p->unkB0 = 0;
    p->unkB2 = arg7;
    return 1;
}

#define demo27Sprite1141Main demo27Sprite1141Main__demo27Sprite1141Init

extern u8 gDemoBillboard16Dl[];
extern u8 D_801DA5D8[];
extern u8 demo27Sprite1141Main[];
extern void D_800058DC(void *, void *, u32);

#undef demo27Sprite1141Main
#define D_801BBCD8 D_801BBCD8__demo27Sprite1141Init_f21ab620
#define demo27Sprite1139Init_Struct demo27Sprite1139Init_Struct__demo27Sprite1141Init_f21ab620
#define demo27Sprite1139Init_Struct2 demo27Sprite1139Init_Struct2__demo27Sprite1141Init_f21ab620
#define demo27Sprite1139Init_Struct3 demo27Sprite1139Init_Struct3__demo27Sprite1141Init_f21ab620
#define demo27Sprite1139Init_Struct4 demo27Sprite1139Init_Struct4__demo27Sprite1141Init_f21ab620
#define demo27Sprite1139Init_Struct5 demo27Sprite1139Init_Struct5__demo27Sprite1141Init_f21ab620
#define demo27Sprite1141Main demo27Sprite1141Main__demo27Sprite1141Init_f21ab620
#define demo27Sprite1141Main_Struct demo27Sprite1141Main_Struct__demo27Sprite1141Init_f21ab620
typedef struct demo27Sprite1139Init_Struct4 {
    u8 pad0[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} demo27Sprite1139Init_Struct4;
typedef struct demo27Sprite1139Init_Struct5 {
    u8 pad0[0x2C];
    demo27Sprite1139Init_Struct4 *unk2C;
} demo27Sprite1139Init_Struct5;
extern demo27Sprite1139Init_Struct5 *D_801BBCD8;
typedef struct demo27Sprite1139Init_Struct {
    u8 pad0[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    f32 unkA0;
    f32 unkA4;
} demo27Sprite1139Init_Struct;
typedef struct demo27Sprite1139Init_Struct3 {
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
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} demo27Sprite1139Init_Struct3;
typedef struct demo27Sprite1139Init_Struct2 {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    demo27Sprite1139Init_Struct3 *unk30;
} demo27Sprite1139Init_Struct2;
typedef struct demo27Sprite1141Main_Struct {
    u8 pad0[0xA8];
    u16 unkA8;
    u16 unkAA;
    f32 unkAC;
    u16 unkB0;
    u16 unkB2;
} demo27Sprite1141Main_Struct;
void demo27Sprite1141Main(demo27Sprite1141Main_Struct *arg0, demo27Sprite1139Init_Struct2 **arg1);



void demo27Sprite1141Init(demo27Sprite1139Init_Struct *arg0, demo27Sprite1139Init_Struct2 **arg1) {
    struct { f32 a; f32 z; f32 x; f32 d; } v;

    dobjCreate(arg0, D_801DA5D8);
    gobjCollectDobjs(arg0);
    (*arg1)->unk30->unk30 = 0;
    (*arg1)->unk30->unk28 = gDemoBillboard16Dl;
    (*arg1)->unk30->unk0 = 0;
    (*arg1)->unk30->unk2C = 0;
    kindGetSegAddr(arg0, (*arg1)->unk30->unk40, 0x475, 0);
    (*arg1)->unk30->unk4 = arg0->unk90;
    (*arg1)->unk30->unk8 = arg0->unk94;
    (*arg1)->unk30->unkC = arg0->unk98;
    v.x = D_801BBCD8->unk2C->unk3C - D_801BBCD8->unk2C->unk30;
    v.z = D_801BBCD8->unk2C->unk44 - D_801BBCD8->unk2C->unk38;
    (*arg1)->unk30->unk10 = mathAtan2Tbl13(D_801BBCD8->unk2C->unk40 - D_801BBCD8->unk2C->unk34, func_8002FC20(v.x * v.x + v.z * v.z)) & 0x1FFF;
    (*arg1)->unk30->unk12 = (s16)(mathAtan2Tbl13(v.x, v.z) + 0x1000) & 0x1FFF;
    (*arg1)->unk30->unk18 = arg0->unk9C;
    (*arg1)->unk30->unk1C = arg0->unkA0;
    (*arg1)->unk30->unk20 = arg0->unkA4;
    (*arg1)->unk30->unk24 = 0x300;
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0xFF;
    (*arg1)->unk30->unk4A = 0xFF;
    (*arg1)->unk30->unk4B = 0xFF;
    (*arg1)->unk30->unk4C = 0xF0;
    (*arg1)->unk30->unk4D = 0xF0;
    (*arg1)->unk30->unk4E = 0;
    (*arg1)->unk30->unk4F = 0xFF;
    (*arg1)->unk22 = 0;
    D_800058DC(arg0, (void *)demo27Sprite1141Main, 0xF0);
}
#undef D_801BBCD8
#undef demo27Sprite1139Init_Struct
#undef demo27Sprite1139Init_Struct2
#undef demo27Sprite1139Init_Struct3
#undef demo27Sprite1139Init_Struct4
#undef demo27Sprite1139Init_Struct5
#undef demo27Sprite1141Main
#undef demo27Sprite1141Main_Struct
#define demo27Sprite1141Main demo27Sprite1141Main__demo27Sprite1141Init
#undef demo27Sprite1141Main

#define demo27Sprite1139Init_Struct2 demo27Sprite1139Init_Struct2__demo27Sprite1141Main
#define demo27Sprite1139Init_Struct3 demo27Sprite1139Init_Struct3__demo27Sprite1141Main
#define demo27Sprite1139Init_Struct4 demo27Sprite1139Init_Struct4__demo27Sprite1141Main
#define demo27Sprite1139Init_Struct5 demo27Sprite1139Init_Struct5__demo27Sprite1141Main
typedef struct demo27Sprite1139Init_Struct4 {
    u8 pad0[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} demo27Sprite1139Init_Struct4;
typedef struct demo27Sprite1139Init_Struct5 {
    u8 pad0[0x2C];
    demo27Sprite1139Init_Struct4 *unk2C;
} demo27Sprite1139Init_Struct5;
typedef struct demo27Sprite1139Init_Struct3 {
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
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} demo27Sprite1139Init_Struct3;
typedef struct demo27Sprite1139Init_Struct2 {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    demo27Sprite1139Init_Struct3 *unk30;
} demo27Sprite1139Init_Struct2;


typedef struct demo27Sprite1141Main_Struct {
    u8 pad0[0xA8];
    u16 unkA8;
    u16 unkAA;
    f32 unkAC;
    u16 unkB0;
    u16 unkB2;
} demo27Sprite1141Main_Struct;
extern s32 D_801DA5E8[];

void demo27Sprite1141Main(demo27Sprite1141Main_Struct *arg0, demo27Sprite1139Init_Struct2 **arg1) {
    f32 r;
    u32 idx;
    f32 sp24;
    f32 sp20;
    demo27Sprite1139Init_Struct4 *v;
    s32 a;

    r = (f32)arg0->unkB0 / (f32)arg0->unkB2;
    idx = (u32)(8.0f * r);
    if (++arg0->unkA8 > arg0->unkAA) {
        idx &= 7;
        kindGetSegAddr(arg0, (*arg1)->unk30->unk40, 0x475, D_801DA5E8[idx]);
        (*arg1)->unk22 = 1;
        v = D_801BBCD8->unk2C;
        sp24 = v->unk3C - v->unk30;
        sp20 = v->unk44 - v->unk38;
        a = mathAtan2Tbl13(sp24, sp20);
        (*arg1)->unk30->unk12 = (s16)(a + 0x1000) & 0x1FFF;
        (*arg1)->unk30->unk10 = mathAtan2Tbl13(D_801BBCD8->unk2C->unk40 - D_801BBCD8->unk2C->unk34, func_8002FC20(sp24 * sp24 + sp20 * sp20)) & 0x1FFF;
        (*arg1)->unk30->unk8 = (*arg1)->unk30->unk8 + arg0->unkAC;
        (*arg1)->unk30->unk4C = (*arg1)->unk30->unk4C + 1;
        (*arg1)->unk30->unk4D = (*arg1)->unk30->unk4D + 1;
        (*arg1)->unk30->unk4E = (*arg1)->unk30->unk4E + 1;
        (*arg1)->unk30->unk4C = (*arg1)->unk30->unk4C & 0xFF;
        (*arg1)->unk30->unk4D = (*arg1)->unk30->unk4D & 0xFF;
        (*arg1)->unk30->unk4E = (*arg1)->unk30->unk4E & 0xFF;
        if (++arg0->unkB0 > arg0->unkB2) {
            gobjDestroy(arg0);
        }
    }
}
#undef demo27Sprite1139Init_Struct2
#undef demo27Sprite1139Init_Struct3
#undef demo27Sprite1139Init_Struct4
#undef demo27Sprite1139Init_Struct5

