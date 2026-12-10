#include "common.h"

extern s16 D_801BBD84;
extern s32 D_80006214();
extern s32 D_801BBC30[];
extern s32 D_801BBC40;
extern s32 resSegToAddr(u16, s32);
extern s32 func_800178E8();
extern s32 func_8011AAF4(void *, s32, s32, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 func_801267B8(s32, s32);
extern s32 func_8012A564(void *, f32);
extern void func_8012C89C(s32, s32, s32, s32);
extern s32 func_80133A24(s32);
extern s32 func_80150584();
extern s8 D_801BBD76;
extern u8 D_80164F30[];
extern u8 D_801BCAE0[];
extern u8 D_8024577C[];
extern u8 D_802458E0[];
extern u8 D_80245AD0[];
extern u8 D_802498E8[];
extern u8 D_80249958[];
extern u8 D_80249994[];
extern u8 D_802499D0[];
#define obj018Pulse obj018Pulse__decl
extern u8 obj018Pulse[];
extern void *gKindTable[];
extern void *gobjCreateChild(void *, s32 *);
extern void gobjDestroy();
extern void gobjSetMidProc(void *arg0, void *arg1);
extern void *func_80005F6C(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void func_80017990(void *);
extern void func_80020744(s32);
extern void func_8012636C();
extern void func_801264D4(void *, s32, f32, f32, f32, s32);
extern s32 func_801268F4(s32);
extern s32 func_80126E88();
extern void func_80133980();
extern void func_801339D0(s32);
extern void func_801FBB30(void);
extern void obj019Main();
extern void obj019CamLine230();
extern void obj019Part1Rise();
extern void obj019Part0Rise();
#define obj019Part0Lower obj019Part0Lower__decl
extern void obj019Part0Lower(void *, void *, s32);
extern void obj019Idle(s32 arg0, s32 arg1);
extern void obj019Retire();
extern void obj019RetireWait();
extern void obj020Main(u8 *arg0, void *arg1);
#define obj020Part1Turn obj020Part1Turn__decl
extern void obj020Part1Turn(void *, void *);
extern void obj020Delay();
extern void obj020CamLine386();
extern void obj020CamLine398(s32 arg0, s32 arg1);
extern void obj020CamLine408();
extern void obj020WaitEnd(s32 arg0, s32 arg1);
extern void obj018StartDelay();
extern void obj018PlayerAct4();
extern void obj018PlayerAct2(u8 *arg0, s32 arg1);
extern void obj018CamLine582();
extern void obj018PartsGrow();
extern void obj018Message2();
extern void obj018Spin1();
extern void obj018Count2();
extern void obj018Message3();
extern void obj018Spin2();
extern void obj018Count3();
extern void obj018Message4();
extern void obj018Spin3();
extern void obj018Count4();
extern void obj018WaitMessageEnd();
extern void obj018PartsShrink();
extern void obj018Part2SlideBack();

extern struct obj018PlayerAct2_StructBBBF0 D_801BBBF0;

struct func_802408F0_Self {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x36 - 0x30];
    u16 unk36;
    u8 pad2[0x8C - 0x38];
    void *unk8C;
};

void func_802408F0(struct func_802408F0_Self *arg0, s32 arg1) {
    if (func_80133A24(3) != 0) {
        gobjDestroy(arg0);
    }
    if (*(s32 *)((u8 *)&D_801BBBF0 + 0xE0) != 0) {
        *((u8 *)&D_801BBBF0 + 0x181) = 1;
        arg0->unk2C |= 0x8000;
        arg0->unk8C = (void *)obj019Retire;
        if (func_801267B8((*(u16 *)*(void **)gKindTable[arg0->unk36] & 0x0FFFFFFF) & 0xFFFF, 0x3000) == 1) {
            gobjSetMidProc(arg0, (void *)obj019Main);
        }
    }
}


struct obj019Main_StructY {
    u8 pad0[8];
    f32 unk8;
    u8 pad1[0x24 - 0xC];
    u32 unk24;
    u8 pad2[0x30 - 0x28];
    u32 unk30;
    u8 pad3[0x48 - 0x34];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
};
struct obj019Main_StructX {
    u8 pad0[0x24];
    u32 unk24;
    u8 pad1[0x30 - 0x28];
    struct obj019Main_StructY *unk30;
};
struct obj019Main_StructP {
    struct obj019Main_StructX *unk0;
    struct obj019Main_StructX *unk4;
};
struct obj019WaitPlayerNear_Struct;
extern void obj019WaitPlayerNear(struct obj019WaitPlayerNear_Struct *arg0, s32 arg1);
extern u8 D_80245D68[], D_80245D7C[], D_80245DA4[], D_80164F40[], D_8017B388[], D_8017B7F8[];

void obj019Main(s32 arg0, struct obj019Main_StructP *arg1) {
    gobjCreateChild(D_801BBC30[1], D_80245D7C);
    gobjCreateChild(D_801BBC30[1], D_80245D68);
    gobjCreateChild(D_801BBC40, D_80245DA4);
    func_80005F6C(arg0, D_80164F40);
    func_80005F6C(arg0, D_80164F40);
    gobjCollectDobjs(arg0);
    func_8012636C(arg0, 0);
    func_8012636C(arg0, 1);
    arg1->unk0->unk30->unk24 |= 0x100;
    arg1->unk0->unk30->unk30 = (u32)D_8017B7F8 | 0x40000000;
    arg1->unk0->unk30->unk48 = 0;
    arg1->unk0->unk30->unk49 = 0xFF;
    arg1->unk0->unk30->unk4A = 0;
    arg1->unk0->unk30->unk4B = 0x80;
    arg1->unk0->unk30->unk8 = -10.0f;
    arg1->unk4->unk24 = 0x80000600;
    arg1->unk4->unk30->unk24 |= 0x100;
    arg1->unk4->unk30->unk30 = (u32)D_8017B388 | 0x40000000;
    arg1->unk4->unk30->unk48 = 0;
    arg1->unk4->unk30->unk49 = 0xFF;
    arg1->unk4->unk30->unk4A = 0;
    arg1->unk4->unk30->unk8 = -55.0f;
    func_8012C89C((void *)arg0, 0, 0x80, 4);
    func_8012C89C((void *)arg0, 1, 0x80, 3);
    {
        extern void func_80133980();
        func_80133980(4);
    }
    gobjSetMidProc((void *)arg0, (void *)obj019WaitPlayerNear);
}


struct obj019WaitPlayerNear_Struct {
    u8 pad[0x90];
    s16 unk90;
};


void obj019WaitPlayerNear(struct obj019WaitPlayerNear_Struct *arg0, s32 arg1) {
    if (func_8012A564(arg0, 15.0f) != 0) {
        func_801FBB30();
        arg0->unk90 = 0x46;
        func_801268F4(0);
        func_801339D0(4);
        gobjSetMidProc(arg0, &obj019CamLine230);
    }
}



void obj019CamLine230(s32 arg0, s32 arg1) {
    if (func_8011AAF4(D_802498E8, 0xE6, arg0, 0, 2, 1.0f, 668.0f, 35.0f, 179.0f, 1.5f, (673.0f), 18.0f, 249.0f, 0.0f, 35.0f, -1, -1) == 0) {
        func_80020744(0x1BF);
        *(s16 *)((u8 *)&D_801BBBF0 + 0x194) = 1;
        *(s16 *)((u8 *)&D_801BBBF0 + 0x192) = 4;
        *(s32 *)((u8 *)&D_801BBBF0 + 0xF10) = 0x03480017;
        *(s16 *)((u8 *)&D_801BBBF0 + 0xF0C) = 0;
        *(s16 *)((u8 *)&D_801BBBF0 + 0xF00) = 0x1000;
        *(f32 *)((u8 *)&D_801BBBF0 + 0xF08) = 6.5f;
        gobjSetMidProc((void *)arg0, (void *)obj019Part1Rise);
    }
}


struct obj019Part1Rise_Inner {
    u8 pad[8];
    f32 unk8;
};
struct obj019Part1Rise_Outer {
    u8 pad[0x30];
    struct obj019Part1Rise_Inner *unk30;
};
struct obj019Part1Rise_Struct0 {
    struct obj019Part1Rise_Outer *unk0;
    struct obj019Part1Rise_Outer *unk4;
};
struct obj019Part1Rise_Self {
    u8 pad[0x90];
    s16 unk90;
};


void obj019Part1Rise(struct obj019Part1Rise_Self *arg0, struct obj019Part1Rise_Struct0 *arg1) {
    struct obj019Part1Rise_Inner *p;

    p = arg1->unk4->unk30;
    p->unk8 = (f32)((f64)p->unk8 + 0.5);
    if (arg0->unk90--) {
    } else {
        func_80020744(0x1C0);
        arg0->unk90 = 0x64;
        arg1->unk0->unk30->unk8 = 1.0f;
        gobjSetMidProc(arg0, obj019Part0Rise);
    }
}



struct obj019Part0Rise_Inner {
    u8 pad[8];
    f32 unk8;
};

struct obj019Part0Rise_Outer {
    u8 pad[0x30];
    struct obj019Part0Rise_Inner *unk30;
};

struct obj019Part0Rise_Self {
    u8 pad[0x90];
    s16 unk90;
};

void obj019Part0Rise(struct obj019Part0Rise_Self *arg0, struct obj019Part0Rise_Outer **arg1) {
    s16 temp_v1;
    struct obj019Part0Rise_Inner *temp_v0;

    temp_v0 = (*arg1)->unk30;
    temp_v0->unk8 = (f32) ((f64) temp_v0->unk8 + (0.2));
    temp_v1 = arg0->unk90;
    arg0->unk90 = temp_v1 - 1;
    if (temp_v1 == 0) {
        arg0->unk90 = 0x64;
        gobjSetMidProc(arg0, obj019Part0Lower);
    }
}

#undef obj019Part0Lower
#define D_80020744 D_80020744__obj019Part0Lower
#define obj019Part1Lower obj019Part1Lower__obj019Part0Lower
#define obj019Part1Lower_Struct0 obj019Part1Lower_Struct0__obj019Part0Lower
#define obj019Part1Lower_Struct1 obj019Part1Lower_Struct1__obj019Part0Lower
#define obj019Part1Lower_Struct2 obj019Part1Lower_Struct2__obj019Part0Lower
#define obj019Part1Lower_Struct3 obj019Part1Lower_Struct3__obj019Part0Lower
#define obj018Count1 obj018Count1__obj019Part0Lower
#define obj018Count1_Inner obj018Count1_Inner__obj019Part0Lower
#define obj018Count1_Msg obj018Count1_Msg__obj019Part0Lower
#define obj018Count1_Node obj018Count1_Node__obj019Part0Lower
#define obj018Count1_Self obj018Count1_Self__obj019Part0Lower
struct obj019Part1Lower_Struct2 {
    u8 pad[0x8];
    f32 unk8;
};
struct obj019Part1Lower_Struct1 {
    u8 pad[0x30];
    struct obj019Part1Lower_Struct2 *unk30;
};
struct obj019Part1Lower_Struct0 {
    u8 pad[0x4];
    struct obj019Part1Lower_Struct1 *unk4;
};
struct obj019Part1Lower_Struct3 {
    u8 pad[0x90];
    s16 unk90;
};
struct obj018Count1_Self {
    u8 pad[0x94];
    s16 unk94;
    u8 pad2[0x98 - 0x96];
    f32 unk98;
};
struct obj018Count1_Inner {
    u8 pad[0x4D];
    s8 unk4D;
};
struct obj018Count1_Node {
    u8 pad[0x30];
    struct obj018Count1_Inner *unk30;
};
struct obj018Count1_Msg {
    u8 pad[4];
    struct obj018Count1_Node *unk4;
};
extern void obj019Part1Lower(struct obj019Part1Lower_Struct3 *arg0, struct obj019Part1Lower_Struct0 *arg1);
extern void obj018Count1(struct obj018Count1_Self *arg0, struct obj018Count1_Msg *arg1);

extern void D_80020744();

void obj019Part0Lower(struct obj019Part0Rise_Self *arg0, struct obj019Part0Rise_Outer **arg1, s32 arg2) {
    s32 temp_v1;

    (*arg1)->unk30->unk8 -= (0.2);
    temp_v1 = arg0->unk90;
    arg0->unk90 = temp_v1 - 1;
    if (temp_v1 == 0) {
        (*arg1)->unk30->unk8 = -10.0f;
        arg0->unk90 = 0x46;
        D_80020744(0x6B2, arg1, arg2);
        gobjSetMidProc(arg0, obj019Part1Lower);
    }
}
#undef D_80020744
#undef obj019Part1Lower
#undef obj019Part1Lower_Struct0
#undef obj019Part1Lower_Struct1
#undef obj019Part1Lower_Struct2
#undef obj019Part1Lower_Struct3
#undef obj018Count1
#undef obj018Count1_Inner
#undef obj018Count1_Msg
#undef obj018Count1_Node
#undef obj018Count1_Self
#define obj019Part0Lower obj019Part0Lower__decl



struct obj019Part1Lower_Struct2 {
    u8 pad[0x8];
    f32 unk8;
};

struct obj019Part1Lower_Struct1 {
    u8 pad[0x30];
    struct obj019Part1Lower_Struct2 *unk30;
};

struct obj019Part1Lower_Struct0 {
    u8 pad[0x4];
    struct obj019Part1Lower_Struct1 *unk4;
};

struct obj019Part1Lower_Struct3 {
    u8 pad[0x90];
    s16 unk90;
};

void obj019Part1Lower(struct obj019Part1Lower_Struct3 *arg0, struct obj019Part1Lower_Struct0 *arg1)
{
  s16 temp_v1;
  struct obj019Part1Lower_Struct2 *temp_v0;
  struct obj019Part1Lower_Struct3 *temp_a3;
  temp_a3 = arg0;
  temp_v0 = arg1->unk4->unk30;
  arg1->unk4->unk30->unk8 = (f32) (((f64) temp_v0->unk8) - 0.5);
  temp_v1 = temp_a3->unk90;
  temp_a3->unk90 = temp_v1 - 1;
  if (temp_v1 == 0)
  {
    arg1->unk4->unk30->unk8 = -60.0f;
    func_80133980(1, arg1);
    gobjSetMidProc(temp_a3, obj019Idle);
  }
}


void obj019Idle(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}


struct obj019Retire_Self {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x8C - 0x30];
    void (*unk8C)(void);
    f32 unk90;
};

struct obj019Retire_Node {
    u8 pad0[0x22];
    u8 unk22;
};

struct obj019Retire_Pair {
    struct obj019Retire_Node *unk0;
    struct obj019Retire_Node *unk4;
};


void obj019Retire(struct obj019Retire_Self *arg0, struct obj019Retire_Pair *arg1) {
    D_801BBD76 = 1;
    arg0->unk2C = 0x8000;
    arg1->unk0->unk22 = 0;
    arg1->unk4->unk22 = 0;
    arg0->unk8C = obj019RetireWait;
    arg0->unk90 = 5.0f;
}


struct obj019RetireWait_Self {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad1[0x90 - 0x38];
    f32 unk90;
};


#define obj019RetireWait_Self obj019RetireWait_Self__obj019RetireWait

struct obj019RetireWait_Self {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad1[0x90 - 0x38];
    f32 unk90;
};

void obj019RetireWait(struct obj019RetireWait_Self *arg0, s32 arg1)
{
  s32 var_v0;
  D_801BBD76 = 1;
  ;
  var_v0 = 0;
  if (arg0->unk90 != 0.0f)
  {
    var_v0 = 1;
  }
  arg0->unk90 = arg0->unk90 - 1.0f;
  if (var_v0 == 0)
  {
    func_80126E88(((*((u16 *) (*((void **) gKindTable[arg0->unk36])))) & 0x0FFFFFFF) & 0xFFFF, arg0);
    gobjDestroy(arg0);
  }
}
#undef obj019RetireWait_Self

extern u8 D_80164F40[];
struct obj020Init_Self { u8 pad[0x2C]; s32 unk2C; };
void obj020Init(struct obj020Init_Self *arg0, struct obj019Part0Rise_Outer **arg1) {
    struct obj019Part0Rise_Inner *t;
    func_80005F6C(arg0, D_80164F40);
    func_80005F6C(arg0, D_80164F40);
    gobjCollectDobjs(arg0);
    func_801264D4(arg0, 0, 676.3f, 0.0f, (334.8f), 0);
    func_801264D4(arg0, 1, 676.3f, 0.0f, (334.8f), 0);
    arg0->unk2C |= 0x20;
    func_8012C89C(arg0, 0, 0x80, 0);
    func_8012C89C(arg0, 1, 0x80, 2);
    t = (*arg1)->unk30;
    t->unk8 = t->unk8 + 1.0;
    gobjSetMidProc(arg0, (void *)obj020Main);
}


struct obj020Part0Lower_Self;
struct obj020Part0Lower_Outer;
void obj020Part0Lower(struct obj020Part0Lower_Self *arg0, struct obj020Part0Lower_Outer **arg1);

void obj020Main(u8 *arg0, void *arg1) {
    u8 *v0;
    u8 *v1;

    if (func_80133A24(1) != 0) {
        *(s16 *)(arg0 + 0x90) = 0xF;
        func_80020744(0x1C3);
        v0 = (u8 *) &D_801BBBF0;
        v1 = *(u8 **)(v0 + 0xE0);
        *(s16 *)(v0 + 0x194) = 1;
        *(s16 *)(v0 + 0x192) = 6;
        *(f32 *)(v0 + 0x198) = (f32) *(f32 *)(*(u8 **)(v1 + 0x2C) + 4);
        *(f32 *)(v0 + 0x1A0) = (f32) *(f32 *)(*(u8 **)(v1 + 0x2C) + 0xC);
        *(f32 *)(v0 + 0xF14) = 677.0f;
        *(f32 *)(v0 + 0xF18) = 332.0f;
        *(s16 *)(v0 + 0xF00) = 0x1100;
        *(f32 *)(v0 + 0xF04) = 1.0f;
        *(f32 *)(v0 + 0xF08) = 1.0f;
        gobjSetMidProc(arg0, (void *) obj020Part0Lower);
    }
}



struct obj020Part0Lower_Inner {
    u8 pad[8];
    f32 unk8;
};

struct obj020Part0Lower_Outer {
    u8 pad[0x30];
    struct obj020Part0Lower_Inner *unk30;
};

struct obj020Part0Lower_Self {
    u8 pad[0x90];
    s16 unk90;
};

void obj020Part0Lower(struct obj020Part0Lower_Self *arg0, struct obj020Part0Lower_Outer **arg1) {
    struct obj020Part0Lower_Inner *temp_v0;
    s16 temp_v1;

    temp_v0 = (*arg1)->unk30;
    temp_v0->unk8 = temp_v0->unk8 - 2.0f;
    temp_v1 = arg0->unk90;
    arg0->unk90 = temp_v1 - 1;
    if (temp_v1 == 0) {
        arg0->unk90 = 0x40;
        gobjSetMidProc(arg0, obj020Part1Turn);
    }
}

#undef obj020Part1Turn
#define gobjSetMidProc gobjSetMidProc__obj020Part1Turn
#define func_80020744 func_80020744__obj020Part1Turn
#define func_80133980 func_80133980__obj020Part1Turn
#define obj020WaitFlag3 obj020WaitFlag3__obj020Part1Turn
#define obj020WaitFlag3_Struct obj020WaitFlag3_Struct__obj020Part1Turn
struct obj020WaitFlag3_Struct {
    u8 pad[0x90];
    s16 unk90;
};
extern void obj020WaitFlag3(struct obj020WaitFlag3_Struct *arg0, s32 arg1);

struct obj020Part1Turn_Sub {
    u8 pad0[0x12];
    s16 unk12;
};

struct obj020Part1Turn_Node {
    u8 pad0[0x30];
    struct obj020Part1Turn_Sub *unk30;
};

struct obj020Part1Turn_Outer {
    u8 pad0[4];
    struct obj020Part1Turn_Node *unk4;
};

struct obj020Part1Turn_Obj {
    u8 pad0[0x90];
    s16 unk90;
};

#undef gobjSetMidProc
#undef func_80020744
#undef func_80133980
#undef obj020WaitFlag3
#undef obj020WaitFlag3_Struct
#define gobjSetMidProc gobjSetMidProc__obj020Part1Turn_81e3a351
#define func_80133980 func_80133980__obj020Part1Turn_81e3a351
#define obj020Part1Turn_Node obj020Part1Turn_Node__obj020Part1Turn_81e3a351
#define obj020Part1Turn_Obj obj020Part1Turn_Obj__obj020Part1Turn_81e3a351
#define obj020Part1Turn_Outer obj020Part1Turn_Outer__obj020Part1Turn_81e3a351
#define obj020Part1Turn_Sub obj020Part1Turn_Sub__obj020Part1Turn_81e3a351
#define obj020WaitFlag3 obj020WaitFlag3__obj020Part1Turn_81e3a351
#define obj020WaitFlag3_Struct obj020WaitFlag3_Struct__obj020Part1Turn_81e3a351
struct obj020WaitFlag3_Struct {
    u8 pad[0x90];
    s16 unk90;
};
extern void func_80133980(s32);
extern void gobjSetMidProc(void *, void *);
struct obj020WaitFlag3_Struct;
void obj020WaitFlag3(struct obj020WaitFlag3_Struct *arg0, s32 arg1);

struct obj020Part1Turn_Sub {
    u8 pad0[0x12];
    s16 unk12;
};

struct obj020Part1Turn_Node {
    u8 pad0[0x30];
    struct obj020Part1Turn_Sub *unk30;
};

struct obj020Part1Turn_Outer {
    u8 pad0[4];
    struct obj020Part1Turn_Node *unk4;
};

struct obj020Part1Turn_Obj {
    u8 pad0[0x90];
    s16 unk90;
};

void obj020Part1Turn(struct obj020Part1Turn_Obj *arg0, struct obj020Part1Turn_Outer *arg1)
{
    arg1->unk4->unk30->unk12 += 0x40;
    if (arg0->unk90--) {
        return;
    }
    func_80020744(0x1C5);
    func_80133980(2);
    gobjSetMidProc(arg0, obj020WaitFlag3);
}
#undef gobjSetMidProc
#undef func_80133980
#undef obj020Part1Turn_Node
#undef obj020Part1Turn_Obj
#undef obj020Part1Turn_Outer
#undef obj020Part1Turn_Sub
#undef obj020WaitFlag3
#undef obj020WaitFlag3_Struct
#define gobjSetMidProc gobjSetMidProc__obj020Part1Turn
#define func_80020744 func_80020744__obj020Part1Turn
#define func_80133980 func_80133980__obj020Part1Turn
#define obj020WaitFlag3 obj020WaitFlag3__obj020Part1Turn
#define obj020WaitFlag3_Struct obj020WaitFlag3_Struct__obj020Part1Turn
#undef gobjSetMidProc
#undef func_80020744
#undef func_80133980
#undef obj020WaitFlag3
#undef obj020WaitFlag3_Struct
#define obj020Part1Turn obj020Part1Turn__decl



struct obj020WaitFlag3_Struct {
    u8 pad[0x90];
    s16 unk90;
};

void obj020WaitFlag3(struct obj020WaitFlag3_Struct *arg0, s32 arg1) {
    if (func_80133A24(3) != 0) {
        arg0->unk90 = 0x20;
        gobjSetMidProc(arg0, obj020Delay);
    }
}


struct obj020Delay_Struct {
    u8 pad[0x90];
    s16 unk90;
};


void obj020Delay(struct obj020Delay_Struct *arg0, s32 arg1) {
    s16 temp_v0;

    temp_v0 = arg0->unk90;
    arg0->unk90 = temp_v0 - 1;
    if (temp_v0 == 0) {
        arg0->unk90 = 0x3F;
        func_80020744(0x1C4);
        gobjSetMidProc(arg0, obj020CamLine386);
    }
}


void obj020CamLine386(struct obj019Part0Rise_Self *arg0, struct obj019Main_StructP *arg1)
{
  s32 t;
  func_8011AAF4(D_80249958, 0x182, (s32) arg0, 0, 2, 1.0f, 600.0f, 52.0f, 195.0f, 1.0f, 640.0f, 33.0f, 253.0f, 0.0f, 35.0f, -1, -1);
  ((s16 *) arg1->unk4->unk30)[9] -= 0x40;
  arg1->unk0->unk30->unk8 += 0.5;
  t = arg0->unk90;
  arg0->unk90 = arg0->unk90 - 1;
  if (t == 0)
  {
    func_80020744(0x1C6);
    gobjSetMidProc(arg0, obj020CamLine398);
  }
}



void obj020CamLine398(s32 arg0, s32 arg1) {
    if (func_8011AAF4(D_80249994, 0x18E, arg0, 0, 2, 1.0f, 600.0f, 52.0f, 195.0f, 1.0f, 640.0f, 33.0f, 253.0f, 0.0f, 35.0f, -1, -1) == 0) {
        gobjSetMidProc((void *) arg0, (void *) obj020CamLine408);
    }
}



extern void func_801FBB20(void);
void obj020CamLine408(s32 arg0, s32 arg1) {
    func_8011AAF4(D_802499D0, 0x198, arg0, 2, 1, 0.0f, (6.7e+02f), 21.0f, 248.0f, 0.0f, (677.0f), 18.0f, 318.0f, 0.0f, 35.0f, -1, -1);
    D_801BBD84 = 2;
    {
        extern void func_80133980();
        func_80133980(4);
    }
    func_801FBB20();
    gobjSetMidProc((void *)arg0, (void *)&obj020WaitEnd);
}


void obj020WaitEnd(s32 arg0, s32 arg1) {
    if (func_80150584() != 0) {
        gobjDestroy(arg0);
    }
}

#define obj018Main obj018Main__obj018Init
extern void obj018Main(s32 arg0, s32 arg1);

struct obj018Init_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    u8 pad1[0x18 - 0x12];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u32 unk24;
    u8 pad2[0x30 - 0x28];
    u32 unk30;
    u8 pad3[0x48 - 0x34];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
};
struct obj018Init_StructB {
    u8 pad0[0x24];
    u32 unk24;
    u8 pad1[0x30 - 0x28];
    struct obj018Init_StructC *unk30;
};
struct obj018Init_StructA {
    struct obj018Init_StructB *unk0;
    struct obj018Init_StructB *unk4;
    struct obj018Init_StructB *unk8;
};
struct obj018Init_Self {
    u8 pad[0x2C];
    s32 unk2C;
};
extern u8 D_8017B7A0[];
extern u8 D_8017B850[];
extern u8 D_8017B8A0[];

void obj018Init(struct obj018Init_Self *arg0, struct obj018Init_StructA *arg1)
{
  f32 fs0;
  func_80005F6C(arg0, D_80164F40);
  func_80005F6C(arg0, D_80164F40);
  func_80005F6C(arg0, D_80164F40);
  gobjCollectDobjs(arg0);
  fs0 = 676.3f;
  func_801264D4(arg0, 0, fs0, 15.0f, 339.0f, 0);
  func_801264D4(arg0, 1, fs0, 15.0f, 339.0f, 0);
  func_801264D4(arg0, 2, fs0, 15.0f, 339.0f, 0);
  arg0->unk2C |= 0x20;
    arg1->unk0->unk24 = 0x80000600;
    arg1->unk0->unk30->unk24 |= 0x100;
    arg1->unk0->unk30->unk30 = ((u32) D_8017B7A0) | 0x40000000;
    arg1->unk0->unk30->unk48 = 0;
    arg1->unk0->unk30->unk49 = 0xFF;
    arg1->unk0->unk30->unk4A = 0;
    arg1->unk0->unk30->unk18 = 0.0001f;
    arg1->unk0->unk30->unk1C = 0.0001f;
    arg1->unk0->unk30->unk20 = 0.0001f;
    arg1->unk0->unk30->unk4 = fs0;
    arg1->unk0->unk30->unk8 = 23.0f;
    arg1->unk0->unk30->unkC = 340.0f;
    arg1->unk0->unk30->unk10 = 0x1000;
    arg1->unk4->unk24 = 0x80000600;
    arg1->unk4->unk30->unk24 |= 0x4100;
    arg1->unk4->unk30->unk30 = ((u32) D_8017B8A0) | 0x40000000;
    arg1->unk4->unk30->unk4C = 2;
  arg1->unk4->unk30->unk48 = 0;
  arg1->unk4->unk30->unk49 = 0xFF;
  arg1->unk4->unk30->unk4A = 0;
  arg1->unk4->unk30->unk18 = 0.0001f;
  arg1->unk4->unk30->unk1C = 0.0001f;
  arg1->unk4->unk30->unk20 = 0.0001f;
  arg1->unk4->unk30->unk4 = fs0;
  arg1->unk4->unk30->unk8 = 23.0f;
  arg1->unk4->unk30->unkC = 340.0f;
  arg1->unk4->unk30->unk10 = 0x1000;
  arg1->unk8->unk24 = 0x80000600;
  arg1->unk8->unk30->unk24 |= 0x100;
  arg1->unk8->unk30->unk30 = ((u32) D_8017B850) | 0x40000000;
  arg1->unk8->unk30->unk48 = 0;
  arg1->unk8->unk30->unk49 = 0xFF;
  arg1->unk8->unk30->unk4A = 0;
  arg1->unk8->unk30->unk4B = 0x30;
  arg1->unk8->unk30->unk4 = fs0;
  arg1->unk8->unk30->unk8 = 25.0f;
  arg1->unk8->unk30->unkC = 345.0f;
  func_8012C89C(arg0, 2, 0x80, 5);
  gobjSetMidProc(arg0, obj018Main);
}

#undef obj018Main



void obj018Main(s32 arg0, s32 arg1) {
    if (func_80133A24(2) != 0) {
        gobjSetMidProc(arg0, obj018StartDelay);
    }
}


struct obj018StartDelay_Struct {
    u8 pad[0x94];
    s16 unk94;
};


void obj018StartDelay(struct obj018StartDelay_Struct *arg0, s32 arg1) {
    arg0->unk94 = 0xA;
    gobjSetMidProc(arg0, obj018PlayerAct4);
}

#define D_801BBBF0 D_801BBBF0__obj018PlayerAct4
#define obj018PlayerAct2_StructBBBF0 obj018PlayerAct2_StructBBBF0__obj018PlayerAct4
typedef struct obj018PlayerAct2_StructBBBF0 {
    u8 pad0[0x192];
    s16 unk192;
    s16 unk194;
    f32 unk198;
    f32 unk19C;
    f32 unk1A0;
    u8 pad1[0xF00 - 0x1A4];
    s16 unkF00;
    u8 pad2[0xF04 - 0xF02];
    f32 unkF04;
    f32 unkF08;
    s16 unkF0C;
    u8 pad3[0xF10 - 0xF0E];
    s32 unkF10;
} obj018PlayerAct2_StructBBBF0;
extern struct obj018PlayerAct2_StructBBBF0 D_801BBBF0;


struct obj018PlayerAct4_Struct {
    u8 pad[0x94];
    s16 unk94;
};

void obj018PlayerAct4(struct obj018PlayerAct4_Struct *arg0, s32 arg1) {
    s16 temp;

    temp = arg0->unk94;
    arg0->unk94 = temp - 1;
    if (temp != 0) {
        return;
    } else {
        D_801BBBF0.unk194 = 1;
        D_801BBBF0.unk192 = 4;
        D_801BBBF0.unkF10 = 0x03480010;
        D_801BBBF0.unkF0C = 0;
        D_801BBBF0.unkF00 = 0x1000;
        D_801BBBF0.unkF08 = 4.0f;
        arg0->unk94 = 0x14;
        gobjSetMidProc(arg0, obj018PlayerAct2);
        return;
    }
}
#undef D_801BBBF0
#undef obj018PlayerAct2_StructBBBF0

void func_80241A30(void) {
}


/* context.h declarations used by this function (same types, struct body stays in context.h) */
struct obj018PlayerAct2_StructBBBF0;


struct func_80241A38_Inner {
    u8 pad0[4];
    f32 unk4;
    u8 pad1[4];
    f32 unkC;
};

struct func_80241A38_Outer {
    u8 pad[0x2C];
    struct func_80241A38_Inner *unk2C;
};

struct func_80241A38_Globals {
    u8 pad[0xE0];
    struct func_80241A38_Outer *unkE0;
};

struct func_80241A38_Bbbf0 {
    u8 pad0[0x192];
    s16 unk192;
    s16 unk194;
    u8 pad1[0xF00 - 0x196];
    s16 unkF00;
    u8 pad2[0xF08 - 0xF02];
    f32 unkF08;
    s16 unkF0C;
    u8 pad3[0xF10 - 0xF0E];
    s32 unkF10;
};

struct func_80241A38_Obj {
    u8 pad[0x94];
    s16 unk94;
};

void func_80241A38(struct func_80241A38_Obj *arg0, s32 arg1) {
    struct func_80241A38_Inner *temp_v0;
    f32 temp_fv0;
    f32 temp_fv1;

    temp_v0 = ((struct func_80241A38_Globals *)&D_801BBBF0)->unkE0->unk2C;
    temp_fv0 = 677.0f - temp_v0->unk4;
    temp_fv1 = 332.0f - temp_v0->unkC;
    if (!(((temp_fv0 * temp_fv0) + (temp_fv1 * temp_fv1)) > 400.0f)) {
        ((struct func_80241A38_Bbbf0 *)&D_801BBBF0)->unk194 = 1;
        ((struct func_80241A38_Bbbf0 *)&D_801BBBF0)->unk192 = 4;
        ((struct func_80241A38_Bbbf0 *)&D_801BBBF0)->unkF08 = 3.0f;
        ((struct func_80241A38_Bbbf0 *)&D_801BBBF0)->unkF10 = 0x03480017;
        ((struct func_80241A38_Bbbf0 *)&D_801BBBF0)->unkF0C = 0;
        ((struct func_80241A38_Bbbf0 *)&D_801BBBF0)->unkF00 = 0x1000;
        arg0->unk94 = 0x64;
        gobjSetMidProc(arg0, (void *)obj018PlayerAct2);
    }
}


typedef struct obj018PlayerAct2_StructBBBF0 {
    u8 pad0[0x192];
    s16 unk192;
    s16 unk194;
    f32 unk198;
    f32 unk19C;
    f32 unk1A0;
    u8 pad1[0xF00 - 0x1A4];
    s16 unkF00;
    u8 pad2[0xF04 - 0xF02];
    f32 unkF04;
    f32 unkF08;
    s16 unkF0C;
    u8 pad3[0xF10 - 0xF0E];
    s32 unkF10;
} obj018PlayerAct2_StructBBBF0;


#define D_801BBBF0 D_801BBBF0__obj018PlayerAct2
#define obj018PlayerAct2_StructBBBF0 obj018PlayerAct2_StructBBBF0__obj018PlayerAct2
#define obj018CamLine582 obj018CamLine582__obj018PlayerAct2

typedef struct obj018PlayerAct2_StructBBBF0 {
    u8 pad0[0x192];
    s16 unk192;
    s16 unk194;
    f32 unk198;
    f32 unk19C;
    f32 unk1A0;
    u8 pad1[0xF00 - 0x1A4];
    s16 unkF00;
    u8 pad2[0xF04 - 0xF02];
    f32 unkF04;
    f32 unkF08;
    s16 unkF0C;
    u8 pad3[0xF10 - 0xF0E];
    s32 unkF10;
} obj018PlayerAct2_StructBBBF0;

extern struct obj018PlayerAct2_StructBBBF0 D_801BBBF0;
extern void obj018CamLine582();

void obj018PlayerAct2(u8 *arg0, s32 arg1) {
    s16 temp_v0;

    temp_v0 = *(s16 *)(arg0 + 0x94);
    *(s16 *)(arg0 + 0x94) = temp_v0 - 1;
    if (temp_v0 == 0) {
        D_801BBBF0.unk194 = 1;
        D_801BBBF0.unk192 = 2;
        D_801BBBF0.unk198 = (677.0f);
        D_801BBBF0.unk1A0 = 332.0f;
        D_801BBBF0.unkF04 = (0.3f);
        D_801BBBF0.unkF08 = 1.0f;
        D_801BBBF0.unkF10 = 0x0168003E;
        D_801BBBF0.unkF0C = 0;
        D_801BBBF0.unkF00 = 0x1100;
        gobjSetMidProc(arg0, obj018CamLine582);
    }
}
#undef D_801BBBF0
#undef obj018PlayerAct2_StructBBBF0
#undef obj018CamLine582

#undef obj020Part1Turn
#define D_801BBCD0 D_801BBCD0__obj018CamLine582
#define D_80249A54 D_80249A54__obj018CamLine582
#define obj018Part2Slide obj018Part2Slide__obj018CamLine582
#define obj018Part2Slide_Struct_A obj018Part2Slide_Struct_A__obj018CamLine582
#define obj018Part2Slide_Struct_B obj018Part2Slide_Struct_B__obj018CamLine582
#define obj018Part2Slide_Struct_C obj018Part2Slide_Struct_C__obj018CamLine582
#define obj018Part2Slide_Struct_Self obj018Part2Slide_Struct_Self__obj018CamLine582
#define obj018Count1 obj018Count1__obj018CamLine582
#define obj018Count1_Inner obj018Count1_Inner__obj018CamLine582
#define obj018Count1_Msg obj018Count1_Msg__obj018CamLine582
#define obj018Count1_Node obj018Count1_Node__obj018CamLine582
#define obj018Count1_Self obj018Count1_Self__obj018CamLine582
struct obj018Part2Slide_Struct_C {
    u8 pad[0xC];
    f32 unkC;
};
struct obj018Part2Slide_Struct_B {
    u8 pad[0x30];
    struct obj018Part2Slide_Struct_C *unk30;
};
struct obj018Part2Slide_Struct_A {
    u8 pad[0x8];
    struct obj018Part2Slide_Struct_B *unk8;
};
struct obj018Part2Slide_Struct_Self {
    u8 pad[0x94];
    s16 unk94;
};
extern void obj018Part2Slide(struct obj018Part2Slide_Struct_Self *arg0, struct obj018Part2Slide_Struct_A *arg1);
struct obj018Count1_Inner {
    u8 pad[0x4D];
    s8 unk4D;
};
struct obj018Count1_Node {
    u8 pad[0x30];
    struct obj018Count1_Inner *unk30;
};
struct obj018Count1_Msg {
    u8 pad[4];
    struct obj018Count1_Node *unk4;
};
struct obj018Count1_Self {
    u8 pad[0x94];
    s16 unk94;
    u8 pad2[0x98 - 0x96];
    f32 unk98;
};
#undef obj018Count1

typedef struct obj018CamLine582_Struct_Pos {
    u8 pad0[0x4];
    f32 unk4;
    u8 pad8[0x4];
    f32 unkC;
} obj018CamLine582_Struct_Pos;

typedef struct obj018CamLine582_Struct_G {
    u8 pad0[0x2C];
    obj018CamLine582_Struct_Pos *unk2C;
} obj018CamLine582_Struct_G;

typedef struct obj018CamLine582_Struct_C {
    u8 pad0[0x12];
    s16 unk12;
} obj018CamLine582_Struct_C;

typedef struct obj018CamLine582_Struct_B {
    u8 pad0[0x30];
    obj018CamLine582_Struct_C *unk30;
} obj018CamLine582_Struct_B;

typedef struct obj018CamLine582_Struct_A {
    u8 pad0[0x8];
    obj018CamLine582_Struct_B *unk8;
} obj018CamLine582_Struct_A;

typedef struct obj018CamLine582_Struct_Self {
    u8 pad0[0x94];
    s16 unk94;
} obj018CamLine582_Struct_Self;

extern obj018CamLine582_Struct_G *D_801BBCD0;
extern u8 D_80249A54[];

void obj018CamLine582(obj018CamLine582_Struct_Self *arg0, obj018CamLine582_Struct_A *arg1) {
    f32 dx;
    f32 dz;
    obj018CamLine582_Struct_Pos *pos;

    pos = D_801BBCD0->unk2C;
    dx = (677.0f) - pos->unk4;
    dz = 332.0f - pos->unkC;
    if (!((dx * dx) + (dz * dz) > 100.0f)) {
        if (func_8011AAF4(D_80249A54, 0x246, (s32)arg0, 0, 1, 0.0f, (681.0f), 25.0f, 294.0f, 0.0f, 672.0f, 22.0f, (363.0f), 0.0f, 35.0f, -1, -1) == 0) {
            arg0->unk94 = 0x12;
            arg1->unk8->unk30->unk12 = 0x1000;
            func_80020744(0x1BD);
            gobjSetMidProc(arg0, obj018Part2Slide);
        }
    }
}
#undef D_801BBCD0
#undef D_80249A54
#undef obj018Part2Slide
#undef obj018Part2Slide_Struct_A
#undef obj018Part2Slide_Struct_B
#undef obj018Part2Slide_Struct_C
#undef obj018Part2Slide_Struct_Self
#undef obj018Count1
#undef obj018Count1_Inner
#undef obj018Count1_Msg
#undef obj018Count1_Node
#undef obj018Count1_Self
#define obj020Part1Turn obj020Part1Turn__decl


struct obj018Part2Slide_Struct_C {
    u8 pad[0xC];
    f32 unkC;
};

struct obj018Part2Slide_Struct_B {
    u8 pad[0x30];
    struct obj018Part2Slide_Struct_C *unk30;
};

struct obj018Part2Slide_Struct_A {
    u8 pad[0x8];
    struct obj018Part2Slide_Struct_B *unk8;
};

struct obj018Part2Slide_Struct_Self {
    u8 pad[0x94];
    s16 unk94;
};


void obj018Part2Slide(struct obj018Part2Slide_Struct_Self *arg0, struct obj018Part2Slide_Struct_A *arg1) {
    s16 temp_v1;
    struct obj018Part2Slide_Struct_C *temp_v0;

    temp_v0 = arg1->unk8->unk30;
    temp_v0->unkC = (f32) ((f64) temp_v0->unkC - (0.16666666666666666));
    temp_v1 = arg0->unk94;
    arg0->unk94 = temp_v1 - 1;
    if (temp_v1 == 0) {
        arg1->unk8->unk30->unkC = 342.0f;
        func_8012C89C(arg0, 0, 0x80, 6);
        func_8012C89C(arg0, 1, 0x80, 7);
        arg0->unk94 = 0x3F;
        D_801BBD84 = 1;
        gobjSetMidProc(arg0, obj018PartsGrow);
    }
}

#define obj018Count1 obj018Count1__obj018PartsGrow

typedef struct obj018PartsGrow_Struct_Inner {
    u8 pad0[0x12];
    s16 unk12;
    u8 pad1[0x4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} obj018PartsGrow_Struct_Inner;

typedef struct obj018PartsGrow_Struct_Node {
    u8 pad0[0x30];
    obj018PartsGrow_Struct_Inner *unk30;
} obj018PartsGrow_Struct_Node;

typedef struct obj018PartsGrow_Struct_Arg1 {
    obj018PartsGrow_Struct_Node *unk0;
    obj018PartsGrow_Struct_Node *unk4;
} obj018PartsGrow_Struct_Arg1;

typedef struct obj018PartsGrow_Struct_Arg0 {
    u8 pad0[0x90];
    f32 unk90;
    s16 unk94;
} obj018PartsGrow_Struct_Arg0;

extern void func_800179B0(s32);
extern u8 D_802456C0[];
extern void obj018Count1(void *, void *);

#undef obj018Count1
#define gobjSetMidProc gobjSetMidProc__obj018PartsGrow_f202f36c
#define func_800179B0 func_800179B0__obj018PartsGrow_f202f36c
#define obj018PartsGrow_Struct_Arg0 obj018PartsGrow_Struct_Arg0__obj018PartsGrow_f202f36c
#define obj018PartsGrow_Struct_Arg1 obj018PartsGrow_Struct_Arg1__obj018PartsGrow_f202f36c
#define obj018PartsGrow_Struct_Inner obj018PartsGrow_Struct_Inner__obj018PartsGrow_f202f36c
#define obj018PartsGrow_Struct_Node obj018PartsGrow_Struct_Node__obj018PartsGrow_f202f36c
#define obj018Count1 obj018Count1__obj018PartsGrow_f202f36c
extern void gobjSetMidProc(void *, void *);

typedef struct obj018PartsGrow_Struct_Inner {
    u8 pad0[0x12];
    s16 unk12;
    u8 pad1[0x4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} obj018PartsGrow_Struct_Inner;

typedef struct obj018PartsGrow_Struct_Node {
    u8 pad0[0x30];
    obj018PartsGrow_Struct_Inner *unk30;
} obj018PartsGrow_Struct_Node;

typedef struct obj018PartsGrow_Struct_Arg1 {
    obj018PartsGrow_Struct_Node *unk0;
    obj018PartsGrow_Struct_Node *unk4;
} obj018PartsGrow_Struct_Arg1;

typedef struct obj018PartsGrow_Struct_Arg0 {
    u8 pad0[0x90];
    f32 unk90;
    s16 unk94;
} obj018PartsGrow_Struct_Arg0;
extern void func_800179B0(void *);
extern void obj018Count1(void *, void *);

void obj018PartsGrow(obj018PartsGrow_Struct_Arg0 *arg0, obj018PartsGrow_Struct_Arg1 *arg1)
{
  arg0->unk90 += 0.00015;
  arg1->unk0->unk30->unk18 = arg1->unk0->unk30->unk1C = arg1->unk0->unk30->unk20 = arg0->unk90;
  arg1->unk0->unk30->unk12 += 0xFE;
  arg1->unk4->unk30->unk18 = arg1->unk4->unk30->unk1C = arg1->unk4->unk30->unk20 = arg0->unk90;
  arg1->unk4->unk30->unk12 += 0xFE;
  if (arg0->unk94--)
  {
    return;
  }
  arg0->unk94 = 7;
  func_800179B0(D_802456C0);
  gobjSetMidProc(arg0, obj018Count1);
}
#undef gobjSetMidProc
#undef func_800179B0
#undef obj018PartsGrow_Struct_Arg0
#undef obj018PartsGrow_Struct_Arg1
#undef obj018PartsGrow_Struct_Inner
#undef obj018PartsGrow_Struct_Node
#undef obj018Count1
#define obj018Count1 obj018Count1__obj018PartsGrow
#undef obj018Count1



struct obj018Count1_Self {
    u8 pad[0x94];
    s16 unk94;
    u8 pad2[0x98 - 0x96];
    f32 unk98;
};

struct obj018Count1_Inner {
    u8 pad[0x4D];
    s8 unk4D;
};

struct obj018Count1_Node {
    u8 pad[0x30];
    struct obj018Count1_Inner *unk30;
};

struct obj018Count1_Msg {
    u8 pad[4];
    struct obj018Count1_Node *unk4;
};

void obj018Count1(struct obj018Count1_Self *arg0, struct obj018Count1_Msg *arg1)
{
  s16 temp_v0;
  arg0->unk98 = arg0->unk98 - 9.0f;
  arg1->unk4->unk30->unk4D = (s8) (((s32) arg0->unk98) % 32);
  temp_v0 = arg0->unk94;
  arg0->unk94 = temp_v0 - 1;
  if (temp_v0 == 0)
  {
    D_801BBBF0.unk194 = 1;
    D_801BBBF0.unk192 = 3;
    D_801BBBF0.unkF08 = 1.0f;
    D_801BBBF0.unkF10 = 0x02A80003;
    D_801BBBF0.unkF0C = 0;
    D_801BBBF0.unkF00 = 0x1000;
    gobjSetMidProc(arg0, obj018Message2);
  }
}



struct obj018Message2_Struct {
    u8 pad[0x94];
    s16 unk94;
};

void obj018Message2(struct obj018Message2_Struct *arg0, s32 arg1) {
    if (func_800178E8() != 0) {
        func_80017990(D_8024577C);
        func_80020744(0x3DF);
        D_801BBBF0.unk194 = 1;
        D_801BBBF0.unkF10 = 0x02A80004;
        arg0->unk94 = 0xF;
        gobjSetMidProc(arg0, obj018Spin1);
    }
}


struct obj018Spin1_Sub {
    u8 pad0[0x12];
    s16 unk12;
};

struct obj018Spin1_Node {
    u8 pad0[0x30];
    struct obj018Spin1_Sub *unk30;
};

struct obj018Spin1_Pair {
    struct obj018Spin1_Node *unk0;
    struct obj018Spin1_Node *unk4;
};

struct obj018Spin1_Obj {
    u8 pad0[0x94];
    s16 unk94;
};

void obj018Spin1(struct obj018Spin1_Obj *arg0, struct obj018Spin1_Pair *arg1) {
    struct obj018Spin1_Sub *temp_v0;
    struct obj018Spin1_Sub *temp_v1;
    s16 temp_a2;

    temp_v0 = arg1->unk0->unk30;
    temp_v0->unk12 = temp_v0->unk12 + 0x7F;
    temp_v1 = arg1->unk4->unk30;
    temp_v1->unk12 = temp_v1->unk12 + 0x7F;
    temp_a2 = arg0->unk94;
    arg0->unk94 = temp_a2 - 1;
    if (temp_a2 == 0) {
        arg0->unk94 = 7;
        gobjSetMidProc(arg0, obj018Count2);
    }
}



struct obj018Count2_Struct0 {
    u8 pad0[0x94];
    s16 unk94;
    u8 pad1[2];
    f32 unk98;
};

struct obj018Count2_Struct2 {
    u8 pad0[0x4D];
    s8 unk4D;
};

struct obj018Count2_Struct1 {
    u8 pad0[0x30];
    struct obj018Count2_Struct2 *unk30;
};

struct obj018Count2_Struct3 {
    u8 pad0[4];
    struct obj018Count2_Struct1 *unk4;
};

void obj018Count2(struct obj018Count2_Struct0 *arg0, struct obj018Count2_Struct3 *arg1) {
    s16 temp_v0;

    arg0->unk98 = arg0->unk98 - 9.0f;
    arg1->unk4->unk30->unk4D = (s32) arg0->unk98 % 32;
    temp_v0 = arg0->unk94;
    arg0->unk94 = temp_v0 - 1;
    if (temp_v0 == 0) {
        gobjSetMidProc(arg0, obj018Message3);
    }
}


struct obj018Message3_Struct {
    u8 pad[0x94];
    s16 unk94;
};


void obj018Message3(struct obj018Message3_Struct *arg0, s32 arg1) {
    if (func_800178E8() != 0) {
        func_80017990(D_802458E0);
        func_80020744(0x3DF);
        D_801BBD84 = 1;
        arg0->unk94 = 0xF;
        gobjSetMidProc(arg0, obj018Spin2);
    }
}


struct obj018Spin2_Sub {
    u8 pad0[0x10];
    s16 unk10;
    s16 unk12;
    u8 pad1[0x48 - 0x14];
    u8 unk48;
};

struct obj018Spin2_Node {
    u8 pad0[0x30];
    struct obj018Spin2_Sub *unk30;
};

struct obj018Spin2_Pair {
    struct obj018Spin2_Node *unk0;
    struct obj018Spin2_Node *unk4;
};

struct obj018Spin2_Obj {
    u8 pad0[0x94];
    s16 unk94;
};


void obj018Spin2(struct obj018Spin2_Obj *arg0, struct obj018Spin2_Pair *arg1) {
    struct obj018Spin2_Sub *temp_v0;
    struct obj018Spin2_Sub *temp_v1;
    s16 temp_a2;

    temp_v0 = arg1->unk4->unk30;
    temp_v0->unk48 += 0xF;
    temp_v1 = arg1->unk0->unk30;
    temp_v1->unk10 += 0x7F;
    temp_v0 = arg1->unk4->unk30;
    temp_v0->unk10 += 0x7F;
    temp_v1 = arg1->unk0->unk30;
    temp_v1->unk12 += 0x7F;
    temp_v0 = arg1->unk4->unk30;
    temp_v0->unk12 += 0x7F;
    temp_a2 = arg0->unk94;
    arg0->unk94 = temp_a2 - 1;
    if (temp_a2 == 0) {
        arg0->unk94 = 0xF;
        gobjSetMidProc(arg0, obj018Count3);
    }
}



struct obj018Count3_Struct0 {
    u8 pad0[0x94];
    s16 unk94;
    u8 pad1[2];
    f32 unk98;
};

struct obj018Count3_Struct2 {
    u8 pad0[0x4D];
    s8 unk4D;
};

struct obj018Count3_Struct1 {
    u8 pad0[0x30];
    struct obj018Count3_Struct2 *unk30;
};

struct obj018Count3_Struct3 {
    u8 pad0[4];
    struct obj018Count3_Struct1 *unk4;
};

void obj018Count3(struct obj018Count3_Struct0 *arg0, struct obj018Count3_Struct3 *arg1) {
    s16 temp_v0;

    arg0->unk98 = arg0->unk98 - 12.0f;
    arg1->unk4->unk30->unk4D = (s32) arg0->unk98 % 32;
    temp_v0 = arg0->unk94;
    arg0->unk94 = temp_v0 - 1;
    if (temp_v0 == 0) {
        gobjSetMidProc(arg0, obj018Message4);
    }
}



void obj018Message4(struct obj018Message3_Struct *arg0, s32 arg1) {
    if (func_800178E8() != 0) {
        func_80017990(D_80245AD0);
        func_80020744(0x3DF);
        D_801BBBF0.unk194 = 1;
        D_801BBBF0.unkF10 = 0x02A80003;
        arg0->unk94 = 0xF;
        gobjSetMidProc(arg0, obj018Spin3);
    }
}



struct obj018Spin3_Sub {
    u8 pad0[0x10];
    s16 unk10;
    s16 unk12;
    u8 pad1[0x49 - 0x14];
    u8 unk49;
};

struct obj018Spin3_Node {
    u8 pad0[0x30];
    struct obj018Spin3_Sub *unk30;
};

struct obj018Spin3_Pair {
    struct obj018Spin3_Node *unk0;
    struct obj018Spin3_Node *unk4;
};

struct obj018Spin3_Obj {
    u8 pad0[0x94];
    s16 unk94;
};

void obj018Spin3(struct obj018Spin3_Obj *arg0, struct obj018Spin3_Pair *arg1) {
    struct obj018Spin3_Sub *temp_v0;
    struct obj018Spin3_Sub *temp_v1;
    s16 temp_a2;

    temp_v0 = arg1->unk4->unk30;
    temp_v0->unk49 = temp_v0->unk49 - 0xE;
    temp_v1 = arg1->unk0->unk30;
    temp_v1->unk10 = temp_v1->unk10 + 0x1FF;
    temp_v0 = arg1->unk4->unk30;
    temp_v0->unk10 = temp_v0->unk10 + 0x1FF;
    temp_v1 = arg1->unk0->unk30;
    temp_v1->unk12 = temp_v1->unk12 + 0x1FF;
    temp_v0 = arg1->unk4->unk30;
    temp_v0->unk12 = temp_v0->unk12 + 0x1FF;
    temp_a2 = arg0->unk94;
    arg0->unk94 = temp_a2 - 1;
    if (temp_a2 == 0) {
        arg0->unk94 = 0x1F;
        gobjSetMidProc(arg0, obj018Count4);
    }
}



struct obj018Count4_Struct0 {
    u8 pad0[0x94];
    s16 unk94;
    u8 pad1[2];
    f32 unk98;
};

struct obj018Count4_Struct2 {
    u8 pad0[0x4D];
    s8 unk4D;
};

struct obj018Count4_Struct1 {
    u8 pad0[0x30];
    struct obj018Count4_Struct2 *unk30;
};

struct obj018Count4_Struct3 {
    u8 pad0[4];
    struct obj018Count4_Struct1 *unk4;
};

void obj018Count4(struct obj018Count4_Struct0 *arg0, struct obj018Count4_Struct3 *arg1) {
    s16 temp_v0;

    arg0->unk98 = arg0->unk98 - 11.0f;
    arg1->unk4->unk30->unk4D = (s32) arg0->unk98 % 32;
    temp_v0 = arg0->unk94;
    arg0->unk94 = temp_v0 - 1;
    if (temp_v0 == 0) {
        gobjSetMidProc(arg0, obj018WaitMessageEnd);
    }
}


struct obj018WaitMessageEnd_Struct {
    u8 pad[0x94];
    s16 unk94;
};


void obj018WaitMessageEnd(struct obj018WaitMessageEnd_Struct *arg0, s32 arg1) {
    if (func_800178E8() != 0) {
        *(s32 *) (D_801BCAE0 + 0x20) = 0x2A80003;
        arg0->unk94 = 0x1F;
        func_80020744(0x1BE);
        gobjSetMidProc(arg0, (void *) obj018PartsShrink);
    }
}


struct obj018PartsShrink_Sub {
    u8 pad0[4];
    f32 unk4;
    u8 pad1[8];
    s16 unk10;
    s16 unk12;
    u8 pad2[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
};
struct obj018PartsShrink_Node {
    u8 pad0[0x30];
    struct obj018PartsShrink_Sub *unk30;
};
struct obj018PartsShrink_Pair {
    struct obj018PartsShrink_Node *unk0;
    struct obj018PartsShrink_Node *unk4;
};
struct obj018PartsShrink_Obj {
    u8 pad0[0x90];
    f32 unk90;
    s16 unk94;
};


void obj018PartsShrink(struct obj018PartsShrink_Obj *arg0, struct obj018PartsShrink_Pair *arg1)
{
  f32 temp_fv0;
  s16 temp_v0;
  arg0->unk90 = (f32) (((f64) arg0->unk90) - (0.0003));
  temp_fv0 = arg0->unk90;
  arg1->unk0->unk30->unk20 = temp_fv0;
  arg1->unk0->unk30->unk1C = temp_fv0;
  arg1->unk0->unk30->unk18 = temp_fv0;
  temp_fv0 = arg0->unk90;
  arg1->unk4->unk30->unk20 = temp_fv0;
  arg1->unk4->unk30->unk1C = temp_fv0;
  arg1->unk4->unk30->unk18 = temp_fv0;
  arg1->unk0->unk30->unk10 = (s16) (arg1->unk0->unk30->unk10 + 0x280);
  arg1->unk4->unk30->unk10 = (s16) (arg1->unk4->unk30->unk10 + 0x280);
  arg1->unk0->unk30->unk12 = (s16) (arg1->unk0->unk30->unk12 + 0x280);
  arg1->unk4->unk30->unk12 = (s16) (arg1->unk4->unk30->unk12 + 0x280);
  if (((!arg1) && (!arg1)) && (!arg1))
  {
  }
  temp_v0 = arg0->unk94;
  arg0->unk94 = (s16) (temp_v0 - 1);
  if (temp_v0 == 0)
  {
    arg0->unk94 = 0x12;
    arg1->unk0->unk30->unk4 = 0.0f;
    arg1->unk4->unk30->unk4 = 0.0f;
    gobjSetMidProc(arg0, (void *) obj018Part2SlideBack);
  }
}

struct obj018Part2SlideBack_C { u8 pad[0xC]; f32 unkC; u8 pad2[0x22-0x10]; u8 unk22; };
struct obj018Part2SlideBack_A { u8 pad[0x8]; struct obj018Part2SlideBack_B *unk8; };
struct obj018Part2SlideBack_B { u8 pad[0x30]; struct obj018Part2SlideBack_C *unk30; };
struct obj018Part2SlideBack_S { u8 pad[0x2C]; s32 unk2C; u8 pad2[0x94-0x30]; s16 unk94; };
struct obj018Part2SlideBack_R { struct obj018Part2SlideBack_C *unk0; struct obj018Part2SlideBack_C *unk4; struct obj018Part2SlideBack_C *unk8; };
struct obj018Part2SlideBack_R2 { u8 pad[8]; struct obj018Part2SlideBack_B *unk8; };

void obj018Part2SlideBack(struct obj018Part2SlideBack_S *arg0, struct obj018Part2SlideBack_R *arg1) {
    struct obj018Part2SlideBack_C *c;
    extern void gobjSetMidProc();
    extern void func_80133980();
    c = ((struct obj018Part2SlideBack_R2 *)arg1)->unk8->unk30;
    c->unkC = c->unkC + (0.16666666666666666);
    if (arg0->unk94--) {
    } else {
        D_801BBBF0.unk194 = 1;
        D_801BBBF0.unk192 = 2;
        D_801BBBF0.unk198 = (677.0f);
        D_801BBBF0.unk1A0 = 312.0f;
        D_801BBBF0.unkF04 = (0.6f);
        D_801BBBF0.unkF08 = (0.4f);
        D_801BBBF0.unkF10 = 0x0168003E;
        D_801BBBF0.unkF0C = 0x1000;
        D_801BBBF0.unkF00 = 0x1102;
        func_80133980(3);
        c = ((struct obj018Part2SlideBack_R2 *)arg1)->unk8->unk30;
        c->unkC = c->unkC + 1000.0f;
        func_80020744(0x1C7);
        arg0->unk2C = 0;
        arg1->unk0->unk22 = 0;
        arg1->unk4->unk22 = 0;
        arg1->unk8->unk22 = 0;
        gobjSetMidProc(arg0, obj018Pulse, arg1);
    }
}

#undef obj018Pulse
#undef obj020Part1Turn
#define func_8001518C func_8001518C__obj018Pulse
#define func_80029280 func_80029280__obj018Pulse
#define func_80032720 func_80032720__obj018Pulse
extern f32 func_8001518C(f32);
extern f32 func_80029280(f32);
extern f32 func_80032720(f32);
struct obj018Pulse_StructA { u8 pad[0x90]; f32 unk90; };
struct obj018Pulse_StructB {
    u8 pad0[0xF20];
    u8 unkF20, unkF21, unkF22, unkF23, unkF24, unkF25, unkF26, unkF27, unkF28;
    u8 pad1[0xF32 - 0xF29];
    u8 unkF32, unkF33, unkF34;
};

void obj018Pulse(struct obj018Pulse_StructA *arg0, s32 arg1) {
    f32 t;

    arg0->unk90 = (f32)((f64)arg0->unk90 + (0.2));
    t = func_80029280(func_8001518C(arg0->unk90)) * 40.0f;
    ((struct obj018Pulse_StructB *)&D_801BBBF0)->unkF26 = (s32)(t + 40.0f);
    ((struct obj018Pulse_StructB *)&D_801BBBF0)->unkF28 = 0x28;
    t = func_80032720(func_8001518C(arg0->unk90)) * 40.0f;
    ((struct obj018Pulse_StructB *)&D_801BBBF0)->unkF27 = (s32)(t + 40.0f);
    ((struct obj018Pulse_StructB *)&D_801BBBF0)->unkF32 = 0x50;
    ((struct obj018Pulse_StructB *)&D_801BBBF0)->unkF33 = 0;
    ((struct obj018Pulse_StructB *)&D_801BBBF0)->unkF34 = 0;
    ((struct obj018Pulse_StructB *)&D_801BBBF0)->unkF20 = (u16)(u32)(func_80029280(func_8001518C(arg0->unk90)) * 40.0f) + 0x96;
    ((struct obj018Pulse_StructB *)&D_801BBBF0)->unkF21 = 0x80;
    ((struct obj018Pulse_StructB *)&D_801BBBF0)->unkF22 = 0x80;
    ((struct obj018Pulse_StructB *)&D_801BBBF0)->unkF23 = 0xFF;
    ((struct obj018Pulse_StructB *)&D_801BBBF0)->unkF24 = 0;
    ((struct obj018Pulse_StructB *)&D_801BBBF0)->unkF25 = 0;
}
#undef func_8001518C
#undef func_80029280
#undef func_80032720
#define obj020Part1Turn obj020Part1Turn__decl
#define obj018Pulse obj018Pulse__decl

struct obj019ChildMain_Struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x90 - 0x30];
    s16 unk90;
};
void obj019ChildMain(struct obj019ChildMain_Struct *arg0, s32 arg1);

struct obj019ChildInit_StructA { u16 *unk0; struct obj019ChildInit_StructB *unk4; };
struct obj019ChildInit_StructB { u8 pad[0x24]; s32 unk24; };
struct obj019ChildInit_StructC { u8 pad[0x18]; f32 unk18; f32 unk1C; f32 unk20; };
struct obj019ChildInit_StructD { u8 pad[0x2C]; struct obj019ChildInit_StructC *unk2C; };
struct obj019ChildInit_StructE { struct obj019ChildInit_StructD *unk0; };
struct obj019ChildInit_Self {
    u8 pad[0x74]; s32 unk74; f32 unk78; f32 unk7C; f32 unk80;
    s16 unk84; s16 unk86; s16 unk88; u8 pad2[6]; s16 unk90;
};
extern struct obj019ChildInit_StructA *D_80171EEC;

void obj019ChildInit(struct obj019ChildInit_Self *arg0, struct obj019ChildInit_StructE *arg1) {
    struct obj019ChildInit_StructA *p;
    func_80005F6C(arg0, D_80164F30);
    D_80006214(arg0);
    p = D_80171EEC;
    arg0->unk74 = resSegToAddr(*p->unk0, p->unk4->unk24);
    arg1->unk0->unk2C->unk18 = 1.0f;
    arg1->unk0->unk2C->unk1C = 1.0f;
    arg1->unk0->unk2C->unk20 = 1.0f;
    arg0->unk84 = 0;
    arg0->unk86 = 0;
    arg0->unk88 = 0;
    arg0->unk90 = 0x64;
    arg0->unk78 = 0.0f;
    arg0->unk7C = 0.0f;
    arg0->unk80 = 0.0f;
    gobjSetMidProc(arg0, obj019ChildMain);
}




void obj019ChildMain(struct obj019ChildMain_Struct *arg0, s32 arg1) {
    s16 temp_v0;

    if (func_80133A24(4) != 0) {
        arg0->unk2C = 0x800;
    } else {
        arg0->unk2C = 0;
    }
    temp_v0 = arg0->unk90;
    arg0->unk90 = temp_v0 - 1;
    if (temp_v0 == 0) {
        arg0->unk90 = arg0->unk90 + 1;
        if (func_80150584() != 0) {
            gobjDestroy(arg0);
        }
    }
}















/* hh-layout-unit file013/802408F0 */
/* hh-placed-function obj019CamLine230 */
/* hh-placed-function obj019Part0Rise */
/* hh-placed-function obj019Part0Lower */
/* hh-placed-function obj020Init */
/* hh-placed-function obj020CamLine408 */
/* hh-placed-function obj018PlayerAct4 */
/* hh-placed-function obj018PlayerAct2 */
/* hh-placed-function obj018CamLine582 */
/* hh-placed-function obj018Part2Slide */
/* hh-placed-function obj018PartsGrow */
/* hh-placed-function obj018PartsShrink */
/* hh-placed-function obj018Part2SlideBack */
/* hh-placed-function obj018Pulse */
