#define func_80380CD8 func_80380CD8__merge_frozen
#include "common.h"


extern s32 gobjCreateChild();
extern u8 D_801BC3D8[];
extern u8 D_803897CC[];
extern s32 D_8038CFB0;

s32 func_8037FFF0(s32 arg0) {
    if (*(u16 *)&D_801BC3D8[0x3B2] == 0) {
        gobjCreateChild(arg0, D_803897CC);
        D_8038CFB0 = arg0;
        *(u16 *)&D_801BC3D8[0x3B2] = 1;
        return 0;
    }
    if (*(u16 *)&D_801BC3D8[0x3B2] == 2) {
        return 1;
    }
    return 0;
}

#define D_8038CFB0 D_8038CFB0__func_8038005C

typedef struct func_8038005C_Struct {
    u8 pad[0x94];
    u8 unk94;
} func_8038005C_Struct;

extern s32 gobjCollectDobjs(void *);
extern void dobjSetRGBA(void *, s32, s32, s32, s32);
extern s32 D_8008DA88[];
extern void *D_8038CFB0;

typedef struct func_8038005C_D_8038CFB0 {
    u8 pad0[0x5C];
    s32 *unk5C;
} func_8038005C_D_8038CFB0;
void func_8038005C(func_8038005C_Struct *arg0, u8 arg1, u8 arg2, u8 arg3, u8 arg4)
{
  s32 *temp_s3;
  s32 *temp_v0;
  s32 *temp_s2;
  s32 var_s0;
  temp_v0 = ((func_8038005C_D_8038CFB0 *)D_8038CFB0)->unk5C;
  temp_s3 = (s32 *) temp_v0[1];
 gobjCollectDobjs(D_8038CFB0); temp_s2 = (s32 *) D_8008DA88; var_s0 = 1; if (arg0->unk94 >= 2) { do {
      if (temp_s3[var_s0] >= 0)
      {
        dobjSetRGBA(temp_s2[var_s0], arg1 & 0xFF, arg2 & 0xFF, arg3 & 0xFF, arg4);
      }
      var_s0 = (var_s0 + 1) & 0xFF;
    }
    while (var_s0 < arg0->unk94);
  }
}
#undef D_8038CFB0

#define D_80164F40 D_80164F40__func_80380140
#define gParticleTypes gParticleTypes__func_80380140
#define D_801BBC2C D_801BBC2C__func_80380140
#define D_803897F4 D_803897F4__func_80380140
#define dobjCreate dobjCreate__func_80380140
#define func_8001F74C func_8001F74C__func_80380140
#define func_8012C4D0 func_8012C4D0__func_80380140
#define func_8012C89C func_8012C89C__func_80380140
#define func_8012CF8C func_8012CF8C__func_80380140
#define func_8012D814 func_8012D814__func_80380140
extern void (*D_803897C0)(void *);


typedef struct func_80380140_StructV { s32 w[5]; } func_80380140_StructV;
typedef struct func_80380140_StructQ { s32 w[4]; } func_80380140_StructQ;
typedef struct func_80380140_StructT { s32 w[3]; } func_80380140_StructT;
typedef struct func_80380140_StructC {
    u8 pad0[4]; f32 unk4, unk8, unkC; u8 pad1[8];
    f32 unk18, unk1C, unk20; s32 unk24; u8 pad2[8]; s32 unk30;
    u8 pad3[0xC];
    s32 unk40;
    u8 pad44[0x4]; u8 unk48, unk49, unk4A, unk4B, unk4C, unk4D, unk4E;
} func_80380140_StructC;
typedef struct func_80380140_StructB { u8 pad[0x30]; func_80380140_StructC *unk30; } func_80380140_StructB;
typedef struct func_80380140_StructA {
    u8 pad[0x24]; func_80380140_StructB *unk24; u8 pad1[4]; s32 unk2C;
    u8 pad2[0xC]; s16 unk3C; u8 unk3E, pad3; f32 unk40, unk44, unk48;
    u8 pad4[0x44]; u8 unk90, unk91; s16 unk92;
} func_80380140_StructA;
typedef struct func_80380140_StructE {
    u8 pad[2]; u16 unk2, unk4, unk6, unk8, unkA, unkC; u8 padE[2]; s32 unk10, unk14, unk18;
} func_80380140_StructE;
extern func_80380140_StructA *func_8012C4D0(s32, func_80380140_StructV, s32);
extern void *dobjCreate(s32, void *);
extern void func_8001F74C(void *);
extern void func_8012C89C(void *, s32, u16, u16);
extern void func_8012D814(void *, u32, u16, f32, s32);
extern func_80380140_StructV D_803897F4;
extern func_80380140_StructQ D_80164F40;
extern u8 gParticleTypes[];
extern s32 D_801BBC2C;

#undef D_80164F40
#undef gParticleTypes
#undef D_801BBC2C
#undef D_803897F4
#undef dobjCreate
#undef func_8001F74C
#undef func_8012C4D0
#undef func_8012C89C
#undef func_8012CF8C
#undef func_8012D814
#define D_80164F40 D_80164F40__func_80380140_e9e920c0
#define gParticleTypes gParticleTypes__func_80380140_e9e920c0
#define D_801BBC2C D_801BBC2C__func_80380140_e9e920c0
#define D_803897F4 D_803897F4__func_80380140_e9e920c0
#define dobjCreate dobjCreate__func_80380140_e9e920c0
#define func_8001F74C func_8001F74C__func_80380140_e9e920c0
#define func_8012C4D0 func_8012C4D0__func_80380140_e9e920c0
#define func_8012C89C func_8012C89C__func_80380140_e9e920c0
#define func_8012CF8C func_8012CF8C__func_80380140_e9e920c0
#define func_8012D814 func_8012D814__func_80380140_e9e920c0
#define func_80380140_StructA func_80380140_StructA__func_80380140_e9e920c0
#define func_80380140_StructB func_80380140_StructB__func_80380140_e9e920c0
#define func_80380140_StructC func_80380140_StructC__func_80380140_e9e920c0
#define func_80380140_StructE func_80380140_StructE__func_80380140_e9e920c0
#define func_80380140_StructQ func_80380140_StructQ__func_80380140_e9e920c0
#define func_80380140_StructV func_80380140_StructV__func_80380140_e9e920c0
#define func_803805A0_StructF func_803805A0_StructF__func_80380140_e9e920c0
#define func_803805A0_StructO func_803805A0_StructO__func_80380140_e9e920c0
typedef struct func_803805A0_StructF {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad2[0x30 - 0x24];
    u32 unk30;
} func_803805A0_StructF;
typedef struct func_803805A0_StructO {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad1[0x24 - 0x23];
    u32 unk24;
    u8 pad2[4];
    func_803805A0_StructF *unk2C;
    u32 unk30;
} func_803805A0_StructO;
extern func_803805A0_StructO *dobjCreate();

typedef struct func_80380140_StructV { s32 w[5]; } func_80380140_StructV;
typedef struct func_80380140_StructQ { s32 w[4]; } func_80380140_StructQ;
typedef struct func_80380140_StructC {
    u8 pad0[4]; f32 unk4, unk8, unkC; u8 pad1[8];
    f32 unk18, unk1C, unk20; s32 unk24; u8 pad2[8]; s32 unk30;
    u8 pad3[0xC];
    s32 unk40;
    u8 pad44[0x4]; u8 unk48, unk49, unk4A, unk4B, unk4C, unk4D, unk4E;
} func_80380140_StructC;
typedef struct func_80380140_StructB { u8 pad[0x30]; func_80380140_StructC *unk30; } func_80380140_StructB;
typedef struct func_80380140_StructA {
    u8 pad[0x24]; func_80380140_StructB *unk24; u8 pad1[4]; s32 unk2C;
    u8 pad2[0xC]; s16 unk3C; u8 unk3E, pad3; f32 unk40, unk44, unk48;
    u8 pad4[0x44]; u8 unk90, unk91; s16 unk92;
} func_80380140_StructA;
typedef struct func_80380140_StructE {
    u8 pad[2]; u16 unk2; unsigned unk4 : 16; unsigned unk6 : 16; u16 unk8, unkA, unkC; u8 padE[2]; s32 unk10, unk14, unk18;
} func_80380140_StructE;
extern func_80380140_StructA *func_8012C4D0(s32, func_80380140_StructV, s32);
extern void func_8001F74C(void *);
extern void func_8012C89C(void *, s32, u16, u16);
extern void func_8012CF8C(void *, s32 *, u16, u16);
typedef enum { RESOURCE_NONE = 0 } ResourceID;
extern void func_8012D814(void *, ResourceID, u16, f32, s32);
extern func_80380140_StructV D_803897F4;
extern func_80380140_StructQ D_80164F40;
extern func_80380140_StructE gParticleTypes[];
extern s32 D_801BBC2C;

s32 func_80380140(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, u8 arg7, u8 arg8, u8 arg9, u8 arg10, u8 arg11, u8 arg12, u8 arg13, s8 arg14, f32 arg15, u8 arg16, u8 arg17) {
    func_80380140_StructA *s0;
    func_80380140_StructQ sp3C;
    func_80380140_StructE *s1;

    s0 = func_8012C4D0(D_801BBC2C, D_803897F4, 4);
    if (s0 != NULL) {
        s0->unk40 = arg3;
        s0->unk44 = arg4;
        s0->unk48 = arg5;
        s0->unk3E = (u32)arg6;
        s0->unk92 = arg14;
        s0->unk91 = arg17;
        s0->unk90 = arg16;
        s0->unk3C = 0;
        s0->unk2C |= 0x60;
        sp3C = D_80164F40;
        s1 = &gParticleTypes[arg16];
        sp3C.w[1] = s1->unk10;
        dobjCreate(s0, &sp3C);
        gobjCollectDobjs(s0);
        s0->unk24->unk30->unk4 = arg0;
        s0->unk24->unk30->unk8 = arg1;
        s0->unk24->unk30->unkC = arg2;
        s0->unk24->unk30->unk18 = arg15;
        s0->unk24->unk30->unk1C = arg15;
        s0->unk24->unk30->unk20 = arg15;
        s0->unk24->unk30->unk48 = arg7;
        s0->unk24->unk30->unk49 = arg8;
        s0->unk24->unk30->unk4A = arg9;
        s0->unk24->unk30->unk4B = arg13;
        s0->unk24->unk30->unk4C = arg10;
        s0->unk24->unk30->unk4D = arg11;
        s0->unk24->unk30->unk4E = arg12;
        func_8012C89C(s0, 0, s1->unk2, s1->unk4);
        if (s1->unk6 != RESOURCE_NONE) {
            if (arg17 & 1) {
                func_8012D814(s0, s1->unk6, s1->unk8, 1.0f, 1);
            } else {
                func_8012D814(s0, s1->unk6, s1->unk8, 1.0f, 0);
            }
        }
        if (s1->unkA != 0) {
            func_8012CF8C(s0, &s0->unk24->unk30->unk40, s1->unkA, s1->unkC);
        }
        s0->unk24->unk30->unk24 = s1->unk14;
        s0->unk24->unk30->unk30 = s1->unk18 | 0x40000000;
        func_8001F74C(s0);
        return 1;
    }
    return 0;
}
#undef D_80164F40
#undef gParticleTypes
#undef D_801BBC2C
#undef D_803897F4
#undef dobjCreate
#undef func_8001F74C
#undef func_8012C4D0
#undef func_8012C89C
#undef func_8012CF8C
#undef func_8012D814
#undef func_80380140_StructA
#undef func_80380140_StructB
#undef func_80380140_StructC
#undef func_80380140_StructE
#undef func_80380140_StructQ
#undef func_80380140_StructV
#undef func_803805A0_StructF
#undef func_803805A0_StructO
#define D_80164F40 D_80164F40__func_80380140
#define gParticleTypes gParticleTypes__func_80380140
#define D_801BBC2C D_801BBC2C__func_80380140
#define D_803897F4 D_803897F4__func_80380140
#define dobjCreate dobjCreate__func_80380140
#define func_8001F74C func_8001F74C__func_80380140
#define func_8012C4D0 func_8012C4D0__func_80380140
#define func_8012C89C func_8012C89C__func_80380140
#define func_8012CF8C func_8012CF8C__func_80380140
#define func_8012D814 func_8012D814__func_80380140
#undef D_80164F40
#undef gParticleTypes
#undef D_801BBC2C
#undef D_803897F4
#undef dobjCreate
#undef func_8001F74C
#undef func_8012C4D0
#undef func_8012C89C
#undef func_8012CF8C
#undef func_8012D814

#define D_80389820 D_80389820__func_8038047C
#define D_8038CFB4 D_8038CFB4__func_8038047C
#define gobjSetMidProc gobjSetMidProc__func_8038047C
#define func_80020744 func_80020744__func_8038047C
#define func_803805A0 func_803805A0__func_8038047C
#define func_80380B30_SA func_80380B30_SA__func_8038047C
#define func_80380B30_SB func_80380B30_SB__func_8038047C
extern struct func_80380B30_SA *D_8038CFB4;
extern void func_80020744();
void func_803805A0();
extern void gobjSetMidProc(void *, s32);
typedef struct func_80380B30_SB { u8 pad0[4]; f32 unk4; u8 pad8[4]; f32 unkC; u8 pad10[0x20]; u32 unk30; } func_80380B30_SB;
typedef struct func_80380B30_SA { u8 pad[0x2C]; func_80380B30_SB *unk2C; } func_80380B30_SA;
extern void (*D_803897C0)(void *);

typedef struct func_8038047C_StructData {
    u8 pad0[4];
    s32 *entries;
    u8 pad8[4];
    u16 count;
} func_8038047C_StructData;

typedef struct func_8038047C_StructSource {
    u8 pad0[0x24];
    s32 value;
    u8 pad28[0x34];
    func_8038047C_StructData *data;
} func_8038047C_StructSource;

typedef struct func_8038047C_StructState {
    u8 pad0[0x24];
    s32 flags;
    u8 pad28[8];
    s32 callback;
    u8 pad34[0x14];
    u8 r, g, b, a;
} func_8038047C_StructState;

typedef struct func_8038047C_StructObject {
    u8 pad0[0x2C];
    func_8038047C_StructState *state;
} func_8038047C_StructObject;

typedef struct func_8038047C_StructArg {
    u8 pad0[0x90];
    s16 unk90;
    u8 pad92[2];
    u8 unk94;
} func_8038047C_StructArg;

extern u8 D_80389820[];

#undef D_80389820
#undef D_8038CFB4
#undef gobjSetMidProc
#undef func_80020744
#undef func_803805A0
#undef func_80380B30_SA
#undef func_80380B30_SB
#define D_80389820 D_80389820__func_8038047C_09fc1351
#define D_8038CFB4 D_8038CFB4__func_8038047C_09fc1351
#define gobjSetMidProc gobjSetMidProc__func_8038047C_09fc1351
#define func_80020744 func_80020744__func_8038047C_09fc1351
#define func_8038047C_StructArg func_8038047C_StructArg__func_8038047C_09fc1351
#define func_8038047C_StructData func_8038047C_StructData__func_8038047C_09fc1351
#define func_8038047C_StructObject func_8038047C_StructObject__func_8038047C_09fc1351
#define func_8038047C_StructSource func_8038047C_StructSource__func_8038047C_09fc1351
#define func_8038047C_StructState func_8038047C_StructState__func_8038047C_09fc1351
#define func_803805A0 func_803805A0__func_8038047C_09fc1351
#define func_803805A0_StructP func_803805A0_StructP__func_8038047C_09fc1351
#define func_80380B30_SA func_80380B30_SA__func_8038047C_09fc1351
#define func_80380B30_SB func_80380B30_SB__func_8038047C_09fc1351
typedef struct func_80380B30_SB { u8 pad0[4]; f32 unk4; u8 pad8[4]; f32 unkC; u8 pad10[0x20]; u32 unk30; } func_80380B30_SB;
typedef struct func_80380B30_SA { u8 pad[0x2C]; func_80380B30_SB *unk2C; } func_80380B30_SA;
extern struct func_80380B30_SA *D_8038CFB4;
extern void gobjSetMidProc(void *, s32);
extern void func_80020744();
typedef struct func_803805A0_StructP {
    u8 pad0[0x90];
    s16 unk90;
    u8 pad1[2];
    u8 unk94;
} func_803805A0_StructP;
void func_803805A0(func_803805A0_StructP *arg0, s32 arg1);


typedef struct func_8038047C_StructData {
    u8 pad0[4];
    s32 *entries;
    u8 pad8[4];
    u16 count;
} func_8038047C_StructData;

typedef struct func_8038047C_StructSource {
    u8 pad0[0x24];
    s32 value;
    u8 pad28[0x34];
    func_8038047C_StructData *data;
} func_8038047C_StructSource;

typedef struct func_8038047C_StructState {
    u8 pad0[0x24];
    s32 flags;
    u8 pad28[8];
    s32 callback;
    u8 pad34[0x14];
    u8 r, g, b, a;
} func_8038047C_StructState;

typedef struct func_8038047C_StructObject {
    u8 pad0[0x2C];
    func_8038047C_StructState *state;
} func_8038047C_StructObject;

typedef struct func_8038047C_StructArg {
    u8 pad0[0x90];
    s16 unk90;
    u8 pad92[2];
    u8 unk94;
} func_8038047C_StructArg;

extern u8 D_80389820[];

void func_8038047C(func_8038047C_StructArg *arg0, s32 arg1) {
    func_8038047C_StructObject **object;
    func_8038047C_StructSource *src;
    func_8038047C_StructData *data;
    s32 *entries;

    src = (func_8038047C_StructSource *)D_8038CFB0;
    data = src->data;
    entries = data->entries;
    D_8038CFB4 = (void *)src->value;
    arg0->unk90 = 0;
    arg0->unk94 = data->count;
    gobjCollectDobjs((void *)D_8038CFB0);
    for (arg1 = 1; arg1 < arg0->unk94; arg1 = (u8)(arg1 + 1)) {
        if (entries[arg1] >= 0) {
            func_8038047C_StructState *state;
            object = &((func_8038047C_StructObject **)D_8008DA88)[arg1];
            state = (*object)->state;
            state->flags |= 0x100;
            (*object)->state->callback = (s32)D_80389820 | 0x40000000;
            (*object)->state->r = 0;
            (*object)->state->g = 0;
            (*object)->state->b = 0;
            (*object)->state->a = 0xFF;
        }
    }
    func_80020744(0x138, arg1);
    gobjSetMidProc(arg0, func_803805A0);
}
#undef D_80389820
#undef D_8038CFB4
#undef gobjSetMidProc
#undef func_80020744
#undef func_8038047C_StructArg
#undef func_8038047C_StructData
#undef func_8038047C_StructObject
#undef func_8038047C_StructSource
#undef func_8038047C_StructState
#undef func_803805A0
#undef func_803805A0_StructP
#undef func_80380B30_SA
#undef func_80380B30_SB
#define D_80389820 D_80389820__func_8038047C
#define D_8038CFB4 D_8038CFB4__func_8038047C
#define gobjSetMidProc gobjSetMidProc__func_8038047C
#define func_80020744 func_80020744__func_8038047C
#define func_803805A0 func_803805A0__func_8038047C
#define func_80380B30_SA func_80380B30_SA__func_8038047C
#define func_80380B30_SB func_80380B30_SB__func_8038047C
#undef D_80389820
#undef D_8038CFB4
#undef gobjSetMidProc
#undef func_80020744
#undef func_803805A0
#undef func_80380B30_SA
#undef func_80380B30_SB


typedef struct func_803805A0_StructA {
    u8 pad0[0x5C];
    struct func_803805A0_StructA *unk5C;
} func_803805A0_StructA;
typedef struct func_803805A0_StructP {
    u8 pad0[0x90];
    s16 unk90;
    u8 pad1[2];
    u8 unk94;
} func_803805A0_StructP;
typedef struct func_803805A0_StructF {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad2[0x30 - 0x24];
    u32 unk30;
} func_803805A0_StructF;
typedef struct func_803805A0_StructO {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad1[0x24 - 0x23];
    u32 unk24;
    u8 pad2[4];
    func_803805A0_StructF *unk2C;
    u32 unk30;
} func_803805A0_StructO;
typedef struct func_803805A0_StructD {
    u8 pad0[0x14];
    s32 unk14;
    u16 unk18;
    u8 pad1[2];
    s32 unk1C;
} func_803805A0_StructD;
typedef struct func_803805A0_StructE {
    u8 pad0[0x28];
    s32 unk28;
} func_803805A0_StructE;

extern s32 randInt();
extern func_803805A0_StructO *dobjCreate();
extern void func_80020744();
extern void gobjGetJointPos(f32 *, s32, u16);
extern func_803805A0_StructD D_8038CF70;
extern u8 D_803897E0[];
extern u8 D_80389808[];
extern u8 D_80389880[];
#define func_803807D8 func_803807D8__decl198
extern u8 func_803807D8[];

extern void gobjSetMidProc(void *, s32);
typedef struct func_803805A0_D_8038CFB0 {
    u8 pad0[0x5C];
    s32 unk5C;
} func_803805A0_D_8038CFB0;
void func_803805A0(func_803805A0_StructP *arg0, s32 arg1) {
    s32 a, b, c;
    s32 *sp70;
    func_803805A0_StructO *o;
    s32 i;
    f32 sp5C[3];
    s32 v;

    v = ((func_803805A0_D_8038CFB0 *)D_8038CFB0)->unk5C;
    sp70 = *(s32 **)(v + 4);
    a = randInt(0x100) & 0xFF;
    b = randInt(0x100) & 0xFF;
    c = randInt(0x100) & 0xFF;
    func_8038005C((void *)arg0, a, b, c, randInt(0x100));
    if (arg0->unk90++ >= 0xB) {
        (*(func_803805A0_StructO **)D_8008DA88)->unk22 = 0;
        gobjCollectDobjs((void *)D_8038CFB0);
        i = 1;
        while (i < arg0->unk94) {
            if (sp70[i] < 0) {
            } else {
                v = gobjCreateChild(arg0, D_803897E0);
                D_8038CF70.unk14 = 0x301;
                D_8038CF70.unk18 = *(u16 *)((func_803805A0_StructO *)D_8008DA88[i])->unk2C;
                D_8038CF70.unk1C = ((func_803805A0_StructE *)((func_803805A0_StructO *)D_8008DA88[i])->unk2C)->unk28;
                o = dobjCreate(v, D_80389808);
                o->unk24 = 0x80000900;
                o->unk2C->unk18 = ((func_803805A0_StructO *)D_8008DA88[0])->unk2C->unk18;
                o->unk2C->unk1C = ((func_803805A0_StructO *)D_8008DA88[0])->unk2C->unk1C;
                o->unk2C->unk20 = ((func_803805A0_StructO *)D_8008DA88[0])->unk2C->unk20;
                o->unk2C->unk30 = (u32)D_80389880 | 0x40000000;
                gobjGetJointPos(sp5C, D_8038CFB0, i);
                o->unk2C->unk4 = sp5C[0];
                o->unk2C->unk8 = sp5C[1];
                o->unk2C->unkC = sp5C[2];
            }
            i = (u8)(i + 1);
        }
        func_80020744(0x139);
        gobjSetMidProc(arg0, func_803807D8);
    }
}
#undef func_803807D8

#define gobjSetMidProc gobjSetMidProc__func_803807D8
#define func_80129FB8 func_80129FB8__func_803807D8
#define func_8038005C_Struct func_8038005C_Struct__func_803807D8
#define func_8038092C func_8038092C__func_803807D8
#define func_8038092C_Struct0 func_8038092C_Struct0__func_803807D8
extern void gobjSetMidProc(void *, s32);
extern s32 func_80129FB8(f32, f32, f32, f32, f32, f32, f32, u8, u8, u8, u8, u8, u8, u8, s8, f32, u8, u8);
typedef struct func_8038005C_Struct {
    u8 pad[0x94];
    u8 unk94;
} func_8038005C_Struct;
typedef struct func_8038092C_Struct0 { u8 pad[0x90]; s16 unk90; } func_8038092C_Struct0;
void func_8038092C(func_8038092C_Struct0 *arg0, s32 arg1);


void func_803807D8(func_8038005C_Struct *arg0, s32 arg1) {
    u8 i;
    u8 v;
    u8 c;
    f32 sp[3];
    for (i = 0; i < 5; i++) {
        c = randInt(arg0->unk94);
        gobjGetJointPos(sp, D_8038CFB0, c);
        v = randInt(10);
        func_80129FB8(sp[0], sp[1], sp[2], 0.0f, 0.10000000149011612f, 0.0f, 0.0f, 255, 255, 0, 255, 0, 0, v * 4 + 0x80, -v, (f32)((u32)v * 0.03), 1, 0);
    }
    gobjSetMidProc(arg0, func_8038092C);
}
#undef gobjSetMidProc
#undef func_80129FB8
#undef func_8038005C_Struct
#undef func_8038092C
#undef func_8038092C_Struct0

extern s32 func_80129FB8(f32, f32, f32, f32, f32, f32, f32, u8, u8, u8, u8, u8, u8, u8, s8, f32, u8, u8);
extern void gobjSetMidProc(void *, s32);
extern void func_80380AF4();
extern f64 D_8038BDF8;
extern f64 D_8038BE00;
extern struct func_80380B30_SA *D_8038CFB4;

typedef struct func_8038092C_Struct { u8 pad[4]; f32 unk4; f32 unk8; f32 unkC; } func_8038092C_Struct;
typedef struct func_8038092C_D_8038CFB4 { u8 pad0[0x2C]; func_8038092C_Struct *unk2C; } func_8038092C_D_8038CFB4;
typedef struct func_8038092C_Struct0 { u8 pad[0x90]; s16 unk90; } func_8038092C_Struct0;

void func_8038092C(func_8038092C_Struct0 *arg0, s32 arg1) {
    f64 k0;
    s8 i;
    s8 a;
    s32 b, c;
    s32 d;
    func_8038092C_Struct *v;
    for (k0 = (0.1), i = 0; i < 1; i++) {
        a = randInt(10);
        b = randInt(100);
        c = randInt(100);
        d = randInt(100);
        v = ((func_8038092C_D_8038CFB4 *)D_8038CFB4)->unk2C;
        func_80129FB8((f32)(((f64)(f32)(b - 0x32) * k0) + (f64)v->unk4),
                      (f32)(((f64)(f32)c * k0) + (f64)v->unk8),
                      (f32)(((f64)(f32)(d - 0x32) * k0) + (f64)v->unkC),
                      0.0f, 0.0f, 0.0f, 0.0f, 0xFF, 0xFF, 0, 0xFF, 0, 0, a * 4 + 0x50, -2, (f32)((f64)a * 0.02), 0, 0);
    }
    if (arg0->unk90++ >= 0x1A) {
        gobjSetMidProc(arg0, func_80380AF4);
    }
}


extern void gobjDestroy();

struct func_80380AF4_Struct {
    u8 pad[8];
    s32 unk8;
};

void func_80380AF4(struct func_80380AF4_Struct *arg0, s32 arg1) {
    if (arg0->unk8 == 0) {
        gobjDestroy();
        *(s16 *)&D_801BC3D8[0x3B2] = 2;
    }
}

typedef struct func_80380B30_SB { u8 pad0[4]; f32 unk4; u8 pad8[4]; f32 unkC; u8 pad10[0x20]; u32 unk30; } func_80380B30_SB;
typedef struct func_80380B30_SA { u8 pad[0x2C]; func_80380B30_SB *unk2C; } func_80380B30_SA;
typedef struct func_80380B30_S { u8 pad0[0x24]; func_80380B30_SA *unk24; u8 pad28[0x14]; u16 unk3C; u8 unk3E; u8 pad3F; f32 unk40; f32 unk44; f32 unk48; u8 pad4C[0x44]; s16 unk90; u8 unk92; u8 pad93; f32 unk94; f32 unk98; } func_80380B30_S;
extern void dobjSetRGBA2(void *, u8, u8, s32, s32);
extern f64 D_8038BE08;
extern f64 D_8038BE10;
extern f64 D_8038BE18;
extern u8 func_80380CD8[];

#undef func_80380CD8
#define D_8038CFB4 D_8038CFB4__func_80380B30
#define func_80380B30_S func_80380B30_S__func_80380B30
#define func_80380B30_SA func_80380B30_SA__func_80380B30
#define func_80380B30_SB func_80380B30_SB__func_80380B30
#define func_80380CD8 func_80380CD8__func_80380B30
typedef struct func_80380B30_SB { u8 pad0[4]; f32 unk4; u8 pad8[4]; f32 unkC; u8 pad10[0x20]; u32 unk30; } func_80380B30_SB;
typedef struct func_80380B30_SA { u8 pad[0x2C]; func_80380B30_SB *unk2C; } func_80380B30_SA;
typedef struct func_80380B30_S { u8 pad0[0x24]; func_80380B30_SA *unk24; u8 pad28[0x14]; u16 unk3C; u8 unk3E; u8 pad3F; f32 unk40; f32 unk44; f32 unk48; u8 pad4C[0x44]; s16 unk90; u8 unk92; u8 pad93; f32 unk94; f32 unk98; } func_80380B30_S;

extern struct func_80380B30_SA *D_8038CFB4;
extern void func_80380CD8();

#undef D_8038CFB4
#undef func_80380B30_S
#undef func_80380B30_SA
#undef func_80380B30_SB
#undef func_80380CD8
#define D_8038CFB4 D_8038CFB4__func_80380B30_96abd655
#define func_80380B30_S func_80380B30_S__func_80380B30_96abd655
#define func_80380B30_SA func_80380B30_SA__func_80380B30_96abd655
#define func_80380B30_SB func_80380B30_SB__func_80380B30_96abd655
#define func_80380CD8 func_80380CD8__func_80380B30_96abd655
#define func_80380CD8_Struct0 func_80380CD8_Struct0__func_80380B30_96abd655
#define func_80380CD8_Struct1 func_80380CD8_Struct1__func_80380B30_96abd655
#define func_80380CD8_Struct2 func_80380CD8_Struct2__func_80380B30_96abd655
typedef struct func_80380B30_SB { u8 pad0[4]; f32 unk4; u8 pad8[4]; f32 unkC; u8 pad10[0x20]; u32 unk30; } func_80380B30_SB;
typedef struct func_80380B30_SA { u8 pad[0x2C]; func_80380B30_SB *unk2C; } func_80380B30_SA;
extern struct func_80380B30_SA *D_8038CFB4;
typedef struct func_80380CD8_Struct2 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
} func_80380CD8_Struct2;
typedef struct func_80380CD8_Struct1 {
    u8 pad0[0x2C];
    func_80380CD8_Struct2 *unk2C;
} func_80380CD8_Struct1;
typedef struct func_80380CD8_Struct0 {
    u8 pad0[0x24];
    func_80380CD8_Struct1 *unk24;
    u8 pad28[0x3C - 0x28];
    u16 unk3C;
    u8 unk3E;
    u8 pad3F;
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x90 - 0x4C];
    s16 unk90;
    u8 unk92;
    u8 pad93;
    f32 unk94;
    f32 unk98;
} func_80380CD8_Struct0;
void func_80380CD8(func_80380CD8_Struct0 *arg0, s32 arg1);


typedef struct func_80380B30_S { u8 pad0[0x24]; func_80380B30_SA *unk24; u8 pad28[0x14]; u16 unk3C; u8 unk3E; u8 pad3F; f32 unk40; f32 unk44; f32 unk48; u8 pad4C[0x44]; s16 unk90; u8 unk92; u8 pad93; f32 unk94; f32 unk98; } func_80380B30_S;

void func_80380B30(func_80380B30_S *arg0, s32 arg1)
{
  u8 c;
  f32 f;
  f64 k;
  s32 r;

  arg0->unk3E = 1;
  r = randInt(0x50);
  k = 0.1;
  f = (f32) ((((f64) ((f32) r)) * 0.01) + 1.0);
  arg0->unk98 = f;
  arg0->unk44 = f;
  arg0->unk24->unk2C->unk30 = ((u32) D_80389880) | 0x40000000;
  arg0->unk40 = (f32) (((f64) (arg0->unk24->unk2C->unk4 - D_8038CFB4->unk2C->unk4)) * k);
  arg0->unk48 = (f32) (((f64) (arg0->unk24->unk2C->unkC - D_8038CFB4->unk2C->unkC)) * k);
  arg0->unk90 = randInt(0x300) + 0x100;
  arg0->unk3C = randInt(0x3C) + 0x1E;
  arg0->unk94 = (f32) (((f64) ((f32) arg0->unk3C)) * 0.3);
  arg0->unk92 = randInt(8);
  c = randInt(0x3C) + 0x8C;
  dobjSetRGBA((s32) arg0->unk24, 0, 0, 0, 0xFF);
  dobjSetRGBA2((s32) arg0->unk24, c, c, c & 0xFF, 0xFF);
  gobjSetMidProc(arg0, func_80380CD8);
}
#undef D_8038CFB4
#undef func_80380B30_S
#undef func_80380B30_SA
#undef func_80380B30_SB
#undef func_80380CD8
#undef func_80380CD8_Struct0
#undef func_80380CD8_Struct1
#undef func_80380CD8_Struct2
#define D_8038CFB4 D_8038CFB4__func_80380B30
#define func_80380B30_S func_80380B30_S__func_80380B30
#define func_80380B30_SA func_80380B30_SA__func_80380B30
#define func_80380B30_SB func_80380B30_SB__func_80380B30
#define func_80380CD8 func_80380CD8__func_80380B30
#undef D_8038CFB4
#undef func_80380B30_S
#undef func_80380B30_SA
#undef func_80380B30_SB
#undef func_80380CD8
#define func_80380CD8 func_80380CD8__merge_frozen


#undef func_80380CD8
#define D_80129FB8 D_80129FB8__func_80380CD8
#define D_80389818 D_80389818__func_80380CD8
#define D_8038BE20 D_8038BE20__func_80380CD8
#define D_8038BE28 D_8038BE28__func_80380CD8
#define D_8038BE30 D_8038BE30__func_80380CD8
#define D_8038BE38 D_8038BE38__func_80380CD8
#define D_8038BE40 D_8038BE40__func_80380CD8
#define D_8038BE44 D_8038BE44__func_80380CD8
#define D_8038BE48 D_8038BE48__func_80380CD8
#define func_80380140 func_80380140__func_80380CD8

typedef struct func_80380CD8_Struct2 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
} func_80380CD8_Struct2;

typedef struct func_80380CD8_Struct1 {
    u8 pad0[0x2C];
    func_80380CD8_Struct2 *unk2C;
} func_80380CD8_Struct1;

typedef struct func_80380CD8_Struct0 {
    u8 pad0[0x24];
    func_80380CD8_Struct1 *unk24;
    u8 pad28[0x3C - 0x28];
    u16 unk3C;
    u8 unk3E;
    u8 pad3F;
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x90 - 0x4C];
    s16 unk90;
    u8 unk92;
    u8 pad93;
    f32 unk94;
    f32 unk98;
} func_80380CD8_Struct0;

extern s32 D_80129FB8(f32, f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, s32, s32, s32, s32, f32, s32, s32);
extern s32 func_80380140(f32, f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, s32, s32, s32, s32, f32, s32, s32);
extern u8 D_80389818;
extern f64 D_8038BE20;
extern f64 D_8038BE28;
extern f64 D_8038BE30;
extern f64 D_8038BE38;
extern f32 D_8038BE40;
extern f32 D_8038BE44;
extern f32 D_8038BE48;

#undef D_80129FB8
#undef D_80389818
#undef func_80380140
#define D_80129FB8 D_80129FB8__func_80380CD8_e3360390
#define D_80389818 D_80389818__func_80380CD8_e3360390
#define D_8038CFB4 D_8038CFB4__func_80380CD8_e3360390
#define func_80380140 func_80380140__func_80380CD8_e3360390
#define func_80380B30_SA func_80380B30_SA__func_80380CD8_e3360390
#define func_80380B30_SB func_80380B30_SB__func_80380CD8_e3360390
#define func_80380CD8_Struct0 func_80380CD8_Struct0__func_80380CD8_e3360390
#define func_80380CD8_Struct1 func_80380CD8_Struct1__func_80380CD8_e3360390
#define func_80380CD8_Struct2 func_80380CD8_Struct2__func_80380CD8_e3360390
typedef struct func_80380B30_SB { u8 pad0[4]; f32 unk4; u8 pad8[4]; f32 unkC; u8 pad10[0x20]; u32 unk30; } func_80380B30_SB;
typedef struct func_80380B30_SA { u8 pad[0x2C]; func_80380B30_SB *unk2C; } func_80380B30_SA;
extern struct func_80380B30_SA *D_8038CFB4;
s32 func_80380140(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, u8 arg7, u8 arg8, u8 arg9, u8 arg10, u8 arg11, u8 arg12, u8 arg13, s8 arg14, f32 arg15, u8 arg16, u8 arg17);


extern s32 D_80129FB8(f32, f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, s32, s32, s32, s32, f32, s32, s32);
extern u8 D_80389818;
typedef struct func_80380CD8_Struct2 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
} func_80380CD8_Struct2;
typedef struct func_80380CD8_Struct1 {
    u8 pad0[0x2C];
    func_80380CD8_Struct2 *unk2C;
} func_80380CD8_Struct1;
typedef struct func_80380CD8_Struct0 {
    u8 pad0[0x24];
    func_80380CD8_Struct1 *unk24;
    u8 pad28[0x3C - 0x28];
    u16 unk3C;
    u8 unk3E;
    u8 pad3F;
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x90 - 0x4C];
    s16 unk90;
    u8 unk92;
    u8 pad93;
    f32 unk94;
    f32 unk98;
} func_80380CD8_Struct0;
void func_80380CD8(func_80380CD8_Struct0 *arg0, s32 arg1)
{
  u8 a;
  f32 x;
  f32 y;
  f32 z;
  f64 k;
  s32 maxAlpha;
  arg0->unk44 = arg0->unk44 - (((f32) arg0->unk3E) / 25.0);
  if ((arg0->unk44 + arg0->unk24->unk2C->unk8) < ((func_80380CD8_Struct2 *)D_8038CFB4->unk2C)->unk8)
  {
    arg0->unk90 = (randInt(0x300) - arg0->unk90) + 0x100;
    arg0->unk98 = arg0->unk98 * (0.8);
    arg0->unk44 = arg0->unk98;
  }
  arg0->unk24->unk2C->unk4 += arg0->unk40;
  arg0->unk24->unk2C->unk8 += arg0->unk44;
  arg0->unk24->unk2C->unkC += arg0->unk48;
  arg0->unk90 -= 8;
  if (arg0->unk90 < 0)
  {
    arg0->unk90 = 0;
  }
  arg0->unk24->unk2C->unk10 += arg0->unk90;
  arg0->unk24->unk2C->unk12 += arg0->unk90;
  arg0->unk24->unk2C->unk14 += arg0->unk90;
  if (arg0->unk3C <= arg0->unk94)
  {
    maxAlpha = 0xFF;
    a = (maxAlpha * (arg0->unk94 - arg0->unk3C)) / arg0->unk94;
    dobjSetRGBA((s32) arg0->unk24, (u8) (a * (0.7)), 0, 0, 0xFF);
    dobjSetRGBA2((s32) arg0->unk24, a, a, a & 0xFF, 0xFF);
  }
  k = (0.6);
  x = arg0->unk40 * k;
  arg0->unk3C--;
  y = arg0->unk44 * (0.2);
  z = arg0->unk48 * k;
  if (arg0->unk92 == (arg0->unk3C % 8))
  {
    if (randInt(5) == 0)
    {
      func_80380140(arg0->unk24->unk2C->unk4, arg0->unk24->unk2C->unk8, arg0->unk24->unk2C->unkC, x, y, z, 1.0f, 0xC0, 0, 0, 0, 0, 0, 0x50, -1, (0.10000000149011612f), 0x13, 0);
    }
    else
    {
      func_80129FB8(arg0->unk24->unk2C->unk4, arg0->unk24->unk2C->unk8, arg0->unk24->unk2C->unkC, 0.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0, 0, 0, 0, 0xB0, -4, (0.10000000149011612f), 0, 0);
    }
  }
  if (arg0->unk3C == 0)
  {
    D_80129FB8(arg0->unk24->unk2C->unk4, arg0->unk24->unk2C->unk8, arg0->unk24->unk2C->unkC, 0.0f, 0.0f, 0.0f, 0.0f, 0xFF, 0xA5, 0, 0xFF, 0, 0, 0xB0, -2, (0.11999999731779099f), 0, 0);
    D_80389818++;
    gobjDestroy(arg0);
  }
}
#undef D_80129FB8
#undef D_80389818
#undef D_8038CFB4
#undef func_80380140
#undef func_80380B30_SA
#undef func_80380B30_SB
#undef func_80380CD8_Struct0
#undef func_80380CD8_Struct1
#undef func_80380CD8_Struct2
#define D_80129FB8 D_80129FB8__func_80380CD8
#define D_80389818 D_80389818__func_80380CD8
#define func_80380140 func_80380140__func_80380CD8
#undef D_80129FB8
#undef D_80389818
#undef D_8038BE20
#undef D_8038BE28
#undef D_8038BE30
#undef D_8038BE38
#undef D_8038BE40
#undef D_8038BE44
#undef D_8038BE48
#undef func_80380140
#define func_80380CD8 func_80380CD8__merge_frozen


extern void (*D_803897C0)(void *);

typedef struct func_80381230_StructA {
    u8 pad0[0x30];
    u32 unk30;
    u8 pad1[0x92 - 0x34];
    s16 unk92;
} func_80381230_StructA;

typedef struct func_80381230_StructB {
    u8 pad0[0x4B];
    u8 unk4B;
} func_80381230_StructB;

typedef struct func_80381230_StructC {
    u8 pad0[0x30];
    func_80381230_StructB *unk30;
} func_80381230_StructC;

void func_80381230(func_80381230_StructA *arg0, func_80381230_StructC **arg1)
{
  s32 var_v0;
  func_80381230_StructB *temp_v1;
  temp_v1 = (*arg1)->unk30;
  var_v0 = temp_v1->unk4B;
  var_v0 += arg0->unk92;
  if (var_v0 < 0)
  {
    var_v0 = 0;
  }
  if (var_v0 >= 0x100)
  {
    var_v0 = 0xFF;
  }
  temp_v1->unk4B = var_v0;
  if (D_803897C0 != 0)
  {
    if (((!arg1) && (!arg1)) && (!arg1))
    {
    }
    D_803897C0(arg0);
  }
  if ((arg0->unk30 & 0x20) || (var_v0 == 0))
  {
    gobjDestroy();
  }
}


struct func_803812C0_Struct2 {
    u8 pad0[0x48];
    u8 unk48;
};

struct func_803812C0_Struct1 {
    u8 pad0[0x30];
    struct func_803812C0_Struct2 *unk30;
};

struct func_803812C0_Struct0 {
    u8 pad0[0x44];
    f32 unk44;
    u8 pad1[0x94 - 0x48];
    f32 unk94;
};

void func_803812C0(struct func_803812C0_Struct0 *arg0, struct func_803812C0_Struct1 **arg1) {
    s32 var_v0;

    arg0->unk44 = (f32) (arg0->unk44 + arg0->unk94);
    var_v0 = (*arg1)->unk30->unk48 - 5;
    if (var_v0 < 0) {
        var_v0 = 0;
    }
    if (var_v0 >= 0x100) {
        var_v0 = 0xFF;
    }
    (*arg1)->unk30->unk48 = (u8) var_v0;
}




#undef func_80380CD8
/* Readonly constants retained after the last ASM donor became C. */

/* Readonly diagnostics, formerly D_8038BC90.s. */
const u8 D_8038BC90[0x24] =
    "%m%p\243\313\243\345\243\345\243\360 \243\364\243\350\243\351\243\363 \243\343\243\357\243\355\243\342\243\357\241\251\000";

/* Readonly diagnostics, formerly D_8038BCB4.s. */
const u8 D_8038BCB4[0xC] =
    "%m%p%d.%s\000\000";

/* Readonly diagnostics, formerly D_8038BCC0.s. */
const u8 D_8038BCC0[0x14] =
    "%m%p\243\331\243\305\243\323 %m%p\243\316\243\317";

/* Readonly diagnostics, formerly frozen rodata_8037FFF0. */
const u8 D_8038BCD4[0x4] =
    "\000\000\000";

/* Readonly diagnostics, formerly frozen rodata_8037FFF0. */
const u8 D_8038BCD8[0x4] =
    "\000\000\000";

/* Readonly diagnostics, formerly D_8038BCDC.s. */
const u8 D_8038BCDC[0x34] =
    "%m%p\243\322\243\345\243\360\243\354\243\341\243\343\243\345 \243\367\243\351\243\364\243\350 \243\367\243\350\243\351\243\343\243\350 \243\343\243\357\243\355\243\342\243\357\241\251";

/* Readonly diagnostics, formerly D_8038BD10.s. */
const u8 D_8038BD10[0xC] =
    "\243\305\243\315\243\320\243\324\243\331\000";

/* Readonly diagnostics, formerly D_8038BD1C.s. */
const u8 D_8038BD1C[0xC] =
    "\243\303\243\317\243\315\243\302\243\317\000";

/* Readonly diagnostics, formerly D_8038BD28.s. */
const u8 D_8038BD28[0x14] =
    "%m%p\243\331\243\305\243\323 %m%p\243\316\243\317";

/* Readonly diagnostics, formerly D_8038BD3C.s. */
const u8 D_8038BD3C[0x8] =
    "%m%p%s\000";

/* Readonly diagnostics, formerly D_8038BD44.s. */
const u8 D_8038BD44[0x8] =
    "%m%p%s\000";

/* Readonly diagnostics, formerly D_8038BD4C.s. */
const u8 D_8038BD4C[0x8] =
    "%m%p%s\000";

/* Readonly diagnostics, formerly D_8038BD54.s. */
const u8 D_8038BD54[0xC] =
    "%m%p%s\243\261\000\000\000";

/* Readonly diagnostics, formerly D_8038BD60.s. */
const u8 D_8038BD60[0xC] =
    "%m%p%s\243\262\000\000\000";

/* Readonly diagnostics, formerly D_8038BD6C.s. */
const u8 D_8038BD6C[0xC] =
    "%m%p%s\243\263\000\000\000";

/* Readonly diagnostics, formerly frozen rodata_8037FFF0. */
const u8 D_8038BD78[0x4] =
    "\000\000\000";

/* Readonly diagnostics, formerly frozen rodata_8037FFF0. */
const u8 D_8038BD7C[0x4] =
    "\000\000\000";

/* Readonly diagnostics, formerly frozen rodata_8037FFF0. */
const u8 D_8038BD80[0x4] =
    "\000\000\000";

/* Readonly diagnostics, formerly frozen rodata_8037FFF0. */
const u8 D_8038BD84[0x4] =
    "\000\000\000";

/* Readonly diagnostics, formerly frozen rodata_8037FFF0. */
const u8 D_8038BD88[0x4] =
    "\000\000\000";

/* Readonly diagnostics, formerly frozen rodata_8037FFF0. */
const u8 D_8038BD8C[0x4] =
    "\000\000\000";

/* Readonly diagnostics, formerly frozen rodata_8037FFF0. */
const u8 D_8038BD90[0x4] =
    "\000\000\000";

/* Readonly diagnostics, formerly frozen rodata_8037FFF0. */
const u8 D_8038BD94[0x58] =
    "\000\000\000\000"
    "\000\000\000\000"
    "\000\000\000\000"
    "\245\355\245\334\245\303\245\310\307\372\310\257\245\250\245\325\245\247\245\257\245\310\264\260\316\273\n\000"
    "---------------------------------\307\313\312\322\276\303\265\356 %d\n\000\000";
/* hh-owned-pool func_803807D8 8038BDEC 8038BDF8 */
/* hh-owned-pool func_8038092C 8038BDF8 8038BE08 */
/* hh-owned-pool func_80380B30 8038BE08 8038BE20 */
/* hh-owned-pool func_80380CD8 8038BE20 8038BE4C */
