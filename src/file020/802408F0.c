#include "common.h"

#define obj108Main obj108Main__func_802408F0
extern void gobjSetMidProc(void *arg0, void *arg1);

extern f32 D_80246C60;
extern void obj108Main();

struct func_802408F0_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};

void func_802408F0(struct func_802408F0_Struct *arg0, s32 arg1) {
    D_80246C60 = 100000.0f;
    arg0->unk3C = 0;
    gobjSetMidProc(arg0, &obj108Main);
}
#undef obj108Main



struct obj108Main_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};

void obj108Main(struct obj108Main_Struct *arg0, s32 arg1) {
    arg0->unk3C = arg0->unk3C + 1;
    D_80246C60 = 100000.0f;
}

#define obj102WaitPlayer obj102WaitPlayer__obj102Init
#define obj102Idle obj102Idle__obj102Init
extern void objSetDobjKindModel(void *arg0, s32 arg1, s32 arg2, s32 arg3);
typedef struct obj122Init_Struct_Quad {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} obj122Init_Struct_Quad;
typedef union obj122Init_Union_Quad {
    s64 align;
    obj122Init_Struct_Quad w;
} obj122Init_Union_Quad;
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern obj122Init_Union_Quad gSdataModelDobjDesc;

struct obj102Init_Inner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x14];
    u32 unk24;
    u8 pad2[8];
    u32 unk30;
    u8 pad3[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
};
struct obj102Init_Outer {
    u8 pad[0x30];
    struct obj102Init_Inner *unk30;
};
struct obj102Init_Quad {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
struct obj102Init_Arg0 {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x74 - 0x30];
    s32 unk74;
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    s16 unk84;
    s16 unk86;
    s16 unk88;
};
void obj102Idle(s32 arg0, s32 arg1);
void obj102WaitPlayer(void *arg0, s32 arg1);
extern s32 objStructStart(void *, void *);
extern s32 evtFlagTest(s32);
extern s32 kindGetAddr(s32, s32);
extern u8 gRenderSilhouetteFogXluDl[];
extern u8 gRenderSilhouetteDecalDl[];
extern u8 objCommonDestruct[];

void obj102Init(struct obj102Init_Arg0 *arg0, struct obj102Init_Outer **arg1) {
    struct obj102Init_Quad sp38;

    if (objStructStart(arg0, objCommonDestruct) != 0) {
        if (evtFlagTest(0x16E) != 0) {
            gobjSetMidProc(arg0, obj102Idle);
            return;
        }
        sp38 = *(struct obj102Init_Quad *)&gSdataModelDobjDesc;
        sp38.unk4 = 0x80000300;
        dobjCreate((s32)arg0, &sp38);
        sp38.unk4 = 0x80000300;
        dobjCreate((s32)arg0, &sp38);
        sp38.unk4 = 0x80000600;
        dobjCreate((s32)arg0, &sp38);
        sp38.unk4 = 0x80000600;
        dobjCreate((s32)arg0, &sp38);
        gobjCollectDobjs((s32)arg0);
        objSetDobjKindModel(arg0, 0, 0x284, 1);
        arg1[0]->unk30->unk24 |= 0x100;
        arg1[0]->unk30->unk30 = (s32)gRenderSilhouetteFogXluDl | 0x40000000;
        arg1[0]->unk30->unk4 = 0.0f;
        arg1[0]->unk30->unk8 = 0.0f;
        arg1[0]->unk30->unkC = 0.0f;
        arg1[0]->unk30->unk48 = 0;
        arg1[0]->unk30->unk49 = 0xFF;
        arg1[0]->unk30->unk4A = 0xFF;
        arg1[0]->unk30->unk4B = 0xFF;
        objSetDobjKindModel(arg0, 1, 0x284, 2);
        arg1[1]->unk30->unk24 |= 0x100;
        arg1[1]->unk30->unk30 = (s32)gRenderSilhouetteFogXluDl | 0x40000000;
        arg1[1]->unk30->unk4 = 0.0f;
        arg1[1]->unk30->unk8 = 0.0f;
        arg1[1]->unk30->unkC = 0.0f;
        arg1[1]->unk30->unk48 = 0xFF;
        arg1[1]->unk30->unk49 = 0xFF;
        arg1[1]->unk30->unk4A = 0xFF;
        arg1[1]->unk30->unk4B = 0xFF;
        objSetDobjKindModel(arg0, 2, 0x28F, 4);
        arg1[2]->unk30->unk24 |= 0x100;
        arg1[2]->unk30->unk30 = (s32)gRenderSilhouetteDecalDl | 0x40000000;
        arg1[2]->unk30->unk4 = 0.0f;
        arg1[2]->unk30->unk8 = 0.0f;
        arg1[2]->unk30->unkC = 0.0f;
        arg1[2]->unk30->unk48 = 0;
        arg1[2]->unk30->unk49 = 0xFF;
        arg1[2]->unk30->unk4A = 0xA6;
        arg1[2]->unk30->unk4B = 0xFF;
        objSetDobjKindModel(arg0, 3, 0x28F, 5);
        arg1[3]->unk30->unk24 |= 0x100;
        arg1[3]->unk30->unk30 = (s32)gRenderSilhouetteDecalDl | 0x40000000;
        arg1[3]->unk30->unk4 = 0.0f;
        arg1[3]->unk30->unk8 = 0.0f;
        arg1[3]->unk30->unkC = 0.0f;
        arg1[3]->unk30->unk48 = 0xFF;
        arg1[3]->unk30->unk49 = 0xFF;
        arg1[3]->unk30->unk4A = 0xFF;
        arg1[3]->unk30->unk4B = 0xFF;
        arg0->unk2C |= 0x800;
        arg0->unk74 = kindGetAddr(0x284, 3);
        arg0->unk78 = 0.0f;
        arg0->unk7C = 0.0f;
        arg0->unk80 = 0.0f;
        arg0->unk84 = 0;
        arg0->unk86 = 0;
        arg0->unk88 = 0;
        gobjSetMidProc(arg0, obj102WaitPlayer);
    }
}
#undef obj102WaitPlayer
#undef obj102Idle

#define obj102PlayerAct6 obj102PlayerAct6__obj102WaitPlayer

extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern u8 D_802468E0[];

s32 func_801C3D20(f32, f32, f32);
void func_801C3B10(s32);
void func_801C3B2C(s32);
void hudHpHide(void);
void obj102PlayerAct6(void *arg0, void *arg1);

void obj102WaitPlayer(void *arg0, s32 arg1) {
    if (func_801C3D20(595.0f, (-691.0f), 5.0f) != 0) {
        hudHpHide();
        func_801C3B2C(2);
        func_801C3B10(1);
        camera_changeEX(D_802468E0, 0x1D1, arg0, 0, 1, 0.0f, 642.5f, 12.3999996f, (-637.0f), 0.0f, 621.099976f, 13.6999998f, (-649.400024f), 0.0f, 35.0f, -1, -1);
        gobjSetMidProc(arg0, &obj102PlayerAct6);
    }
}
#undef obj102PlayerAct6

#define obj102PlayerAct5 obj102PlayerAct5__obj102PlayerAct6
extern s32 func_801C2F0C(u16, void *);

struct obj102PlayerAct6_Struct {
    f32 a;
    f32 b;
    f32 c;
    s16 d;
    s32 e;
    f32 f;
    s16 g;
    s16 h;
    s16 i;
};

extern void obj102PlayerAct5(void *arg0, s32 arg1);

extern s32 func_801C2FF8(void);
void obj102PlayerAct6(void *arg0, void *arg1) {
    struct obj102PlayerAct6_Struct buf;

    if (func_801C2FF8() != 0) {
        buf.a = 595.0f;
        buf.b = (-691.0f);
        buf.c = 0.0f;
        buf.d = 0x1100;
        buf.e = 0x0168003E;
        buf.f = 1.5f;
        buf.g = 0;
        buf.h = 0x5A;
        buf.i = 0x15A2;
        func_801C2F0C(6, (void *) &buf);
        gobjSetMidProc(arg0, obj102PlayerAct5);
    }
}
#undef obj102PlayerAct5

#define obj102PlayerAct5Sound obj102PlayerAct5Sound__obj102PlayerAct5
void obj102PlayerAct5Sound(void *arg0, void *arg1);

struct obj102PlayerAct5_Struct {
    s16 a;
    s32 b;
    f32 c;
    s16 d;
    u8 pad[0x10];
};

extern s32 func_801C3044();
void obj102PlayerAct5(void *arg0, s32 arg1) {
    struct obj102PlayerAct5_Struct sp18;

    if (func_801C3044() == 0) {
        sp18.a = 0x1000;
        sp18.b = 0x0168002D;
        sp18.d = 0xF;
        sp18.c = 3.0f;
        func_801C2F0C(5, (void *) &sp18);
        gobjSetMidProc(arg0, (void *) obj102PlayerAct5Sound);
    }
}
#undef obj102PlayerAct5Sound

#define obj102FadeParts obj102FadeParts__obj102PlayerAct5Sound

typedef struct obj102PlayerAct5Sound_Struct {
    s16 a;
    s32 b;
    f32 c;
    s16 d;
} obj102PlayerAct5Sound_Struct;

extern s32 func_801C3044();
extern void sndPlay(s32 arg0);
extern void obj102FadeParts();

#undef obj102FadeParts
#define func_801C2F0C func_801C2F0C__obj102PlayerAct5Sound_33a5d8e8
#define obj102PlayerAct5Sound_Struct obj102PlayerAct5Sound_Struct__obj102PlayerAct5Sound_33a5d8e8
#define obj102FadeParts obj102FadeParts__obj102PlayerAct5Sound_33a5d8e8
#define obj102FadeParts_Struct obj102FadeParts_Struct__obj102PlayerAct5Sound_33a5d8e8
#define obj102FadeParts_StructInner obj102FadeParts_StructInner__obj102PlayerAct5Sound_33a5d8e8
#define obj102FadeParts_StructObj obj102FadeParts_StructObj__obj102PlayerAct5Sound_33a5d8e8
typedef struct obj102PlayerAct5Sound_Struct {
    s16 a;
    s32 b;
    f32 c;
    s16 d;
} obj102PlayerAct5Sound_Struct;
extern s32 func_801C2F0C(u16, void *);
struct obj102FadeParts_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};
struct obj102FadeParts_StructInner {
    u8 pad[0x4B];
    u8 unk4B;
};
struct obj102FadeParts_StructObj {
    u8 pad[0x22];
    u8 unk22;
    u8 pad2[0xD];
    struct obj102FadeParts_StructInner *unk30;
};
void obj102FadeParts(struct obj102FadeParts_Struct *arg0, struct obj102FadeParts_StructObj **arg1);


typedef struct obj102PlayerAct5Sound_Local {
    obj102PlayerAct5Sound_Struct cfg;
    s32 extra[4];
} obj102PlayerAct5Sound_Local;

typedef struct obj102PlayerAct5Sound_Arg0 {
    u8 pad0[0x3C];
    s16 unk3C;
} obj102PlayerAct5Sound_Arg0;
void obj102PlayerAct5Sound(obj102PlayerAct5Sound_Arg0 *arg0, void *arg1) {
    obj102PlayerAct5Sound_Local sp18;

    if (func_801C3044() == 0) {
        sp18.cfg.a = 0x1000;
        sp18.cfg.b = 0x01680041;
        sp18.cfg.c = 3.0f;
        sp18.cfg.d = 0x14;
        func_801C2F0C(5, &sp18.cfg);
        arg0->unk3C = 0;
        sndPlay(0x153);
        sndPlay(0x154);
        gobjSetMidProc(arg0, obj102FadeParts);
    }
}
#undef func_801C2F0C
#undef obj102PlayerAct5Sound_Struct
#undef obj102FadeParts
#undef obj102FadeParts_Struct
#undef obj102FadeParts_StructInner
#undef obj102FadeParts_StructObj
#define obj102FadeParts obj102FadeParts__obj102PlayerAct5Sound
#undef obj102FadeParts


struct obj102CamReturn_Struct;
#define obj102CamReturn obj102CamReturn__decl325
void obj102CamReturn(struct obj102CamReturn_Struct *arg0, s32 arg1);


struct obj102FadeParts_StructInner {
    u8 pad[0x4B];
    u8 unk4B;
};

struct obj102FadeParts_StructObj {
    u8 pad[0x22];
    u8 unk22;
    u8 pad2[0xD];
    struct obj102FadeParts_StructInner *unk30;
};

struct obj102FadeParts_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};

#define obj102FadeParts_Struct obj102FadeParts_Struct__obj102FadeParts
#define obj102FadeParts_StructInner obj102FadeParts_StructInner__obj102FadeParts
#define obj102FadeParts_StructObj obj102FadeParts_StructObj__obj102FadeParts
#define obj102CamReturn obj102CamReturn__obj102FadeParts
#define obj102CamReturn_Struct obj102CamReturn_Struct__obj102FadeParts
typedef struct obj102CamReturn_Struct {
    u8 pad[0x74];
    s32 unk74;
} obj102CamReturn_Struct;

struct obj102CamReturn_Struct;
void obj102CamReturn(struct obj102CamReturn_Struct *arg0, s32 arg1);


struct obj102FadeParts_StructInner {
    u8 pad[0x4B];
    u8 unk4B;
};

struct obj102FadeParts_StructObj {
    u8 pad[0x22];
    u8 unk22;
    u8 pad2[0xD];
    struct obj102FadeParts_StructInner *unk30;
};

struct obj102FadeParts_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};

#undef obj102FadeParts_Struct
#undef obj102FadeParts_StructInner
#undef obj102FadeParts_StructObj
#undef obj102CamReturn
#undef obj102CamReturn_Struct
#define obj102FadeParts_Struct obj102FadeParts_Struct__obj102FadeParts_38b17c48
#define obj102FadeParts_StructInner obj102FadeParts_StructInner__obj102FadeParts_38b17c48
#define obj102FadeParts_StructObj obj102FadeParts_StructObj__obj102FadeParts_38b17c48
#define obj102CamReturn obj102CamReturn__obj102FadeParts_38b17c48
#define obj102CamReturn_Struct obj102CamReturn_Struct__obj102FadeParts_38b17c48
struct obj102FadeParts_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};
struct obj102FadeParts_StructInner {
    u8 pad[0x4B];
    u8 unk4B;
};
struct obj102FadeParts_StructObj {
    u8 pad[0x22];
    u8 unk22;
    u8 pad2[0xD];
    struct obj102FadeParts_StructInner *unk30;
};
typedef struct obj102CamReturn_Struct {
    u8 pad[0x74];
    s32 unk74;
} obj102CamReturn_Struct;
void obj102CamReturn(obj102CamReturn_Struct *arg0, s32 arg1);


void obj102FadeParts(struct obj102FadeParts_Struct *arg0, struct obj102FadeParts_StructObj **arg1) {
    u8 temp_a0;
    u8 temp_a0_2;
    struct obj102FadeParts_StructObj *temp_v0;
    struct obj102FadeParts_StructInner *temp_v1;
    struct obj102FadeParts_StructInner *temp_v1_2;

    temp_v0 = arg1[0];
    if (temp_v0->unk22 != 0) {
        temp_v1 = temp_v0->unk30;
        temp_v1->unk4B = (u8) (temp_v1->unk4B - 4);
        temp_v0 = arg1[0];
        temp_a0 = temp_v0->unk30->unk4B;
        if ((s32) temp_a0 < 4) {
            temp_v0->unk22 = 0;
            arg1[1]->unk22 = 0;
        } else {
            arg1[1]->unk30->unk4B = temp_a0;
        }
    }
    temp_v0 = arg1[2];
    if (temp_v0->unk22 != 0) {
        temp_v1_2 = temp_v0->unk30;
        temp_v1_2->unk4B = (u8) (temp_v1_2->unk4B - 8);
        temp_v0 = arg1[2];
        temp_a0_2 = temp_v0->unk30->unk4B;
        if ((s32) temp_a0_2 < 8) {
            temp_v0->unk22 = 0;
            arg1[3]->unk22 = 0;
        } else {
            arg1[3]->unk30->unk4B = temp_a0_2;
        }
    }
    if (arg0->unk3C++ >= 0x4B) {
        gobjSetMidProc(arg0, &obj102CamReturn);
    }
}
#undef obj102FadeParts_Struct
#undef obj102FadeParts_StructInner
#undef obj102FadeParts_StructObj
#undef obj102CamReturn
#undef obj102CamReturn_Struct
#define obj102FadeParts_Struct obj102FadeParts_Struct__obj102FadeParts
#define obj102FadeParts_StructInner obj102FadeParts_StructInner__obj102FadeParts
#define obj102FadeParts_StructObj obj102FadeParts_StructObj__obj102FadeParts
#define obj102CamReturn obj102CamReturn__obj102FadeParts
#define obj102CamReturn_Struct obj102CamReturn_Struct__obj102FadeParts
#undef obj102CamReturn
#undef obj102FadeParts_Struct
#undef obj102FadeParts_StructInner
#undef obj102FadeParts_StructObj
#undef obj102CamReturn
#undef obj102CamReturn_Struct

#define D_801BBCD0 D_801BBCD0__obj102CamReturn
#define D_801BBCD8 D_801BBCD8__obj102CamReturn
#define D_80246914 D_80246914__obj102CamReturn
#define mathSinTbl13 mathSinTbl13__obj102CamReturn
#define mathCosTbl13 mathCosTbl13__obj102CamReturn
#define evtFlagSet evtFlagSet__obj102CamReturn
#define func_801C3DC8 func_801C3DC8__obj102CamReturn
#define hudHpShow hudHpShow__obj102CamReturn
#define obj102Idle obj102Idle__obj102CamReturn
#define obj109Main_Struct_Cam obj109Main_Struct_Cam__obj102CamReturn
#define obj109Main_Struct_Holder obj109Main_Struct_Holder__obj102CamReturn
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
typedef struct obj109Main_Struct_Cam {
    u8 pad0[0x4];
    f32 unk4;
    u8 pad1[0x4];
    f32 unkC;
    u8 pad2[0x30 - 0x10];
    f32 unk30;
    f32 unk34;
    f32 unk38;
} obj109Main_Struct_Cam;
typedef struct obj109Main_Struct_Holder {
    u8 pad0[0x2C];
    obj109Main_Struct_Cam *unk2C;
} obj109Main_Struct_Holder;

struct obj109Main_Struct_Holder;
extern struct obj109Main_Struct_Holder *D_801BBCD0;
extern struct obj109Main_Struct_Holder *D_801BBCD8;
void obj102Idle(s32 arg0, s32 arg1);

typedef struct obj102CamReturn_Struct_Cam {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
    u8 pad2[0x1C];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} obj102CamReturn_Struct_Cam;
typedef struct obj102CamReturn_Struct {
    u8 pad[0x74];
    s32 unk74;
} obj102CamReturn_Struct;

extern s32 func_801C3DC8(void *, f32, f32, f32, f32, f32, f32, f32, f32);
extern void hudHpShow(void);
extern void evtFlagSet(s32);
extern u8 D_80246914[];

typedef struct obj102CamReturn_Struct_Holder {
    u8 pad[0x2C];
    obj102CamReturn_Struct_Cam *unk2C;
} obj102CamReturn_Struct_Holder;

#define P ((*(obj102CamReturn_Struct_Holder **)&D_801BBCD0)->unk2C)
#define Q ((*(obj102CamReturn_Struct_Holder **)&D_801BBCD8)->unk2C)

#undef D_801BBCD0
#undef D_801BBCD8
#undef D_80246914
#undef P
#undef Q
#undef mathSinTbl13
#undef mathCosTbl13
#undef evtFlagSet
#undef func_801C3DC8
#undef hudHpShow
#undef obj102Idle
#undef obj109Main_Struct_Cam
#undef obj109Main_Struct_Holder
#define D_801BBCD0 D_801BBCD0__obj102CamReturn_31789219
#define D_801BBCD8 D_801BBCD8__obj102CamReturn_31789219
#define D_80246914 D_80246914__obj102CamReturn_31789219
#define mathSinTbl13 mathSinTbl13__obj102CamReturn_31789219
#define mathCosTbl13 mathCosTbl13__obj102CamReturn_31789219
#define evtFlagSet evtFlagSet__obj102CamReturn_31789219
#define func_801C2F0C func_801C2F0C__obj102CamReturn_31789219
#define func_801C3DC8 func_801C3DC8__obj102CamReturn_31789219
#define hudHpShow hudHpShow__obj102CamReturn_31789219
#define obj102PlayerAct5Sound_Struct obj102PlayerAct5Sound_Struct__obj102CamReturn_31789219
#define obj102CamReturn_Struct obj102CamReturn_Struct__obj102CamReturn_31789219
#define obj102CamReturn_Struct_Cam obj102CamReturn_Struct_Cam__obj102CamReturn_31789219
#define obj102CamReturn_Struct_Holder obj102CamReturn_Struct_Holder__obj102CamReturn_31789219
#define obj102Idle obj102Idle__obj102CamReturn_31789219
#define obj109Main_Struct_Cam obj109Main_Struct_Cam__obj102CamReturn_31789219
#define obj109Main_Struct_Holder obj109Main_Struct_Holder__obj102CamReturn_31789219
#define P ((*(obj102CamReturn_Struct_Holder **)&D_801BBCD0)->unk2C)
typedef struct obj109Main_Struct_Cam {
    u8 pad0[0x4];
    f32 unk4;
    u8 pad1[0x4];
    f32 unkC;
    u8 pad2[0x30 - 0x10];
    f32 unk30;
    f32 unk34;
    f32 unk38;
} obj109Main_Struct_Cam;
typedef struct obj109Main_Struct_Holder {
    u8 pad0[0x2C];
    obj109Main_Struct_Cam *unk2C;
} obj109Main_Struct_Holder;
extern obj109Main_Struct_Holder *D_801BBCD8;
extern struct obj109Main_Struct_Holder *D_801BBCD0;
typedef struct obj102CamReturn_Struct_Cam {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
    u8 pad2[0x1C];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} obj102CamReturn_Struct_Cam;
typedef struct obj102CamReturn_Struct_Holder {
    u8 pad[0x2C];
    obj102CamReturn_Struct_Cam *unk2C;
} obj102CamReturn_Struct_Holder;
#define P ((*(obj102CamReturn_Struct_Holder **)&D_801BBCD0)->unk2C)
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern void evtFlagSet(s32);
typedef struct obj102PlayerAct5Sound_Struct {
    s16 a;
    s32 b;
    f32 c;
    s16 d;
} obj102PlayerAct5Sound_Struct;
extern s32 func_801C2F0C(u16, void *);
extern void hudHpShow(void);
void obj102Idle(s32 arg0, s32 arg1);

typedef struct obj102CamReturn_Struct {
    u8 pad[0x74];
    s32 unk74;
} obj102CamReturn_Struct;
extern s32 func_801C3DC8(void *, f32, f32, f32, f32, f32, f32, f32, f32);
extern u8 D_80246914[];

#define Q ((*(obj102CamReturn_Struct_Holder **)&D_801BBCD8)->unk2C)

#undef D_801BBCD0
#undef D_801BBCD8
#undef D_80246914
#undef mathSinTbl13
#undef mathCosTbl13
#undef evtFlagSet
#undef func_801C2F0C
#undef func_801C3DC8
#undef hudHpShow
#undef obj102PlayerAct5Sound_Struct
#undef obj102CamReturn_Struct
#undef obj102CamReturn_Struct_Cam
#undef obj102CamReturn_Struct_Holder
#undef obj102Idle
#undef obj109Main_Struct_Cam
#undef obj109Main_Struct_Holder
#define D_801BBCD0 D_801BBCD0__obj102CamReturn_f60360d1
#define D_801BBCD8 D_801BBCD8__obj102CamReturn_f60360d1
#define D_80246914 D_80246914__obj102CamReturn_f60360d1
#define mathSinTbl13 mathSinTbl13__obj102CamReturn_f60360d1
#define mathCosTbl13 mathCosTbl13__obj102CamReturn_f60360d1
#define evtFlagSet evtFlagSet__obj102CamReturn_f60360d1
#define func_801C2F0C func_801C2F0C__obj102CamReturn_f60360d1
#define func_801C3DC8 func_801C3DC8__obj102CamReturn_f60360d1
#define hudHpShow hudHpShow__obj102CamReturn_f60360d1
#define obj102PlayerAct5Sound_Struct obj102PlayerAct5Sound_Struct__obj102CamReturn_f60360d1
#define obj102CamReturn_Struct obj102CamReturn_Struct__obj102CamReturn_f60360d1
#define obj102CamReturn_Struct_Cam obj102CamReturn_Struct_Cam__obj102CamReturn_f60360d1
#define obj102CamReturn_Struct_Holder obj102CamReturn_Struct_Holder__obj102CamReturn_f60360d1
#define obj102Idle obj102Idle__obj102CamReturn_f60360d1
#define obj109Main_Struct_Cam obj109Main_Struct_Cam__obj102CamReturn_f60360d1
#define obj109Main_Struct_Holder obj109Main_Struct_Holder__obj102CamReturn_f60360d1
typedef struct obj109Main_Struct_Cam {
    u8 pad0[0x4];
    f32 unk4;
    u8 pad1[0x4];
    f32 unkC;
    u8 pad2[0x30 - 0x10];
    f32 unk30;
    f32 unk34;
    f32 unk38;
} obj109Main_Struct_Cam;
typedef struct obj109Main_Struct_Holder {
    u8 pad0[0x2C];
    obj109Main_Struct_Cam *unk2C;
} obj109Main_Struct_Holder;
extern struct obj109Main_Struct_Holder *D_801BBCD0;
extern obj109Main_Struct_Holder *D_801BBCD8;
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern void evtFlagSet(s32);
typedef struct obj102PlayerAct5Sound_Struct {
    s16 a;
    s32 b;
    f32 c;
    s16 d;
} obj102PlayerAct5Sound_Struct;
extern s32 func_801C2F0C(u16, void *);
extern void hudHpShow(void);
typedef struct obj102CamReturn_Struct {
    u8 pad[0x74];
    s32 unk74;
} obj102CamReturn_Struct;
typedef struct obj102CamReturn_Struct_Cam {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
    u8 pad2[0x1C];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} obj102CamReturn_Struct_Cam;
typedef struct obj102CamReturn_Struct_Holder {
    u8 pad[0x2C];
    obj102CamReturn_Struct_Cam *unk2C;
} obj102CamReturn_Struct_Holder;
void obj102Idle(s32 arg0, s32 arg1);
extern s32 func_801C3DC8(void *, f32, f32, f32, f32, f32, f32, f32, f32);
extern u8 D_80246914[];

#define CAM ((*(obj102CamReturn_Struct_Holder **)&D_801BBCD0)->unk2C)
#define CAM2 ((*(obj102CamReturn_Struct_Holder **)&D_801BBCD8)->unk2C)

void obj102CamReturn(obj102CamReturn_Struct *arg0, s32 arg1) {
    s32 hit;
    f32 s;

    s = mathSinTbl13(CAM->unk12);
    hit = func_801C3DC8(arg0, (f32) ((f64) CAM->unk4 - ((f64) s * 40.0)), CAM->unk8 + 20.0f, (f32) ((f64) CAM->unkC - ((f64) mathCosTbl13(CAM->unk12) * 40.0)), CAM->unk4, CAM->unk8 + 17.0f, CAM->unkC, 0.200000003f, 35.0f);
    if (hit == 0) {
        camera_changeEX(D_80246914, 0x239, arg0, 2, 1, 0.0f, CAM2->unk30, CAM2->unk34, CAM2->unk38, 0.0f, CAM2->unk3C, CAM2->unk40, CAM2->unk44, 0.0f, 35.0f, -1, -1);
        arg0->unk74 = 0;
        func_801C2F0C(1, 0);
        hudHpShow();
        evtFlagSet(0x16E);
        gobjSetMidProc(arg0, (void *)obj102Idle);
    }
}
#undef CAM
#undef CAM2
#undef D_801BBCD0
#undef D_801BBCD8
#undef D_80246914
#undef mathSinTbl13
#undef mathCosTbl13
#undef evtFlagSet
#undef func_801C2F0C
#undef func_801C3DC8
#undef hudHpShow
#undef obj102PlayerAct5Sound_Struct
#undef obj102CamReturn_Struct
#undef obj102CamReturn_Struct_Cam
#undef obj102CamReturn_Struct_Holder
#undef obj102Idle
#undef obj109Main_Struct_Cam
#undef obj109Main_Struct_Holder
#define D_801BBCD0 D_801BBCD0__obj102CamReturn_31789219
#define D_801BBCD8 D_801BBCD8__obj102CamReturn_31789219
#define D_80246914 D_80246914__obj102CamReturn_31789219
#define mathSinTbl13 mathSinTbl13__obj102CamReturn_31789219
#define mathCosTbl13 mathCosTbl13__obj102CamReturn_31789219
#define evtFlagSet evtFlagSet__obj102CamReturn_31789219
#define func_801C2F0C func_801C2F0C__obj102CamReturn_31789219
#define func_801C3DC8 func_801C3DC8__obj102CamReturn_31789219
#define hudHpShow hudHpShow__obj102CamReturn_31789219
#define obj102PlayerAct5Sound_Struct obj102PlayerAct5Sound_Struct__obj102CamReturn_31789219
#define obj102CamReturn_Struct obj102CamReturn_Struct__obj102CamReturn_31789219
#define obj102CamReturn_Struct_Cam obj102CamReturn_Struct_Cam__obj102CamReturn_31789219
#define obj102CamReturn_Struct_Holder obj102CamReturn_Struct_Holder__obj102CamReturn_31789219
#define obj102Idle obj102Idle__obj102CamReturn_31789219
#define obj109Main_Struct_Cam obj109Main_Struct_Cam__obj102CamReturn_31789219
#define obj109Main_Struct_Holder obj109Main_Struct_Holder__obj102CamReturn_31789219
#undef P
#undef Q
#undef D_801BBCD0
#undef D_801BBCD8
#undef D_80246914
#undef mathSinTbl13
#undef mathCosTbl13
#undef evtFlagSet
#undef func_801C2F0C
#undef func_801C3DC8
#undef hudHpShow
#undef obj102PlayerAct5Sound_Struct
#undef obj102CamReturn_Struct
#undef obj102CamReturn_Struct_Cam
#undef obj102CamReturn_Struct_Holder
#undef obj102Idle
#undef obj109Main_Struct_Cam
#undef obj109Main_Struct_Holder
#define D_801BBCD0 D_801BBCD0__obj102CamReturn
#define D_801BBCD8 D_801BBCD8__obj102CamReturn
#define D_80246914 D_80246914__obj102CamReturn
#define P ((*(obj102CamReturn_Struct_Holder **)&D_801BBCD0)->unk2C)
#define Q ((*(obj102CamReturn_Struct_Holder **)&D_801BBCD8)->unk2C)
#define mathSinTbl13 mathSinTbl13__obj102CamReturn
#define mathCosTbl13 mathCosTbl13__obj102CamReturn
#define evtFlagSet evtFlagSet__obj102CamReturn
#define func_801C3DC8 func_801C3DC8__obj102CamReturn
#define hudHpShow hudHpShow__obj102CamReturn
#define obj102Idle obj102Idle__obj102CamReturn
#define obj109Main_Struct_Cam obj109Main_Struct_Cam__obj102CamReturn
#define obj109Main_Struct_Holder obj109Main_Struct_Holder__obj102CamReturn
#undef P
#undef Q
#undef D_801BBCD0
#undef D_801BBCD8
#undef D_80246914
#undef mathSinTbl13
#undef mathCosTbl13
#undef evtFlagSet
#undef func_801C3DC8
#undef hudHpShow
#undef obj102Idle
#undef obj109Main_Struct_Cam
#undef obj109Main_Struct_Holder


void obj102Idle(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

#define objStructStart objStructStart__obj104Init
#define obj104WaitPlayer obj104WaitPlayer__obj104Init
#define obj104Idle obj104Idle__obj104Init
struct obj104Init_Inner {
    u8 pad0[0x4];
    f32 u4;
    f32 u8;
    f32 uC;
    u8 pad10[0x14];
    s32 u24;
    u8 pad28[0x8];
    s32 u30;
    u8 pad34[0x18];
    u8 u4C;
    u8 u4D;
    u8 u4E;
    u8 u4F;
};
struct obj104Init_Outer {
    u8 pad[0x30];
    struct obj104Init_Inner *unk30;
};
void obj104WaitPlayer(void *arg0, s32 arg1);
void obj104Idle(s32 arg0, s32 arg1);
extern s32 objStructStart(s32, void *);
struct obj104Init_Buf {
    s32 w0;
    s32 w4;
    s32 w8;
    s32 wC;
};
extern u8 gRenderFogOpaDl[];
extern u8 gGameWork[];

void obj104Init(s32 arg0, struct obj104Init_Outer **arg1) {
    struct obj104Init_Buf sp20;

    if (objStructStart(arg0, objCommonDestruct) != 0) {
        sp20 = *(struct obj104Init_Buf *)&gSdataModelDobjDesc;
        sp20.w4 = 0x80000600;
        dobjCreate(arg0, &sp20);
        gobjCollectDobjs(arg0);
        objSetDobjKindModel((void *)arg0, 0, 0x292, 2);
        (*arg1)->unk30->u24 |= 0x400;
        (*arg1)->unk30->u30 = (s32)gRenderFogOpaDl | 0x40000000;
        (*arg1)->unk30->u4 = 0.0f;
        (*arg1)->unk30->u8 = 0.0f;
        (*arg1)->unk30->uC = 0.0f;
        (*arg1)->unk30->u4C = gGameWork[0xF32];
        (*arg1)->unk30->u4D = gGameWork[0xF33];
        (*arg1)->unk30->u4E = gGameWork[0xF34];
        (*arg1)->unk30->u4F = gGameWork[0xF35];
        if (evtFlagTest(0x171) != 0) {
            objSetDobjKindModel((void *)arg0, 0, 0x292, 3);
            gobjSetMidProc((void *)arg0, (void *)obj104Idle);
            return;
        }
        gobjSetMidProc((void *)arg0, (void *)obj104WaitPlayer);
    }
}
#undef objStructStart
#undef obj104WaitPlayer
#undef obj104Idle


s32 battleIsActive(void);
s32 func_801C3B20(void);
#define obj104PlayerAct6 obj104PlayerAct6__decl514
extern void obj104PlayerAct6(void *, s32);

void obj104WaitPlayer(void *arg0, s32 arg1) {
    if (battleIsActive() == 0) {
        if (func_801C3D20(-180.0f, -90.0f, 20.0f) != 0) {
            if (func_801C3B20() == 0) {
                hudHpHide();
                func_801C3B2C(2);
                func_801C3B10(1);
                gobjSetMidProc(arg0, obj104PlayerAct6);
            }
        }
    }
}
#undef obj104PlayerAct6

#define func_801C2FF8 func_801C2FF8__obj104PlayerAct6
#define obj104PlayerAct5 obj104PlayerAct5__obj104PlayerAct6
#define obj104PlayerAct6 obj104PlayerAct6_x
extern void obj104PlayerAct5(void *arg0, s32 arg1);
#undef obj104PlayerAct6
extern s32 func_801C2FF8();

struct obj104PlayerAct6_Struct {
    f32 a;
    f32 b;
    f32 c;
    s16 d;
    s32 e;
    f32 f;
    s16 g;
    s16 h;
    s16 i;
};

void obj104PlayerAct6(void *arg0, s32 arg1) {
    struct obj104PlayerAct6_Struct s;

    if (func_801C2FF8() != 0) {
        s.a = -180.0f;
        s.b = -90.0f;
        s.c = 0.0f;
        s.f = 1.5f;
        s.d = 0x1100;
        s.e = 0x0168003E;
        s.g = 0;
        s.h = 0x5A;
        s.i = 0x1800;
        func_801C2F0C(6, (void *)&s);
        gobjSetMidProc(arg0, (void *)obj104PlayerAct5);
    }
}
#undef func_801C2FF8
#undef obj104PlayerAct5

#define obj104SetModel obj104SetModel__obj104PlayerAct5
extern void obj104SetModel();

struct obj104PlayerAct5_Struct {
    s16 a;
    s32 b;
    f32 c;
    s16 d;
    u8 pad[0x10];
};

void obj104PlayerAct5(void *arg0, s32 arg1) {
    struct obj104PlayerAct5_Struct sp18;

    if (func_801C3044() == 0) {
        sp18.a = 0x1000;
        sp18.b = 0x0168002D;
        sp18.d = 0xF;
        sp18.c = 3.0f;
        func_801C2F0C(5, (void *) &sp18);
        gobjSetMidProc(arg0, (void *) obj104SetModel);
    }
}
#undef obj104SetModel

#define obj104CutCamera obj104CutCamera__obj104SetModel

struct obj104SetModel_Struct {
    u8 pad[0x3C];
    s16 unk3C;
};

extern void fadeStart(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
extern void obj104CutCamera();
extern s16 D_80089354;

void obj104SetModel(struct obj104SetModel_Struct *arg0, s32 arg1) {
    if (func_801C3044() == 0) {
        objSetDobjKindModel(arg0, 0, 0x292, 3);
        D_80089354 = 0;
        fadeStart(arg0, 0, 0, 0, 0x14, 0, 1, 0);
        arg0->unk3C = 0;
        sndPlay(0x153);
        gobjSetMidProc(arg0, obj104CutCamera);
    }
}
#undef obj104CutCamera


struct obj104CutCamera_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};
extern u8 D_80246948[];

extern void obj104CamReturn();

extern void contPakRumbleInitAll(void);
void obj104CutCamera(struct obj104CutCamera_Struct *arg0, s32 arg1) {
    if (arg0->unk3C == 0x19) {
        contPakRumbleInitAll();
    }
    if (arg0->unk3C++ >= 0x1E) {
        camera_changeEX(D_80246948, 0x2DE, arg0, 0, 1, 0.0f, 63.5f, (-78.6999969f), 146.0f, 0.0f, 398.700012f, -81.0f, (-133.600006f), 0.0f, 35.0f, -1, -1);
        D_80089354 = 0;
        fadeStart(arg0, 0, 0, 0, 0x14, 0, 2, 0);
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, obj104CamReturn);
    }
}

#define D_801BBCD0 D_801BBCD0__obj104CamReturn
#define D_8024697C D_8024697C__obj104CamReturn
#define contPakRumbleInitAll contPakRumbleInitAll__obj104CamReturn
#define mathSinTbl13 mathSinTbl13__obj104CamReturn
#define mathCosTbl13 mathCosTbl13__obj104CamReturn
#define evtFlagSet evtFlagSet__obj104CamReturn
#define doorGetByIndex doorGetByIndex__obj104CamReturn
#define func_801C2F0C func_801C2F0C__obj104CamReturn
#define hudHpShow hudHpShow__obj104CamReturn
#define obj102PlayerAct5Sound_Struct obj102PlayerAct5Sound_Struct__obj104CamReturn
#define obj102CamReturn_Struct_Cam obj102CamReturn_Struct_Cam__obj104CamReturn
#define obj102CamReturn_Struct_Holder obj102CamReturn_Struct_Holder__obj104CamReturn
#define obj104Idle obj104Idle__obj104CamReturn
#define obj105CamReturn_A obj105CamReturn_A__obj104CamReturn
#define obj105CamReturn_Struct obj105CamReturn_Struct__obj104CamReturn
#define obj109Main_Struct_Cam obj109Main_Struct_Cam__obj104CamReturn
#define obj109Main_Struct_Holder obj109Main_Struct_Holder__obj104CamReturn
#define P ((*(obj102CamReturn_Struct_Holder **)&D_801BBCD0)->unk2C)
typedef struct obj109Main_Struct_Cam {
    u8 pad0[0x4];
    f32 unk4;
    u8 pad1[0x4];
    f32 unkC;
    u8 pad2[0x30 - 0x10];
    f32 unk30;
    f32 unk34;
    f32 unk38;
} obj109Main_Struct_Cam;
typedef struct obj109Main_Struct_Holder {
    u8 pad0[0x2C];
    obj109Main_Struct_Cam *unk2C;
} obj109Main_Struct_Holder;
extern struct obj109Main_Struct_Holder *D_801BBCD0;
typedef struct obj102CamReturn_Struct_Cam {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
    u8 pad2[0x1C];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} obj102CamReturn_Struct_Cam;
typedef struct obj102CamReturn_Struct_Holder {
    u8 pad[0x2C];
    obj102CamReturn_Struct_Cam *unk2C;
} obj102CamReturn_Struct_Holder;
#define P ((*(obj102CamReturn_Struct_Holder **)&D_801BBCD0)->unk2C)
extern void contPakRumbleInitAll();
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern void evtFlagSet(s32);
struct obj105CamReturn_Struct {
    u8 pad[0x93];
    u8 unk93;
    f32 unk94;
    u8 pad2[0xA0 - 0x98];
    u16 unkA0;
};
extern struct obj105CamReturn_Struct *doorGetByIndex(s32);
typedef struct obj102PlayerAct5Sound_Struct {
    s16 a;
    s32 b;
    f32 c;
    s16 d;
} obj102PlayerAct5Sound_Struct;
extern s32 func_801C2F0C(u16, void *);
extern void hudHpShow(void);
void obj104Idle(s32 arg0, s32 arg1);
struct obj105CamReturn_A { u8 pad[0x3C]; u16 unk3C; };


extern u8 D_8024697C[];

void obj104CamReturn(struct obj105CamReturn_A *arg0, s32 arg1) {
    struct obj105CamReturn_Struct *o;
    s32 v;
    f32 t;
    f32 s;

    v = arg0->unk3C++;
    if (v == 0x1E) {
        o = doorGetByIndex(5);
        o->unk93 = 1;
        o->unk94 = 0.0f;
    }
    if (v == 0x78) {
        fadeStart(arg0, 0, 0, 0, 0x14, 0, 1, 0);
    }
    if (v >= 0x96) {
        D_80089354 = 0;
        fadeStart(arg0, 0, 0, 0, 0x14, 0, 2, 0);
        s = mathSinTbl13(P->unk12);
        t = mathCosTbl13(P->unk12);
        camera_changeEX(D_8024697C, 0x30E, arg0, 2, 1, 0.0f,
                      P->unk4 - s * 40.0f, P->unk8 + 20.0f,
                      P->unkC - t * 40.0f,
                      0.0f, P->unk4, P->unk8 + 15.0f, P->unkC, 0.0f, 35.0f, -1, -1);
        func_801C2F0C(1, 0);
        contPakRumbleInitAll();
        hudHpShow();
        evtFlagSet(0x171);
        gobjSetMidProc(arg0, obj104Idle);
    }
}
#undef P
#undef D_801BBCD0
#undef D_8024697C
#undef contPakRumbleInitAll
#undef mathSinTbl13
#undef mathCosTbl13
#undef evtFlagSet
#undef doorGetByIndex
#undef func_801C2F0C
#undef hudHpShow
#undef obj102PlayerAct5Sound_Struct
#undef obj102CamReturn_Struct_Cam
#undef obj102CamReturn_Struct_Holder
#undef obj104Idle
#undef obj105CamReturn_A
#undef obj105CamReturn_Struct
#undef obj109Main_Struct_Cam
#undef obj109Main_Struct_Holder


void obj104Idle(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

#define objStructStart objStructStart__obj105Init
#define obj105WaitPlayer obj105WaitPlayer__obj105Init
#define obj105Idle obj105Idle__obj105Init
void obj105WaitPlayer(void *arg0, s32 arg1);
void obj105Idle(s32 arg0, s32 arg1);

typedef struct obj105Init_Struct_In {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x14];
    s32 unk24;
    u8 pad28[0x8];
    s32 unk30;
    u8 pad34[0x18];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} obj105Init_Struct_In;
typedef struct obj105Init_Struct_Out {
    u8 pad0[0x30];
    obj105Init_Struct_In *unk30;
} obj105Init_Struct_Out;
typedef struct obj105Init_Struct_Q {
    s32 a, b, c, d;
} obj105Init_Struct_Q;
extern s32 objStructStart(s32, void *);
extern void evtFlagSet(s32);

void obj105Init(s32 arg0, obj105Init_Struct_Out **arg1) {
    obj105Init_Struct_Q sp20;

    if (objStructStart(arg0, objCommonDestruct) != 0) {
        sp20 = *(obj105Init_Struct_Q *)&gSdataModelDobjDesc;
        sp20.b =0x80000600;
        dobjCreate(arg0, &sp20);
        gobjCollectDobjs(arg0);
        objSetDobjKindModel((void *)arg0, 0, 0x292, 4);
        (*arg1)->unk30->unk24 |= 0x400;
        (*arg1)->unk30->unk30 = (s32)gRenderFogOpaDl | 0x40000000;
        (*arg1)->unk30->unk4 = 0.0f;
        (*arg1)->unk30->unk8 = 0.0f;
        (*arg1)->unk30->unkC = 0.0f;
        (*arg1)->unk30->unk4C = gGameWork[0xF32];
        (*arg1)->unk30->unk4D = gGameWork[0xF33];
        (*arg1)->unk30->unk4E = gGameWork[0xF34];
        (*arg1)->unk30->unk4F = gGameWork[0xF35];
        if (evtFlagTest(0x172) != 0) {
            objSetDobjKindModel((void *)arg0, 0, 0x292, 5);
            gobjSetMidProc((void *)arg0, obj105Idle);
            return;
        }
        evtFlagSet(0x2A1);
        gobjSetMidProc((void *)arg0, obj105WaitPlayer);
    }
}
#undef objStructStart
#undef obj105WaitPlayer
#undef obj105Idle

#define obj105PlayerAct6 obj105PlayerAct6__obj105WaitPlayer

extern void obj105PlayerAct6();

void obj105WaitPlayer(void *arg0, s32 arg1) {
    if (battleIsActive() == 0) {
        if (func_801C3D20(-180.0f, 100.0f, 20.0f) != 0) {
            if (func_801C3B20() == 0) {
                hudHpHide();
                func_801C3B2C(2);
                func_801C3B10(1);
                gobjSetMidProc(arg0, obj105PlayerAct6);
            }
        }
    }
}
#undef obj105PlayerAct6

#define obj105PlayerAct5 obj105PlayerAct5__obj105PlayerAct6
struct obj105PlayerAct6_Struct {
    f32 a, b, c;
    s16 d; s16 pad;
    s32 e;
    f32 f;
    s16 g, h, i;
};
extern s32 func_801C2FF8();
extern void obj105PlayerAct5(void *arg0, s32 arg1);
void obj105PlayerAct6(s32 arg0, s32 arg1) {
    struct obj105PlayerAct6_Struct s;
    if (func_801C2FF8() != 0) {
        s.a = -180.0f;
        s.b = 100.0f;
        s.c = 0.0f;
        s.f = 1.5f;
        s.d = 0x1100;
        s.e = 0x0168003E;
        s.g = 0;
        s.h = 0x5A;
        s.i = 0x1800;
        func_801C2F0C(6, (struct obj102PlayerAct5Sound_Struct *)&s);
        gobjSetMidProc(arg0, obj105PlayerAct5);
    }
}
#undef obj105PlayerAct5

#define obj105SetModel obj105SetModel__obj105PlayerAct5
extern void obj105SetModel();

struct obj105PlayerAct5_Struct {
    s16 a;
    s32 b;
    f32 c;
    s16 d;
    u8 pad[0x10];
};

void obj105PlayerAct5(void *arg0, s32 arg1) {
    struct obj105PlayerAct5_Struct sp18;

    if (func_801C3044() == 0) {
        sp18.a = 0x1000;
        sp18.b = 0x0168002D;
        sp18.d = 0xF;
        sp18.c = 3.0f;
        func_801C2F0C(5, (void *) &sp18);
        gobjSetMidProc(arg0, (void *) obj105SetModel);
    }
}
#undef obj105SetModel


struct obj105SetModel_Struct {
    u8 pad[0x3C];
    s16 unk3C;
};

#define obj105CutCamera obj105CutCamera__decl789
extern void obj105CutCamera(void *, s32);

void obj105SetModel(struct obj105SetModel_Struct *arg0, s32 arg1) {
    if (func_801C3044() == 0) {
        objSetDobjKindModel(arg0, 0, 0x292, 5);
        D_80089354 = 0;
        fadeStart(arg0, 0, 0, 0, 0x14, 0, 1, 0);
        arg0->unk3C = 0;
        sndPlay(0x153);
        gobjSetMidProc(arg0, obj105CutCamera);
    }
}
#undef obj105CutCamera



#define D_802469B0 D_802469B0__obj105CutCamera
#define D_80246A70 D_80246A70__obj105CutCamera
#define D_80246A74 D_80246A74__obj105CutCamera
#define D_80246A78 D_80246A78__obj105CutCamera
#define D_80246A7C D_80246A7C__obj105CutCamera
#define D_80246A80 D_80246A80__obj105CutCamera
#define D_80246A84 D_80246A84__obj105CutCamera
#define contPakRumbleInitAll contPakRumbleInitAll__obj105CutCamera
#define obj105CamReturn obj105CamReturn__obj105CutCamera
#define obj105CamReturn_A obj105CamReturn_A__obj105CutCamera
struct obj105CamReturn_A { u8 pad[0x3C]; u16 unk3C; };
extern void obj105CamReturn(struct obj105CamReturn_A *arg0, s32 arg1);

struct obj105CutCamera_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};
extern void contPakRumbleInitAll();
extern u8 D_802469B0[];
extern f32 D_80246A74;
extern f32 D_80246A7C;
extern f32 D_80246A84;
extern f32 D_80246A70;
extern f32 D_80246A78;
extern f32 D_80246A80;

void obj105CutCamera(struct obj105CutCamera_Struct *arg0, s32 arg1) {
    if (arg0->unk3C == 0x19) {
        contPakRumbleInitAll();
    }
    if (arg0->unk3C++ >= 0x1E) {
        camera_changeEX(D_802469B0, 0x3AA, arg0, 0, 1, 0.0f, (35.29999923706055f), (-81.30000305175781f), (103.69999694824219f), 0.0f, (296.1000061035156f), (-83.69999694824219f), (-214.3000030517578f), 0.0f, 35.0f, -1, -1);
        D_80089354 = 0;
        fadeStart(arg0, 0, 0, 0, 0x14, 0, 2, 0);
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, obj105CamReturn);
    }
}
#undef D_802469B0
#undef D_80246A70
#undef D_80246A74
#undef D_80246A78
#undef D_80246A7C
#undef D_80246A80
#undef D_80246A84
#undef contPakRumbleInitAll
#undef obj105CamReturn
#undef obj105CamReturn_A

#define D_801BBCD0 D_801BBCD0__obj105CamReturn
#define D_802469E4 D_802469E4__obj105CamReturn
#define contPakRumbleInitAll contPakRumbleInitAll__obj105CamReturn
#define mathSinTbl13 mathSinTbl13__obj105CamReturn
#define mathCosTbl13 mathCosTbl13__obj105CamReturn
#define roomRequestGroupSpawn roomRequestGroupSpawn__obj105CamReturn
#define evtFlagClear evtFlagClear__obj105CamReturn
#define doorGetByIndex doorGetByIndex__obj105CamReturn
#define hudHpShow hudHpShow__obj105CamReturn
#define obj102PlayerAct5Sound_Struct obj102PlayerAct5Sound_Struct__obj105CamReturn
#define obj102CamReturn_Struct_Cam obj102CamReturn_Struct_Cam__obj105CamReturn
#define obj102CamReturn_Struct_Holder obj102CamReturn_Struct_Holder__obj105CamReturn
#define obj105Idle obj105Idle__obj105CamReturn
#define obj109Main_Struct_Cam obj109Main_Struct_Cam__obj105CamReturn
#define obj109Main_Struct_Holder obj109Main_Struct_Holder__obj105CamReturn
typedef struct obj109Main_Struct_Cam {
    u8 pad0[0x4];
    f32 unk4;
    u8 pad1[0x4];
    f32 unkC;
    u8 pad2[0x30 - 0x10];
    f32 unk30;
    f32 unk34;
    f32 unk38;
} obj109Main_Struct_Cam;
typedef struct obj109Main_Struct_Holder {
    u8 pad0[0x2C];
    obj109Main_Struct_Cam *unk2C;
} obj109Main_Struct_Holder;
extern struct obj109Main_Struct_Holder *D_801BBCD0;
typedef struct obj102CamReturn_Struct_Cam {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
    u8 pad2[0x1C];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} obj102CamReturn_Struct_Cam;
typedef struct obj102CamReturn_Struct_Holder {
    u8 pad[0x2C];
    obj102CamReturn_Struct_Cam *unk2C;
} obj102CamReturn_Struct_Holder;
#define P ((*(obj102CamReturn_Struct_Holder **)&D_801BBCD0)->unk2C)
extern void contPakRumbleInitAll();
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
typedef struct obj102PlayerAct5Sound_Struct {
    s16 a;
    s32 b;
    f32 c;
    s16 d;
} obj102PlayerAct5Sound_Struct;
extern void hudHpShow(void);
void obj105Idle(s32 arg0, s32 arg1);
#define P ((*(obj102CamReturn_Struct_Holder **)&D_801BBCD0)->unk2C)

extern void evtFlagClear(s32);
extern s32 roomRequestGroupSpawn(u16);
struct obj105CamReturn_Struct {
    u8 pad[0x93];
    u8 unk93;
    f32 unk94;
    u8 pad2[0xA0 - 0x98];
    u16 unkA0;
};
extern struct obj105CamReturn_Struct *doorGetByIndex(s32);
extern u8 D_802469E4[];

struct obj105CamReturn_A { u8 pad[0x3C]; u16 unk3C; };

#undef D_801BBCD0
#undef D_802469E4
#undef P
#undef contPakRumbleInitAll
#undef mathSinTbl13
#undef mathCosTbl13
#undef roomRequestGroupSpawn
#undef evtFlagClear
#undef doorGetByIndex
#undef hudHpShow
#undef obj102PlayerAct5Sound_Struct
#undef obj102CamReturn_Struct_Cam
#undef obj102CamReturn_Struct_Holder
#undef obj105Idle
#undef obj109Main_Struct_Cam
#undef obj109Main_Struct_Holder
#define D_801BBCD0 D_801BBCD0__obj105CamReturn_eaa42538
#define D_802469E4 D_802469E4__obj105CamReturn_eaa42538
#define contPakRumbleInitAll contPakRumbleInitAll__obj105CamReturn_eaa42538
#define mathSinTbl13 mathSinTbl13__obj105CamReturn_eaa42538
#define mathCosTbl13 mathCosTbl13__obj105CamReturn_eaa42538
#define roomRequestGroupSpawn roomRequestGroupSpawn__obj105CamReturn_eaa42538
#define evtFlagClear evtFlagClear__obj105CamReturn_eaa42538
#define doorGetByIndex doorGetByIndex__obj105CamReturn_eaa42538
#define func_801C2F0C func_801C2F0C__obj105CamReturn_eaa42538
#define hudHpShow hudHpShow__obj105CamReturn_eaa42538
#define obj102PlayerAct5Sound_Struct obj102PlayerAct5Sound_Struct__obj105CamReturn_eaa42538
#define obj102CamReturn_Struct_Cam obj102CamReturn_Struct_Cam__obj105CamReturn_eaa42538
#define obj102CamReturn_Struct_Holder obj102CamReturn_Struct_Holder__obj105CamReturn_eaa42538
#define obj105CamReturn_A obj105CamReturn_A__obj105CamReturn_eaa42538
#define obj105CamReturn_Struct obj105CamReturn_Struct__obj105CamReturn_eaa42538
#define obj105Idle obj105Idle__obj105CamReturn_eaa42538
#define obj109Main_Struct_Cam obj109Main_Struct_Cam__obj105CamReturn_eaa42538
#define obj109Main_Struct_Holder obj109Main_Struct_Holder__obj105CamReturn_eaa42538
#define P ((*(obj102CamReturn_Struct_Holder **)&D_801BBCD0)->unk2C)
typedef struct obj109Main_Struct_Cam {
    u8 pad0[0x4];
    f32 unk4;
    u8 pad1[0x4];
    f32 unkC;
    u8 pad2[0x30 - 0x10];
    f32 unk30;
    f32 unk34;
    f32 unk38;
} obj109Main_Struct_Cam;
typedef struct obj109Main_Struct_Holder {
    u8 pad0[0x2C];
    obj109Main_Struct_Cam *unk2C;
} obj109Main_Struct_Holder;
extern struct obj109Main_Struct_Holder *D_801BBCD0;
typedef struct obj102CamReturn_Struct_Cam {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
    u8 pad2[0x1C];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} obj102CamReturn_Struct_Cam;
typedef struct obj102CamReturn_Struct_Holder {
    u8 pad[0x2C];
    obj102CamReturn_Struct_Cam *unk2C;
} obj102CamReturn_Struct_Holder;
#define P ((*(obj102CamReturn_Struct_Holder **)&D_801BBCD0)->unk2C)
extern void contPakRumbleInitAll();
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
struct obj105CamReturn_Struct {
    u8 pad[0x93];
    u8 unk93;
    f32 unk94;
    u8 pad2[0xA0 - 0x98];
    u16 unkA0;
};
extern struct obj105CamReturn_Struct *doorGetByIndex(s32);
typedef struct obj102PlayerAct5Sound_Struct {
    s16 a;
    s32 b;
    f32 c;
    s16 d;
} obj102PlayerAct5Sound_Struct;
extern s32 func_801C2F0C(u16, void *);
extern void hudHpShow(void);
struct obj105CamReturn_A { u8 pad[0x3C]; u16 unk3C; };
void obj105Idle(s32 arg0, s32 arg1);
extern void evtFlagClear(s32);
extern s32 roomRequestGroupSpawn(u16);
extern u8 D_802469E4[];

#undef D_801BBCD0
#undef D_802469E4
#undef P
#undef contPakRumbleInitAll
#undef mathSinTbl13
#undef mathCosTbl13
#undef roomRequestGroupSpawn
#undef evtFlagClear
#undef doorGetByIndex
#undef func_801C2F0C
#undef hudHpShow
#undef obj102PlayerAct5Sound_Struct
#undef obj102CamReturn_Struct_Cam
#undef obj102CamReturn_Struct_Holder
#undef obj105CamReturn_A
#undef obj105CamReturn_Struct
#undef obj105Idle
#undef obj109Main_Struct_Cam
#undef obj109Main_Struct_Holder
#define D_801BBCD0 D_801BBCD0__obj105CamReturn_f5662e55
#define D_802469E4 D_802469E4__obj105CamReturn_f5662e55
#define contPakRumbleInitAll contPakRumbleInitAll__obj105CamReturn_f5662e55
#define mathSinTbl13 mathSinTbl13__obj105CamReturn_f5662e55
#define mathCosTbl13 mathCosTbl13__obj105CamReturn_f5662e55
#define roomRequestGroupSpawn roomRequestGroupSpawn__obj105CamReturn_f5662e55
#define evtFlagClear evtFlagClear__obj105CamReturn_f5662e55
#define doorGetByIndex doorGetByIndex__obj105CamReturn_f5662e55
#define func_801C2F0C func_801C2F0C__obj105CamReturn_f5662e55
#define hudHpShow hudHpShow__obj105CamReturn_f5662e55
#define obj102PlayerAct5Sound_Struct obj102PlayerAct5Sound_Struct__obj105CamReturn_f5662e55
#define obj102CamReturn_Struct_Cam obj102CamReturn_Struct_Cam__obj105CamReturn_f5662e55
#define obj102CamReturn_Struct_Holder obj102CamReturn_Struct_Holder__obj105CamReturn_f5662e55
#define obj105CamReturn_A obj105CamReturn_A__obj105CamReturn_f5662e55
#define obj105CamReturn_Struct obj105CamReturn_Struct__obj105CamReturn_f5662e55
#define obj105Idle obj105Idle__obj105CamReturn_f5662e55
#define obj109Main_Struct_Cam obj109Main_Struct_Cam__obj105CamReturn_f5662e55
#define obj109Main_Struct_Holder obj109Main_Struct_Holder__obj105CamReturn_f5662e55
#define P ((*(obj102CamReturn_Struct_Holder **)&D_801BBCD0)->unk2C)
typedef struct obj109Main_Struct_Cam {
    u8 pad0[0x4];
    f32 unk4;
    u8 pad1[0x4];
    f32 unkC;
    u8 pad2[0x30 - 0x10];
    f32 unk30;
    f32 unk34;
    f32 unk38;
} obj109Main_Struct_Cam;
typedef struct obj109Main_Struct_Holder {
    u8 pad0[0x2C];
    obj109Main_Struct_Cam *unk2C;
} obj109Main_Struct_Holder;
extern struct obj109Main_Struct_Holder *D_801BBCD0;
typedef struct obj102CamReturn_Struct_Cam {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
    u8 pad2[0x1C];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} obj102CamReturn_Struct_Cam;
typedef struct obj102CamReturn_Struct_Holder {
    u8 pad[0x2C];
    obj102CamReturn_Struct_Cam *unk2C;
} obj102CamReturn_Struct_Holder;
#define P ((*(obj102CamReturn_Struct_Holder **)&D_801BBCD0)->unk2C)
extern void contPakRumbleInitAll();
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
struct obj105CamReturn_Struct {
    u8 pad[0x93];
    u8 unk93;
    f32 unk94;
    u8 pad2[0xA0 - 0x98];
    u16 unkA0;
};
extern struct obj105CamReturn_Struct *doorGetByIndex(s32);
typedef struct obj102PlayerAct5Sound_Struct {
    s16 a;
    s32 b;
    f32 c;
    s16 d;
} obj102PlayerAct5Sound_Struct;
extern s32 func_801C2F0C(u16, void *);
extern void hudHpShow(void);
struct obj105CamReturn_A { u8 pad[0x3C]; u16 unk3C; };
void obj105Idle(s32 arg0, s32 arg1);
extern void evtFlagClear(s32);
extern s32 roomRequestGroupSpawn(u16);
extern u8 D_802469E4[];

void obj105CamReturn(struct obj105CamReturn_A *arg0, s32 arg1) {
    obj102CamReturn_Struct_Cam *c;
    s32 t;
    struct obj105CamReturn_Struct *p;
    f32 s;

    t = arg0->unk3C++;
    if (t == 0x1A) {
        evtFlagClear(0x2A1);
        roomRequestGroupSpawn(0x20);
    }
    if (t == 0x1E) {
        p = doorGetByIndex(6);
        p->unk93 = 1;
        p->unk94 = 0.0f;
    }
    if (t == 0x78) {
        evtFlagSet(0x2A1);
        fadeStart(arg0, 0, 0, 0, 0x14, 0, 1, 0);
    }
    if (t >= 0x96) {
        D_80089354 = 0;
        fadeStart(arg0, 0, 0, 0, 0x14, 0, 2, 0);
        s = mathSinTbl13(P->unk12);
        camera_changeEX(D_802469E4, 0x3E1, arg0, 2, 1, 0.0f, (c = P)->unk4 - s * 40.0f, c->unk8 + 20.0f, c->unkC - mathCosTbl13(P->unk12) * 40.0f, 0.0f, c->unk4, c->unk8 + 15.0f, c->unkC, 0.0f, 35.0f, -1, -1);
        func_801C2F0C(1, 0);
        hudHpShow();
        contPakRumbleInitAll();
        evtFlagSet(0x172);
        p = doorGetByIndex(7);
        p->unkA0 |= 0x20;
        gobjSetMidProc(arg0, obj105Idle);
    }
}
#undef P
#undef D_801BBCD0
#undef D_802469E4
#undef contPakRumbleInitAll
#undef mathSinTbl13
#undef mathCosTbl13
#undef roomRequestGroupSpawn
#undef evtFlagClear
#undef doorGetByIndex
#undef func_801C2F0C
#undef hudHpShow
#undef obj102PlayerAct5Sound_Struct
#undef obj102CamReturn_Struct_Cam
#undef obj102CamReturn_Struct_Holder
#undef obj105CamReturn_A
#undef obj105CamReturn_Struct
#undef obj105Idle
#undef obj109Main_Struct_Cam
#undef obj109Main_Struct_Holder
#define D_801BBCD0 D_801BBCD0__obj105CamReturn_eaa42538
#define D_802469E4 D_802469E4__obj105CamReturn_eaa42538
#define P ((*(obj102CamReturn_Struct_Holder **)&D_801BBCD0)->unk2C)
#define contPakRumbleInitAll contPakRumbleInitAll__obj105CamReturn_eaa42538
#define mathSinTbl13 mathSinTbl13__obj105CamReturn_eaa42538
#define mathCosTbl13 mathCosTbl13__obj105CamReturn_eaa42538
#define roomRequestGroupSpawn roomRequestGroupSpawn__obj105CamReturn_eaa42538
#define evtFlagClear evtFlagClear__obj105CamReturn_eaa42538
#define doorGetByIndex doorGetByIndex__obj105CamReturn_eaa42538
#define func_801C2F0C func_801C2F0C__obj105CamReturn_eaa42538
#define hudHpShow hudHpShow__obj105CamReturn_eaa42538
#define obj102PlayerAct5Sound_Struct obj102PlayerAct5Sound_Struct__obj105CamReturn_eaa42538
#define obj102CamReturn_Struct_Cam obj102CamReturn_Struct_Cam__obj105CamReturn_eaa42538
#define obj102CamReturn_Struct_Holder obj102CamReturn_Struct_Holder__obj105CamReturn_eaa42538
#define obj105CamReturn_A obj105CamReturn_A__obj105CamReturn_eaa42538
#define obj105CamReturn_Struct obj105CamReturn_Struct__obj105CamReturn_eaa42538
#define obj105Idle obj105Idle__obj105CamReturn_eaa42538
#define obj109Main_Struct_Cam obj109Main_Struct_Cam__obj105CamReturn_eaa42538
#define obj109Main_Struct_Holder obj109Main_Struct_Holder__obj105CamReturn_eaa42538
#undef P
#undef D_801BBCD0
#undef D_802469E4
#undef contPakRumbleInitAll
#undef mathSinTbl13
#undef mathCosTbl13
#undef roomRequestGroupSpawn
#undef evtFlagClear
#undef doorGetByIndex
#undef func_801C2F0C
#undef hudHpShow
#undef obj102PlayerAct5Sound_Struct
#undef obj102CamReturn_Struct_Cam
#undef obj102CamReturn_Struct_Holder
#undef obj105CamReturn_A
#undef obj105CamReturn_Struct
#undef obj105Idle
#undef obj109Main_Struct_Cam
#undef obj109Main_Struct_Holder
#define D_801BBCD0 D_801BBCD0__obj105CamReturn
#define D_802469E4 D_802469E4__obj105CamReturn
#define P ((*(obj102CamReturn_Struct_Holder **)&D_801BBCD0)->unk2C)
#define contPakRumbleInitAll contPakRumbleInitAll__obj105CamReturn
#define mathSinTbl13 mathSinTbl13__obj105CamReturn
#define mathCosTbl13 mathCosTbl13__obj105CamReturn
#define roomRequestGroupSpawn roomRequestGroupSpawn__obj105CamReturn
#define evtFlagClear evtFlagClear__obj105CamReturn
#define doorGetByIndex doorGetByIndex__obj105CamReturn
#define hudHpShow hudHpShow__obj105CamReturn
#define obj102PlayerAct5Sound_Struct obj102PlayerAct5Sound_Struct__obj105CamReturn
#define obj102CamReturn_Struct_Cam obj102CamReturn_Struct_Cam__obj105CamReturn
#define obj102CamReturn_Struct_Holder obj102CamReturn_Struct_Holder__obj105CamReturn
#define obj105Idle obj105Idle__obj105CamReturn
#define obj109Main_Struct_Cam obj109Main_Struct_Cam__obj105CamReturn
#define obj109Main_Struct_Holder obj109Main_Struct_Holder__obj105CamReturn
#undef P
#undef D_801BBCD0
#undef D_802469E4
#undef contPakRumbleInitAll
#undef mathSinTbl13
#undef mathCosTbl13
#undef roomRequestGroupSpawn
#undef evtFlagClear
#undef doorGetByIndex
#undef hudHpShow
#undef obj102PlayerAct5Sound_Struct
#undef obj102CamReturn_Struct_Cam
#undef obj102CamReturn_Struct_Holder
#undef obj105Idle
#undef obj109Main_Struct_Cam
#undef obj109Main_Struct_Holder


void obj105Idle(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}




#define gSdataModelDobjDesc gSdataModelDobjDesc__obj109Init
#define D_802442D8 D_802442D8__obj109Init
#define mathSinTbl13 mathSinTbl13__obj109Init
#define mathCosTbl13 mathCosTbl13__obj109Init
#define gobjSetPausable gobjSetPausable__obj109Init
#define randInt randInt__obj109Init
#define objTexAnimStart objTexAnimStart__obj109Init
#define obj104PlayerAct6 obj104PlayerAct6__obj109Init
#define obj109Main obj109Main__obj109Init
#define obj109Main_Struct obj109Main_Struct__obj109Init
#define obj109Main_Struct_Obj obj109Main_Struct_Obj__obj109Init
#define obj122Init_Struct_Quad obj122Init_Struct_Quad__obj109Init
#define obj122Init_Union_Quad obj122Init_Union_Quad__obj109Init
#define POS(f) ((f32)arg0->unk38->f / 10.0)
#define obj104PlayerAct6 obj104PlayerAct6_early
typedef struct obj122Init_Struct_Quad {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} obj122Init_Struct_Quad;
typedef union obj122Init_Union_Quad {
    s64 align;
    obj122Init_Struct_Quad w;
} obj122Init_Union_Quad;
extern obj122Init_Union_Quad gSdataModelDobjDesc;
#define POS(f) ((f32)arg0->unk38->f / 10.0)
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern void gobjSetPausable(s32);
extern s16 randInt(s32);
void obj104PlayerAct6(void *arg0, s32 arg1);
typedef struct obj109Main_Struct_Obj {
    u8 pad0[0x6];
    s16 unk6;
    s16 unk8;
    s16 unkA;
    u8 pad1[0x4];
    u32 unk10;
} obj109Main_Struct_Obj;
typedef struct obj109Main_Struct {
    u8 pad0[0x38];
    obj109Main_Struct_Obj *unk38;
    u16 unk3C;
    u8 pad1[0x90 - 0x3E];
    f32 unk90;
    u8 unk94;
} obj109Main_Struct;
void obj109Main(obj109Main_Struct *arg0, s32 arg1);


typedef struct obj109Init_Struct_Inner {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad2[0x8];
    s32 unk30;
    u8 pad3[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} obj109Init_Struct_Inner;
typedef struct obj109Init_Struct_Outer {
    u8 pad0[0x30];
    obj109Init_Struct_Inner *unk30;
} obj109Init_Struct_Outer;
extern void objTexAnimStart(void *, s32, s32, f32, s32, s32);
extern u8 D_802442D8[];

#define CAM(i) arg1[i]->unk30
#define GETR r = randInt(0x2000)
#define ARG1 r

void obj109Init(obj109Main_Struct *arg0, obj109Init_Struct_Outer **arg1) {
    obj122Init_Union_Quad sp88;
    s32 i;
    s16 t;
    u16 r;
    f32 v;
    f32 m;

    if (objStructStart(arg0, objCommonDestruct) != 0) {
        gobjSetPausable((s32)arg0);
        sp88 = gSdataModelDobjDesc;
        sp88.w.unk4 = 0x80000300;
        for (i = 0; i < 0xE; i++) {
            dobjCreate((s32)arg0, &sp88);
        }
        gobjCollectDobjs((s32)arg0);
        for (i = 0; i < 0xE; i++) {
            objSetDobjKindModel(arg0, i, 0x4B2, 0);
            objTexAnimStart(arg0, 0x4B2, 1, 1.0f, 1, i);
            CAM(i)->unk24 = 0x80300;
            CAM(i)->unk30 = (u32)D_802442D8 | 0x40000000;
            CAM(i)->unk48 = 0xFF;
            CAM(i)->unk49 = 0xE6;
            CAM(i)->unk4A = 0;
            CAM(i)->unk4B = 0xC8;
            CAM(i)->unk4C = 0xFF;
            CAM(i)->unk4D = 0;
            CAM(i)->unk4E = 0;
        }
        switch (arg0->unk38->unk10 >> 24) {
        case 0:
            CAM(0)->unk18 = 0.3f;
            CAM(0)->unk1C = 0.4f;
            CAM(0)->unk20 = 0.3f;
            CAM(0)->unk4 = POS(unk6);
            CAM(0)->unk8 = POS(unk8) + 17.0;
            CAM(0)->unkC = POS(unkA);
            for (i = 1; i < 6; i++) {
                v = randInt(0x32) / 1000.0 + 0.2;
                CAM(i)->unk20 = v;
                CAM(i)->unk1C = v;
                CAM(i)->unk18 = v;
                GETR;
                CAM(i)->unk4 = mathSinTbl13(ARG1) * 10.0f + POS(unk6);
                CAM(i)->unk8 = POS(unk8) + 8.0;
                CAM(i)->unkC = mathCosTbl13(r) * 10.0f + POS(unkA);
            }
            for (i = 6; i != 0xE; i++) {
                v = randInt(0x32) / 1000.0 + 0.1;
                CAM(i)->unk20 = v;
                CAM(i)->unk1C = v;
                CAM(i)->unk18 = v;
                GETR;
                CAM(i)->unk4 = mathSinTbl13(ARG1) * 15.0f + POS(unk6);
                CAM(i)->unk8 = POS(unk8) + 3.0;
                CAM(i)->unkC = mathCosTbl13(r) * 15.0f + POS(unkA);
            }
            arg0->unk3C = 0;
            arg0->unk90 = 14.0f;
            break;
        case 1:
            CAM(0)->unk18 = 0.15f;
            CAM(0)->unk1C = 0.2f;
            CAM(0)->unk20 = 0.15f;
            CAM(0)->unk4 = POS(unk6);
            CAM(0)->unk8 = POS(unk8) + 8.0;
            CAM(0)->unkC = POS(unkA);
            for (i = 1; i < 6; i++) {
                v = randInt(0x1E) / 1000.0 + 0.12;
                CAM(i)->unk20 = v;
                CAM(i)->unk1C = v;
                CAM(i)->unk18 = v;
                GETR;
                CAM(i)->unk4 = mathSinTbl13(ARG1) * 7.0f + POS(unk6);
                CAM(i)->unk8 = POS(unk8) + 4.0;
                CAM(i)->unkC = mathCosTbl13(r) * 7.0f + POS(unkA);
            }
            for (i = 6; i != 0xE; i++) {
                v = randInt(0x1E) / 1000.0 + 0.06;
                CAM(i)->unk20 = v;
                CAM(i)->unk1C = v;
                CAM(i)->unk18 = v;
                GETR;
                CAM(i)->unk4 = mathSinTbl13(ARG1) * 12.0f + POS(unk6);
                CAM(i)->unk8 = POS(unk8) + 1.5;
                CAM(i)->unkC = mathCosTbl13(r) * 12.0f + POS(unkA);
            }
            arg0->unk3C = 0;
            arg0->unk90 = 10.0f;
            break;
        case 2:
            CAM(0)->unk18 = 0.07f;
            CAM(0)->unk1C = 0.07f;
            CAM(0)->unk20 = 0.07f;
            CAM(0)->unk4 = POS(unk6);
            CAM(0)->unk8 = POS(unk8);
            CAM(0)->unkC = POS(unkA);
            for (i = 1; i < 6; i++) {
                v = randInt(0x14) / 1000.0 + 0.05;
                CAM(i)->unk20 = v;
                CAM(i)->unk1C = v;
                CAM(i)->unk18 = v;
                GETR;
                CAM(i)->unk4 = mathSinTbl13(ARG1) * 6.0f + POS(unk6);
                CAM(i)->unk8 = POS(unk8);
                CAM(i)->unkC = mathCosTbl13(r) * 6.0f + POS(unkA);
            }
            for (i = 6; i != 0xE; i++) {
                v = randInt(0x14) / 1000.0 + 0.03;
                CAM(i)->unk20 = v;
                CAM(i)->unk1C = v;
                CAM(i)->unk18 = v;
                r = randInt(0x2000);
                m = randInt(0x3C) / 10.0 + 10.0;
                t = r;
                CAM(i)->unk4 = mathSinTbl13(t) * m + POS(unk6);
                CAM(i)->unk8 = POS(unk8);
                CAM(i)->unkC = mathCosTbl13(t) * m + POS(unkA);
            }
            arg0->unk3C = 0;
            arg0->unk90 = 8.0f;
            break;
        }
        arg0->unk94 = 0;
        gobjSetMidProc(arg0, obj109Main);
    }
}
#undef POS
#undef CAM
#undef GETR
#undef ARG1
#undef gSdataModelDobjDesc
#undef D_802442D8
#undef mathSinTbl13
#undef mathCosTbl13
#undef gobjSetPausable
#undef randInt
#undef objTexAnimStart
#undef obj104PlayerAct6
#undef obj109Main
#undef obj109Main_Struct
#undef obj109Main_Struct_Obj
#undef obj122Init_Struct_Quad
#undef obj122Init_Union_Quad


typedef struct obj109Main_Struct_Obj {
    u8 pad0[0x6];
    s16 unk6;
    s16 unk8;
    s16 unkA;
    u8 pad1[0x4];
    u32 unk10;
} obj109Main_Struct_Obj;

typedef struct obj109Main_Struct {
    u8 pad0[0x38];
    obj109Main_Struct_Obj *unk38;
    u16 unk3C;
    u8 pad1[0x90 - 0x3E];
    f32 unk90;
    u8 unk94;
} obj109Main_Struct;

typedef struct obj109Main_Struct_Cam {
    u8 pad0[0x4];
    f32 unk4;
    u8 pad1[0x4];
    f32 unkC;
    u8 pad2[0x30 - 0x10];
    f32 unk30;
    f32 unk34;
    f32 unk38;
} obj109Main_Struct_Cam;

typedef struct obj109Main_Struct_Holder {
    u8 pad0[0x2C];
    obj109Main_Struct_Cam *unk2C;
} obj109Main_Struct_Holder;

extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 mathAtan2Tbl13(f32, f32);
extern s32 fxSpawnParticle(f32, f32, f32, f32, f32, f32, f32, u8, u8, u8, u8, u8, u8, u8, s8, f32, u8, u8);
extern s16 randInt(s32);
extern f32 mathDist3(f32, f32, f32, f32, f32, f32);
extern s32 doorIsPassing(void);
extern void sndSetVolByDist(f32, f32, f32, f32, s32);
extern void sndSetPanByDir(f32, f32, f32, s32);
extern s32 obj054HitPlayer(f32, f32, f32, f32, s32, f32, f32, s32);
extern void fxPoolSpawn(f32, f32, f32, f32, f32, f32, s32);
extern u8 D_801BBC0D;
extern obj109Main_Struct_Holder *D_801BBCD0;
extern obj109Main_Struct_Holder *D_801BBCD8;
extern u16 D_802443D8[];

#define POS(f) ((f32)arg0->unk38->f / 10.0)

void obj109Main(obj109Main_Struct *arg0, s32 arg1) {
    f32 sp7C;
    f32 dist;
    s16 sp76;
    u16 sp74;
    s32 r;
    f32 sc[2];

    if ((arg0->unk38->unk10 >> 0x18) != 2 && arg0->unk94 == 0 && doorIsPassing() == 0) {
        sndPlay(0x1A0);
        arg0->unk94 = 1;
    }
    if ((arg0->unk38->unk10 >> 0x18) != 2) {
        dist = mathDist3(POS(unk6), POS(unk8), POS(unkA), D_801BBCD8->unk2C->unk30, D_801BBCD8->unk2C->unk34, D_801BBCD8->unk2C->unk38);
        if (dist < D_80246C60) {
            D_80246C60 = dist;
            sndSetVolByDist(POS(unk6), POS(unk8), POS(unkA), 500.0f, 0x1A0);
            sndSetPanByDir(POS(unk6), POS(unk8), POS(unkA), 0x1A0);
        }
    }
    if ((arg0->unk38->unk10 >> 0x18) != 2) {
        if (!(arg0->unk3C++ & 1)) {
            sp76 = randInt(0x2000);
            sp7C = randInt(0x3E8) / 100.0;
            sc[0] = mathSinTbl13((s32)sp76);
            sc[1] = mathCosTbl13((s32)sp76);
            r = randInt(0x46);
            fxSpawnParticle(sc[0] * sp7C + POS(unk6), arg0->unk90 + POS(unk8) + 4.0, sc[1] * sp7C + POS(unkA), 0.0f, 0.800000012f, 0.0f, 0.0f, 0x38, 0x26, 0, 0x32, 0x32, 0x32, 0xB4, -4, r / 1000.0 + 0.15, 0xB, 0);
        }
    }
    if ((arg0->unk38->unk10 >> 0x18) != 2) {
        sp74 = D_802443D8[D_801BBC0D];
        if (obj054HitPlayer(POS(unk6), POS(unk8), POS(unkA), arg0->unk90,
                          mathAtan2Tbl13(POS(unk6) - D_801BBCD0->unk2C->unk4, POS(unkA) - D_801BBCD0->unk2C->unkC), 1.0f, 1.0f, sp74) != 0) {
            fxPoolSpawn(POS(unk6), POS(unk8), POS(unkA), 0.0f, 0.0f, 0.0f, 2);
        }
    }
}

#define obj122Main obj122Main__obj122Init
struct obj122Main_Inner {
    u8 pad[0x4C];
    u8 unk4C;
    u8 unk4D;
};
struct obj122Main_Outer {
    u8 pad[0x30];
    struct obj122Main_Inner *unk30;
};
void obj122Main(s32 arg0, struct obj122Main_Outer **arg1);



typedef struct obj122Init_Struct_Inner {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad1[0x08];
    s32 unk30;
    u8 pad2[0x17];
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} obj122Init_Struct_Inner;

typedef struct obj122Init_Struct_Outer {
    u8 pad0[0x30];
    obj122Init_Struct_Inner *unk30;
} obj122Init_Struct_Outer;

extern void gobjSetPausable(s32);
extern void dobjSetSegFromKind(s32, s32, s32, s32, s32);
extern u32 D_80244338[];

void obj122Init(s32 arg0, obj122Init_Struct_Outer **arg1) {
    obj122Init_Union_Quad sp28;

    sp28.w = gSdataModelDobjDesc.w;
    sp28.w.unk4 = 0x80000600;
    dobjCreate(arg0, &sp28);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel((void *) arg0, 0, 0x293, 2);
    dobjSetSegFromKind(arg0, 0x293, 3, 0, 0);
    (*arg1)->unk30->unk24 |= 0x4100;
    (*arg1)->unk30->unk30 = (s32) D_80244338 | 0x40000000;
    (*arg1)->unk30->unk4B = 0x80;
    (*arg1)->unk30->unk4C = 0;
    (*arg1)->unk30->unk4D = 0;
    (*arg1)->unk30->unk4E = 0xFF;
    (*arg1)->unk30->unk4F = 0xFF;
    gobjSetPausable(arg0);
    gobjSetMidProc((void *) arg0, (void *) obj122Main);
}
#undef obj122Main




void obj122Main(s32 arg0, struct obj122Main_Outer **arg1) {
    struct obj122Main_Inner *temp_v0;

    temp_v0 = (*arg1)->unk30;
    temp_v0->unk4C++;
    temp_v0 = (*arg1)->unk30;
    temp_v0->unk4D++;
}

/* Readonly constants retained after the last ASM donor became C. */
/* hh-owned-pool func_802408F0 80246A30 80246A34 */
/* hh-owned-pool obj108Main 80246A34 80246A38 */
/* hh-owned-pool obj102WaitPlayer 80246A38 80246A58 */
/* hh-owned-pool obj102PlayerAct6 80246A58 80246A60 */
/* hh-owned-pool obj102CamReturn 80246A60 80246A64 */
/* hh-owned-pool obj104CutCamera 80246A64 80246A70 */
/* hh-owned-pool obj105CutCamera 80246A70 80246A88 */
/* hh-owned-pool obj109Init 80246A88 80246AE8 */
/* hh-owned-pool obj109Main 80246AE8 80246B00 */
