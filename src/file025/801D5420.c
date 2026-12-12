#include "common.h"

#define demo07Actor34WaitBuilt demo07Actor34WaitBuilt__demo07Actor34Init

extern s32 D_801DB710;
extern s32 gDemo07Actor34MotionSetReq;
extern s32 gDemo07Actor34MotionBlendReq;
extern s32 D_801DB754;
extern s32 D_801DB718;
extern void demo07Actor34WaitBuilt();

extern void *modelCreate(void *, u16, u8, u8, s32);
void demo07Actor34Init(s32 arg0, s32 arg1) {
    D_801DB710 = arg0;
    gDemo07Actor34MotionSetReq = 0;
    gDemo07Actor34MotionBlendReq = 0;
    D_801DB754 = 1;
    D_801DB718 = 0;
    modelCreate(arg0, 0x34, 0, 4, demo07Actor34WaitBuilt);
}
#undef demo07Actor34WaitBuilt

#define demo07Actor34AttachProp demo07Actor34AttachProp__demo07Actor34WaitBuilt

struct demo07Actor34WaitBuilt_Struct {
    u8 pad[0x24];
    s32 unk24;
};

extern void objSetSeg9FromKind(void *, s32, s32);
extern void gobjSetMidProc(void *, void (*)(void));
extern void demo07Actor34AttachProp();

void demo07Actor34WaitBuilt(struct demo07Actor34WaitBuilt_Struct *arg0, s32 arg1) {
    if (arg0->unk24 != 0) {
        objSetSeg9FromKind(arg0, 0x34, 0);
        gobjSetMidProc(arg0, demo07Actor34AttachProp);
        return;
    }
    gobjSetMidProc(arg0, demo07Actor34WaitBuilt);
}
#undef demo07Actor34AttachProp

#define demo07Actor34Main demo07Actor34Main__demo07Actor34AttachProp
extern s32 D_801DB74C;
extern s32 D_801DB750;
extern u8 *D_801DB748;
extern void demo07Actor34Main(void *, void *);

typedef struct demo07Actor34AttachProp_StructData {
    u16 unk0;
    u8 pad2[2];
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
    u32 unk28;
    u16 unk2C;
} demo07Actor34AttachProp_StructData;
typedef struct demo07Actor34AttachProp_StructObject {
    u8 pad0[0x22];
    s8 unk22;
    u8 pad23;
    s32 unk24;
    u8 pad28[4];
    demo07Actor34AttachProp_StructData *unk2C;
    s32 unk30;
} demo07Actor34AttachProp_StructObject;
typedef struct demo07Actor34AttachProp_StructSource {
    u16 *unk0;
    void **unk4;
} demo07Actor34AttachProp_StructSource;
extern demo07Actor34AttachProp_StructObject *dobjCreateChild(void *, s32, void *);
extern u8 D_80171CF0[];
extern u8 D_801DB738[];
#define OBJ ((demo07Actor34AttachProp_StructObject *)D_801DB748)

void demo07Actor34AttachProp(demo07Actor34AttachProp_StructObject *arg0, demo07Actor34AttachProp_StructObject *arg1) {
    demo07Actor34AttachProp_StructData *temp_a0;

    if (arg0->unk24 != 0) {
        if (D_801DB74C != 0) {
            D_801DB748 = (u8 *)dobjCreateChild(arg0, arg1->unk30, D_801DB738);
            OBJ->unk2C->unk28 = (s32)(*(demo07Actor34AttachProp_StructSource **)(D_80171CF0 + 0x980))->unk4[1];
            OBJ->unk2C->unk0 = *(*(demo07Actor34AttachProp_StructSource **)(D_80171CF0 + 0x980))->unk0;
            OBJ->unk2C->unk2C = (*(demo07Actor34AttachProp_StructSource **)(D_80171CF0 + 0x980))->unk0[1];
            OBJ->unk2C->unk4 = 0.0f;
            OBJ->unk2C->unk8 = 0.0f;
            OBJ->unk2C->unkC = 0.0f;
            OBJ->unk2C->unk12 = 0;
            OBJ->unk2C->unk18 = 5.0f;
            OBJ->unk2C->unk1C = 5.0f;
            OBJ->unk2C->unk20 = 5.0f;
            temp_a0 = OBJ->unk2C;
            temp_a0->unk24 |= 0x40015;
            OBJ->unk22 = D_801DB750;
        } else {
            D_801DB748 = 0;
            D_801DB750 = 0;
        }
        gobjSetMidProc(arg0, (void (*)(void))demo07Actor34Main);
        return;
    }
    gobjSetMidProc(arg0, (void (*)(void))demo07Actor34AttachProp);
}
#undef demo07Actor34Main

#define demo07Actor34AttachProp_StructData demo07Actor34AttachProp_StructData__demo07Actor34Main
#define demo07Actor34AttachProp_StructObject demo07Actor34AttachProp_StructObject__demo07Actor34Main
#define demo07Actor34FaceAnimStep demo07Actor34FaceAnimStep__demo07Actor34Main
extern u8 gProcDobjs[];
extern u8 D_801BC025[];
extern s32 D_801DB714;
extern u8 D_801E1680;
struct demo07Actor34IsAtMotionFrame_Struct {
    s32 unk0;
    u16 unk4;
};
extern struct demo07Actor34IsAtMotionFrame_Struct D_801E1690;
extern u8 D_801E16A0;
extern u8 D_801E16B0;
typedef struct demo07Actor34AttachProp_StructData {
    u16 unk0;
    u8 pad2[2];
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
    u32 unk28;
    u16 unk2C;
} demo07Actor34AttachProp_StructData;
typedef struct demo07Actor34AttachProp_StructObject {
    u8 pad0[0x22];
    s8 unk22;
    u8 pad23;
    s32 unk24;
    u8 pad28[4];
    demo07Actor34AttachProp_StructData *unk2C;
    s32 unk30;
} demo07Actor34AttachProp_StructObject;
#define OBJ ((demo07Actor34AttachProp_StructObject *)D_801DB748)
extern s32 gobjCollectDobjs(void *);
extern s32 motionPlay(s32, void *);
struct demo09Actor2DMain_Struct { s32 a; s32 b; s32 c; };
extern s32 motionBlendToAll(s32, void *, struct demo09Actor2DMain_Struct, u32);
extern s32 demoActorsWaiting();
struct demo09Actor2DMain_StructF { s32 a; s32 b; f32 c; };


#define demo07Actor34Main_S12 demo09Actor2DMain_Struct
#define demo07Actor34Main_S12F demo09Actor2DMain_StructF
struct demo07Actor34Main_Obj { u8 pad[0x5C]; u8 *unk5C; };
struct demo07Actor34Main_Q { u8 pad[0x4]; struct demo07Actor34Main_R *unk4; };
struct demo07Actor34Main_R { u8 pad[0x2C]; struct demo07Actor34Main_T *unk2C; };
struct demo07Actor34Main_T { u8 pad[0x5C]; struct demo07Actor34Main_S12 v; };
extern void humanoidSetNodesMotion();
extern void *humanoidGetNodePos(void *, void *, void *, u16);
extern void demo07Actor34FaceAnimStep(void *);
extern u8 D_801D5658[];

void demo07Actor34Main(void *arg0, void *arg1) {
    void *p;

    if (demoActorsWaiting() != 0) {
        gobjSetMidProc(arg0, (void (*)(void))D_801D5658);
        return;
    }
    if (gDemo07Actor34MotionSetReq != 0) {
        gobjCollectDobjs(arg0);
        humanoidSetNodesMotion(gProcDobjs, *(struct demo07Actor34Main_S12 *)gDemo07Actor34MotionSetReq, 0x1BFFFF);
        p = ((struct demo07Actor34Main_Obj *)arg0)->unk5C;
        ((u8 *)p)[0x76] = 1;
        gDemo07Actor34MotionSetReq = 0;
    }
    p = (struct demo07Actor34Main_S12F *)gDemo07Actor34MotionBlendReq;
    if (p != 0) {
        if (motionBlendToAll((s32)arg1, ((struct demo07Actor34Main_Obj *)arg0)->unk5C, *(struct demo07Actor34Main_S12 *)p, (u32)((struct demo07Actor34Main_S12F *)p)->c) != 0) {
            gDemo07Actor34MotionBlendReq = 0;
        }
    } else {
        if (motionPlay((s32)arg1, ((struct demo07Actor34Main_Obj *)arg0)->unk5C) != 0) {
            D_801DB754 = 1;
        } else {
            D_801DB754 = 0;
        }
        *(struct demo07Actor34Main_S12 *)&D_801E1690 = ((struct demo07Actor34Main_Q *)arg1)->unk4->unk2C->v;
        *(struct demo07Actor34Main_S12 *)&D_801E1680 = *(struct demo07Actor34Main_S12 *)(D_801BC025 + 3);
        D_801DB714 = (s32)arg1;
        humanoidGetNodePos(&D_801E16A0, (s32)arg1, ((struct demo07Actor34Main_Obj *)arg0)->unk5C, 0xF);
        humanoidGetNodePos(&D_801E16B0, (s32)arg1, ((struct demo07Actor34Main_Obj *)arg0)->unk5C, 0x12);
    }
    if (D_801DB74C != 0) {
        OBJ->unk22 = D_801DB750;
    }
    if (D_801DB718 != 0) {
        demo07Actor34FaceAnimStep(arg0);
    }
}
#undef demo07Actor34AttachProp_StructData
#undef demo07Actor34AttachProp_StructObject
#undef demo07Actor34FaceAnimStep



void demo07Actor34SetPropEnabled(s32 arg0) {
    D_801DB74C = arg0;
}



void demo07Actor34SetPropVisible(s32 arg0) {
    D_801DB750 = arg0;
}



s32 demo07Actor34IsBlending(void) {
    return gDemo07Actor34MotionBlendReq != 0;
}



s32 demo07Actor34IsMotionEnded(void) {
    if (gDemo07Actor34MotionBlendReq != 0) {
        return 0;
    }
    if (gDemo07Actor34MotionSetReq != 0) {
        return 0;
    }
    return D_801DB754;
}


u8 *demo07Actor34GetMotionDelta(void) {
    return &D_801E1680;
}

extern u64 demoTimeGetMicros();
extern s32 D_801DB758;
u64 D_801E16C0;
u8 demo07Actor34FaceAnimStep_bss_suffix[0x8];
extern s32 D_801E16C8;

void demo07Actor34SetFaceAnim(s32 arg0) {
    if ((D_801DB718 = arg0) != 0) {
        D_801DB758 = 0;
        D_801E16C0 = demoTimeGetMicros();
        D_801E16C8 = 0;
        return;
    }
    objSetSeg9FromKind((void *)D_801DB710, 0x34, 0);
}

#define D_801E1690 D_801E1690__demo07Actor34IsAtMotionFrame
#define demo07Actor34IsAtMotionFrame_Struct demo07Actor34IsAtMotionFrame_Struct__demo07Actor34IsAtMotionFrame

struct demo07Actor34IsAtMotionFrame_Struct {
    s32 unk0;
    u16 unk4;
};

extern struct demo07Actor34IsAtMotionFrame_Struct D_801E1690;

s32 demo07Actor34IsAtMotionFrame(s32 arg0, u16 arg1) {
    if (arg0 != D_801E1690.unk0) {
        return 0;
    }
    return D_801E1690.unk4 == arg1;
}
#undef D_801E1690
#undef demo07Actor34IsAtMotionFrame_Struct



s32 demo07Actor34GetObj(void) {
    return D_801DB710;
}



s32 demo07Actor34GetDobjs(void) {
    return D_801DB714;
}


u8 *demo07Actor34GetNode15Pos(void) {
    return &D_801E16A0;
}


u8 *demo07Actor34GetNode18Pos(void) {
    return &D_801E16B0;
}

#define D_801E16C8 D_801E16C8__demo07Actor34FaceAnimStep
extern f64 func_80034C24();
u64 D_801E16C0;
u8 demo07Actor34FaceAnimStep_bss_suffix[0x8];
extern u32 D_801E16C8;

struct demo07Actor34FaceAnimStep_Struct {
    f32 unk0;
    s32 unk4;
};
extern struct demo07Actor34FaceAnimStep_Struct D_801DB75C[];

void demo07Actor34FaceAnimStep(void *arg0) {
    u64 d;
    u32 n;
    s32 t;

    d = demoTimeGetMicros() - D_801E16C0;
    if (D_801DB75C[D_801E16C8].unk0 <= func_80034C24(d) / (1e+06)) {
        t = D_801DB75C[D_801E16C8].unk4;
        if (t == 0) goto c0;
        if (t == 1) goto c1;
        if (t != 2) goto end;
        if (1) goto c2;
    c0:
        objSetSeg9FromKind(arg0, 0x34, 0);
        goto end;
    c1:
        objSetSeg9FromKind(arg0, 0x34, 1);
        goto end;
    c2:
        objSetSeg9FromKind(arg0, 0x34, 2);
    end:
        n = ++D_801E16C8;
        if (n >= 0xF) {
            D_801E16C0 = demoTimeGetMicros();
        }
        D_801E16C8 %= 15;
    }
}
#undef D_801E16C8

