#include "common.h"


struct obj009Main_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};

extern void gobjReplace(void *a0, void *a1);
extern s32 msgPrintf(u8, s16, s16, u8 *, ...);
extern s32 roomRequestChange(u8, u16, u8, u8, u8);
extern u16 D_80089474[];
extern u8 gBootLogoDesc[];
extern const u8 D_8018D6E0[];
extern const u8 D_8018D6E8[];
extern s16 D_801BBBF4;
extern u16 D_801BBC20;

#define obj009Main_Struct obj009Main_Struct__obj009Main


struct obj009Main_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};

void obj009Main(struct obj009Main_Struct *arg0, s32 arg1) {

    if ((D_801BBC20 >> 4) & 1) {
        msgPrintf(0, 0x8C, 0x50, D_8018D6E0);
    } else {
        msgPrintf(0, 0x8C, 0x50, D_8018D6E8);
    }
    if (D_80089474[2] & 0xF000) {
        D_801BBBF4 = 0x73;
        roomRequestChange(2, 0x73, 2, 2, 0);
    }
    if ((s32) arg0->unk3C >= 0x1771) {
        gobjReplace(arg0, gBootLogoDesc);
    }
    arg0->unk3C = (u16) (arg0->unk3C + 1);
}
#undef obj009Main_Struct

#define gSdataModelDobjDesc gSdataModelDobjDesc__obj011Init
#define D_80178C94 D_80178C94__obj011Init
#define D_8017AE58 D_8017AE58__obj011Init
#define D_8017B2A0 D_8017B2A0__obj011Init
#define D_8018D754 D_8018D754__obj011Init
#define D_8018D758 D_8018D758__obj011Init
#define D_8018D75C D_8018D75C__obj011Init
#define gGameWork gGameWork__obj011Init
#define D_801BBD54 D_801BBD54__obj011Init
#define gobjSetMidProc gobjSetMidProc__obj011Init
#define dobjCreate dobjCreate__obj011Init
#define gobjCollectDobjs gobjCollectDobjs__obj011Init
#define objSetDobjKindModel objSetDobjKindModel__obj011Init
#define obj011StartSlide obj011StartSlide__obj011Init
#define wipeProcNop wipeProcNop__obj011Init
extern s8 D_801BBD54;
extern void gobjSetMidProc(s32, void (*)(void));
void obj011StartSlide(void *arg0, s32 arg1);
void wipeProcNop(s32 arg0, s32 arg1);


typedef struct obj011Init_Struct30 {
    u8 pad0[4];
    f32 unk4, unk8, unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18, unk1C, unk20;
    u32 unk24;
    u8 pad28[8];
    u32 unk30;
} obj011Init_Struct30;
typedef struct obj011Init_Struct24 {
    u8 pad0[0x24];
    u32 unk24;
    s16 unk28;
    u8 pad2A[6];
    obj011Init_Struct30 *unk30;
} obj011Init_Struct24;
typedef struct obj011Init_Struct {
    u8 pad0[0x24];
    obj011Init_Struct24 *unk24;
    u8 pad28[4];
    u32 unk2C;
    u8 pad30[0x62];
    s16 unk92, unk94, unk96, unk98;
} obj011Init_Struct;
typedef struct obj011Init_StructGlobal {
    u8 pad0[0x54];
    void *unk54;
    u8 pad58[0x110];
    s16 unk168;
} obj011Init_StructGlobal;
extern s32 dobjCreate(void *, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(void *, s32, s32, s32);
extern u8 gSdataModelDobjDesc[];
extern u8 D_80178C94[];
extern u8 D_8017AE58[];
extern u8 D_8017B2A0[];
extern f32 D_8018D754;
extern f32 D_8018D758;
extern f32 D_8018D75C;
extern obj011Init_StructGlobal gGameWork;

#undef gSdataModelDobjDesc
#undef D_80178C94
#undef D_8017AE58
#undef D_8017B2A0
#undef gGameWork
#undef D_801BBD54
#undef gobjSetMidProc
#undef dobjCreate
#undef gobjCollectDobjs
#undef objSetDobjKindModel
#undef obj011StartSlide
#undef wipeProcNop
#define gSdataModelDobjDesc gSdataModelDobjDesc__obj011Init_2cb3a84f
#define D_80178C94 D_80178C94__obj011Init_2cb3a84f
#define D_8017AE58 D_8017AE58__obj011Init_2cb3a84f
#define D_8017B2A0 D_8017B2A0__obj011Init_2cb3a84f
#define gGameWork gGameWork__obj011Init_2cb3a84f
#define D_801BBD54 D_801BBD54__obj011Init_2cb3a84f
#define gobjSetMidProc gobjSetMidProc__obj011Init_2cb3a84f
#define dobjCreate dobjCreate__obj011Init_2cb3a84f
#define gobjCollectDobjs gobjCollectDobjs__obj011Init_2cb3a84f
#define objSetDobjKindModel objSetDobjKindModel__obj011Init_2cb3a84f
#define obj011Init_Struct obj011Init_Struct__obj011Init_2cb3a84f
#define obj011Init_Struct24 obj011Init_Struct24__obj011Init_2cb3a84f
#define obj011Init_Struct30 obj011Init_Struct30__obj011Init_2cb3a84f
#define obj011Init_StructGlobal obj011Init_StructGlobal__obj011Init_2cb3a84f
#define obj011StartSlide obj011StartSlide__obj011Init_2cb3a84f
#define wipeProcNop wipeProcNop__obj011Init_2cb3a84f
extern s8 D_801BBD54;
extern void gobjSetMidProc(s32, void (*)(void));
void obj011StartSlide(void *arg0, s32 arg1);
void wipeProcNop(s32 arg0, s32 arg1);


typedef struct obj011Init_Struct30 {
    u8 pad0[4];
    f32 unk4, unk8, unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18, unk1C, unk20;
    u32 unk24;
    u8 pad28[8];
    u32 unk30;
} obj011Init_Struct30;
typedef struct obj011Init_Struct24 {
    u8 pad0[0x24];
    u32 unk24;
    s16 unk28;
    u8 pad2A[6];
    obj011Init_Struct30 *unk30;
} obj011Init_Struct24;
typedef struct obj011Init_Struct {
    u8 pad0[0x24];
    obj011Init_Struct24 *unk24;
    u8 pad28[4];
    u32 unk2C;
    u8 pad30[0x62];
    s16 unk92, unk94, unk96, unk98;
} obj011Init_Struct;
typedef struct obj011Init_StructGlobal {
    u8 pad0[0x54];
    void *unk54;
    u8 pad58[0x110];
    s16 unk168;
} obj011Init_StructGlobal;
extern s32 dobjCreate(void *, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(void *, s32, s32, s32);
extern u8 gSdataModelDobjDesc[];
extern u8 D_80178C94[];
extern u8 D_8017AE58[];
extern u8 D_8017B2A0[];
extern obj011Init_StructGlobal gGameWork;

void obj011Init(obj011Init_Struct *arg0, obj011Init_Struct24 **arg1) {
    s16 temp_v0;
    obj011Init_Struct30 *temp;
    f32 scale;

    gGameWork.unk168 = 1;
    if (arg0->unk98 == 4) {
        dobjCreate(gGameWork.unk54, D_80178C94);
        gobjSetMidProc((s32)arg0, (void (*)(void))wipeProcNop);
        return;
    }
    if (dobjCreate(arg0, gSdataModelDobjDesc) != 0) {
        gobjCollectDobjs(arg0);
        (*arg1)->unk28 = 1;
        D_801BBD54 = 1;
        if (arg0->unk92 != 0) {
            arg0->unk94 = 0;
            arg0->unk96 = 4;
        } else {
            arg0->unk94 = 0x90;
            arg0->unk96 = -4;
        }
        scale = (0.1f);
        arg0->unk2C |= 0x20;
        (*arg1)->unk30->unk18 = scale;
        (*arg1)->unk30->unk1C = scale;
        (*arg1)->unk30->unk20 = scale;
        temp_v0 = arg0->unk98;
        if (temp_v0 == 0) goto case0;
        if (temp_v0 == 1U) goto case1;
        if (temp_v0 == 2) goto case2;
        if (temp_v0 != 3) goto end;
        goto case3;
        case0: {
            scale = (0.07f);
            (*arg1)->unk30->unk18 = scale;
            (*arg1)->unk30->unk1C = scale;
            (*arg1)->unk30->unk20 = scale;
            objSetDobjKindModel(arg0, 0, 5, 0);
            (*arg1)->unk30->unk30 = (u32)D_8017B2A0 | 0x40000000;
            (*arg1)->unk24 = 0x80000000;
            temp = (*arg1)->unk30;
            temp->unk24 |= 0x1000;
            arg0->unk24->unk30->unk4 = (f32)arg0->unk94;
            arg0->unk24->unk30->unk8 = 7.0f;
            arg0->unk24->unk30->unkC = 60.0f;
            arg0->unk24->unk30->unk12 = 0x1000;
            gobjSetMidProc((s32)arg0, (void (*)(void))obj011StartSlide);
            return;
        }
        case1: {
            (*arg1)->unk24 = 0x80000100;
            (*arg1)->unk30->unk30 = (u32)D_8017AE58 | 0x40000000;
            (*arg1)->unk30->unk24 = 0;
            objSetDobjKindModel(arg0, 0, 5, 2);
            gobjSetMidProc((s32)arg0, (void (*)(void))obj011StartSlide);
            arg0->unk24->unk30->unk4 = (f32)arg0->unk94;
            arg0->unk24->unk30->unk8 = 7.0f;
            arg0->unk24->unk30->unkC = 110.0f;
            arg0->unk24->unk30->unk12 = 0x1000;
            return;
        }
        case2: {
            scale = (0.07f);
            (*arg1)->unk30->unk18 = scale;
            (*arg1)->unk30->unk1C = scale;
            (*arg1)->unk30->unk20 = scale;
            objSetDobjKindModel(arg0, 0, 5, 1);
            (*arg1)->unk24 = 0x80000000;
            (*arg1)->unk30->unk30 = (u32)D_8017B2A0 | 0x40000000;
            temp = (*arg1)->unk30;
            temp->unk24 |= 0x1000;
            arg0->unk24->unk30->unk4 = (f32)-arg0->unk94;
            arg0->unk24->unk30->unk8 = 7.0f;
            arg0->unk24->unk30->unkC = 60.0f;
            arg0->unk24->unk30->unk12 = 0x1000;
            gobjSetMidProc((s32)arg0, (void (*)(void))obj011StartSlide);
            return;
        }
        case3: {
            (*arg1)->unk24 = 0x80000100;
            (*arg1)->unk30->unk30 = (u32)D_8017AE58 | 0x40000000;
            (*arg1)->unk30->unk24 = 0;
            objSetDobjKindModel(arg0, 0, 5, 3);
            gobjSetMidProc((s32)arg0, (void (*)(void))obj011StartSlide);
            arg0->unk24->unk30->unk4 = (f32)-arg0->unk94;
            arg0->unk24->unk30->unk8 = 7.0f;
            arg0->unk24->unk30->unkC = 110.0f;
            arg0->unk24->unk30->unk12 = 0x1000;
        }
    }
end:;
}
#undef gSdataModelDobjDesc
#undef D_80178C94
#undef D_8017AE58
#undef D_8017B2A0
#undef gGameWork
#undef D_801BBD54
#undef gobjSetMidProc
#undef dobjCreate
#undef gobjCollectDobjs
#undef objSetDobjKindModel
#undef obj011Init_Struct
#undef obj011Init_Struct24
#undef obj011Init_Struct30
#undef obj011Init_StructGlobal
#undef obj011StartSlide
#undef wipeProcNop
#define gSdataModelDobjDesc gSdataModelDobjDesc__obj011Init
#define D_80178C94 D_80178C94__obj011Init
#define D_8017AE58 D_8017AE58__obj011Init
#define D_8017B2A0 D_8017B2A0__obj011Init
#define gGameWork gGameWork__obj011Init
#define D_801BBD54 D_801BBD54__obj011Init
#define gobjSetMidProc gobjSetMidProc__obj011Init
#define dobjCreate dobjCreate__obj011Init
#define gobjCollectDobjs gobjCollectDobjs__obj011Init
#define objSetDobjKindModel objSetDobjKindModel__obj011Init
#define obj011StartSlide obj011StartSlide__obj011Init
#define wipeProcNop wipeProcNop__obj011Init
#undef gSdataModelDobjDesc
#undef D_80178C94
#undef D_8017AE58
#undef D_8017B2A0
#undef D_8018D754
#undef D_8018D758
#undef D_8018D75C
#undef gGameWork
#undef D_801BBD54
#undef gobjSetMidProc
#undef dobjCreate
#undef gobjCollectDobjs
#undef objSetDobjKindModel
#undef obj011StartSlide
#undef wipeProcNop


extern void gobjSetMidProc(s32, void (*)(void));
extern void obj011Slide();

typedef struct obj011StartSlide_Arg0 {
    u8 pad0[0x90];
    u16 unk90;
} obj011StartSlide_Arg0;
void obj011StartSlide(obj011StartSlide_Arg0 *arg0, s32 arg1) {
    arg0->unk90 = 0x23;
    gobjSetMidProc((s32)arg0, obj011Slide);
}

#define obj011Finish obj011Finish__obj011Slide
#define obj011Finish_Struct obj011Finish_Struct__obj011Slide
typedef struct obj011Finish_Struct {
    u8 pad0[0x92];
    s16 unk92;
} obj011Finish_Struct;
void obj011Finish(obj011Finish_Struct *arg0, s32 arg1);

typedef struct obj011Slide_S30 {
    u8 pad[4];
    f32 unk4;
} obj011Slide_S30;
typedef struct obj011Slide_S24 {
    u8 pad[0x30];
    obj011Slide_S30 *unk30;
} obj011Slide_S24;
typedef struct obj011Slide_Struct {
    u8 pad0[0x24];
    obj011Slide_S24 *unk24;
    u8 pad1[0x68];
    s16 unk90;
    u8 pad2[4];
    s16 unk96;
    s16 unk98;
} obj011Slide_Struct;

#undef obj011Finish
#undef obj011Finish_Struct
#define obj011Slide_S24 obj011Slide_S24__obj011Slide_6f7ed488
#define obj011Slide_S30 obj011Slide_S30__obj011Slide_6f7ed488
#define obj011Slide_Struct obj011Slide_Struct__obj011Slide_6f7ed488
#define obj011Finish obj011Finish__obj011Slide_6f7ed488
#define obj011Finish_Struct obj011Finish_Struct__obj011Slide_6f7ed488
typedef struct obj011Finish_Struct {
    u8 pad0[0x92];
    s16 unk92;
} obj011Finish_Struct;
void obj011Finish(obj011Finish_Struct *arg0, s32 arg1);


typedef struct obj011Slide_S30 {
    u8 pad[4];
    f32 unk4;
} obj011Slide_S30;
typedef struct obj011Slide_S24 {
    u8 pad[0x30];
    obj011Slide_S30 *unk30;
} obj011Slide_S24;
typedef struct obj011Slide_Struct {
    u8 pad0[0x24];
    obj011Slide_S24 *unk24;
    u8 pad1[0x68];
    s16 unk90;
    u8 pad2[4];
    s16 unk96;
    s16 unk98;
} obj011Slide_Struct;

void obj011Slide(obj011Slide_Struct *arg0, s32 arg1)
{
    switch (arg0->unk98) {
    case 0:
    case 1:
        arg0->unk24->unk30->unk4 += arg0->unk96;
        break;
    case 2:
    case 3:
        arg0->unk24->unk30->unk4 -= arg0->unk96;
        break;
    }
    if (arg0->unk90--) {
        return;
    }
    gobjSetMidProc((s32) arg0, (void (*)(void)) obj011Finish);
}
#undef obj011Slide_S24
#undef obj011Slide_S30
#undef obj011Slide_Struct
#undef obj011Finish
#undef obj011Finish_Struct
#define obj011Finish obj011Finish__obj011Slide
#define obj011Finish_Struct obj011Finish_Struct__obj011Slide
#undef obj011Finish
#undef obj011Finish_Struct


extern void gobjDestroy();
extern s16 D_80089354;
extern s8 D_801BBD54;

typedef struct obj011Finish_Struct {
    u8 pad0[0x92];
    s16 unk92;
} obj011Finish_Struct;

void obj011Finish(obj011Finish_Struct *arg0, s32 arg1) {
    D_801BBD54 = 0;
    if (arg0->unk92 == 0) {
        D_80089354 = 2;
    }
    gobjDestroy(arg0);
}


void wipeProcNop(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

#define gSdataModelDobjDesc gSdataModelDobjDesc__wipeFadeInit
#define gFrameBuffers gFrameBuffers__wipeFadeInit
#define gFrameBuffersHiRes gFrameBuffersHiRes__wipeFadeInit
#define mainIsHiRes mainIsHiRes__wipeFadeInit
#define dobjCreate dobjCreate__wipeFadeInit
#define gobjCollectDobjs gobjCollectDobjs__wipeFadeInit
#define heapMallocClear heapMallocClear__wipeFadeInit
#define camera_create camera_create__wipeFadeInit
#define wipeProcNop wipeProcNop__wipeFadeInit
#define wipeFadeWaitFrameBuffer wipeFadeWaitFrameBuffer__wipeFadeInit
#define wipeFadeStart wipeFadeStart__wipeFadeInit
extern u8 gSdataModelDobjDesc[];
extern s32 dobjCreate(void *, void *);
extern s32 gobjCollectDobjs(void *);
void wipeProcNop(s32 arg0, s32 arg1);


typedef struct wipeFadeInit_Gfx {
    u32 w0;
    u32 w1;
} wipeFadeInit_Gfx;

typedef struct wipeFadeInit_Struct30 {
    s16 unk0;
    u8 pad2[0x22];
    u32 unk24;
    wipeFadeInit_Gfx *unk28;
} wipeFadeInit_Struct30;

typedef struct wipeFadeInit_Struct24 {
    u8 pad0[0x24];
    u32 unk24;
    s16 unk28;
    u8 pad2A[6];
    wipeFadeInit_Struct30 *unk30;
} wipeFadeInit_Struct24;

typedef struct wipeFadeInit_Struct {
    u8 pad0[0x2C];
    u32 unk2C;
    u8 pad30[0x60];
    u8 unk90;
    u8 pad91[3];
    f32 unk94;
    wipeFadeInit_Gfx *unk98;
} wipeFadeInit_Struct;
extern s32 mainIsHiRes(void);
extern wipeFadeInit_Gfx *heapMallocClear(s32);
extern s32 camera_create(u16);
extern u8 gFrameBuffersHiRes[];
extern u8 gFrameBuffers[];
void wipeFadeStart(s32 arg0, s32 arg1);
void wipeFadeWaitFrameBuffer(void *arg0, s32 arg1);

#define GFX(a, b) { wipeFadeInit_Gfx *_g = gfx++; _g->w0 = (a); _g->w1 = (b); }

void wipeFadeInit(wipeFadeInit_Struct *arg0, wipeFadeInit_Struct24 **arg1) {
    wipeFadeInit_Gfx *gfx;
    s32 i;
    s32 one;

    if (arg0->unk90 == 2) {
        camera_create(4);
        gobjSetMidProc((s32)arg0, (void (*)(void))wipeProcNop);
        return;
    }
    one = 1;
    D_801BBD54 = one;
    switch ((u32)arg0->unk90) {
    case 0:
        if (dobjCreate(arg0, gSdataModelDobjDesc) == 0) {
            return;
        }
        gobjCollectDobjs(arg0);
        (*arg1)->unk28 = 4;
        arg0->unk2C |= 0x20;
        if (mainIsHiRes() != 0) {
            gfx = heapMallocClear(0x4000);
        } else {
            gfx = heapMallocClear(0x1000);
        }
        arg0->unk98 = gfx;
        (*arg1)->unk30->unk28 = gfx;
        (*arg1)->unk30->unk24 |= 0x100;
        (*arg1)->unk30->unk0 = 0;
        (*arg1)->unk24 = 0x80000600;
        gobjSetMidProc((s32)arg0, (void (*)(void))wipeFadeStart);
        arg0->unk94 = 127.0f;
        GFX(0xE7000000, 0);
        GFX(0xE3000A01, 0);
        GFX(0xE3000C00, 0x80000);
        GFX(0xD9F1FBFF, 0);
        if (mainIsHiRes() != 0) {
            GFX(0xED000000, 0x9FC77C);
        } else {
            GFX(0xED000000, 0x4FC3BC);
        }
        GFX(0xE200001C, 0x504340);
        GFX(0xFCFFFFFF, 0xFFFCF67B);
        GFX(0xD7000002, 0xFFFFFFFF);
        GFX(0xE3000F00, 0);
        GFX(0xE2001E01, 0);
        GFX(0xF9000000, one);
        GFX(0xE3001201, 0x2000);
        GFX(0xE3001001, 0);
        GFX(0xE3000C00, 0);
        if (mainIsHiRes() != 0) {
            for (i = 0; i < 153; i++) {
                GFX(0xFD100000, (u32)gFrameBuffersHiRes + i * 0xF00 + 0x200000); GFX(0xF5100000, 0x070982A0); GFX(0xE6000000, 0); GFX(0xF3000000, 0x0777F00D); GFX(0xE7000000, 0); GFX(0xF5114000, 0x000982A0); GFX(0xF2000000, 0x009FC008);
                GFX(0xE4A00000 | (((u32)(((i + 1) * 3) << 2) & 0xFFF)), ((u32)((i * 3) << 2) & 0xFFF));
                GFX(0xE1000000, 0);
                GFX(0xF1000000, 0x04000400);
            }
        } else {
            for (i = 0; i < 39; i++) {
                GFX(0xFD100000, (u32)gFrameBuffers + (u32)i * 0xF00 + 0x4B000); GFX(0xF5100000, 0x07098290); GFX(0xE6000000, 0); GFX(0xF3000000, 0x0777F01A); GFX(0xE7000000, 0); GFX(0xF510A000, 0x00098290); GFX(0xF2000000, 0x004FC014);
                GFX(0xE4500000 | (((u32)(((i + 1) * 6) << 2) & 0xFFF)), ((u32)((i * 6) << 2) & 0xFFF)); GFX(0xE1000000, 0); GFX(0xF1000000, 0x04000400);
            }
        }
        GFX(0xD7000000, 0x80008000);
        gfx->w0 = 0xDF000000; gfx->w1 = 0;
        break;
    case 1:
        gobjSetMidProc((s32)arg0, (void (*)(void))wipeFadeWaitFrameBuffer);
        break;
    }
}
#undef GFX
#undef gSdataModelDobjDesc
#undef gFrameBuffers
#undef gFrameBuffersHiRes
#undef mainIsHiRes
#undef dobjCreate
#undef gobjCollectDobjs
#undef heapMallocClear
#undef camera_create
#undef wipeProcNop
#undef wipeFadeWaitFrameBuffer
#undef wipeFadeStart


typedef struct wipeFadeWaitFrameBuffer_Struct {
    u8 pad0[0xA4];
    s16 unkA4;
    s16 unkA6;
} wipeFadeWaitFrameBuffer_Struct;

typedef struct wipeFadeWaitFrameBuffer_StructC {
    u8 pad0[0x898];
    s32 unk898;
} wipeFadeWaitFrameBuffer_StructC;

extern wipeFadeWaitFrameBuffer_StructC gMainSched;
extern wipeFadeWaitFrameBuffer_Struct gMainWork;

void wipeFadeWaitFrameBuffer(void *arg0, s32 arg1) {
    if (gMainSched.unk898 == 0) {
        gMainWork.unkA6 = 1;
        gMainWork.unkA4 = 2;
        D_801BBD54 = 0;
        gobjDestroy(arg0);
    }
}


extern s16 D_80089356;
extern void wipeFadeMain();

void wipeFadeStart(s32 arg0, s32 arg1) {
    D_801BBD54 = 0;
    D_80089356 = 1;
    gobjSetMidProc(arg0, wipeFadeMain);
}


typedef struct wipeFadeMain_Struct30 {
    u8 pad[0x4B];
    u8 unk4B;
} wipeFadeMain_Struct30;
typedef struct wipeFadeMain_Struct24 {
    u8 pad[0x22];
    u8 unk22;
    u8 pad2[0xD];
    wipeFadeMain_Struct30 *unk30;
} wipeFadeMain_Struct24;
typedef struct wipeFadeMain_Struct {
    u8 pad[0x24];
    wipeFadeMain_Struct24 *unk24;
    u8 pad2[0x68];
    u16 unk90;
    u8 pad3[2];
    f32 unk94;
} wipeFadeMain_Struct;

extern f64 D_8018D760;
struct wipeFadeFreeGfx_Struct;
void wipeFadeFreeGfx(struct wipeFadeFreeGfx_Struct *arg0, s32 arg1);

#define wipeFadeMain_Struct wipeFadeMain_Struct__wipeFadeMain
#define wipeFadeMain_Struct24 wipeFadeMain_Struct24__wipeFadeMain
#define wipeFadeMain_Struct30 wipeFadeMain_Struct30__wipeFadeMain
#define wipeFadeFreeGfx wipeFadeFreeGfx__wipeFadeMain
#define wipeFadeFreeGfx_Struct wipeFadeFreeGfx_Struct__wipeFadeMain
typedef struct wipeFadeFreeGfx_Struct {
    u8 pad0[0x90];
    u16 unk90;
    u8 pad1[0x6];
    s32 unk98;
} wipeFadeFreeGfx_Struct;

typedef struct wipeFadeMain_Struct30 {
    u8 pad[0x4B];
    u8 unk4B;
} wipeFadeMain_Struct30;
typedef struct wipeFadeMain_Struct24 {
    u8 pad[0x22];
    u8 unk22;
    u8 pad2[0xD];
    wipeFadeMain_Struct30 *unk30;
} wipeFadeMain_Struct24;
typedef struct wipeFadeMain_Struct {
    u8 pad[0x24];
    wipeFadeMain_Struct24 *unk24;
    u8 pad2[0x68];
    u16 unk90;
    u8 pad3[2];
    f32 unk94;
} wipeFadeMain_Struct;
struct wipeFadeFreeGfx_Struct;
void wipeFadeFreeGfx(struct wipeFadeFreeGfx_Struct *arg0, s32 arg1);

void wipeFadeMain(wipeFadeMain_Struct *arg0, s32 arg1) {
    arg0->unk24->unk30->unk4B = (u32)(arg0->unk94 * (f32)2.0);
    arg0->unk94 = arg0->unk94 - (1.7);
    if (arg0->unk94 <= 1.5) {
        arg0->unk24->unk22 = 0;
        D_80089356 = 0;
        arg0->unk90 = 5;
        gobjSetMidProc((s32)arg0, (void (*)(void))wipeFadeFreeGfx);
    }
}
#undef wipeFadeMain_Struct
#undef wipeFadeMain_Struct24
#undef wipeFadeMain_Struct30
#undef wipeFadeFreeGfx
#undef wipeFadeFreeGfx_Struct


extern s32 heapFree();

typedef struct wipeFadeFreeGfx_Struct {
    u8 pad0[0x90];
    u16 unk90;
    u8 pad1[0x6];
    s32 unk98;
} wipeFadeFreeGfx_Struct;

void wipeFadeFreeGfx(wipeFadeFreeGfx_Struct *arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = arg0->unk90;
    arg0->unk90 = temp_v0 - 1;
    if (temp_v0 == 0) {
        heapFree(arg0->unk98, arg0);
        gobjDestroy(arg0);
    }
}

#define gSdataModelDobjDesc gSdataModelDobjDesc__wipeStripsInit
#define D_80178CA4 D_80178CA4__wipeStripsInit
#define D_80178CE0 D_80178CE0__wipeStripsInit
#define D_80178D48 D_80178D48__wipeStripsInit
#define D_80179708 D_80179708__wipeStripsInit
#define gFrameBuffers gFrameBuffers__wipeStripsInit
#define gFrameBuffersHiRes gFrameBuffersHiRes__wipeStripsInit
#define mainIsHiRes mainIsHiRes__wipeStripsInit
#define dobjCreate dobjCreate__wipeStripsInit
#define gobjCollectDobjs gobjCollectDobjs__wipeStripsInit
#define heapMallocClear heapMallocClear__wipeStripsInit
#define wipeFadeInit_Gfx wipeFadeInit_Gfx__wipeStripsInit
#define wipeStripsStart wipeStripsStart__wipeStripsInit
#define wipeStripsWaitFrameBuffer wipeStripsWaitFrameBuffer__wipeStripsInit
#define wipeStripsProcNop wipeStripsProcNop__wipeStripsInit
#define GFX(a, b) { wipeFadeInit_Gfx *_g = gfx++; _g->w0 = (a); _g->w1 = (b); }
extern u8 gSdataModelDobjDesc[];
extern u8 gFrameBuffers[];
extern u8 gFrameBuffersHiRes[];
typedef struct wipeFadeInit_Gfx {
    u32 w0;
    u32 w1;
} wipeFadeInit_Gfx;
#define GFX(a, b) { wipeFadeInit_Gfx *_g = gfx++; _g->w0 = (a); _g->w1 = (b); }
extern s32 mainIsHiRes(void);
extern s32 dobjCreate(void *, void *);
extern s32 gobjCollectDobjs(void *);
extern wipeFadeInit_Gfx *heapMallocClear(s32);
void wipeStripsStart(s32 arg0, s32 arg1);
void wipeStripsWaitFrameBuffer(void *arg0, s32 arg1);
void wipeStripsProcNop(s32 arg0, s32 arg1);


typedef struct wipeStripsInit_Struct30 {
    s16 unk0;
    u8 pad2[2];
    f32 unk4, unk8, unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18, unk1C, unk20;
    u32 unk24;
    wipeFadeInit_Gfx *unk28;
    u8 pad2C[4];
    u32 unk30;
} wipeStripsInit_Struct30;

typedef struct wipeStripsInit_Struct24 {
    u8 pad0[0x24];
    u32 unk24;
    s16 unk28;
    u8 pad2A[6];
    wipeStripsInit_Struct30 *unk30;
} wipeStripsInit_Struct24;

typedef struct wipeStripsInit_Struct {
    u8 pad0[0x2C];
    u32 unk2C;
    u8 pad30[0x60];
    u8 unk90;
    u8 unk91;
    u8 pad92[2];
    s16 unk94;
    u8 pad96[2];
    wipeFadeInit_Gfx *unk98;
} wipeStripsInit_Struct;

typedef struct wipeStripsInit_Vtx {
    s32 w[4];
} wipeStripsInit_Vtx;

extern u8 D_80178CA4[];
extern u8 D_80178CE0[];
extern wipeStripsInit_Vtx D_80178D48[];
extern s32 D_80179708[][4];

void wipeStripsInit(wipeStripsInit_Struct *arg0, wipeStripsInit_Struct24 **arg1) {
    s32 i;
    wipeFadeInit_Gfx *gfx;

    if (mainIsHiRes() != 0) {
        arg0->unk91 = 0x4D;
    } else {
        arg0->unk91 = 0x26;
    }
    if (arg0->unk90 == 2) {
        dobjCreate(arg0, &D_80178CA4);
        gobjSetMidProc((s32)arg0, (void (*)(void))wipeStripsProcNop);
        return;
    }
    D_801BBD54 = 1;
    switch ((u32)arg0->unk90) {
    case 0:
        arg0->unk2C |= 0x20;
        for (i = 0; i <= arg0->unk91; i++) {
            if (dobjCreate(arg0, gSdataModelDobjDesc) == 0) {
                return;
            }
        }
        gobjCollectDobjs(arg0);
        if (mainIsHiRes() != 0) {
            gfx = heapMallocClear(0x2000);
        } else {
            gfx = heapMallocClear(0x1000);
        }
        arg0->unk98 = gfx;
        for (i = 0; i <= arg0->unk91; i++) {
            arg1[i]->unk28 = 1;
            arg1[i]->unk30->unk30 = (u32)D_80178CE0 | 0x40000000;
            arg1[i]->unk30->unk24 |= 0x100;
            arg1[i]->unk30->unk0 = 0;
            arg1[i]->unk30->unk20 = 0.01f;
            arg1[i]->unk30->unkC = 0.0f;
            arg1[i]->unk30->unk12 = 0x1000;
            arg1[i]->unk24 = 0x80000600;
            arg1[i]->unk30->unk28 = gfx;
            if (mainIsHiRes() != 0) {
                arg1[i]->unk30->unk18 = 0.0112f;
                arg1[i]->unk30->unk1C = 0.0117f;
                arg1[i]->unk30->unk4 = 0.0f;
                arg1[i]->unk30->unk8 = 0.2f;
                { GFX(0xFD100000, (u32)(gFrameBuffersHiRes + 0x200000 + i * 0x1E00)); GFX(0xF5100000, 0x070982A0); GFX(0xE6000000, 0); GFX(0xF3000000, 0x0777F00D); GFX(0xE7000000, 0); GFX(0xF5114000, 0x982A0); GFX(0xF2000000, 0x9FC008); }
                GFX(0x01004008, (u32)D_80179708[i * 4]);
            } else {
                arg1[i]->unk30->unk18 = 0.01f;
                arg1[i]->unk30->unk1C = 0.01f;
                arg1[i]->unk30->unk4 = 0.0f;
                arg1[i]->unk30->unk8 = 0.0f;
                { GFX(0xFD100000, (u32)(gFrameBuffers + 0x4B000 + i * 0xF00)); GFX(0xF5100000, 0x07098290); GFX(0xE6000000, 0); GFX(0xF3000000, 0x0777F01A); GFX(0xE7000000, 0); GFX(0xF510A000, 0x98290); GFX(0xF2000000, 0x4FC014); }
                GFX(0x01004008, (u32)&D_80178D48[i * 4]);
            }
            GFX(0x06000204, 0x20604);
            GFX(0xD7000000, 0x80008000);
            GFX(0xDF000000, 0);
        }
        gobjSetMidProc((s32)arg0, (void (*)(void))wipeStripsStart);
        arg0->unk94 = 0x7E;
        break;
    case 1:
        gobjSetMidProc((s32)arg0, (void (*)(void))wipeStripsWaitFrameBuffer);
        break;
    }
}
#undef GFX
#undef gSdataModelDobjDesc
#undef D_80178CA4
#undef D_80178CE0
#undef D_80178D48
#undef D_80179708
#undef gFrameBuffers
#undef gFrameBuffersHiRes
#undef mainIsHiRes
#undef dobjCreate
#undef gobjCollectDobjs
#undef heapMallocClear
#undef wipeFadeInit_Gfx
#undef wipeStripsStart
#undef wipeStripsWaitFrameBuffer
#undef wipeStripsProcNop


extern void wipeStripsMain();

void wipeStripsStart(s32 arg0, s32 arg1) {
    D_801BBD54 = 0;
    D_80089356 = 1;
    gobjSetMidProc(arg0, wipeStripsMain);
}


typedef struct wipeStripsWaitFrameBuffer_Struct {
    u8 pad0[0xA4];
    s16 unkA4;
    s16 unkA6;
} wipeStripsWaitFrameBuffer_Struct;

typedef struct wipeStripsWaitFrameBuffer_StructC {
    u8 pad0[0x898];
    s32 unk898;
} wipeStripsWaitFrameBuffer_StructC;


void wipeStripsWaitFrameBuffer(void *arg0, s32 arg1) {
    if (gMainSched.unk898 == 0) {
        gMainWork.unkA6 = 1;
        gMainWork.unkA4 = 2;
        D_801BBD54 = 0;
        gobjDestroy(arg0);
    }
}


typedef struct wipeStripsMain_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[0x35];
    u8 unk4B;
} wipeStripsMain_StructB;

typedef struct wipeStripsMain_StructC {
    u8 pad[0x30];
    wipeStripsMain_StructB *unk30;
} wipeStripsMain_StructC;

typedef struct wipeStripsMain_Struct {
    u8 pad[0x91];
    u8 unk91;
    u8 pad92[2];
    s16 unk94;
    s16 unk96;
} wipeStripsMain_Struct;

extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);

void wipeStripsMain(wipeStripsMain_Struct *arg0, wipeStripsMain_StructC **arg1) {
    f64 d;
    f32 r;
    s32 i;
    s32 a;
    s16 k;
    s16 t;
    wipeStripsMain_StructC **p;

    arg0->unk96 = arg0->unk96 + 1;
    i = 1;
    if (arg0->unk91 > 0) {
        p = arg1 + 1;
        a = 0x2000;
        do {
            (*p)->unk30->unk4B = arg0->unk94 * 2;
            d = (f64)(a / 38);
            t = (s32)(d + d);
            r = mathSinTbl13(t);
            (*p)->unk30->unk4 = (f64)(*p)->unk30->unk4 + (f64)r;
            r = mathCosTbl13(t);
            (*p)->unk30->unk8 = (f64)(*p)->unk30->unk8 + (f64)r;
            k = (s32)(d * 1.5);
            (*p)->unk30->unkC = (*p)->unk30->unkC + 1.0f;
            r = mathSinTbl13(k) * 56.0f;
            (*p)->unk30->unk10 = (f64)(*p)->unk30->unk10 + (f64)r;
            r = mathCosTbl13(k) * 56.0f;
            (*p)->unk30->unk12 = (f64)(*p)->unk30->unk12 + (f64)r;
            r = mathCosTbl13(k) * 56.0f;
            (*p)->unk30->unk14 = (f64)(*p)->unk30->unk14 + (f64)r;
            i++;
            p++;
            a += 0x2000;
        } while (arg0->unk91 >= i);
    }
    arg0->unk94 = arg0->unk94 - 2;
    if (arg0->unk94 == 0) {
        D_80089356 = 0;
        gobjDestroy(arg0);
    }
}


void wipeStripsProcNop(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}





/* Readonly diagnostics, formerly frozen rodata_80131D00_8018D6E0. */
const u8 D_8018D6E0[0x8] =
    "DEMO\000\000\000";

/* Readonly diagnostics, formerly frozen rodata_80131D00_8018D6E0. */
const u8 D_8018D6E8[0x6C] =
    "    \000\000\000\000"
    "mask_sdobj_set error!!(not sdobj)\n\000\000"
    "mask_sdobj_set error!!(not sdobj)\n\000\000"
    "\245\325\245\354\241\274\245\340\245\320\245\303\245\325\245\241\244\275\244\316\244\336\244\336\n\000\000";
/* hh-layout-unit file008/80131D00 */
/* hh-placed-function obj011Init */
/* hh-placed-function wipeFadeMain */
/* hh-placed-function wipeStripsInit */
