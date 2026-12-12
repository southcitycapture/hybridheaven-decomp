#include "common.h"


extern s32 D_801DB640;
extern s32 D_801DB648;
extern s32 gDemo02Actor11BMotionSetReq;
extern s32 gDemo02Actor11BMotionBlendReq;
extern s32 D_801DB684;
extern s32 D_801DB688;
extern void demo02Actor11BWaitBuilt();
s32 demoBlinkAdd(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern void *modelCreate(void *, u16, u8, u8, s32);

void demo02Actor11BInit(s32 arg0, s32 arg1) {
    D_801DB640 = arg0;
    gDemo02Actor11BMotionSetReq = 0;
    gDemo02Actor11BMotionBlendReq = 0;
    D_801DB684 = 1;
    D_801DB648 = 0;
    D_801DB688 = demoBlinkAdd(arg0, 0x118, 0, 0x118, 3, 0x118, 0, 0x118, 3, 1, 0, 0);
    modelCreate(arg0, 0x11B, 0, 4, (void *)demo02Actor11BWaitBuilt);
}


struct demo02Actor11BWaitBuilt_Struct {
    u8 pad[0x24];
    s32 unk24;
};

extern void objSetSeg9FromKind(void *, s32, s32);
extern void gobjSetMidProc(void *, void (*)(void));
extern void demo02Actor11BAttachProp();

void demo02Actor11BWaitBuilt(struct demo02Actor11BWaitBuilt_Struct *arg0, s32 arg1) {
    if (arg0->unk24 != 0) {
        objSetSeg9FromKind(arg0, 0x118, 0);
        gobjSetMidProc(arg0, demo02Actor11BAttachProp);
        return;
    }
    gobjSetMidProc(arg0, demo02Actor11BWaitBuilt);
}

extern s32 D_801DB67C;
extern s32 D_801DB680;

typedef struct demo02Actor11BAttachProp_StructData {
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
} demo02Actor11BAttachProp_StructData;
typedef struct demo02Actor11BAttachProp_StructObject {
    u8 pad0[0x22];
    s8 unk22;
    u8 pad23;
    s32 unk24;
    u8 pad28[4];
    demo02Actor11BAttachProp_StructData *unk2C;
    s32 unk30;
} demo02Actor11BAttachProp_StructObject;
typedef struct demo02Actor11BAttachProp_StructSource {
    u16 *unk0;
    void **unk4;
} demo02Actor11BAttachProp_StructSource;
extern demo02Actor11BAttachProp_StructObject *dobjCreateChild(void *, s32, void *);
extern u8 D_801DB668[];
extern u8 D_801D4DA4[];
void demo02Actor11BMain();
extern u8 *D_801DB678;
extern u8 D_80171CF0[];
#define OBJ ((demo02Actor11BAttachProp_StructObject *)D_801DB678)

void demo02Actor11BAttachProp(demo02Actor11BAttachProp_StructObject *arg0, demo02Actor11BAttachProp_StructObject *arg1) {
    demo02Actor11BAttachProp_StructData *temp_a0;

    if (arg0->unk24 != 0) {
        if (D_801DB67C != 0) {
            D_801DB678 = (u8 *)dobjCreateChild(arg0, arg1->unk30, D_801DB668);
            OBJ->unk2C->unk28 = (s32)*(*(demo02Actor11BAttachProp_StructSource **)(D_80171CF0 + 0x980))->unk4;
            OBJ->unk2C->unk0 = *(*(demo02Actor11BAttachProp_StructSource **)(D_80171CF0 + 0x980))->unk0;
            OBJ->unk2C->unk2C = (*(demo02Actor11BAttachProp_StructSource **)(D_80171CF0 + 0x980))->unk0[1];
            OBJ->unk2C->unk4 = 0.0f;
            OBJ->unk2C->unk8 = 0.0f;
            OBJ->unk2C->unkC = 0.0f;
            OBJ->unk2C->unk12 = 0;
            OBJ->unk2C->unk18 = 5.0f;
            OBJ->unk2C->unk1C = 5.0f;
            OBJ->unk2C->unk20 = 5.0f;
            temp_a0 = OBJ->unk2C;
            temp_a0->unk24 |= 0x40015;
            OBJ->unk22 = D_801DB680;
        } else {
            D_801DB678 = 0;
            D_801DB680 = 0;
        }
        gobjSetMidProc(arg0, (void (*)(void))demo02Actor11BMain);
        return;
    }
    gobjSetMidProc(arg0, (void (*)(void))D_801D4DA4);
}

extern u8 D_801E1630;
struct demo02Actor11BIsAtMotionFrame_Struct {
    s32 unk0;
    u16 unk4;
};
extern struct demo02Actor11BIsAtMotionFrame_Struct D_801E1640;
extern s32 D_801DB644;
extern u8 D_801E1650;
extern u8 D_801E1660;
#define demo02Actor11BFaceAnimStep demo02Actor11BFaceAnimStep__decl120
extern void demo02Actor11BFaceAnimStep(s32 arg0);
extern s32 gobjCollectDobjs(void *);
extern u8 gProcDobjs[];
struct demo02Actor11BMain_V { s32 a; s32 b; s32 c; };
struct demo02Actor11BMain_O { u8 pad[0x5C]; struct demo02Actor11BMain_V v; };
struct demo02Actor11BMain_P { u8 pad[0x2C]; struct demo02Actor11BMain_O *p2C; };
struct demo02Actor11BMain_S { u8 pad[0x5C]; u8 *p5C; };
struct demo02Actor11BMain_A { u8 pad[0x4]; struct demo02Actor11BMain_P *p4; };
extern s32 demoActorsWaiting();
extern void humanoidSetBodyMotion(u8 *, struct demo02Actor11BMain_V);
extern void *humanoidGetNodePos(void *, void *, void *, u16);
extern s32 motionBlendToAll(void *, void *, struct demo02Actor11BMain_V, u32);
extern s32 motionPlay();
extern u8 D_801BC025[];
extern u8 D_801D4F1C[];

void demo02Actor11BMain(struct demo02Actor11BMain_S *arg0, struct demo02Actor11BMain_A *arg1) {
    u8 *p;
    if (demoActorsWaiting() != 0) {
        gobjSetMidProc(arg0, (void (*)(void))D_801D4F1C);
        return;
    }
    if (gDemo02Actor11BMotionSetReq != 0) {
        gobjCollectDobjs(arg0);
        humanoidSetBodyMotion(gProcDobjs, *(struct demo02Actor11BMain_V *)gDemo02Actor11BMotionSetReq);
        p = arg0->p5C;
        p[0x76] = 1;
        gDemo02Actor11BMotionSetReq = 0;
    }
    p = (u8 *)gDemo02Actor11BMotionBlendReq;
    if (p != 0) {
        if (motionBlendToAll(arg1, arg0->p5C, *(struct demo02Actor11BMain_V *)p, (u32)*(f32 *)(p + 8)) != 0) {
            gDemo02Actor11BMotionBlendReq = 0;
        }
    } else {
        if (motionPlay(arg1, arg0->p5C) != 0) {
            D_801DB684 = 1;
        } else {
            D_801DB684 = 0;
        }
        *(struct demo02Actor11BMain_V *)&D_801E1640 = arg1->p4->p2C->v;
        *(struct demo02Actor11BMain_V *)&D_801E1630 = *(struct demo02Actor11BMain_V *)(D_801BC025 + 3);
        D_801DB644 = (s32)arg1;
        humanoidGetNodePos(&D_801E1650, arg1, arg0->p5C, 0xF);
        humanoidGetNodePos(&D_801E1660, arg1, arg0->p5C, 0x12);
    }
    if (D_801DB67C != 0) {
        D_801DB678[0x22] = D_801DB680;
    }
    if (D_801DB648 != 0) {
        demo02Actor11BFaceAnimStep((s32)arg0);
    }
}
#undef demo02Actor11BFaceAnimStep



void demo02Actor11BSetPropEnabled(s32 arg0) {
    D_801DB67C = arg0;
}



void demo02Actor11BSetPropVisible(s32 arg0) {
    D_801DB680 = arg0;
}



s32 demo02Actor11BIsBlending(void) {
    return gDemo02Actor11BMotionBlendReq != 0;
}



s32 demo02Actor11BIsMotionEnded(void) {
    if (gDemo02Actor11BMotionBlendReq != 0) {
        return 0;
    }
    if (gDemo02Actor11BMotionSetReq != 0) {
        return 0;
    }
    return D_801DB684;
}


u8 *demo02Actor11BGetMotionDelta(void) {
    return &D_801E1630;
}

#define D_801DB68C D_801DB68C__demo02Actor11BSetFaceAnim
#define D_801E1678 D_801E1678__demo02Actor11BSetFaceAnim
#define demoTimeGetMicros demoTimeGetMicros__demo02Actor11BSetFaceAnim
extern u64 demoTimeGetMicros();
extern s32 D_801DB68C;
u64 D_801E1670;
extern s32 D_801E1678;

void demo02Actor11BSetFaceAnim(s32 arg0) {
    if ((D_801DB648 = arg0) != 0) {
        D_801DB68C = 0;
        D_801E1670 = demoTimeGetMicros();
        D_801E1678 = 0;
        return;
    }
    objSetSeg9FromKind((void *)D_801DB640, 0x118, 0);
}
#undef D_801DB68C
#undef D_801E1678
#undef demoTimeGetMicros




s32 demo02Actor11BIsAtMotionFrame(s32 arg0, u16 arg1) {
    if (arg0 != D_801E1640.unk0) {
        return 0;
    }
    return D_801E1640.unk4 == arg1;
}



s32 demo02Actor11BGetObj(void) {
    return D_801DB640;
}



s32 demo02Actor11BGetDobjs(void) {
    return D_801DB644;
}


u8 *demo02Actor11BGetNode15Pos(void) {
    return &D_801E1650;
}


u8 *demo02Actor11BGetNode18Pos(void) {
    return &D_801E1660;
}


#define D_801DB690 D_801DB690__demo02Actor11BFaceAnimStep
#define D_801DD590 D_801DD590__demo02Actor11BFaceAnimStep
#define D_801E1678 D_801E1678__demo02Actor11BFaceAnimStep
#define func_80034C24 func_80034C24__demo02Actor11BFaceAnimStep
#define demoTimeGetMicros demoTimeGetMicros__demo02Actor11BFaceAnimStep
extern f64 func_80034C24(u64);
extern u64 demoTimeGetMicros(void);
extern f64 D_801DD590;
u64 D_801E1670;
extern u32 D_801E1678;

struct demo02Actor11BFaceAnimStep_Struct {
    f32 unk0;
    s32 unk4;
};
extern struct demo02Actor11BFaceAnimStep_Struct D_801DB690[];

#undef D_801DB690
#undef D_801E1678
#undef func_80034C24
#undef demoTimeGetMicros
#define D_801DB690 D_801DB690__demo02Actor11BFaceAnimStep_8e266d7a
#define D_801E1678 D_801E1678__demo02Actor11BFaceAnimStep_8e266d7a
#define func_80034C24 func_80034C24__demo02Actor11BFaceAnimStep_8e266d7a
#define demoTimeGetMicros demoTimeGetMicros__demo02Actor11BFaceAnimStep_8e266d7a
#define demo02Actor11BFaceAnimStep_Struct demo02Actor11BFaceAnimStep_Struct__demo02Actor11BFaceAnimStep_8e266d7a
extern f64 func_80034C24();
extern u64 demoTimeGetMicros();
u64 D_801E1670;
extern u32 D_801E1678;

struct demo02Actor11BFaceAnimStep_Struct {
    f32 unk0;
    s32 unk4;
};
extern struct demo02Actor11BFaceAnimStep_Struct D_801DB690[];

void demo02Actor11BFaceAnimStep(void *arg0) {
    u64 d;
    u32 n;
    s32 t;

    d = demoTimeGetMicros() - D_801E1670;
    if (D_801DB690[D_801E1678].unk0 <= func_80034C24(d) / (1e+06)) {
        t = D_801DB690[D_801E1678].unk4;
        if (t == 0) goto c0;
        if (t == 1) goto c1;
        if (t != 2) goto end;
        if (1) goto c2;
    c0:
        objSetSeg9FromKind(arg0, 0x118, 0);
        goto end;
    c1:
        objSetSeg9FromKind(arg0, 0x118, 1);
        goto end;
    c2:
        objSetSeg9FromKind(arg0, 0x118, 2);
    end:
        n = ++D_801E1678;
        if (n >= 0xF) {
            D_801E1670 = demoTimeGetMicros();
        }
        D_801E1678 %= 15;
    }
}
#undef D_801DB690
#undef D_801E1678
#undef func_80034C24
#undef demoTimeGetMicros
#undef demo02Actor11BFaceAnimStep_Struct
#define D_801DB690 D_801DB690__demo02Actor11BFaceAnimStep
#define D_801E1678 D_801E1678__demo02Actor11BFaceAnimStep
#define func_80034C24 func_80034C24__demo02Actor11BFaceAnimStep
#define demoTimeGetMicros demoTimeGetMicros__demo02Actor11BFaceAnimStep
#undef D_801DB690
#undef D_801DD590
#undef D_801E1678
#undef func_80034C24
#undef demoTimeGetMicros

/* Readonly constants retained after the last ASM donor became C. */
/* hh-owned-pool demo02Actor11BFaceAnimStep 801DD590 801DD598 */
