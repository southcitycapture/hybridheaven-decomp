#define obj022DoorSideMismatch obj022DoorSideMismatch__merge_frozen
#define obj022TurnToward obj022TurnToward__merge_frozen
#define obj022AngleToPoint obj022AngleToPoint__merge_frozen
#include "common.h"
/* Readonly diagnostics, formerly D_802187C0.s. */
const u8 D_802187C0[0xB0] =
    "\245\254\245\351\245\271\245\273\245\303\245\310!!!!!!!!!!!!!!!!!!!!!!\n\000"
    "\245\250\245\354\245\331\241\274\245\277\245\250\245\352\245\242\244\253\244\351\275\320\244\336\244\267\244\277\241\243\n\000"
    "segment %d model %d\n\000\000\000\000"
    "OK!\000"
    "ele_start %f ele_end %f break %f\n\000\000\000"
    "\245\250\245\354\245\331\241\274\245\277\245\250\245\352\245\242\244\253\244\351\275\320\244\336\244\267\244\277\241\243\n\000"
    "\000\000\000\000"
    "\000\000\000\000"
    "\000\000\000";



void func_801F3B30(void) {
}


extern u8 D_80216F24;

s32 obj022FlagGet(void) {
    if (D_80216F24 != 0) {
        return 1;
    }
    return 0;
}

extern void (*gObj022KindSetupProcs[])(void *, s32);


void obj022FlagSet(s32 arg0) {
    s32 *p = &arg0;
    D_80216F24 = arg0;
}


struct obj022VoiceIfVisible_E { u16 a; u16 b; u8 pad[6]; };
struct obj022VoiceIfVisible_N { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; u8 pad1[0x20]; f32 unk30; f32 unk34; f32 unk38; };
struct obj022VoiceIfVisible_M { u8 pad0[0x2C]; struct obj022VoiceIfVisible_N *unk2C; };
struct obj022VoiceIfVisible_A { u8 pad0[0x24]; struct obj022VoiceIfVisible_M *unk24; u8 pad1[0x34]; struct obj022VoiceIfVisible_S *unk5C; };
struct obj022VoiceIfVisible_S { u8 pad[0x1A]; u16 unk1A; };
struct obj022Kind0CamRise_A;
extern struct obj022Kind0CamRise_A *D_801BBCD8;
extern struct obj022VoiceIfVisible_E gKindVoiceTable[];
extern s32 colLineTest(f32, f32, f32, f32, f32, f32);
extern s32 sndPlayPositional(f32, f32, f32, u16, f32, f32);

#define gKindVoiceTable gKindVoiceTable__obj022VoiceIfVisible
#define D_801BBCD8 D_801BBCD8__obj022VoiceIfVisible
#define obj022VoiceIfVisible_A obj022VoiceIfVisible_A__obj022VoiceIfVisible
#define obj022VoiceIfVisible_E obj022VoiceIfVisible_E__obj022VoiceIfVisible
#define obj022VoiceIfVisible_M obj022VoiceIfVisible_M__obj022VoiceIfVisible
#define obj022VoiceIfVisible_N obj022VoiceIfVisible_N__obj022VoiceIfVisible
#define obj022VoiceIfVisible_S obj022VoiceIfVisible_S__obj022VoiceIfVisible
#define obj022Kind0CamRise_A obj022Kind0CamRise_A__obj022VoiceIfVisible
#define obj022Kind0CamRise_B obj022Kind0CamRise_B__obj022VoiceIfVisible
struct obj022Kind0CamRise_B { u8 pad0[0x30]; f32 f30; f32 f34; f32 f38; f32 f3c; f32 f40; f32 f44; };
struct obj022Kind0CamRise_A { u8 pad0[0x2C]; struct obj022Kind0CamRise_B *unk2C; };


struct obj022VoiceIfVisible_E { u16 a; u16 b; u8 pad[6]; };
struct obj022VoiceIfVisible_N { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; u8 pad1[0x20]; f32 unk30; f32 unk34; f32 unk38; };
struct obj022VoiceIfVisible_M { u8 pad0[0x2C]; struct obj022VoiceIfVisible_N *unk2C; };
struct obj022VoiceIfVisible_A { u8 pad0[0x24]; struct obj022VoiceIfVisible_M *unk24; u8 pad1[0x34]; struct obj022VoiceIfVisible_S *unk5C; };
struct obj022VoiceIfVisible_S { u8 pad[0x1A]; u16 unk1A; };
struct obj022Kind0CamRise_A;
extern struct obj022Kind0CamRise_A *D_801BBCD8;
extern struct obj022VoiceIfVisible_E gKindVoiceTable[];

void obj022VoiceIfVisible(struct obj022VoiceIfVisible_A *arg0) {
    s32 r;
    u16 key;
    u16 id;
    u16 i;
    struct obj022VoiceIfVisible_N *n;
    struct obj022VoiceIfVisible_N *p;
    struct obj022VoiceIfVisible_S *s;

    s = arg0->unk5C;
    key = s->unk1A;
    n = ((struct obj022VoiceIfVisible_M *)D_801BBCD8)->unk2C;
    p = arg0->unk24->unk2C;
    i = 0;
    r = colLineTest(n->unk30, n->unk34, n->unk38, p->unk4, p->unk8 + 2.0f, p->unkC);
    if (r == 0) {
        for (; gKindVoiceTable[i].a != 0; i++) {
            if (key == gKindVoiceTable[i].a) break;
        }
        id = gKindVoiceTable[i].b;
        if (id != 0) {
            p = arg0->unk24->unk2C;
            sndPlayPositional(p->unk4, p->unk8, p->unkC, id, 1.0f, 1.0f);
        }
    }
}
#undef gKindVoiceTable
#undef D_801BBCD8
#undef obj022VoiceIfVisible_A
#undef obj022VoiceIfVisible_E
#undef obj022VoiceIfVisible_M
#undef obj022VoiceIfVisible_N
#undef obj022VoiceIfVisible_S
#undef obj022Kind0CamRise_A
#undef obj022Kind0CamRise_B

#define D_801BBCD8 D_801BBCD8__obj022CamEaseTo
#define camera_changeEX camera_changeEX__obj022CamEaseTo
#define obj022Kind0CamRise_A obj022Kind0CamRise_A__obj022CamEaseTo
#define obj022Kind0CamRise_B obj022Kind0CamRise_B__obj022CamEaseTo
struct obj022Kind0CamRise_B { u8 pad0[0x30]; f32 f30; f32 f34; f32 f38; f32 f3c; f32 f40; f32 f44; };
struct obj022Kind0CamRise_A { u8 pad0[0x2C]; struct obj022Kind0CamRise_B *unk2C; };
extern struct obj022Kind0CamRise_A *D_801BBCD8;
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);


typedef struct obj022CamEaseTo_Struct {
    u8 pad0[0x1C];
    f32 unk1C;
    u8 pad20[0x10];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} obj022CamEaseTo_Struct;

#define FABS(x) ((x) < 0.0f ? -(x) : (x))

s32 obj022CamEaseTo(s32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, f32 arg8, f32 arg9, f32 arg10, f32 arg11) {
    f32 d0;
    f32 d1;
    f32 d2;
    f32 d3;
    f32 d4;
    f32 d5;
    f32 d6;
#define p ((obj022CamEaseTo_Struct *)D_801BBCD8->unk2C)
    d0 = (arg3 - p->unk30) * arg2;
    d1 = (arg4 - p->unk34) * arg2;
    d2 = (arg5 - p->unk38) * arg2;
    d3 = (arg7 - p->unk3C) * arg6;
    d4 = (arg8 - p->unk40) * arg6;
    d5 = (arg9 - p->unk44) * arg6;
    d6 = (arg11 - p->unk1C) * arg10;
    camera_changeEX("/hdisk1/u/nu64/rz011_usa/main/game/source/enemy/wanderer.c", 0x1D5, (void *)arg0, 0, 1,
                  1.0f, p->unk30 + d0, p->unk34 + d1, p->unk38 + d2,
                  1.0f, p->unk3C + d3, p->unk40 + d4, p->unk44 + d5,
                  1.0f, p->unk1C + d6, -1, -1);
    if (FABS(d0) < arg1 && FABS(d1) < arg1 && FABS(d2) < arg1 && FABS(d3) < arg1 &&
        FABS(d4) < arg1 && FABS(d5) < arg1 && FABS(d6) < arg1) {
        return 1;
    }
    return 0;
}
#undef p
#undef FABS
#undef D_801BBCD8
#undef camera_changeEX
#undef obj022Kind0CamRise_A
#undef obj022Kind0CamRise_B


/* Readonly diagnostics, formerly frozen rodata_801F3B30_802188AC. */
const u8 D_802188AC[0xAC] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/enemy/wanderer.c\000\000"
    "++++++++++++++++++++++++++++++++height is %d\n\000\000\000"
    "!\000\000\000"
    "Wow !! I'm going to change the target because of the wall.\n";

void func_801F3F60(void) {
}

void func_801F3F68(void) {
}



typedef struct obj022GetHeight_StructPos {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} obj022GetHeight_StructPos;

typedef struct obj022GetHeight_StructMid {
    u8 pad[0x2C];
    obj022GetHeight_StructPos *unk2C;
} obj022GetHeight_StructMid;

typedef struct obj022GetHeight_StructArg {
    u8 pad[0x24];
    obj022GetHeight_StructMid *unk24;
} obj022GetHeight_StructArg;

s16 obj022GetHeight(arg0)
obj022GetHeight_StructArg *arg0;
{
    f32 temp_fa0;
    f32 temp_fa1;
    f32 temp_fv0;
    s16 var_s0;
    obj022GetHeight_StructPos *temp_v0;

    var_s0 = 0;
loop_1:
    temp_v0 = arg0->unk24->unk2C;
    temp_fa1 = temp_v0->unk8;
    temp_fa0 = temp_v0->unk4;
    temp_fv0 = temp_v0->unkC;
    if (colLineTest(temp_fa0, temp_fa1, temp_fv0, temp_fa0, temp_fa1 - (f32) var_s0, temp_fv0) == 0) {
        var_s0 += 2;
        if (var_s0 < 0x1F4) {
            goto loop_1;
        }
    }
    return (s16) (var_s0 - 1);
}

#define obj022FlagSet obj022FlagSet__obj022CheckContact

struct obj022CheckContact_Node {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x1C];
    struct obj022CheckContact_Node *unk2C;
};

struct obj022CheckContact_Arg {
    u8 pad0[0x24];
    struct obj022CheckContact_Node *unk24;
};

extern struct obj022CheckContact_Node *D_801BBCD0;
extern u16 D_801BCAE0;
s32 objPlayerWithinXZ(void *a0, f32 a1);
void obj022FlagSet(s32 a0);

s32 obj022CheckContact(struct obj022CheckContact_Arg *arg0, f32 arg1) {
    f32 var_fa1;
    f32 temp_fv0;
    f32 temp_fv1;
    f32 var_fa0;

    var_fa1 = 15.0f;
    if (D_801BCAE0 & 0x200) {
        var_fa1 = 25.0f;
    }
    if (objPlayerWithinXZ(arg0, arg1) != 0) {
        temp_fv0 = D_801BBCD0->unk2C->unk8;
        temp_fv1 = arg0->unk24->unk2C->unk8;
        if (temp_fv0 < temp_fv1) {
            var_fa0 = -(temp_fv0 - temp_fv1);
        } else {
            var_fa0 = temp_fv0 - temp_fv1;
        }
        if (var_fa0 < var_fa1) {
            obj022FlagSet(1);
            return 1;
        }
    }
    return 0;
}
#undef obj022FlagSet

#define D_801BBCD0 D_801BBCD0__obj022CheckContactBelow
#define objPlayerWithinXZ objPlayerWithinXZ__obj022CheckContactBelow
#define obj022FlagSet obj022FlagSet__obj022CheckContactBelow

typedef struct obj022CheckContactBelow_StructC {
    u8 pad0[0x8];
    f32 unk8;
} obj022CheckContactBelow_StructC;

typedef struct obj022CheckContactBelow_StructB {
    u8 pad0[0x2C];
    obj022CheckContactBelow_StructC *unk2C;
} obj022CheckContactBelow_StructB;

typedef struct obj022CheckContactBelow_Struct {
    u8 pad0[0x24];
    obj022CheckContactBelow_StructB *unk24;
    u8 pad1[0x92 - 0x28];
    s16 unk92;
} obj022CheckContactBelow_Struct;

s32 objPlayerWithinXZ(void *, f32);
void obj022FlagSet(s32);
extern obj022CheckContactBelow_StructB *D_801BBCD0;

#undef D_801BBCD0
#undef objPlayerWithinXZ
#undef obj022FlagSet
#define D_801BBCD0 D_801BBCD0__obj022CheckContactBelow_cfc4e0d0
#define obj022FlagSet obj022FlagSet__obj022CheckContactBelow_cfc4e0d0
#define obj022CheckContact_Node obj022CheckContact_Node__obj022CheckContactBelow_cfc4e0d0
#define obj022CheckContactBelow_Struct obj022CheckContactBelow_Struct__obj022CheckContactBelow_cfc4e0d0
struct obj022CheckContact_Node {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x1C];
    struct obj022CheckContact_Node *unk2C;
};
extern struct obj022CheckContact_Node *D_801BBCD0;
void obj022FlagSet(s32 arg0);


typedef struct obj022CheckContactBelow_Struct {
    u8 pad0[0x24];
    struct obj022CheckContact_Node *unk24;
    u8 pad1[0x92 - 0x28];
    s16 unk92;
} obj022CheckContactBelow_Struct;

s32 obj022CheckContactBelow(obj022CheckContactBelow_Struct *arg0, f32 arg1) {
    f32 difference;

    difference = arg0->unk24->unk2C->unk8 - D_801BBCD0->unk2C->unk8;
    if ((objPlayerWithinXZ(arg0, arg1) != 0) && (difference > 0.0f) && ((f64) difference < ((f64) arg0->unk92 + 10.0))) {
        obj022FlagSet(1);
        return 1;
    }
    return 0;
}
#undef D_801BBCD0
#undef obj022FlagSet
#undef obj022CheckContact_Node
#undef obj022CheckContactBelow_Struct
#define D_801BBCD0 D_801BBCD0__obj022CheckContactBelow
#define objPlayerWithinXZ objPlayerWithinXZ__obj022CheckContactBelow
#define obj022FlagSet obj022FlagSet__obj022CheckContactBelow
#undef D_801BBCD0
#undef objPlayerWithinXZ
#undef obj022FlagSet

#define D_801BBCD0 D_801BBCD0__obj022CheckOutsideBelow
#define objPlayerWithinXZ objPlayerWithinXZ__obj022CheckOutsideBelow

typedef struct obj022CheckOutsideBelow_Inner {
    u8 pad0[8];
    f32 unk8;
} obj022CheckOutsideBelow_Inner;

typedef struct obj022CheckOutsideBelow_Mid {
    u8 pad0[0x2C];
    obj022CheckOutsideBelow_Inner *unk2C;
} obj022CheckOutsideBelow_Mid;

typedef struct obj022CheckOutsideBelow_Obj {
    u8 pad0[0x24];
    obj022CheckOutsideBelow_Mid *unk24;
} obj022CheckOutsideBelow_Obj;

extern s32 objPlayerWithinXZ(void *, f32);
extern void *D_801BBCD0;

#undef D_801BBCD0
#undef objPlayerWithinXZ
#define D_801BBCD0 D_801BBCD0__obj022CheckOutsideBelow_e51401a2
#define obj022FlagSet obj022FlagSet__obj022CheckOutsideBelow_e51401a2
#define obj022CheckContact_Arg obj022CheckContact_Arg__obj022CheckOutsideBelow_e51401a2
#define obj022CheckContact_Node obj022CheckContact_Node__obj022CheckOutsideBelow_e51401a2
struct obj022CheckContact_Node {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x1C];
    struct obj022CheckContact_Node *unk2C;
};
extern struct obj022CheckContact_Node *D_801BBCD0;
void obj022FlagSet(s32 arg0);
struct obj022CheckContact_Arg {
    u8 pad0[0x24];
    struct obj022CheckContact_Node *unk24;
};


s32 obj022CheckOutsideBelow(void *arg0, f32 arg1) {
    f32 difference;
    struct obj022CheckContact_Arg *obj;

    obj = arg0;
    difference = obj->unk24->unk2C->unk8 - D_801BBCD0->unk2C->unk8;
    if ((objPlayerWithinXZ(arg0, arg1) == 0) && (difference > 0.0f) && ((f64) difference < 60.0)) {
        obj022FlagSet(1);
        return 1;
    }
    return 0;
}
#undef D_801BBCD0
#undef obj022FlagSet
#undef obj022CheckContact_Arg
#undef obj022CheckContact_Node
#define D_801BBCD0 D_801BBCD0__obj022CheckOutsideBelow
#define objPlayerWithinXZ objPlayerWithinXZ__obj022CheckOutsideBelow
#undef D_801BBCD0
#undef objPlayerWithinXZ


typedef struct obj022GetHomePos_SubStruct {
    u8 pad0[6];
    s16 unk6;
    s16 unk8;
    s16 unkA;
} obj022GetHomePos_SubStruct;

typedef struct obj022GetHomePos_Struct {
    u8 pad0[0x38];
    obj022GetHomePos_SubStruct *unk38;
} obj022GetHomePos_Struct;

typedef struct obj022GetHomePos_Out {
    f32 unk0;
    f32 unk4;
    f32 unk8;
} obj022GetHomePos_Out;

void obj022GetHomePos(obj022GetHomePos_Struct *arg0, obj022GetHomePos_Out *arg1) {
    arg1->unk0 = (f32) ((f64) (f32) arg0->unk38->unk6 / 10.0);
    arg1->unk4 = (f32) ((f64) (f32) arg0->unk38->unk8 / 10.0);
    arg1->unk8 = (f32) ((f64) (f32) arg0->unk38->unkA / 10.0);
}


typedef struct obj022SetTargetHome_SubStruct {
    u8 pad0[6];
    s16 unk6;
    u8 pad1[2];
    s16 unkA;
} obj022SetTargetHome_SubStruct;

typedef struct obj022SetTargetHome_Struct {
    u8 pad0[0x38];
    obj022SetTargetHome_SubStruct *unk38;
    u8 pad1[0x94 - 0x3C];
    s16 unk94;
    s16 unk96;
} obj022SetTargetHome_Struct;

void obj022SetTargetHome(obj022SetTargetHome_Struct *arg0) {
    obj022SetTargetHome_SubStruct *temp_v0;

    temp_v0 = arg0->unk38;
    arg0->unk94 = (s16) (s32) ((f64) (f32) temp_v0->unk6 / 10.0);
    arg0->unk96 = (s16) (s32) ((f64) (f32) temp_v0->unkA / 10.0);
}


typedef struct obj022WanderTarget_Inner {
    u8 pad0[6];
    s16 unk6;
    u8 pad1[2];
    s16 unkA;
} obj022WanderTarget_Inner;
typedef struct obj022WanderTarget_Struct {
    u8 pad0[0x38];
    obj022WanderTarget_Inner *unk38;
    u8 pad1[0x94 - 0x3C];
    s16 unk94;
    s16 unk96;
    s16 unk98;
} obj022WanderTarget_Struct;

extern s32 randInt(s32);
void obj022WanderTarget(obj022WanderTarget_Struct *arg0, u16 arg1) {
    s16 sp26;
    s16 y;

    arg0->unk98 = arg0->unk98 + 1;
    if ((arg0->unk98 % 100) == 0) {
        sp26 = (f64)randInt(arg1) - arg1 * 0.5;
        y = (f64)randInt(arg1) - arg1 * 0.5;
        arg0->unk94 = (f64)arg0->unk38->unk6 / 10.0 + (f64)sp26;
        arg0->unk96 = (f64)arg0->unk38->unkA / 10.0 + (f64)y;
    }
}

#define D_801BBCD0 D_801BBCD0__obj022PlayerNearHome
#define obj022CheckContact_Node obj022CheckContact_Node__obj022PlayerNearHome
struct obj022CheckContact_Node {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x1C];
    struct obj022CheckContact_Node *unk2C;
};
extern struct obj022CheckContact_Node *D_801BBCD0;


typedef struct obj022PlayerNearHome_Pos {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} obj022PlayerNearHome_Pos;

typedef struct obj022PlayerNearHome_Sub {
    u8 pad0[6];
    s16 unk6;
    u8 pad1[2];
    s16 unkA;
} obj022PlayerNearHome_Sub;

typedef struct obj022PlayerNearHome_Obj {
    u8 pad0[0x24];
    struct obj022CheckContact_Node *unk24;
    u8 pad1[0x10];
    obj022PlayerNearHome_Sub *unk38;
} obj022PlayerNearHome_Obj;

#define P1 ((obj022PlayerNearHome_Pos *)D_801BBCD0->unk2C)

s32 obj022PlayerNearHome(void *arg0v, f32 arg1) {
    obj022PlayerNearHome_Obj *arg0 = arg0v;
    f32 sum;
    f32 q1;
    f32 q2;

    q1 = (f32)arg0->unk38->unk6 / 10.0;
    q2 = (f32)arg0->unk38->unkA / 10.0;
    sum = (P1->unk4 - q1) * (P1->unk4 - q1) + (P1->unkC - q2) * (P1->unkC - q2);
    if (sum < arg1 * arg1) {
        if (D_801BBCD0->unk2C->unk8 < arg0->unk24->unk2C->unk8) {
            sum = -(D_801BBCD0->unk2C->unk8 - arg0->unk24->unk2C->unk8);
        } else {
            sum = D_801BBCD0->unk2C->unk8 - arg0->unk24->unk2C->unk8;
        }
        if (sum < 25.0) {
            return 1;
        }
    }
    return 0;
}
#undef P1
#undef D_801BBCD0
#undef obj022CheckContact_Node


typedef struct obj022PlayerInHomeBox_StructSub {
    u8 pad[6];
    s16 unk6;
    u8 pad8[2];
    s16 unkA;
} obj022PlayerInHomeBox_StructSub;
typedef struct obj022PlayerInHomeBox_Struct {
    u8 pad[0x38];
    obj022PlayerInHomeBox_StructSub *unk38;
} obj022PlayerInHomeBox_Struct;
typedef struct obj022PlayerInHomeBox_StructPos {
    u8 pad[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
} obj022PlayerInHomeBox_StructPos;

s32 obj022PlayerInHomeBox(obj022PlayerInHomeBox_Struct *arg0, f32 arg1) {
    f32 temp_fa0;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 var_fa0;
    f32 var_fa1;
    obj022PlayerInHomeBox_StructSub *temp_v0;
    obj022PlayerInHomeBox_StructPos *temp_v1;

    temp_v0 = arg0->unk38;
    temp_fv0 = (f32) ((f64) (f32) temp_v0->unk6 / 10.0);
    temp_fv1 = (f32) ((f64) (f32) temp_v0->unkA / 10.0);
    temp_v1 = (obj022PlayerInHomeBox_StructPos *)D_801BBCD0->unk2C;
    temp_fa0 = temp_v1->unk4;
    if (temp_fa0 < temp_fv0) {
        var_fa1 = -(temp_fa0 - temp_fv0);
    } else {
        var_fa1 = temp_fa0 - temp_fv0;
    }
    if (var_fa1 < arg1) {
        temp_fv0_2 = temp_v1->unkC;
        if (temp_fv0_2 < temp_fv1) {
            var_fa0 = -(temp_fv0_2 - temp_fv1);
        } else {
            var_fa0 = temp_fv0_2 - temp_fv1;
        }
        if (var_fa0 < arg1) {
            return 1;
        }
    }
    return 0;
}


typedef struct obj022VecToPoint_Struct2C {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
} obj022VecToPoint_Struct2C;

typedef struct obj022VecToPoint_Struct24 {
    u8 pad0[0x2C];
    obj022VecToPoint_Struct2C *unk2C;
} obj022VecToPoint_Struct24;

typedef struct obj022VecToPoint_StructA0 {
    u8 pad0[0x24];
    obj022VecToPoint_Struct24 *unk24;
} obj022VecToPoint_StructA0;

typedef struct obj022VecToPoint_StructA1 {
    f32 unk0;
    f32 unk4;
    f32 unk8;
} obj022VecToPoint_StructA1;

#define obj022VecToPoint_Struct24 obj022VecToPoint_Struct24__obj022VecToPoint
#define obj022VecToPoint_Struct2C obj022VecToPoint_Struct2C__obj022VecToPoint
#define obj022VecToPoint_StructA0 obj022VecToPoint_StructA0__obj022VecToPoint
#define obj022VecToPoint_StructA1 obj022VecToPoint_StructA1__obj022VecToPoint

typedef struct obj022VecToPoint_Struct2C {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
} obj022VecToPoint_Struct2C;

typedef struct obj022VecToPoint_Struct24 {
    u8 pad0[0x2C];
    obj022VecToPoint_Struct2C *unk2C;
} obj022VecToPoint_Struct24;

typedef struct obj022VecToPoint_StructA0 {
    u8 pad0[0x24];
    obj022VecToPoint_Struct24 *unk24;
} obj022VecToPoint_StructA0;

typedef struct obj022VecToPoint_StructA1 {
    f32 unk0;
    f32 unk4;
    f32 unk8;
} obj022VecToPoint_StructA1;

#undef obj022VecToPoint_Struct24
#undef obj022VecToPoint_Struct2C
#undef obj022VecToPoint_StructA0
#undef obj022VecToPoint_StructA1
#define obj022VecToPoint_Struct24 obj022VecToPoint_Struct24__obj022VecToPoint_bec97a38
#define obj022VecToPoint_Struct2C obj022VecToPoint_Struct2C__obj022VecToPoint_bec97a38
#define obj022VecToPoint_StructA0 obj022VecToPoint_StructA0__obj022VecToPoint_bec97a38
#define obj022VecToPoint_StructA1 obj022VecToPoint_StructA1__obj022VecToPoint_bec97a38

typedef struct obj022VecToPoint_Struct2C {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
} obj022VecToPoint_Struct2C;

typedef struct obj022VecToPoint_Struct24 {
    u8 pad0[0x2C];
    obj022VecToPoint_Struct2C *unk2C;
} obj022VecToPoint_Struct24;

typedef struct obj022VecToPoint_StructA0 {
    u8 pad0[0x24];
    obj022VecToPoint_Struct24 *unk24;
} obj022VecToPoint_StructA0;

typedef struct obj022VecToPoint_StructA1 {
    f32 unk0;
    f32 unk4;
    f32 unk8;
} obj022VecToPoint_StructA1;

void obj022VecToPoint(obj022VecToPoint_StructA0 *arg0, obj022VecToPoint_StructA1 *arg1, f32 arg2, f32 arg3)
{
  arg1->unk0 = arg2 - arg0->unk24->unk2C->unk4;
  arg1->unk8 = arg3 - arg0->unk24->unk2C->unkC;
  ;
  arg1->unk4 = 0.0f;
}
#undef obj022VecToPoint_Struct24
#undef obj022VecToPoint_Struct2C
#undef obj022VecToPoint_StructA0
#undef obj022VecToPoint_StructA1
#define obj022VecToPoint_Struct24 obj022VecToPoint_Struct24__obj022VecToPoint
#define obj022VecToPoint_Struct2C obj022VecToPoint_Struct2C__obj022VecToPoint
#define obj022VecToPoint_StructA0 obj022VecToPoint_StructA0__obj022VecToPoint
#define obj022VecToPoint_StructA1 obj022VecToPoint_StructA1__obj022VecToPoint
#undef obj022VecToPoint_Struct24
#undef obj022VecToPoint_Struct2C
#undef obj022VecToPoint_StructA0
#undef obj022VecToPoint_StructA1


typedef struct obj022VecDiff_Struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
} obj022VecDiff_Struct;

void obj022VecDiff(obj022VecDiff_Struct *arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6) {
    arg0->unk0 = arg4 - arg1;
    arg0->unk4 = arg5 - arg2;
    arg0->unk8 = arg6 - arg3;
}


typedef struct obj022VecAngle_Struct {
    f32 unk0;
    u8 pad4[4];
    f32 unk8;
} obj022VecAngle_Struct;

extern s16 mathAtan2Tbl13(f32, f32);

s16 obj022VecAngle(obj022VecAngle_Struct *arg0) {
    return mathAtan2Tbl13(arg0->unk0, arg0->unk8);
}


typedef struct obj022AngleVec_Struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
} obj022AngleVec_Struct;

f32 mathSinTbl13(s16);
f32 mathCosTbl13(s16);

void obj022AngleVec(s16 arg0, obj022AngleVec_Struct *arg1) {
    arg1->unk0 = 20.0f * mathSinTbl13(arg0);
    arg1->unk8 = 20.0f * mathCosTbl13(arg0);
    arg1->unk4 = 0.0f;
}

#undef obj022AngleToPoint
#define D_801F4658 D_801F4658__obj022AngleToPoint
#define obj022VecToPoint obj022VecToPoint__obj022AngleToPoint
#define obj022VecToPoint_Struct24 obj022VecToPoint_Struct24__obj022AngleToPoint
#define obj022VecToPoint_Struct2C obj022VecToPoint_Struct2C__obj022AngleToPoint
#define obj022VecToPoint_StructA0 obj022VecToPoint_StructA0__obj022AngleToPoint
#define obj022VecToPoint_StructA1 obj022VecToPoint_StructA1__obj022AngleToPoint
#define obj022VecAngle_Struct obj022VecAngle_Struct__obj022AngleToPoint
typedef struct obj022VecToPoint_Struct2C {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
} obj022VecToPoint_Struct2C;
typedef struct obj022VecToPoint_Struct24 {
    u8 pad0[0x2C];
    obj022VecToPoint_Struct2C *unk2C;
} obj022VecToPoint_Struct24;
typedef struct obj022VecToPoint_StructA0 {
    u8 pad0[0x24];
    obj022VecToPoint_Struct24 *unk24;
} obj022VecToPoint_StructA0;
typedef struct obj022VecToPoint_StructA1 {
    f32 unk0;
    f32 unk4;
    f32 unk8;
} obj022VecToPoint_StructA1;
void obj022VecToPoint(obj022VecToPoint_StructA0 *arg0, obj022VecToPoint_StructA1 *arg1, f32 arg2, f32 arg3);
typedef struct obj022VecAngle_Struct {
    f32 unk0;
    u8 pad4[4];
    f32 unk8;
} obj022VecAngle_Struct;


typedef struct obj022AngleToPoint_Struct2C {
    u8 pad0[0x12];
    s16 unk12;
} obj022AngleToPoint_Struct2C;
typedef struct obj022AngleToPoint_Struct24 {
    u8 pad0[0x2C];
    obj022AngleToPoint_Struct2C *unk2C;
} obj022AngleToPoint_Struct24;
typedef struct obj022AngleToPoint_Struct0 {
    u8 pad0[0x24];
    obj022AngleToPoint_Struct24 *unk24;
} obj022AngleToPoint_Struct0;
extern s32 D_801F4658(void *);

s32 obj022AngleToPoint(s32 a0, s16 *a1, s16 *a2, f32 a3, f32 a4) {
    obj022VecAngle_Struct sp1C;
    s16 v;
    obj022VecToPoint((obj022VecToPoint_StructA0 *)a0, (obj022VecToPoint_StructA1 *)&sp1C, a3, a4);
    v = D_801F4658(&sp1C) & 0xFFFF;
    *a1 = ((obj022AngleToPoint_Struct0 *)a0)->unk24->unk2C->unk12 & 0x1FFF;
    *a2 = (s16)(v - *a1) & 0x1FFF;
}
#undef D_801F4658
#undef obj022VecToPoint
#undef obj022VecToPoint_Struct24
#undef obj022VecToPoint_Struct2C
#undef obj022VecToPoint_StructA0
#undef obj022VecToPoint_StructA1
#undef obj022VecAngle_Struct
#define obj022AngleToPoint obj022AngleToPoint__merge_frozen

#undef obj022TurnToward
#define D_801F46DC D_801F46DC__obj022TurnToward
#define randInt randInt__obj022TurnToward
extern s32 randInt(s32);


typedef struct obj022TurnToward_StructInner {
    u8 pad[0x12];
    s16 unk12;
} obj022TurnToward_StructInner;

typedef struct obj022TurnToward_StructMid {
    u8 pad[0x2C];
    obj022TurnToward_StructInner *unk2C;
} obj022TurnToward_StructMid;

typedef struct obj022TurnToward_Struct {
    u8 pad[0x24];
    obj022TurnToward_StructMid *unk24;
} obj022TurnToward_Struct;

extern s32 D_801F46DC(s32, s16 *, s16 *, f32, f32);

#undef D_801F46DC
#undef randInt
#define D_801F46DC D_801F46DC__obj022TurnToward_ca7c2fdb
#define randInt randInt__obj022TurnToward_ca7c2fdb
#define obj022TurnToward_Struct obj022TurnToward_Struct__obj022TurnToward_ca7c2fdb
#define obj022TurnToward_StructInner obj022TurnToward_StructInner__obj022TurnToward_ca7c2fdb
#define obj022TurnToward_StructMid obj022TurnToward_StructMid__obj022TurnToward_ca7c2fdb
extern s32 randInt(s32);


typedef struct obj022TurnToward_StructInner {
    u8 pad[0x12];
    s16 unk12;
} obj022TurnToward_StructInner;

typedef struct obj022TurnToward_StructMid {
    u8 pad[0x2C];
    obj022TurnToward_StructInner *unk2C;
} obj022TurnToward_StructMid;

typedef struct obj022TurnToward_Struct {
    u8 pad[0x24];
    obj022TurnToward_StructMid *unk24;
} obj022TurnToward_Struct;

extern void D_801F46DC(obj022TurnToward_Struct *, s16 *, s16 *, f32, f32);

void obj022TurnToward(obj022TurnToward_Struct *arg0, s16 arg1, f32 arg2, f32 arg3) {
    s32 sum;
    s32 mul;
    s32 angle;
    s8 dir;
    s16 sp28;
    s16 sp26;

    D_801F46DC(arg0, &sp28, &sp26, arg2, arg3);
    if (sp26 < 0x64) {
        dir = 0;
    } else if (sp26 > 0x1000) {
        dir = -1;
    } else {
        dir = 1;
    }
    mul = randInt(arg1);
    sum = sp28 + dir * mul;
    sp28 = sum;
    angle = sp28 & 0x1FFF;
    arg0->unk24->unk2C->unk12 = angle;
}
#undef D_801F46DC
#undef randInt
#undef obj022TurnToward_Struct
#undef obj022TurnToward_StructInner
#undef obj022TurnToward_StructMid
#define D_801F46DC D_801F46DC__obj022TurnToward
#define randInt randInt__obj022TurnToward
#undef D_801F46DC
#undef randInt
#define obj022TurnToward obj022TurnToward__merge_frozen

#define D_801BBCD0 D_801BBCD0__obj022PlayerFacing
#define plVecScale plVecScale__obj022PlayerFacing
#define obj022CheckContact_Node obj022CheckContact_Node__obj022PlayerFacing
#define obj022VecToPoint obj022VecToPoint__obj022PlayerFacing
#define obj022VecToPoint_Struct24 obj022VecToPoint_Struct24__obj022PlayerFacing
#define obj022VecToPoint_Struct2C obj022VecToPoint_Struct2C__obj022PlayerFacing
#define obj022VecToPoint_StructA0 obj022VecToPoint_StructA0__obj022PlayerFacing
#define obj022VecToPoint_StructA1 obj022VecToPoint_StructA1__obj022PlayerFacing
#define obj022VecAngle obj022VecAngle__obj022PlayerFacing
#define ABSV(x) (((x) < 0) ? -(x) : (x))
#define S13(x) (((x) & 0x1000) ? ((x) & 0x1FFF) - 0x2000 : ((x) & 0x1FFF))
#define ABSV(x) (((x) < 0) ? -(x) : (x))
struct obj022CheckContact_Node {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x1C];
    struct obj022CheckContact_Node *unk2C;
};
extern struct obj022CheckContact_Node *D_801BBCD0;
#define S13(x) (((x) & 0x1000) ? ((x) & 0x1FFF) - 0x2000 : ((x) & 0x1FFF))
typedef struct obj022VecToPoint_Struct2C {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
} obj022VecToPoint_Struct2C;
typedef struct obj022VecToPoint_Struct24 {
    u8 pad0[0x2C];
    obj022VecToPoint_Struct2C *unk2C;
} obj022VecToPoint_Struct24;
typedef struct obj022VecToPoint_StructA0 {
    u8 pad0[0x24];
    obj022VecToPoint_Struct24 *unk24;
} obj022VecToPoint_StructA0;
typedef struct obj022VecToPoint_StructA1 {
    f32 unk0;
    f32 unk4;
    f32 unk8;
} obj022VecToPoint_StructA1;
void obj022VecToPoint(obj022VecToPoint_StructA0 *arg0, obj022VecToPoint_StructA1 *arg1, f32 arg2, f32 arg3);
extern s32 obj022VecAngle();
extern void plVecScale(void *, f32);
struct obj022PlayerFacing_Struct { u8 pad[0x12]; s16 unk12; };
#undef ABSV
#undef D_801BBCD0
#undef S13
#undef plVecScale
#undef obj022CheckContact_Node
#undef obj022VecToPoint
#undef obj022VecToPoint_Struct24
#undef obj022VecToPoint_Struct2C
#undef obj022VecToPoint_StructA0
#undef obj022VecToPoint_StructA1
#define D_801BBCD0 D_801BBCD0__obj022PlayerFacing_3e798f3b
#define D_801F4658 D_801F4658__obj022PlayerFacing_3e798f3b
#define plVecScale plVecScale__obj022PlayerFacing_3e798f3b
#define obj022CheckContact_Node obj022CheckContact_Node__obj022PlayerFacing_3e798f3b
#define obj022VecToPoint obj022VecToPoint__obj022PlayerFacing_3e798f3b
#define obj022VecToPoint_Struct24 obj022VecToPoint_Struct24__obj022PlayerFacing_3e798f3b
#define obj022VecToPoint_Struct2C obj022VecToPoint_Struct2C__obj022PlayerFacing_3e798f3b
#define obj022VecToPoint_StructA0 obj022VecToPoint_StructA0__obj022PlayerFacing_3e798f3b
#define obj022VecToPoint_StructA1 obj022VecToPoint_StructA1__obj022PlayerFacing_3e798f3b
#define obj022PlayerFacing_Struct obj022PlayerFacing_Struct__obj022PlayerFacing_3e798f3b
#define ABSV(x) (((x) < 0) ? -(x) : (x))
#define S13(x) (((x) & 0x1000) ? ((x) & 0x1FFF) - 0x2000 : ((x) & 0x1FFF))
#define ABSV(x) (((x) < 0) ? -(x) : (x))
struct obj022CheckContact_Node {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x1C];
    struct obj022CheckContact_Node *unk2C;
};
extern struct obj022CheckContact_Node *D_801BBCD0;
extern s32 D_801F4658(void *);
#define S13(x) (((x) & 0x1000) ? ((x) & 0x1FFF) - 0x2000 : ((x) & 0x1FFF))
typedef struct obj022VecToPoint_Struct2C {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
} obj022VecToPoint_Struct2C;
typedef struct obj022VecToPoint_Struct24 {
    u8 pad0[0x2C];
    obj022VecToPoint_Struct2C *unk2C;
} obj022VecToPoint_Struct24;
typedef struct obj022VecToPoint_StructA0 {
    u8 pad0[0x24];
    obj022VecToPoint_Struct24 *unk24;
} obj022VecToPoint_StructA0;
typedef struct obj022VecToPoint_StructA1 {
    f32 unk0;
    f32 unk4;
    f32 unk8;
} obj022VecToPoint_StructA1;
void obj022VecToPoint(obj022VecToPoint_StructA0 *arg0, obj022VecToPoint_StructA1 *arg1, f32 arg2, f32 arg3);
extern void plVecScale(void *, f32);

struct obj022PlayerFacing_Struct {
    u8 pad[0x12];
    s16 angle;
};

s32 obj022PlayerFacing(s32 arg0) {
    s16 a;
    s16 b;
    s32 t;
    obj022VecToPoint_StructA1 sp34;

    obj022VecToPoint((obj022VecToPoint_StructA0 *)arg0, &sp34, ((obj022VecToPoint_Struct2C *)D_801BBCD0->unk2C)->unk4, ((obj022VecToPoint_Struct2C *)D_801BBCD0->unk2C)->unkC);
    plVecScale(&sp34, -1.0f);
    t = D_801F4658(&sp34);
    b = ((struct obj022PlayerFacing_Struct *)D_801BBCD0->unk2C)->angle & 0x1FFF;
    a = t - b;
    a = a & 0x1FFF;
    t = ABSV(S13(a));
    if (t < 0x9C7) {
        return 1;
    }
    return 0;
}
#undef ABSV
#undef S13
#undef D_801BBCD0
#undef D_801F4658
#undef plVecScale
#undef obj022CheckContact_Node
#undef obj022VecToPoint
#undef obj022VecToPoint_Struct24
#undef obj022VecToPoint_Struct2C
#undef obj022VecToPoint_StructA0
#undef obj022VecToPoint_StructA1
#undef obj022PlayerFacing_Struct
#define ABSV(x) (((x) < 0) ? -(x) : (x))
#define D_801BBCD0 D_801BBCD0__obj022PlayerFacing
#define S13(x) (((x) & 0x1000) ? ((x) & 0x1FFF) - 0x2000 : ((x) & 0x1FFF))
#define plVecScale plVecScale__obj022PlayerFacing
#define obj022CheckContact_Node obj022CheckContact_Node__obj022PlayerFacing
#define obj022VecToPoint obj022VecToPoint__obj022PlayerFacing
#define obj022VecToPoint_Struct24 obj022VecToPoint_Struct24__obj022PlayerFacing
#define obj022VecToPoint_Struct2C obj022VecToPoint_Struct2C__obj022PlayerFacing
#define obj022VecToPoint_StructA0 obj022VecToPoint_StructA0__obj022PlayerFacing
#define obj022VecToPoint_StructA1 obj022VecToPoint_StructA1__obj022PlayerFacing
#undef ABSV
#undef S13
#undef D_801BBCD0
#undef plVecScale
#undef obj022CheckContact_Node
#undef obj022VecToPoint
#undef obj022VecToPoint_Struct24
#undef obj022VecToPoint_Struct2C
#undef obj022VecToPoint_StructA0
#undef obj022VecToPoint_StructA1
#undef obj022VecAngle

s32 obj022AngleToPoint(s32 a0, s16 *a1, s16 *a2, s32 a3, f32 a4);

struct obj022SeesPlayer_Struct {
    u8 pad0[4];
    s32 unk4;
    f32 unk8;
    f32 unkC;
};

#define S13(x) (((x) & 0x1000) ? ((x) & 0x1FFF) - 0x2000 : ((x) & 0x1FFF))
#define ABSV(x) (((x) < 0) ? -(x) : (x))

s32 obj022SeesPlayer(arg0, arg1)
    struct obj022CheckContact_Arg *arg0;
    u8 arg1;
{
    s16 sp46;
    s16 sp44;
    struct obj022SeesPlayer_Struct *p;

    p = (struct obj022SeesPlayer_Struct *)D_801BBCD0->unk2C;
    obj022AngleToPoint((s32)arg0, &sp46, &sp44, p->unk4, p->unkC);
    if (ABSV(S13(sp44)) < 0x9C7) {
        if (((D_801BBCD0->unk2C->unk8 < arg0->unk24->unk2C->unk8) ? -(D_801BBCD0->unk2C->unk8 - arg0->unk24->unk2C->unk8) : (D_801BBCD0->unk2C->unk8 - arg0->unk24->unk2C->unk8)) < (f32)arg1) {
            return 1;
        }
    }
    return 0;
}


struct obj022PlayerAngleNeg_Inner {
    u8 pad0[0x4];
    s32 unk4;
    u8 pad1[0x4];
    f32 unkC;
};


s32 obj022PlayerAngleNeg(s32 a0) {
    s16 sp26;
    s16 sp24;
    s32 var_v0;

    obj022AngleToPoint(a0, &sp26, &sp24, ((struct obj022PlayerAngleNeg_Inner *)D_801BBCD0->unk2C)->unk4, ((struct obj022PlayerAngleNeg_Inner *)D_801BBCD0->unk2C)->unkC);
    if (sp24 & 0x1000) {
        var_v0 = (sp24 & 0x1FFF) - 0x2000;
    } else {
        var_v0 = sp24 & 0x1FFF;
    }
    if (var_v0 < 0) {
        return 1;
    }
    return 0;
}

#define obj022SeesPlayer obj022SeesPlayer__obj022UpdateSight

typedef struct obj022UpdateSight_Struct {
    u8 pad[0x92];
    u8 unk92;
    u8 unk93;
} obj022UpdateSight_Struct;

s32 obj022SeesPlayer();

void obj022UpdateSight(obj022UpdateSight_Struct *arg0) {
    u8 temp_v0;

    arg0->unk93 = 1;
    if (obj022SeesPlayer(arg0, 0xA) != 0) {
        arg0->unk92 = 0x3C;
        return;
    }
    temp_v0 = arg0->unk92;
    if ((s32) temp_v0 > 0) {
        arg0->unk92 = temp_v0 - 1;
        return;
    }
    arg0->unk93 = 0;
}
#undef obj022SeesPlayer


typedef struct obj022InitMotion_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} obj022InitMotion_Struct;

typedef struct obj022InitMotion_Inner {
    u8 pad0[0x18];
    s32 unk18;
} obj022InitMotion_Inner;

typedef struct obj022InitMotion_Obj {
    u8 pad0[0x38];
    obj022InitMotion_Inner *unk38;
    u8 pad1[0xAE - 0x3C];
    u8 unkAE;
} obj022InitMotion_Obj;

s32 func_801DBE94(void *arg0, s32 arg1);
extern obj022InitMotion_Struct D_80216EE8;
extern obj022InitMotion_Struct D_8021B018;

/* K&R-style definition: keeps the function unprototyped so the zero-argument
   call to obj022InitMotion() elsewhere in this file still type-checks. */
void obj022InitMotion(arg0)
void *arg0;
{
  s32 temp_v0;
  temp_v0 = func_801DBE94(arg0, 0);
  D_80216EE8.unk0 = temp_v0;
  D_8021B018 = D_80216EE8;
  ((obj022InitMotion_Obj *) arg0)->unkAE = ((obj022InitMotion_Obj *) arg0)->unk38->unk18 & 0xFFFFu;
}

#define obj022Kind0Idle obj022Kind0Idle__obj022Kind0Setup
#define obj022Kind0WaitContact obj022Kind0WaitContact__obj022Kind0Setup
#define obj022Kind0WaitBelow obj022Kind0WaitBelow__obj022Kind0Setup

typedef struct obj022Kind0Setup_StructInner {
    u8 pad[0x18];
    u32 unk18;
} obj022Kind0Setup_StructInner;
typedef struct obj022Kind0Setup_Struct {
    u8 pad[0x38];
    obj022Kind0Setup_StructInner *unk38;
    u8 pad3C[0x72];
    u8 unkAE;
    u8 padAF;
    void *unkB0;
} obj022Kind0Setup_Struct;

extern s32 gobjSetModelLights(void *, u8);
extern void lightSetAmbient(s32, s32, s32, s32);
extern void lightSetColor(s32, s32, s32, s32);
extern void lightSetDir(s32, s32, s32, s32);
struct obj022Kind0Idle_Struct;
struct obj022Kind0WaitContact_Struct;
extern void obj022Kind0Idle(struct obj022Kind0Idle_Struct *, s32);
extern void obj022Kind0WaitContact(struct obj022Kind0WaitContact_Struct *, s32);
extern void obj022Kind0WaitBelow(void *, s32);

void obj022Kind0Setup(obj022Kind0Setup_Struct *arg0, s32 arg1) {
    obj022VecDiff_Struct sp34;
    s32 temp_v0;

    if (arg0->unkAE == 0) {
        arg0->unkAE = 0x23;
    }
    temp_v0 = (arg0->unk38->unk18 >> 16) & 0xFF;
    if (temp_v0 == 0) goto case0;
    if (temp_v0 == 1) goto case1;
    if (temp_v0 != 2) goto end;
    goto case2;
    end:
    return;
    case0:
    {
        arg0->unkB0 = obj022Kind0Idle;
        return;
    }
    case1:
    {
        gobjSetModelLights(arg0, 0);
        lightSetAmbient(0, 0x20, 0, 0);
        lightSetColor(0, 0, 0, 0);
        lightSetDir(0, 0x43, -0x64, -0x43);
        arg0->unkB0 = obj022Kind0WaitContact;
        return;
    }
    case2:
    {
        gobjSetModelLights(arg0, 0);
        lightSetAmbient(0, 0x3C, 0x3C, 0x3C);
        lightSetColor(0, 0, 0, 0xC8);
        obj022VecDiff(&sp34, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 100.0f);
        lightSetDir(0, 0, -0x64, 0);
        arg0->unkB0 = obj022Kind0WaitBelow;
    }
}
#undef obj022Kind0Idle
#undef obj022Kind0WaitContact
#undef obj022Kind0WaitBelow

#define obj022FlagSet obj022FlagSet__obj022Kind2Setup
#define obj022GetHeight obj022GetHeight__obj022Kind2Setup
#define obj022Kind2WaitBelow obj022Kind2WaitBelow__obj022Kind2Setup

typedef struct obj022Kind2Setup_SubB {
    u8 pad0[0x8];
    f32 unk8;
} obj022Kind2Setup_SubB;

typedef struct obj022Kind2Setup_SubA {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad1[0x9];
    obj022Kind2Setup_SubB *unk2C;
} obj022Kind2Setup_SubA;

typedef struct obj022Kind2Setup_Struct {
    u8 pad0[0x24];
    obj022Kind2Setup_SubA *unk24;
    u8 pad1[0x16];
    u8 unk3E;
    u8 pad2[0x53];
    s16 unk92;
    f32 unk94;
    u8 pad3[0x16];
    u8 unkAE;
    u8 pad4[0x1];
    void *unkB0;
} obj022Kind2Setup_Struct;

typedef struct obj022Kind2Setup_Global {
    s32 unk0;
    s16 unk4;
    s16 unk6;
    s32 unk8;
} obj022Kind2Setup_Global;

extern s32 humanoidSetNodesMotion();
extern void obj022FlagSet(s32);
extern s16 obj022GetHeight();
extern obj022Kind2Setup_Global D_80216ED0;
extern void obj022Kind2WaitBelow();

void obj022Kind2Setup(obj022Kind2Setup_Struct *arg0, s32 arg1) {
    arg0->unk92 = obj022GetHeight();
    if (arg0->unk92 >= 0xC9) {
        arg0->unk24->unk22 = 0;
    }
    if (arg0->unkAE == 0) {
        arg0->unkAE = 0x23;
    }
    arg0->unk3E = 3;
    arg0->unk94 = (f32) ((arg0->unk24->unk2C->unk8 - (f32) arg0->unk92) + 3.0f);
    D_80216ED0.unk6 = 1;
    humanoidSetNodesMotion(arg1, D_80216ED0, 0x1FFFFF);
    arg0->unkB0 = obj022Kind2WaitBelow;
    obj022FlagSet(0);
}
#undef obj022FlagSet
#undef obj022GetHeight
#undef obj022Kind2WaitBelow

#define D_80216E7C D_80216E7C__obj022Kind4Setup
#define D_80216E88 D_80216E88__obj022Kind4Setup
#define D_80216EF4 D_80216EF4__obj022Kind4Setup
#define D_80216F00 D_80216F00__obj022Kind4Setup
#define D_8021AFE8 D_8021AFE8__obj022Kind4Setup
#define D_8021AFF8 D_8021AFF8__obj022Kind4Setup
#define D_8021B018 D_8021B018__obj022Kind4Setup
#define motionPlay motionPlay__obj022Kind4Setup
#define obj022SetTargetHome obj022SetTargetHome__obj022Kind4Setup
#define obj022SetTargetHome_Struct obj022SetTargetHome_Struct__obj022Kind4Setup
#define obj022SetTargetHome_SubStruct obj022SetTargetHome_SubStruct__obj022Kind4Setup
#define obj022InitMotion_Struct obj022InitMotion_Struct__obj022Kind4Setup
#define obj022EncounterStart_StructB obj022EncounterStart_StructB__obj022Kind4Setup
#define obj022Kind4Stand obj022Kind4Stand__obj022Kind4Setup
#define obj022Kind4Stand_Struct obj022Kind4Stand_Struct__obj022Kind4Setup
#define obj022Kind4Wander obj022Kind4Wander__obj022Kind4Setup
#define obj022Kind4Wander_Obj obj022Kind4Wander_Obj__obj022Kind4Setup
#define obj022Kind4Chase obj022Kind4Chase__obj022Kind4Setup
#define obj022Kind4Chase_Struct3 obj022Kind4Chase_Struct3__obj022Kind4Setup
#define obj022Kind4Guard obj022Kind4Guard__obj022Kind4Setup
#define obj022Kind4Guard_Struct obj022Kind4Guard_Struct__obj022Kind4Setup
#define obj022Kind4Approach obj022Kind4Approach__obj022Kind4Setup
#define obj022Kind4Approach_Struct obj022Kind4Approach_Struct__obj022Kind4Setup
#define obj022Kind4GuardRush obj022Kind4GuardRush__obj022Kind4Setup
#define obj022Kind4GuardRush_Struct obj022Kind4GuardRush_Struct__obj022Kind4Setup
#define obj022Kind4Watch obj022Kind4Watch__obj022Kind4Setup
typedef struct obj022Kind4Chase_Struct3 { s32 w0; s32 w1; s32 w2; } obj022Kind4Chase_Struct3;
extern obj022Kind4Chase_Struct3 D_8021AFF8;
typedef struct obj022InitMotion_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} obj022InitMotion_Struct;
extern obj022InitMotion_Struct D_8021B018;
extern s32 motionPlay();
typedef struct obj022SetTargetHome_SubStruct {
    u8 pad0[6];
    s16 unk6;
    u8 pad1[2];
    s16 unkA;
} obj022SetTargetHome_SubStruct;
typedef struct obj022SetTargetHome_Struct {
    u8 pad0[0x38];
    obj022SetTargetHome_SubStruct *unk38;
    u8 pad1[0x94 - 0x3C];
    s16 unk94;
    s16 unk96;
} obj022SetTargetHome_Struct;
void obj022SetTargetHome(obj022SetTargetHome_Struct *arg0);
struct obj022EncounterStart_StructB {
    u8 pad0[0x78];
    s16 unk78;
};
struct obj022Kind4Stand_Struct {
    u8 pad0[0x5C];
    struct obj022EncounterStart_StructB *unk5C;
    u8 pad1[0x30];
    s16 unk90;
    u8 pad92[0x1C];
    u8 unkAE;
    u8 unkAF;
};
void obj022Kind4Stand(struct obj022Kind4Stand_Struct *arg0, s32 arg1);
extern void obj022Kind4Wander();
void obj022Kind4Chase(struct obj022Kind4Stand_Struct *arg0, s32 arg1);
typedef struct obj022Kind4Guard_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[0x5C - 0x3E];
    struct obj022EncounterStart_StructB *unk5C;
    u8 pad60[0x90 - 0x60];
    s16 unk90;
    u8 pad92[2];
    s16 unk94;
    s16 unk96;
    u8 pad98[2];
    u16 unk9A;
    u8 unk9C;
    u8 pad9D[0xAE - 0x9D];
    u8 unkAE;
    u8 unkAF;
} obj022Kind4Guard_Struct;
void obj022Kind4Guard(obj022Kind4Guard_Struct *arg0, s32 arg1);
struct obj022Kind4Approach_Struct {
    u8 pad0[0x5C];
    struct obj022EncounterStart_StructB *unk5C;
    u8 pad60[0x90 - 0x60];
    s16 unk90;
    u8 pad92[2];
    s16 unk94;
    s16 unk96;
    u16 unk98;
    u16 unk9A;
    u8 unk9C;
    u8 unk9D;
    u8 pad9E[0xAE - 0x9E];
    u8 unkAE;
    u8 unkAF;
};
void obj022Kind4Approach(struct obj022Kind4Approach_Struct *arg0, s32 arg1);
typedef struct obj022Kind4GuardRush_Struct {
    u8 pad0[0x5C];
    struct obj022EncounterStart_StructB *unk5C;
    u8 pad60[0x30];
    s16 unk90;
    s16 unk92;
    s16 unk94;
    s16 unk96;
    s16 unk98;
    u16 unk9A;
    u8 unk9C;
    u8 unk9D;
    u8 pad9E[0x10];
    u8 unkAE;
    u8 unkAF;
} obj022Kind4GuardRush_Struct;
void obj022Kind4GuardRush(obj022Kind4GuardRush_Struct *arg0, s32 arg1);
typedef struct obj022Kind4Wander_Obj {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[0x5C - 0x3E];
    struct obj022EncounterStart_StructB *unk5C;
    u8 pad60[0x90 - 0x60];
    s16 unk90;
    u8 pad92[1];
    u8 unk93;
    s16 unk94;
    s16 unk96;
    u8 pad98[2];
    u16 unk9A;
    u8 pad9C[0xAE - 0x9C];
    u8 unkAE;
    s8 unkAF;
} obj022Kind4Wander_Obj;
void obj022Kind4Watch(obj022Kind4Wander_Obj *arg0, s32 arg1);


typedef struct obj022Kind4Setup_StructInner {
    u16 pad0;
    u16 id;
    u8 pad4[0x14];
    u32 flags;
} obj022Kind4Setup_StructInner;
typedef struct obj022Kind4Setup_Struct {
    u8 pad0[0x2C];
    u32 flags;
    u8 pad30[8];
    obj022Kind4Setup_StructInner *inner;
    s16 timer;
    u8 pad3E[0xE];
    s8 a, b, c, d, e;
    u8 pad51[3];
    s32 field54;
    u8 pad58[4];
    void *sub;
    u8 pad60[0x30];
    s16 field90;
    u8 field92, field93;
    u8 pad94[6];
    s16 field9A;
    u8 field9C;
    u8 pad9D[0x11];
    u8 fieldAE;
    u8 padAF;
    void *callback;
} obj022Kind4Setup_Struct;
extern obj022Kind4Chase_Struct3 D_80216EF4;
extern obj022InitMotion_Struct D_80216F00;
extern obj022InitMotion_Struct D_80216E7C;
extern obj022Kind4Chase_Struct3 D_80216E88;
extern obj022Kind4Chase_Struct3 D_8021AFE8;

#undef D_80216E7C
#undef D_80216E88
#undef D_80216EF4
#undef D_80216F00
#undef D_8021AFE8
#undef D_8021AFF8
#undef D_8021B018
#undef motionPlay
#undef obj022SetTargetHome
#undef obj022SetTargetHome_Struct
#undef obj022SetTargetHome_SubStruct
#undef obj022InitMotion_Struct
#undef obj022EncounterStart_StructB
#undef obj022Kind4Stand
#undef obj022Kind4Stand_Struct
#undef obj022Kind4Wander
#undef obj022Kind4Wander_Obj
#undef obj022Kind4Chase
#undef obj022Kind4Chase_Struct3
#undef obj022Kind4Guard
#undef obj022Kind4Guard_Struct
#undef obj022Kind4Approach
#undef obj022Kind4Approach_Struct
#undef obj022Kind4GuardRush
#undef obj022Kind4GuardRush_Struct
#undef obj022Kind4Watch
#define D_80216E7C D_80216E7C__obj022Kind4Setup_c4887dfc
#define D_80216E88 D_80216E88__obj022Kind4Setup_c4887dfc
#define D_80216EF4 D_80216EF4__obj022Kind4Setup_c4887dfc
#define D_80216F00 D_80216F00__obj022Kind4Setup_c4887dfc
#define D_8021AFE8 D_8021AFE8__obj022Kind4Setup_c4887dfc
#define D_8021AFF8 D_8021AFF8__obj022Kind4Setup_c4887dfc
#define D_8021B018 D_8021B018__obj022Kind4Setup_c4887dfc
#define motionPlay motionPlay__obj022Kind4Setup_c4887dfc
#define obj022SetTargetHome obj022SetTargetHome__obj022Kind4Setup_c4887dfc
#define obj022SetTargetHome_Struct obj022SetTargetHome_Struct__obj022Kind4Setup_c4887dfc
#define obj022SetTargetHome_SubStruct obj022SetTargetHome_SubStruct__obj022Kind4Setup_c4887dfc
#define obj022InitMotion_Struct obj022InitMotion_Struct__obj022Kind4Setup_c4887dfc
#define obj022Kind4Setup_Struct obj022Kind4Setup_Struct__obj022Kind4Setup_c4887dfc
#define obj022Kind4Setup_StructInner obj022Kind4Setup_StructInner__obj022Kind4Setup_c4887dfc
#define obj022EncounterStart_StructB obj022EncounterStart_StructB__obj022Kind4Setup_c4887dfc
#define obj022Kind4Stand obj022Kind4Stand__obj022Kind4Setup_c4887dfc
#define obj022Kind4Stand_Struct obj022Kind4Stand_Struct__obj022Kind4Setup_c4887dfc
#define obj022Kind4Wander obj022Kind4Wander__obj022Kind4Setup_c4887dfc
#define obj022Kind4Wander_Obj obj022Kind4Wander_Obj__obj022Kind4Setup_c4887dfc
#define obj022Kind4Chase obj022Kind4Chase__obj022Kind4Setup_c4887dfc
#define obj022Kind4Chase_Struct3 obj022Kind4Chase_Struct3__obj022Kind4Setup_c4887dfc
#define obj022Kind4Guard obj022Kind4Guard__obj022Kind4Setup_c4887dfc
#define obj022Kind4Guard_Struct obj022Kind4Guard_Struct__obj022Kind4Setup_c4887dfc
#define obj022Kind4Approach obj022Kind4Approach__obj022Kind4Setup_c4887dfc
#define obj022Kind4Approach_Struct obj022Kind4Approach_Struct__obj022Kind4Setup_c4887dfc
#define obj022Kind4GuardRush obj022Kind4GuardRush__obj022Kind4Setup_c4887dfc
#define obj022Kind4GuardRush_Struct obj022Kind4GuardRush_Struct__obj022Kind4Setup_c4887dfc
#define obj022Kind4Watch obj022Kind4Watch__obj022Kind4Setup_c4887dfc
typedef struct obj022Kind4Chase_Struct3 { s32 w0; s32 w1; s32 w2; } obj022Kind4Chase_Struct3;
extern obj022Kind4Chase_Struct3 D_8021AFF8;
typedef struct obj022InitMotion_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} obj022InitMotion_Struct;
extern obj022InitMotion_Struct D_8021B018;
extern s32 motionPlay();
typedef struct obj022SetTargetHome_SubStruct {
    u8 pad0[6];
    s16 unk6;
    u8 pad1[2];
    s16 unkA;
} obj022SetTargetHome_SubStruct;
typedef struct obj022SetTargetHome_Struct {
    u8 pad0[0x38];
    obj022SetTargetHome_SubStruct *unk38;
    u8 pad1[0x94 - 0x3C];
    s16 unk94;
    s16 unk96;
} obj022SetTargetHome_Struct;
void obj022SetTargetHome(obj022SetTargetHome_Struct *arg0);
struct obj022EncounterStart_StructB {
    u8 pad0[0x78];
    s16 unk78;
};
struct obj022Kind4Stand_Struct {
    u8 pad0[0x5C];
    struct obj022EncounterStart_StructB *unk5C;
    u8 pad1[0x30];
    s16 unk90;
    u8 pad92[0x1C];
    u8 unkAE;
    u8 unkAF;
};
void obj022Kind4Stand(struct obj022Kind4Stand_Struct *arg0, s32 arg1);
extern void obj022Kind4Wander();
void obj022Kind4Chase(struct obj022Kind4Stand_Struct *arg0, s32 arg1);
typedef struct obj022Kind4Guard_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[0x5C - 0x3E];
    struct obj022EncounterStart_StructB *unk5C;
    u8 pad60[0x90 - 0x60];
    s16 unk90;
    u8 pad92[2];
    s16 unk94;
    s16 unk96;
    u8 pad98[2];
    u16 unk9A;
    u8 unk9C;
    u8 pad9D[0xAE - 0x9D];
    u8 unkAE;
    u8 unkAF;
} obj022Kind4Guard_Struct;
void obj022Kind4Guard(obj022Kind4Guard_Struct *arg0, s32 arg1);
struct obj022Kind4Approach_Struct {
    u8 pad0[0x5C];
    struct obj022EncounterStart_StructB *unk5C;
    u8 pad60[0x90 - 0x60];
    s16 unk90;
    u8 pad92[2];
    s16 unk94;
    s16 unk96;
    u16 unk98;
    u16 unk9A;
    u8 unk9C;
    u8 unk9D;
    u8 pad9E[0xAE - 0x9E];
    u8 unkAE;
    u8 unkAF;
};
void obj022Kind4Approach(struct obj022Kind4Approach_Struct *arg0, s32 arg1);
typedef struct obj022Kind4GuardRush_Struct {
    u8 pad0[0x5C];
    struct obj022EncounterStart_StructB *unk5C;
    u8 pad60[0x30];
    s16 unk90;
    s16 unk92;
    s16 unk94;
    s16 unk96;
    s16 unk98;
    u16 unk9A;
    u8 unk9C;
    u8 unk9D;
    u8 pad9E[0x10];
    u8 unkAE;
    u8 unkAF;
} obj022Kind4GuardRush_Struct;
void obj022Kind4GuardRush(obj022Kind4GuardRush_Struct *arg0, s32 arg1);
typedef struct obj022Kind4Wander_Obj {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[0x5C - 0x3E];
    struct obj022EncounterStart_StructB *unk5C;
    u8 pad60[0x90 - 0x60];
    s16 unk90;
    u8 pad92[1];
    u8 unk93;
    s16 unk94;
    s16 unk96;
    u8 pad98[2];
    u16 unk9A;
    u8 pad9C[0xAE - 0x9C];
    u8 unkAE;
    s8 unkAF;
} obj022Kind4Wander_Obj;
void obj022Kind4Watch(obj022Kind4Wander_Obj *arg0, s32 arg1);

typedef struct obj022Kind4Setup_StructInner {
    u16 pad0;
    u16 id;
    u8 pad4[0x14];
    u32 flags;
} obj022Kind4Setup_StructInner;
typedef struct obj022Kind4Setup_Struct {
    u8 pad0[0x2C];
    u32 flags;
    u8 pad30[8];
    obj022Kind4Setup_StructInner *inner;
    s16 timer;
    u8 pad3E[0xE];
    s8 a, b, c, d, e;
    u8 pad51[3];
    s32 field54;
    u8 pad58[4];
    void *sub;
    u8 pad60[0x30];
    s16 field90;
    u8 field92, field93;
    u8 pad94[6];
    s16 field9A;
    u8 field9C;
    u8 pad9D[0x11];
    u8 fieldAE;
    u8 padAF;
    void *callback;
} obj022Kind4Setup_Struct;
extern obj022Kind4Chase_Struct3 D_80216EF4;
extern obj022InitMotion_Struct D_80216F00;
extern obj022InitMotion_Struct D_80216E7C;
extern obj022Kind4Chase_Struct3 D_80216E88;
extern obj022Kind4Chase_Struct3 D_8021AFE8;

void obj022Kind4Setup(obj022Kind4Setup_Struct *arg0, s32 arg1)
{
    struct obj022EncounterStart_StructB *sub;
    u16 id;
    u32 value;
    obj022Kind4Setup_StructInner *inner;

    sub = arg0->sub;
    id = arg0->inner->id;
    ((struct obj022EncounterStart_StructB *)sub)->unk78 = 1;
    arg0->flags |= 0xB00;
    arg0->a = 5;
    arg0->b = 0x12;
    arg0->c = 5;
    arg0->d = 0;
    arg0->e = 0;
    arg0->field54 = 0xE0;
    arg0->field90 = 100;
    arg0->field92 = 0;
    arg0->timer = 0;
    if (arg0->fieldAE == 0) arg0->fieldAE = 20;
    inner = arg0->inner;
    value = (inner->flags >> 8) & 0xFF;
    if (value == 0) {
        arg0->field9A = 40;
        inner = (obj022Kind4Setup_StructInner *)*(s32 *)&arg0->inner;
    } else arg0->field9A = value;
    value = (inner->flags >> 8) & 0xFF;
    if (value == 0) arg0->field9C = 40;
    else arg0->field9C = value;
    D_8021AFE8 = D_80216E88;
    D_8021AFF8 = D_80216EF4;
    D_8021AFE8.w0 = func_801DBE94(arg0, 2);
    D_8021AFF8.w0 = func_801DBE94(arg0, 1);
    if (id == 0x57 || id == 0x58 || id == 0x59) D_8021B018 = D_80216F00;
    switch ((arg0->inner->flags >> 16) & 0xFF) {
    case 0:
    case 1:
        arg0->callback = obj022Kind4Wander;
        break;
    case 2:
        *(f32 *)&D_8021AFE8.w2 = 0.600000024f;
        arg0->field90 = 300;
        arg0->callback = obj022Kind4Wander;
        break;
    case 3:
        *(f32 *)&D_8021AFF8.w2 = 0.800000012f;
        arg0->field90 = 300;
        arg0->callback = obj022Kind4Chase;
        break;
    case 5:
        arg0->field93 = 0;
        arg0->timer = 40;
        arg0->callback = obj022Kind4Watch;
        break;
    case 6:
        arg0->timer = 5;
        arg0->field93 = 0;
        arg0->callback = obj022Kind4Watch;
        break;
    case 7:
        arg0->field93 = 0;
        humanoidSetNodesMotion(arg1, D_80216E7C, 0x1FFFFF);
        motionPlay(arg1, sub);
        arg0->callback = obj022Kind4Stand;
        break;
    case 8:
        obj022SetTargetHome((obj022SetTargetHome_Struct *)arg0);
        arg0->field90 = 200;
        arg0->callback = obj022Kind4Guard;
        break;
    case 9:
        *(f32 *)&D_8021AFE8.w2 = 0.600000024f;
        arg0->field90 = 300;
        obj022SetTargetHome((obj022SetTargetHome_Struct *)arg0);
        arg0->callback = obj022Kind4Guard;
        break;
    case 10:
        obj022SetTargetHome((obj022SetTargetHome_Struct *)arg0);
        arg0->callback = obj022Kind4Approach;
        break;
    case 11:
        obj022SetTargetHome((obj022SetTargetHome_Struct *)arg0);
        arg0->callback = obj022Kind4GuardRush;
        break;
    default:
        arg0->callback = obj022Kind4Wander;
        break;
    }
}
#undef D_80216E7C
#undef D_80216E88
#undef D_80216EF4
#undef D_80216F00
#undef D_8021AFE8
#undef D_8021AFF8
#undef D_8021B018
#undef motionPlay
#undef obj022SetTargetHome
#undef obj022SetTargetHome_Struct
#undef obj022SetTargetHome_SubStruct
#undef obj022InitMotion_Struct
#undef obj022Kind4Setup_Struct
#undef obj022Kind4Setup_StructInner
#undef obj022EncounterStart_StructB
#undef obj022Kind4Stand
#undef obj022Kind4Stand_Struct
#undef obj022Kind4Wander
#undef obj022Kind4Wander_Obj
#undef obj022Kind4Chase
#undef obj022Kind4Chase_Struct3
#undef obj022Kind4Guard
#undef obj022Kind4Guard_Struct
#undef obj022Kind4Approach
#undef obj022Kind4Approach_Struct
#undef obj022Kind4GuardRush
#undef obj022Kind4GuardRush_Struct
#undef obj022Kind4Watch
#define D_80216E7C D_80216E7C__obj022Kind4Setup
#define D_80216E88 D_80216E88__obj022Kind4Setup
#define D_80216EF4 D_80216EF4__obj022Kind4Setup
#define D_80216F00 D_80216F00__obj022Kind4Setup
#define D_8021AFE8 D_8021AFE8__obj022Kind4Setup
#define D_8021AFF8 D_8021AFF8__obj022Kind4Setup
#define D_8021B018 D_8021B018__obj022Kind4Setup
#define motionPlay motionPlay__obj022Kind4Setup
#define obj022SetTargetHome obj022SetTargetHome__obj022Kind4Setup
#define obj022SetTargetHome_Struct obj022SetTargetHome_Struct__obj022Kind4Setup
#define obj022SetTargetHome_SubStruct obj022SetTargetHome_SubStruct__obj022Kind4Setup
#define obj022InitMotion_Struct obj022InitMotion_Struct__obj022Kind4Setup
#define obj022EncounterStart_StructB obj022EncounterStart_StructB__obj022Kind4Setup
#define obj022Kind4Stand obj022Kind4Stand__obj022Kind4Setup
#define obj022Kind4Stand_Struct obj022Kind4Stand_Struct__obj022Kind4Setup
#define obj022Kind4Wander obj022Kind4Wander__obj022Kind4Setup
#define obj022Kind4Wander_Obj obj022Kind4Wander_Obj__obj022Kind4Setup
#define obj022Kind4Chase obj022Kind4Chase__obj022Kind4Setup
#define obj022Kind4Chase_Struct3 obj022Kind4Chase_Struct3__obj022Kind4Setup
#define obj022Kind4Guard obj022Kind4Guard__obj022Kind4Setup
#define obj022Kind4Guard_Struct obj022Kind4Guard_Struct__obj022Kind4Setup
#define obj022Kind4Approach obj022Kind4Approach__obj022Kind4Setup
#define obj022Kind4Approach_Struct obj022Kind4Approach_Struct__obj022Kind4Setup
#define obj022Kind4GuardRush obj022Kind4GuardRush__obj022Kind4Setup
#define obj022Kind4GuardRush_Struct obj022Kind4GuardRush_Struct__obj022Kind4Setup
#define obj022Kind4Watch obj022Kind4Watch__obj022Kind4Setup
#undef D_80216E7C
#undef D_80216E88
#undef D_80216EF4
#undef D_80216F00
#undef D_8021AFE8
#undef D_8021AFF8
#undef D_8021B018
#undef motionPlay
#undef obj022SetTargetHome
#undef obj022SetTargetHome_Struct
#undef obj022SetTargetHome_SubStruct
#undef obj022InitMotion_Struct
#undef obj022EncounterStart_StructB
#undef obj022Kind4Stand
#undef obj022Kind4Stand_Struct
#undef obj022Kind4Wander
#undef obj022Kind4Wander_Obj
#undef obj022Kind4Chase
#undef obj022Kind4Chase_Struct3
#undef obj022Kind4Guard
#undef obj022Kind4Guard_Struct
#undef obj022Kind4Approach
#undef obj022Kind4Approach_Struct
#undef obj022Kind4GuardRush
#undef obj022Kind4GuardRush_Struct
#undef obj022Kind4Watch

#define obj022Kind5WaitContact obj022Kind5WaitContact__obj022Kind5Setup

typedef struct obj022Kind5Setup_Struct {
    s32 w[5];
} obj022Kind5Setup_Struct;

extern obj022Kind5Setup_Struct D_80217000;
extern void obj022Kind5WaitContact();

void *objCreate(void *a0, obj022Kind5Setup_Struct a1, s32 a2);

typedef struct obj022Kind5Setup_Arg0 {
    u8 pad0[0x5C];
    u8 *unk5C;
    u8 pad60[0x12];
    u16 unk72;
    u8 pad74[0x3C];
    void (*unkB0)();
} obj022Kind5Setup_Arg0;
typedef struct obj022Kind5Setup_V {
    u8 pad0[0x72];
    u16 unk72;
} obj022Kind5Setup_V;
void obj022Kind5Setup(obj022Kind5Setup_Arg0 *arg0, s32 arg1) {
    obj022Kind5Setup_V *v;
    u8 *p;

    p = arg0->unk5C;
    *(s16 *) (p + 0x78) = 1;
    v = objCreate(arg0, D_80217000, 1);
    v->unk72 = arg0->unk72;
    arg0->unkB0 = obj022Kind5WaitContact;
}
#undef obj022Kind5WaitContact

#define D_80216EC4 D_80216EC4__obj022Kind1Setup
#define motionPlay motionPlay__obj022Kind1Setup
#define obj022FlagSet obj022FlagSet__obj022Kind1Setup
#define obj022Kind1Sub1WaitContact obj022Kind1Sub1WaitContact__obj022Kind1Setup
#define obj022Kind1Sub1WaitContact_Struct obj022Kind1Sub1WaitContact_Struct__obj022Kind1Setup
#define obj022Kind1Sub0WaitContact obj022Kind1Sub0WaitContact__obj022Kind1Setup
#define obj022Kind1Sub0WaitContact_Struct obj022Kind1Sub0WaitContact_Struct__obj022Kind1Setup
#define obj022Kind1Sub2Wait obj022Kind1Sub2Wait__obj022Kind1Setup
#define obj022Kind1Sub2Wait_Struct obj022Kind1Sub2Wait_Struct__obj022Kind1Setup
extern s32 motionPlay();
void obj022FlagSet(s32 arg0);
typedef struct obj022Kind1Sub1WaitContact_Struct {
    u8 pad0[0x90];
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 pad93[0x98 - 0x93];
    s16 unk98;
    u8 pad9A[0xAE - 0x9A];
    u8 unkAE;
} obj022Kind1Sub1WaitContact_Struct;
void obj022Kind1Sub1WaitContact(obj022Kind1Sub1WaitContact_Struct *arg0, s32 arg1);
typedef struct obj022Kind1Sub0WaitContact_Struct {
    u8 pad0[0xAE];
    u8 unkAE;
} obj022Kind1Sub0WaitContact_Struct;
void obj022Kind1Sub0WaitContact(obj022Kind1Sub0WaitContact_Struct *arg0, s32 arg1);
typedef struct obj022Kind1Sub2Wait_Struct {
    u8 pad0[0xAE];
    u8 unkAE;
} obj022Kind1Sub2Wait_Struct;
void obj022Kind1Sub2Wait(obj022Kind1Sub2Wait_Struct *arg0, s32 arg1);


struct obj022Kind1Setup_StructInner {
    u8 pad[0x18];
    u32 unk18;
};

struct obj022Kind1Setup_StructSub {
    u8 pad[0x78];
    s16 unk78;
};

struct obj022Kind1Setup_StructArg {
    u8 pad0[0x38];
    struct obj022Kind1Setup_StructInner *unk38;
    s16 unk3C;
    u8 pad3E[0x5C - 0x3E];
    struct obj022Kind1Setup_StructSub *unk5C;
    u8 pad60[0x92 - 0x60];
    u8 unk92;
    u8 pad93[0xAE - 0x93];
    u8 unkAE;
    u8 padAF;
    void *unkB0;
};

struct obj022Kind1Setup_StructVec {
    s32 unk0;
    s32 unk4;
    f32 unk8;
};

extern struct obj022Kind1Setup_StructVec D_80216EC4;

void obj022Kind1Setup(struct obj022Kind1Setup_StructArg *arg0, s32 arg1) {
    struct obj022Kind1Setup_StructSub *sub;

    sub = arg0->unk5C;
    sub->unk78 = 1;
    arg0->unk3C = 100;
    arg0->unk92 = 0;
    if (arg0->unkAE == 0) {
        arg0->unkAE = 40;
    }
    D_80216EC4.unk8 = 0.7f;
    switch ((s32)((arg0->unk38->unk18 >> 16) & 0xFF)) {
    default:
        arg0->unkB0 = (void *)obj022Kind1Sub1WaitContact;
        break;
    case 0:
        arg0->unkB0 = (void *)obj022Kind1Sub0WaitContact;
        break;
    case 1:
        arg0->unkB0 = (void *)obj022Kind1Sub1WaitContact;
        break;
    case 2:
        D_80216EC4.unk8 = 1.5f;
        arg0->unkB0 = (void *)obj022Kind1Sub2Wait;
        break;
    }
    humanoidSetNodesMotion(arg1, D_80216EC4, 0x1FFFFF);
    motionPlay(arg1, sub);
    obj022FlagSet(0);
}
#undef D_80216EC4
#undef motionPlay
#undef obj022FlagSet
#undef obj022Kind1Sub1WaitContact
#undef obj022Kind1Sub1WaitContact_Struct
#undef obj022Kind1Sub0WaitContact
#undef obj022Kind1Sub0WaitContact_Struct
#undef obj022Kind1Sub2Wait
#undef obj022Kind1Sub2Wait_Struct


typedef struct obj022SetFlags60B00_Struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x24];
    s32 unk54;
} obj022SetFlags60B00_Struct;

void obj022SetFlags60B00(void *arg0) {
    obj022SetFlags60B00_Struct *obj = arg0;

    obj->unk2C |= 0x60;
    obj->unk2C |= 0xB00;
    obj->unk54 = 1;
}


struct obj022EncounterStart_StructB {
    u8 pad0[0x78];
    s16 unk78;
};

struct obj022EncounterStart_StructArg {
    u8 pad0[0x5C];
    struct obj022EncounterStart_StructB *unk5C;
    u8 pad1[0xAF - 0x60];
    u8 unkAF;
};

struct obj022EncounterStart_StructD {
    u8 pad0[0x18E];
    s16 unk18E;
    s16 unk190;
    s16 unk192;
};

extern s32 sndBgmSave(void);
extern u16 modelPlayVoice(s32, volatile u16);
extern struct obj022EncounterStart_StructD gGameWork;

void obj022EncounterStart(struct obj022EncounterStart_StructArg *arg0) {
    struct obj022EncounterStart_StructB *sp1C;

    sp1C = arg0->unk5C;
    sndBgmSave();
    if (arg0->unkAF != 2) {
        modelPlayVoice(arg0, 0);
    }
    gGameWork.unk190 = 1;
    gGameWork.unk192 = 1;
    gGameWork.unk18E = 1;
    sp1C->unk78 = 1;
}


typedef struct obj022ApplyGravity_Struct {
    u8 pad0[0x30];
    s32 unk30;
    u8 pad1[0xA];
    u8 unk3E;
    u8 pad2[0x5];
    f32 unk44;
} obj022ApplyGravity_Struct;

void obj022ApplyGravity(obj022ApplyGravity_Struct *arg0) {
    arg0->unk44 = (f32) ((f64) arg0->unk44 - (f64) (f32) (u32) arg0->unk3E / 25.0);
    if ((f64) arg0->unk44 < -10.0) {
        arg0->unk44 = -10.0f;
        return;
    }
    if ((arg0->unk30 & 4) && ((f64) arg0->unk44 < 0.0) && ((f64) arg0->unk44 > -0.5)) {
        arg0->unk44 = -0.5f;
    }
}


extern s32 gProcDobjs;

void obj022Kind2PlayMotion(void) {
    D_80216ED0.unk6 = 0;
    humanoidSetNodesMotion((s32) &gProcDobjs, D_80216ED0, 0x1FFFFF);
}


typedef struct obj022IsHigh_Struct {
    u8 pad0[0x92];
    s16 unk92;
} obj022IsHigh_Struct;

s32 obj022IsHigh(obj022IsHigh_Struct *arg0) {
    if (arg0->unk92 >= 0x97) {
        return 1;
    }
    return 0;
}


s32 obj022PlayerFacing(s32);

s32 obj022EncounterSide(s32 arg0) {
    u8 sp1E[3];
    s32 temp_v0;
    s32 var_v1;

    sp1E[2] = obj022SeesPlayer(arg0, 0x1E);
    temp_v0 = obj022PlayerFacing(arg0);
    if ((sp1E[2] == 1) && ((temp_v0 & 0xFF) == 1)) {
        var_v1 = 0;
    } else if ((sp1E[2] == 1) && ((temp_v0 & 0xFF) == 0)) {
        var_v1 = 1;
    } else if ((sp1E[2] == 0) && ((temp_v0 & 0xFF) == 1)) {
        var_v1 = 2;
    } else {
        var_v1 = 0;
    }
    return var_v1;
}


extern s32 D_8021B0C4;

s32 obj022BattleUsesCounter(void) {
    if (D_8021B0C4 != 0) {
        return 1;
    }
    return 0;
}


typedef struct obj022HasNoKillFlag_Sub {
    u8 pad0[0x14];
    u32 unk14;
} obj022HasNoKillFlag_Sub;

typedef struct obj022HasNoKillFlag_Struct {
    u8 pad0[0x38];
    obj022HasNoKillFlag_Sub *unk38;
} obj022HasNoKillFlag_Struct;

s32 obj022HasNoKillFlag(void *arg0) {
    if (!(((obj022HasNoKillFlag_Struct *)arg0)->unk38->unk14 & 0xFFFF)) {
        return 1;
    }
    return 0;
}


extern s32 evtFlagTest(u32);

typedef struct obj022CounterIsSet_SubStruct {
    u8 pad0[0x10];
    u32 unk10;
} obj022CounterIsSet_SubStruct;

typedef struct obj022CounterIsSet_Struct {
    u8 pad0[0x38];
    obj022CounterIsSet_SubStruct *unk38;
} obj022CounterIsSet_Struct;

s32 obj022CounterIsSet(obj022CounterIsSet_Struct *arg0) {
    if (evtFlagTest(arg0->unk38->unk10 >> 0x10) != 0) {
        return 1;
    }
    return 0;
}


s32 evtFlagReadBits5(s32);

typedef struct obj022CounterIsZero_SubStruct {
    u8 pad0[0x10];
    u32 unk10;
} obj022CounterIsZero_SubStruct;

typedef struct obj022CounterIsZero_Struct {
    u8 pad0[0x38];
    obj022CounterIsZero_SubStruct *unk38;
} obj022CounterIsZero_Struct;

s32 obj022CounterIsZero(obj022CounterIsZero_Struct *arg0) {
    if (evtFlagReadBits5((arg0->unk38->unk10 >> 0x10) & 0xFFFF) == 0) {
        return 1;
    }
    return 0;
}


typedef struct obj022TestFlag14Hi_StructSub {
    u8 pad[0x14];
    u32 unk14;
} obj022TestFlag14Hi_StructSub;

typedef struct obj022TestFlag14Hi_Struct {
    u8 pad[0x38];
    obj022TestFlag14Hi_StructSub *unk38;
} obj022TestFlag14Hi_Struct;

s32 obj022TestFlag14Hi(void *arg0)
{
  u32 temp_v0;
  temp_v0 = ((obj022TestFlag14Hi_Struct *) arg0)->unk38->unk14 >> 16;
  if ((((obj022TestFlag14Hi_Struct *) arg0)->unk38->unk14 >> 16) != 0)
  {
    if (evtFlagTest(temp_v0) != 0)
    {
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return 0;
}

#define evtFlagSet evtFlagSet__obj022SetEventFlag
#define evtFlagClear evtFlagClear__obj022SetEventFlag
#define obj022HasNoKillFlag_Struct obj022HasNoKillFlag_Struct__obj022SetEventFlag
#define obj022HasNoKillFlag_Sub obj022HasNoKillFlag_Sub__obj022SetEventFlag
#define obj022SetEventFlag obj022SetEventFlag_decl
typedef struct obj022HasNoKillFlag_Sub {
    u8 pad0[0x14];
    u32 unk14;
} obj022HasNoKillFlag_Sub;
typedef struct obj022HasNoKillFlag_Struct {
    u8 pad0[0x38];
    obj022HasNoKillFlag_Sub *unk38;
} obj022HasNoKillFlag_Struct;
#undef obj022SetEventFlag
extern void evtFlagSet(u32);
extern void evtFlagClear(u32);

s32 obj022SetEventFlag(arg0, arg1)
void *arg0;
u8 arg1;
{
    u32 v;

    if ((((obj022HasNoKillFlag_Struct *)arg0)->unk38->unk14 >> 16) != 0) {
        if (arg1 == 1) {
            v = ((obj022HasNoKillFlag_Struct *)arg0)->unk38->unk14 >> 16;
            evtFlagSet(v);
            return 1;
        }
        if (arg1 == 0) {
            v = ((obj022HasNoKillFlag_Struct *)arg0)->unk38->unk14 >> 16;
            evtFlagClear(v);
        }
        return 1;
    }
    return 0;
}
#undef evtFlagSet
#undef evtFlagClear
#undef obj022HasNoKillFlag_Struct
#undef obj022HasNoKillFlag_Sub



void obj022SetBattleUsesCounter(s32 arg0) {
    D_8021B0C4 = arg0;
}


typedef struct obj022NotTinting_Struct {
    u8 pad[0xAD];
    u8 unkAD;
} obj022NotTinting_Struct;

s32 obj022NotTinting(obj022NotTinting_Struct *arg0) {

    if (obj022HasNoKillFlag(arg0) == 0) {
        return 1;
    }
    if (arg0->unkAD == 0) {
        return 1;
    }
    return 0;
}

#undef obj022DoorSideMismatch
#define doorIsPassing doorIsPassing__obj022DoorSideMismatch
#define doorGetPassingIndex doorGetPassingIndex__obj022DoorSideMismatch
#define doorGetPassingSide doorGetPassingSide__obj022DoorSideMismatch
#define doorGetSideLevel doorGetSideLevel__obj022DoorSideMismatch
extern s32 doorIsPassing();
extern s32 doorGetPassingIndex();
extern s32 doorGetPassingSide();
extern s32 doorGetSideLevel(s32, u16);

struct obj022DoorSideMismatch_StructSub {
    u8 pad[0x1E];
    u16 unk1E;
};

struct obj022DoorSideMismatch_Struct {
    u8 pad[0x38];
    struct obj022DoorSideMismatch_StructSub *unk38;
};

#undef doorIsPassing
#undef doorGetPassingIndex
#undef doorGetPassingSide
#undef doorGetSideLevel
#define doorIsPassing doorIsPassing__obj022DoorSideMismatch_d41f3411
#define doorGetPassingIndex doorGetPassingIndex__obj022DoorSideMismatch_d41f3411
#define doorGetPassingSide doorGetPassingSide__obj022DoorSideMismatch_d41f3411
#define doorGetSideLevel doorGetSideLevel__obj022DoorSideMismatch_d41f3411
#define obj022DoorSideMismatch_Struct obj022DoorSideMismatch_Struct__obj022DoorSideMismatch_d41f3411
#define obj022DoorSideMismatch_StructSub obj022DoorSideMismatch_StructSub__obj022DoorSideMismatch_d41f3411
extern s32 doorIsPassing();
extern s32 doorGetPassingIndex();
extern s32 doorGetPassingSide();
extern s32 doorGetSideLevel(s32, u16);

struct obj022DoorSideMismatch_StructSub {
    u8 pad[0x1E];
    u16 unk1E;
};

struct obj022DoorSideMismatch_Struct {
    u8 pad[0x38];
    struct obj022DoorSideMismatch_StructSub *unk38;
};

s32 obj022DoorSideMismatch(struct obj022DoorSideMismatch_Struct *arg0) {
    struct obj022DoorSideMismatch_StructSub *sub;
    s32 mask;
    s32 value;
    u16 flags;

    sub = arg0->unk38;
    if (doorIsPassing() != 0) {
        value = doorGetPassingSide();
        mask = doorGetSideLevel(doorGetPassingIndex() & 0xFFFF, value);
        flags = sub->unk1E;
        if (!(flags & mask)) {
            return 1;
        }
    }
    return 0;
}
#undef doorIsPassing
#undef doorGetPassingIndex
#undef doorGetPassingSide
#undef doorGetSideLevel
#undef obj022DoorSideMismatch_Struct
#undef obj022DoorSideMismatch_StructSub
#define doorIsPassing doorIsPassing__obj022DoorSideMismatch
#define doorGetPassingIndex doorGetPassingIndex__obj022DoorSideMismatch
#define doorGetPassingSide doorGetPassingSide__obj022DoorSideMismatch
#define doorGetSideLevel doorGetSideLevel__obj022DoorSideMismatch
#undef doorIsPassing
#undef doorGetPassingIndex
#undef doorGetPassingSide
#undef doorGetSideLevel
#define obj022DoorSideMismatch obj022DoorSideMismatch__merge_frozen

void func_801F5698(void) {
}

void func_801F56A0(void) {
}

#define obj022ModelReady obj022ModelReady__obj022Main
#define obj022Destroy obj022Destroy__obj022Main

typedef struct obj022Main_Sub {
    u8 pad0[2];
    u16 unk2;
    u8 pad4[0xC];
    u32 unk10;
    u32 unk14;
} obj022Main_Sub;
typedef struct obj022Main_Struct {
    u8 pad0[4];
    struct { u8 pad[0x10]; s32 unk10; } *unk4;
    u8 pad8[0x30];
    obj022Main_Sub *unk38;
    u8 pad3C[0x6C];
    void *unkA8;
} obj022Main_Struct;
extern s32 objStructStart(void *, void *);
extern void evtFlagSet(u32);
extern void *modelCreate(void *, u16, u8, u8, s32);
extern void evtFlagWriteBits5(u16, u8);
extern void obj022SetCounterFlags(void *);
extern s32 D_8021AFE0;
void gobjDestroy(void *);
struct obj022ModelReady_Struct;
void obj022ModelReady(struct obj022ModelReady_Struct *arg0, s32 arg1);
void obj022Destroy(s32 arg0, s32 arg1);

#undef obj022ModelReady
#undef obj022Destroy
#define gobjSetPausable gobjSetPausable__obj022Main_8f2a3384
#define obj022FlagSet obj022FlagSet__obj022Main_8f2a3384
#define obj022HasNoKillFlag obj022HasNoKillFlag__obj022Main_8f2a3384
#define obj022CounterIsSet obj022CounterIsSet__obj022Main_8f2a3384
#define obj022CounterIsSet_Struct obj022CounterIsSet_Struct__obj022Main_8f2a3384
#define obj022CounterIsSet_SubStruct obj022CounterIsSet_SubStruct__obj022Main_8f2a3384
#define obj022CounterIsZero obj022CounterIsZero__obj022Main_8f2a3384
#define obj022CounterIsZero_Struct obj022CounterIsZero_Struct__obj022Main_8f2a3384
#define obj022CounterIsZero_SubStruct obj022CounterIsZero_SubStruct__obj022Main_8f2a3384
#define obj022Main_Struct obj022Main_Struct__obj022Main_8f2a3384
#define obj022Main_Sub obj022Main_Sub__obj022Main_8f2a3384
#define obj022ModelReady obj022ModelReady__obj022Main_8f2a3384
#define obj022ModelReady_Struct obj022ModelReady_Struct__obj022Main_8f2a3384
#define obj022ModelReady_Struct24 obj022ModelReady_Struct24__obj022Main_8f2a3384
#define obj022ModelReady_Struct38 obj022ModelReady_Struct38__obj022Main_8f2a3384
#define obj022Destroy obj022Destroy__obj022Main_8f2a3384
extern void gobjSetPausable(void *);
void obj022FlagSet(s32 arg0);
s32 obj022HasNoKillFlag(void *arg0);
typedef struct obj022CounterIsSet_SubStruct {
    u8 pad0[0x10];
    u32 unk10;
} obj022CounterIsSet_SubStruct;
typedef struct obj022CounterIsSet_Struct {
    u8 pad0[0x38];
    obj022CounterIsSet_SubStruct *unk38;
} obj022CounterIsSet_Struct;
s32 obj022CounterIsSet(obj022CounterIsSet_Struct *arg0);
typedef struct obj022CounterIsZero_SubStruct {
    u8 pad0[0x10];
    u32 unk10;
} obj022CounterIsZero_SubStruct;
typedef struct obj022CounterIsZero_Struct {
    u8 pad0[0x38];
    obj022CounterIsZero_SubStruct *unk38;
} obj022CounterIsZero_Struct;
s32 obj022CounterIsZero(obj022CounterIsZero_Struct *arg0);
struct obj022ModelReady_Struct24 {
    u8 pad[0x22];
    u8 unk22;
};
struct obj022ModelReady_Struct38 {
    u8 pad[0x18];
    u32 unk18;
};
struct obj022ModelReady_Struct {
    u8 pad0[0x24];
    struct obj022ModelReady_Struct24 *unk24;
    u8 pad1[0x10];
    struct obj022ModelReady_Struct38 *unk38;
    u8 pad2[0x74];
    s32 unkB0;
};


typedef struct obj022Main_Sub {
    u8 pad0[2];
    u16 unk2;
    u8 pad4[0xC];
    u32 unk10;
    s32 unk14;
} obj022Main_Sub;
typedef struct obj022Main_Struct {
    u8 pad0[4];
    struct { u8 pad[0x10]; s32 unk10; } *unk4;
    u8 pad8[0x30];
    obj022Main_Sub *unk38;
    u8 pad3C[0x6C];
    void *unkA8;
} obj022Main_Struct;
struct obj022ModelReady_Struct;
void obj022ModelReady(struct obj022ModelReady_Struct *arg0, s32 arg1);
void obj022Destroy(s32 arg0, s32 arg1);

void obj022Main(obj022Main_Struct *arg0, s32 arg1) {
    D_8021AFE0 = (s32)arg0;
    if ((arg0->unk38->unk14 & 0xFFFF) != 0 && evtFlagTest(arg0->unk38->unk14 & 0xFFFF) != 0) {
        gobjDestroy(arg0);
        return;
    }
    obj022SetCounterFlags(arg0);
    if (obj022HasNoKillFlag(arg0) != 0) {
        if (arg0->unk4 != NULL && arg0->unk4->unk10 == 2) {
            arg0->unkA8 = arg0->unk4;
        }
        if (obj022CounterIsSet((void *)arg0) != 0) {
            if (obj022CounterIsZero((void *)arg0) != 0) {
                gobjDestroy(arg0);
                return;
            }
        } else {
            evtFlagWriteBits5((arg0->unk38->unk10 >> 16) & 0xFFFF, arg0->unk38->unk10 & 0xFF);
            evtFlagSet(arg0->unk38->unk10 >> 16);
        }
    }
    obj022FlagSet(1);
    if (objStructStart(arg0, obj022Destroy) != 0) {
        {
extern void gobjSetPausable(arg0);
            gobjSetPausable(arg0);
        }
        modelCreate(arg0, arg0->unk38->unk2, 2, 3, obj022ModelReady);
    }
}
#undef gobjSetPausable
#undef obj022FlagSet
#undef obj022HasNoKillFlag
#undef obj022CounterIsSet
#undef obj022CounterIsSet_Struct
#undef obj022CounterIsSet_SubStruct
#undef obj022CounterIsZero
#undef obj022CounterIsZero_Struct
#undef obj022CounterIsZero_SubStruct
#undef obj022Main_Struct
#undef obj022Main_Sub
#undef obj022ModelReady
#undef obj022ModelReady_Struct
#undef obj022ModelReady_Struct24
#undef obj022ModelReady_Struct38
#undef obj022Destroy
#define obj022ModelReady obj022ModelReady__obj022Main
#define obj022Destroy obj022Destroy__obj022Main
#undef obj022ModelReady
#undef obj022Destroy

#define obj022InitMotion obj022InitMotion__obj022ModelReady
#define obj022HasNoKillFlag obj022HasNoKillFlag__obj022ModelReady
#define obj022TestFlag14Hi obj022TestFlag14Hi__obj022ModelReady

struct obj022ModelReady_Struct24 {
    u8 pad[0x22];
    u8 unk22;
};

struct obj022ModelReady_Struct38 {
    u8 pad[0x18];
    u32 unk18;
};

struct obj022ModelReady_Struct {
    u8 pad0[0x24];
    struct obj022ModelReady_Struct24 *unk24;
    u8 pad1[0x10];
    struct obj022ModelReady_Struct38 *unk38;
    u8 pad2[0x74];
    s32 unkB0;
};

void obj022InitMotion();                               /* extern */
extern s32 gobjCreateChild();
void gobjSetMidProc(void *, s32);                    /* extern */
s32 obj022HasNoKillFlag(void *);                          /* extern */
s32 obj022TestFlag14Hi(void *);                          /* extern */
#define obj022SetEventFlag obj022SetEventFlag__decl1062
void obj022SetEventFlag(void *, s32);                    /* extern */

extern u8 D_80216E54[];

void obj022ModelReady(struct obj022ModelReady_Struct *arg0, s32 arg1) {
    u8 sp27;

    sp27 = (u8) (arg0->unk38->unk18 >> 0x18);
    obj022InitMotion();
    arg0->unkB0 = 0;
    if (gObj022KindSetupProcs[sp27] != NULL) {
        gObj022KindSetupProcs[sp27](arg0, arg1);
    }
    if ((obj022HasNoKillFlag(arg0) != 0) && (obj022TestFlag14Hi(arg0) == 0) && (sp27 != 2)) {
        obj022SetEventFlag(arg0, 1);
        arg0->unk24->unk22 = 0;
        gobjCreateChild(arg0, D_80216E54);
    }
    gobjSetMidProc(arg0, arg0->unkB0);
}
#undef obj022SetEventFlag
#undef obj022InitMotion
#undef obj022HasNoKillFlag
#undef obj022TestFlag14Hi

#define obj022TintDelay obj022TintDelay__obj022TintInit
void dobjSetPriority(s32, s32);

extern void gobjSetPausable(void *);
extern void gobjSaveDobjFlags(void *p);
extern void gobjOverrideDobjDls(void *p, s32 v);
extern s32 obj022GlowSpawn(void *);
extern s32 obj022GetTintDelay(s32 v);
extern u8 D_80216DE0[];
extern s16 D_8021B0C0;
extern void obj022TintDelay();

struct obj022TintInit_Sub {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad28[0xA8 - 0x28];
    s32 unkA8;
    u8 padAC;
    u8 unkAD;
};

struct obj022TintInit_Obj {
    u8 pad0[0xC];
    struct obj022TintInit_Sub *unkC;
    u8 pad10[0x3C - 0x10];
    s16 unk3C;
};

void obj022TintInit(struct obj022TintInit_Obj *arg0, s32 arg1) {
    s32 sp24;

    sp24 = arg0->unkC->unkA8;
    gobjSetPausable(arg0);
    arg0->unkC->unkAD = 1;
    gobjSaveDobjFlags(arg0->unkC);
    dobjSetPriority(arg0->unkC->unk24, 0x800002FE);
    gobjOverrideDobjDls(arg0->unkC, (s32) D_80216DE0 | 0x40000000);
    arg0->unk3C = obj022GetTintDelay(sp24) * 0x1E;
    D_8021B0C0 = -0x800;
    obj022GlowSpawn(sp24);
    gobjSetMidProc(arg0, (s32) obj022TintDelay);
}
#undef obj022TintDelay

void sndPlay2(s32);

struct obj022TintDelay_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};

#define obj022TintFlash obj022TintFlash__decl1356
extern void obj022TintFlash(void *, s32);

void obj022TintDelay(struct obj022TintDelay_Struct *arg0, s32 arg1) {
    if (arg0->unk3C-- == 0) {
        arg0->unk3C = 0x3C;
        sndPlay2(0x1D8);
        gobjSetMidProc(arg0, (s32)obj022TintFlash);
    }
}
#undef obj022TintFlash

#define D_8012A94C D_8012A94C__obj022TintFlash
#define randInt randInt__obj022TintFlash
#define gobjSetDobjsRGBA gobjSetDobjsRGBA__obj022TintFlash
#define obj022TintFade obj022TintFade__obj022TintFlash
#define obj022TintFade_In obj022TintFade_In__obj022TintFlash
#define obj022TintFade_Mid obj022TintFade_Mid__obj022TintFlash
#define obj022TintFade_Node obj022TintFade_Node__obj022TintFlash
#define obj022TintFade_Struct obj022TintFade_Struct__obj022TintFlash
#define sndSetVolByDist sndSetVolByDist__obj022TintFlash
#define sndSetPanByDir sndSetPanByDir__obj022TintFlash
extern s32 D_8012A94C(void *, s32);
extern s32 randInt(s32);
extern void gobjSetDobjsRGBA(void *, s32, s32, s32, s32);
struct obj022TintFade_Node { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; };
struct obj022TintFade_Mid {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0x9];
    struct obj022TintFade_Node *unk2C;
};
struct obj022TintFade_In {
    u8 pad0[0x24];
    struct obj022TintFade_Mid *unk24;
    u8 pad28[0x80];
    s32 unkA8;
};
struct obj022TintFade_Struct { u8 pad0[0xC]; struct obj022TintFade_In *unkC; u8 pad1[0x3C - 0x10]; u16 unk3C; };
void obj022TintFade(struct obj022TintFade_Struct *arg0, s32 arg1);
extern void sndSetVolByDist(f32, f32, f32, f32, u16);
extern void sndSetPanByDir(f32, f32, f32, s32);


extern s16 B_8021B0C0;

#undef D_8012A94C
#undef randInt
#undef gobjSetDobjsRGBA
#undef obj022TintFade
#undef obj022TintFade_In
#undef obj022TintFade_Mid
#undef obj022TintFade_Node
#undef obj022TintFade_Struct
#undef sndSetVolByDist
#undef sndSetPanByDir
#define D_8012A94C D_8012A94C__obj022TintFlash_450c7147
#define randInt randInt__obj022TintFlash_450c7147
#define gobjSetDobjsRGBA gobjSetDobjsRGBA__obj022TintFlash_450c7147
#define obj022TintFade obj022TintFade__obj022TintFlash_450c7147
#define obj022TintFade_In obj022TintFade_In__obj022TintFlash_450c7147
#define obj022TintFade_Mid obj022TintFade_Mid__obj022TintFlash_450c7147
#define obj022TintFade_Node obj022TintFade_Node__obj022TintFlash_450c7147
#define obj022TintFade_Struct obj022TintFade_Struct__obj022TintFlash_450c7147
#define sndSetVolByDist sndSetVolByDist__obj022TintFlash_450c7147
#define sndSetPanByDir sndSetPanByDir__obj022TintFlash_450c7147
extern s32 D_8012A94C(void *, s32);
extern s32 randInt(s32);
extern void gobjSetDobjsRGBA(void *, s32, s32, s32, s32);
struct obj022TintFade_Node { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; };
struct obj022TintFade_Mid {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0x9];
    struct obj022TintFade_Node *unk2C;
};
struct obj022TintFade_In {
    u8 pad0[0x24];
    struct obj022TintFade_Mid *unk24;
    u8 pad28[0x80];
    s32 unkA8;
};
struct obj022TintFade_Struct { u8 pad0[0xC]; struct obj022TintFade_In *unkC; u8 pad1[0x3C - 0x10]; u16 unk3C; };
void obj022TintFade(struct obj022TintFade_Struct *arg0, s32 arg1);
extern void sndSetVolByDist(f32, f32, f32, f32, u16);
extern void sndSetPanByDir(f32, f32, f32, s32);

#undef D_8012A94C
#undef randInt
#undef gobjSetDobjsRGBA
#undef obj022TintFade
#undef obj022TintFade_In
#undef obj022TintFade_Mid
#undef obj022TintFade_Node
#undef obj022TintFade_Struct
#undef sndSetVolByDist
#undef sndSetPanByDir
#define D_8012A94C D_8012A94C__obj022TintFlash_04a36964
#define randInt randInt__obj022TintFlash_04a36964
#define gobjSetDobjsRGBA gobjSetDobjsRGBA__obj022TintFlash_04a36964
#define obj022TintFade obj022TintFade__obj022TintFlash_04a36964
#define obj022TintFade_In obj022TintFade_In__obj022TintFlash_04a36964
#define obj022TintFade_Mid obj022TintFade_Mid__obj022TintFlash_04a36964
#define obj022TintFade_Node obj022TintFade_Node__obj022TintFlash_04a36964
#define obj022TintFade_Struct obj022TintFade_Struct__obj022TintFlash_04a36964
#define sndSetVolByDist sndSetVolByDist__obj022TintFlash_04a36964
#define sndSetPanByDir sndSetPanByDir__obj022TintFlash_04a36964
extern s32 D_8012A94C(void *, s32);
extern s32 randInt(s32);
extern void gobjSetDobjsRGBA(void *, s32, s32, s32, s32);
struct obj022TintFade_Node { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; };
struct obj022TintFade_Mid {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0x9];
    struct obj022TintFade_Node *unk2C;
};
struct obj022TintFade_In {
    u8 pad0[0x24];
    struct obj022TintFade_Mid *unk24;
    u8 pad28[0x80];
    s32 unkA8;
};
struct obj022TintFade_Struct { u8 pad0[0xC]; struct obj022TintFade_In *unkC; u8 pad1[0x3C - 0x10]; u16 unk3C; };
void obj022TintFade(struct obj022TintFade_Struct *arg0, s32 arg1);
extern void sndSetVolByDist(f32, f32, f32, f32, u16);
extern void sndSetPanByDir(f32, f32, f32, s32);

#undef D_8012A94C
#undef randInt
#undef gobjSetDobjsRGBA
#undef obj022TintFade
#undef obj022TintFade_In
#undef obj022TintFade_Mid
#undef obj022TintFade_Node
#undef obj022TintFade_Struct
#undef sndSetVolByDist
#undef sndSetPanByDir
#define D_8012A94C D_8012A94C__obj022TintFlash_c08198f8
#define randInt randInt__obj022TintFlash_c08198f8
#define gobjSetDobjsRGBA gobjSetDobjsRGBA__obj022TintFlash_c08198f8
#define obj022CheckContactBelow_StructB obj022CheckContactBelow_StructB__obj022TintFlash_c08198f8
#define obj022TintFade obj022TintFade__obj022TintFlash_c08198f8
#define obj022TintFade_In obj022TintFade_In__obj022TintFlash_c08198f8
#define obj022TintFade_Mid obj022TintFade_Mid__obj022TintFlash_c08198f8
#define obj022TintFade_Node obj022TintFade_Node__obj022TintFlash_c08198f8
#define obj022TintFade_Struct obj022TintFade_Struct__obj022TintFlash_c08198f8
#define sndSetVolByDist sndSetVolByDist__obj022TintFlash_c08198f8
#define sndSetPanByDir sndSetPanByDir__obj022TintFlash_c08198f8
typedef struct obj022CheckContactBelow_StructB obj022CheckContactBelow_StructB;
extern s32 D_8012A94C(void *, s32);
extern s32 randInt(s32);
extern void gobjSetDobjsRGBA(void *, s32, s32, s32, s32);
struct obj022TintFade_Node { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; };
struct obj022TintFade_Mid {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0x9];
    struct obj022TintFade_Node *unk2C;
};
struct obj022TintFade_In {
    u8 pad0[0x24];
    struct obj022TintFade_Mid *unk24;
    u8 pad28[0x80];
    s32 unkA8;
};
struct obj022TintFade_Struct { u8 pad0[0xC]; struct obj022TintFade_In *unkC; u8 pad1[0x3C - 0x10]; u16 unk3C; };
void obj022TintFade(struct obj022TintFade_Struct *arg0, s32 arg1);
extern void sndSetVolByDist(f32, f32, f32, f32, s32);
extern void sndSetPanByDir(f32, f32, f32, s32);


extern s32 obj022GlowStart(void *);
void obj022TintFlash(struct obj022TintFade_Struct *arg0, s32 arg1) {
    s32 sp3C;
    s16 effectId;
    u8 sp39;
    u8 sp38;
    u8 sp37;
    f32 fa0, fa1, fv0;
    f64 temp_ft4;

    sp3C = arg0->unkC->unkA8;
    sp39 = randInt(0xA0);
    sp38 = randInt(0xA0);
    sp37 = randInt(0xA0);
    temp_ft4 = (f64)(mathSinTbl13(D_8021B0C0) + 1.0f) * 0.5;
    arg0->unkC->unk24->unk22 = 1;
    gobjSetDobjsRGBA(arg0->unkC, sp39, sp38, sp37, (u32)(temp_ft4 * (255.0)));
    B_8021B0C0 = D_8021B0C0 + 0x44;
    D_8012A94C(arg0->unkC, 0x100);
    fv0 = arg0->unkC->unk24->unk2C->unkC;
    fa0 = arg0->unkC->unk24->unk2C->unk4;
    fa1 = arg0->unkC->unk24->unk2C->unk8;
    effectId = 0x1D8;
    sndSetVolByDist(fa0, fa1, fv0, 300.0f, effectId);
    sndSetPanByDir(fa0, fa1, fv0, effectId);
    if (--arg0->unk3C == 0x2A) {
        obj022GlowStart(sp3C);
        return;
    }
    if (arg0->unk3C == 0) {
        arg0->unk3C = 0x14;
        gobjSetMidProc(arg0, (s32)obj022TintFade);
    }
}
#undef D_8012A94C
#undef randInt
#undef gobjSetDobjsRGBA
#undef obj022CheckContactBelow_StructB
#undef obj022TintFade
#undef obj022TintFade_In
#undef obj022TintFade_Mid
#undef obj022TintFade_Node
#undef obj022TintFade_Struct
#undef sndSetVolByDist
#undef sndSetPanByDir
#define D_8012A94C D_8012A94C__obj022TintFlash_04a36964
#define randInt randInt__obj022TintFlash_04a36964
#define gobjSetDobjsRGBA gobjSetDobjsRGBA__obj022TintFlash_04a36964
#define obj022TintFade obj022TintFade__obj022TintFlash_04a36964
#define obj022TintFade_In obj022TintFade_In__obj022TintFlash_04a36964
#define obj022TintFade_Mid obj022TintFade_Mid__obj022TintFlash_04a36964
#define obj022TintFade_Node obj022TintFade_Node__obj022TintFlash_04a36964
#define obj022TintFade_Struct obj022TintFade_Struct__obj022TintFlash_04a36964
#define sndSetVolByDist sndSetVolByDist__obj022TintFlash_04a36964
#define sndSetPanByDir sndSetPanByDir__obj022TintFlash_04a36964
#undef D_8012A94C
#undef randInt
#undef gobjSetDobjsRGBA
#undef obj022TintFade
#undef obj022TintFade_In
#undef obj022TintFade_Mid
#undef obj022TintFade_Node
#undef obj022TintFade_Struct
#undef sndSetVolByDist
#undef sndSetPanByDir
#define D_8012A94C D_8012A94C__obj022TintFlash_450c7147
#define randInt randInt__obj022TintFlash_450c7147
#define gobjSetDobjsRGBA gobjSetDobjsRGBA__obj022TintFlash_450c7147
#define obj022TintFade obj022TintFade__obj022TintFlash_450c7147
#define obj022TintFade_In obj022TintFade_In__obj022TintFlash_450c7147
#define obj022TintFade_Mid obj022TintFade_Mid__obj022TintFlash_450c7147
#define obj022TintFade_Node obj022TintFade_Node__obj022TintFlash_450c7147
#define obj022TintFade_Struct obj022TintFade_Struct__obj022TintFlash_450c7147
#define sndSetVolByDist sndSetVolByDist__obj022TintFlash_450c7147
#define sndSetPanByDir sndSetPanByDir__obj022TintFlash_450c7147
#undef D_8012A94C
#undef randInt
#undef gobjSetDobjsRGBA
#undef obj022TintFade
#undef obj022TintFade_In
#undef obj022TintFade_Mid
#undef obj022TintFade_Node
#undef obj022TintFade_Struct
#undef sndSetVolByDist
#undef sndSetPanByDir
#define D_8012A94C D_8012A94C__obj022TintFlash
#define randInt randInt__obj022TintFlash
#define gobjSetDobjsRGBA gobjSetDobjsRGBA__obj022TintFlash
#define obj022TintFade obj022TintFade__obj022TintFlash
#define obj022TintFade_In obj022TintFade_In__obj022TintFlash
#define obj022TintFade_Mid obj022TintFade_Mid__obj022TintFlash
#define obj022TintFade_Node obj022TintFade_Node__obj022TintFlash
#define obj022TintFade_Struct obj022TintFade_Struct__obj022TintFlash
#define sndSetVolByDist sndSetVolByDist__obj022TintFlash
#define sndSetPanByDir sndSetPanByDir__obj022TintFlash
#undef D_8012A94C
#undef randInt
#undef gobjSetDobjsRGBA
#undef obj022TintFade
#undef obj022TintFade_In
#undef obj022TintFade_Mid
#undef obj022TintFade_Node
#undef obj022TintFade_Struct
#undef sndSetVolByDist
#undef sndSetPanByDir

#define obj022TintEnd obj022TintEnd__obj022TintFade

struct obj022TintFade_Node { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; };
struct obj022TintFade_Mid {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0x9];
    struct obj022TintFade_Node *unk2C;
};
struct obj022TintFade_In {
    u8 pad0[0x24];
    struct obj022TintFade_Mid *unk24;
    u8 pad28[0x80];
    s32 unkA8;
};
struct obj022TintFade_Struct { u8 pad0[0xC]; struct obj022TintFade_In *unkC; u8 pad1[0x3C - 0x10]; u16 unk3C; };

extern void gobjSetDobjsRGBA(void *, s32, s32, s32, s32);
extern void sndSetVolByDist(f32, f32, f32, f32, s32);
extern void sndSetPanByDir(f32, f32, f32, s32);
void obj022TintEnd();
extern s32 objTurnToPlayer(s32, s16);

void obj022TintFade(struct obj022TintFade_Struct *arg0, s32 arg1) {
    u32 t;
    f32 x, y, z;
    struct obj022TintFade_Node *n;
    u16 k = 20;

    t = (u16)(u32)((f32)(arg0->unk3C * 0xA0) / (f32)k);
    gobjSetDobjsRGBA(arg0->unkC, (u8)(u32)(t * (0.8)), (u8)(u32)(t * 0.5), (u8)(u32)(t * (0.2)), 0xFF);
    objTurnToPlayer(arg0->unkC, 0x100);
    n = arg0->unkC->unk24->unk2C;
    x = n->unk4; y = n->unk8; z = n->unkC;
    sndSetVolByDist(x, y, z, 300.0f, 0x1D8);
    sndSetPanByDir(x, y, z, 0x1D8);
    arg0->unk3C = arg0->unk3C - 1;
    if (arg0->unk3C == 0) {
        gobjSetMidProc(arg0, (s32)obj022TintEnd);
    }
}
#undef obj022TintEnd


struct obj022TintEnd_StructInner {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad1[0xA8 - 0x28];
    s32 unkA8;
    u8 unkAC;
    u8 unkAD;
};

struct obj022TintEnd_StructOuter {
    u8 pad0[0xC];
    struct obj022TintEnd_StructInner *unkC;
};

void gobjRestoreDobjDls(void *);
extern s32 obj022GlowStop(void *);

void obj022TintEnd(struct obj022TintEnd_StructOuter *arg0, s32 arg1) {
    obj022GlowStop(arg0->unkC->unkA8);
    dobjSetPriority(arg0->unkC->unk24, 0x80000900);
    gobjRestoreDobjDls(arg0->unkC);
    arg0->unkC->unkAD = 0;
    gobjDestroy(arg0);
}

#define obj022SetBattleUsesCounter obj022SetBattleUsesCounter__obj022StartBattle

typedef struct obj022StartBattle_Inner {
    u8 pad0[0x14];
    s32 unk14;
} obj022StartBattle_Inner;

typedef struct obj022StartBattle_Struct {
    u8 pad0[0x38];
    obj022StartBattle_Inner *unk38;
    u8 pad1[0xAF - 0x3C];
    u8 unkAF;
} obj022StartBattle_Struct;

extern s32 battleStartFromField();
void obj022SetBattleUsesCounter(s32);
extern s32 roomQueueStateMask(u16);

extern u8 D_801BCC21[];
extern s16 D_801BBD84;
extern s16 D_801BBF90[];

void obj022StartBattle(obj022StartBattle_Struct *arg0, s32 arg1)
{
  D_801BCC21[3] = arg0->unkAF;
  if (battleStartFromField() != 0)
  {
    D_801BBD84 = 2;
    obj022SetEventFlag(arg0, 0);
    if (!(arg0->unk38->unk14 & 0xFFFF))
    {
      obj022SetBattleUsesCounter(1);
    }
    else
    {
      obj022SetBattleUsesCounter(0);
    }
    D_801BBF90[2] = arg0->unk38->unk14 & 0xFFFFu;
    sndPlay2(7);
    roomQueueStateMask((((u32) arg0->unk38->unk14) >> 16) & 0xFFFF);
  }
}
#undef obj022SetBattleUsesCounter

#define obj022EncounterSide obj022EncounterSide__obj022Kind4Stand
#define obj022Kind4Wander obj022Kind4Wander__obj022Kind4Stand

struct obj022Kind4Stand_Struct {
    u8 pad0[0x5C];
    struct obj022EncounterStart_StructB *unk5C;
    u8 pad1[0x30];
    s16 unk90;
    u8 pad92[0x1C];
    u8 unkAE;
    u8 unkAF;
};

extern s32 motionPlay();
extern s32 func_801C3B3C();
extern s8 obj022EncounterSide(void *);
extern void obj022Kind4Wander();
extern void obj022ContactCamLook();

#undef obj022EncounterSide
#undef obj022Kind4Wander
#define obj022CheckContact_Arg obj022CheckContact_Arg__obj022Kind4Stand_c2af8225
#define obj022CheckContact_Node obj022CheckContact_Node__obj022Kind4Stand_c2af8225
#define obj022EncounterStart_StructArg obj022EncounterStart_StructArg__obj022Kind4Stand_c2af8225
#define obj022EncounterStart_StructB obj022EncounterStart_StructB__obj022Kind4Stand_c2af8225
#define obj022EncounterSide obj022EncounterSide__obj022Kind4Stand_c2af8225
#define obj022Kind4Stand_Struct obj022Kind4Stand_Struct__obj022Kind4Stand_c2af8225
#define obj022Kind4Wander obj022Kind4Wander__obj022Kind4Stand_c2af8225
#define obj022ContactCamLook obj022ContactCamLook__obj022Kind4Stand_c2af8225
struct obj022CheckContact_Node {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x1C];
    struct obj022CheckContact_Node *unk2C;
};
struct obj022CheckContact_Arg {
    u8 pad0[0x24];
    struct obj022CheckContact_Node *unk24;
};
struct obj022EncounterStart_StructB {
    u8 pad0[0x78];
    s16 unk78;
};
struct obj022EncounterStart_StructArg {
    u8 pad0[0x5C];
    struct obj022EncounterStart_StructB *unk5C;
    u8 pad1[0xAF - 0x60];
    u8 unkAF;
};

struct obj022Kind4Stand_Struct {
    u8 pad0[0x5C];
    struct obj022EncounterStart_StructB *unk5C;
    u8 pad1[0x30];
    s16 unk90;
    u8 pad92[0x1C];
    u8 unkAE;
    u8 unkAF;
};
extern s8 obj022EncounterSide(void *);
extern void obj022Kind4Wander();
extern void obj022ContactCamLook();

void obj022Kind4Stand(struct obj022Kind4Stand_Struct *arg0, s32 arg1)
{
  struct obj022EncounterStart_StructB *sp24;
  u32 temp_t8;
  f32 var_ft0;
  sp24 = arg0->unk5C;
  motionPlay(arg1, sp24, arg1);

  if (obj022SeesPlayer(arg0, 0xA) != 0)
  {
    sp24->unk78 = 1;
    gobjSetMidProc(arg0, (s32) obj022Kind4Wander);
  }
  if (func_801C3B3C() == 0)
  {
    temp_t8 = arg0->unkAE;
    var_ft0 = (f32) ((unsigned short) temp_t8);
    if (obj022CheckContact((struct obj022CheckContact_Arg *) arg0, var_ft0) != 0)
    {
      arg0->unkAF = obj022EncounterSide(arg0);
      obj022EncounterStart((struct obj022EncounterStart_StructArg *) arg0);
      gobjSetMidProc(arg0, (s32) obj022ContactCamLook);
    }
  }
}
#undef obj022CheckContact_Arg
#undef obj022CheckContact_Node
#undef obj022EncounterStart_StructArg
#undef obj022EncounterStart_StructB
#undef obj022EncounterSide
#undef obj022Kind4Stand_Struct
#undef obj022Kind4Wander
#undef obj022ContactCamLook
#define obj022EncounterSide obj022EncounterSide__obj022Kind4Stand
#define obj022Kind4Wander obj022Kind4Wander__obj022Kind4Stand
#undef obj022EncounterSide
#undef obj022Kind4Wander

#define obj022VoiceIfVisible obj022VoiceIfVisible__obj022Kind4Wander
#define obj022CheckContact obj022CheckContact__obj022Kind4Wander
#define obj022WanderTarget obj022WanderTarget__obj022Kind4Wander
#define obj022UpdateSight obj022UpdateSight__obj022Kind4Wander
#define obj022EncounterStart obj022EncounterStart__obj022Kind4Wander
#define obj022NotTinting obj022NotTinting__obj022Kind4Wander
#define obj022Kind4FacePlayer obj022Kind4FacePlayer__obj022Kind4Wander
s32 obj022CheckContact(struct obj022CheckContact_Arg *arg0, f32 arg1);
void obj022WanderTarget(obj022WanderTarget_Struct *arg0, u16 arg1);
void obj022UpdateSight(obj022UpdateSight_Struct *arg0);
void obj022EncounterStart(struct obj022EncounterStart_StructArg *arg0);
s32 obj022NotTinting(obj022NotTinting_Struct *arg0);
extern s32 obj022DoorSideMismatch();
typedef struct obj022Kind4Chase_Struct3 { s32 w0; s32 w1; s32 w2; } obj022Kind4Chase_Struct3;
extern void obj022DoorHold();
extern s32 D_8012CE9C(s32, s32, obj022Kind4Chase_Struct3, s32);
typedef struct obj022DoorHold_Obj {
    u8 pad0[0x5C];
    s32 unk5C;
} obj022DoorHold_Obj;
void obj022DoorHold(obj022DoorHold_Obj *arg0, s32 arg1);
extern s32 randInt(s32);

typedef struct obj022Kind4Wander_Obj {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[0x5C - 0x3E];
    struct obj022EncounterStart_StructB *unk5C;
    u8 pad60[0x90 - 0x60];
    s16 unk90;
    u8 pad92[1];
    u8 unk93;
    s16 unk94;
    s16 unk96;
    u8 pad98[2];
    u16 unk9A;
    u8 pad9C[0xAE - 0x9C];
    u8 unkAE;
    s8 unkAF;
} obj022Kind4Wander_Obj;

extern void obj022VoiceIfVisible();
extern void D_801F474C(void *, s32, f32, f32);
extern void obj022Kind4FacePlayer();
extern obj022Kind4Chase_Struct3 D_8021AFE8;

void obj022Kind4Wander(obj022Kind4Wander_Obj *arg0, s32 arg1) {
    struct obj022EncounterStart_StructB *sp2C = arg0->unk5C;
    struct obj022CheckContact_Node *q;

    if (obj022DoorSideMismatch() && obj022NotTinting((obj022NotTinting_Struct *)arg0)) {
        sp2C->unk78 = 1;
        gobjSetMidProc(arg0, (s32)obj022DoorHold);
        return;
    }
    if (func_801C3B3C() == 0) {
        if (obj022CheckContact((struct obj022CheckContact_Arg *)arg0, (f32)arg0->unkAE) != 0) {
            arg0->unkAF = obj022EncounterSide((s32)arg0);
            obj022EncounterStart((struct obj022EncounterStart_StructArg *)arg0);
            gobjSetMidProc(arg0, (s32)obj022ContactCamLook);
            return;
        }
    }
    if (obj022NotTinting((obj022NotTinting_Struct *)arg0) != 0) {
        if (D_8012CE9C(arg1, (s32)sp2C, D_8021AFE8, 10) == 0) {
            obj022UpdateSight((obj022UpdateSight_Struct *)arg0);
            if (arg0->unk93 != 0) {
                q = D_801BBCD0->unk2C;
                D_801F474C(arg0, arg0->unk90, q->unk4, q->unkC);
                if ((arg0->unk3C++ % 60) == 0 && randInt(3) < 2) {
                    sp2C->unk78 = 1;
                    obj022VoiceIfVisible(arg0);
                    gobjSetMidProc(arg0, (s32)obj022Kind4FacePlayer);
                }
            } else {
                obj022WanderTarget((obj022WanderTarget_Struct *)arg0, arg0->unk9A);
                D_801F474C(arg0, arg0->unk90, (f32)arg0->unk94, (f32)arg0->unk96);
            }
            motionPlay(arg1, sp2C);
        }
    }
}
#undef obj022VoiceIfVisible
#undef obj022CheckContact
#undef obj022WanderTarget
#undef obj022UpdateSight
#undef obj022EncounterStart
#undef obj022NotTinting
#undef obj022Kind4FacePlayer

#define obj022Kind4Wander obj022Kind4Wander__obj022Kind4FacePlayer

extern void obj022Kind4Wander();

void obj022Kind4FacePlayer(struct obj022Kind4Stand_Struct *arg0, s32 arg1)
{
    struct obj022EncounterStart_StructB *sp2C;

    sp2C = arg0->unk5C;
    if (func_801C3B3C() == 0) {
        if (obj022CheckContact((struct obj022CheckContact_Arg *)arg0, (f32)(u32)arg0->unkAE) != 0) {
            arg0->unkAF = obj022EncounterSide((s32)arg0);
            obj022EncounterStart((struct obj022EncounterStart_StructArg *)arg0);
            gobjSetMidProc(arg0, (s32)obj022ContactCamLook);
            return;
        }
    }
    objTurnToPlayer(arg0, 0x100);
    if (D_8012CE9C(arg1, (s32)sp2C, *(obj022Kind4Chase_Struct3 *)&D_8021B018, 10) == 0) {
        sp2C->unk78 = 1;
        gobjSetMidProc(arg0, (s32)obj022Kind4Wander);
    }
}
#undef obj022Kind4Wander

typedef struct obj022Kind4Chase_Struct2 { u8 pad0[4]; s32 unk4; u8 pad1[4]; s32 unkC; } obj022Kind4Chase_Struct2;
extern obj022Kind4Chase_Struct3 D_8021AFF8;
extern void obj022TurnToward();

void obj022Kind4Chase(struct obj022Kind4Stand_Struct *arg0, s32 arg1) {
    struct obj022EncounterStart_StructB *sp2C;
    obj022Kind4Chase_Struct2 *v;

    sp2C = arg0->unk5C;
    if (obj022DoorSideMismatch() && obj022NotTinting((void *)arg0)) {
        sp2C->unk78 = 1;
        gobjSetMidProc(arg0, (s32)obj022DoorHold);
        return;
    }
    if (func_801C3B3C() == 0) {
        if (obj022CheckContact((void *)arg0, (f32)arg0->unkAE)) {
            arg0->unkAF = obj022EncounterSide((s32)arg0);
            obj022EncounterStart((void *)arg0);
            gobjSetMidProc(arg0, (s32)obj022ContactCamLook);
            return;
        }
    }
    if (obj022NotTinting((void *)arg0)) {
        if (D_8012CE9C(arg1, (s32)sp2C, D_8021AFF8, 10) == 0) {
            v = (obj022Kind4Chase_Struct2 *)D_801BBCD0->unk2C;
            obj022TurnToward(arg0, arg0->unk90, v->unk4, v->unkC);
            motionPlay(arg1, sp2C);
        }
    }
}

#define obj022VoiceIfVisible_A obj022VoiceIfVisible_A__obj022Kind4Guard
#define obj022VoiceIfVisible_M obj022VoiceIfVisible_M__obj022Kind4Guard
#define obj022VoiceIfVisible_N obj022VoiceIfVisible_N__obj022Kind4Guard
#define obj022VoiceIfVisible_S obj022VoiceIfVisible_S__obj022Kind4Guard
#define obj022CheckContact_Arg obj022CheckContact_Arg__obj022Kind4Guard
#define obj022CheckContact_Node obj022CheckContact_Node__obj022Kind4Guard
#define obj022WanderTarget_Inner obj022WanderTarget_Inner__obj022Kind4Guard
#define obj022WanderTarget_Struct obj022WanderTarget_Struct__obj022Kind4Guard
#define obj022PlayerNearHome obj022PlayerNearHome__obj022Kind4Guard
#define obj022EncounterStart_StructArg obj022EncounterStart_StructArg__obj022Kind4Guard
#define obj022EncounterStart_StructB obj022EncounterStart_StructB__obj022Kind4Guard
#define obj022NotTinting_Struct obj022NotTinting_Struct__obj022Kind4Guard
#define obj022Kind4Stand_Struct obj022Kind4Stand_Struct__obj022Kind4Guard
#define obj022Kind4GuardFacePlayer obj022Kind4GuardFacePlayer__obj022Kind4Guard
struct obj022VoiceIfVisible_N { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; u8 pad1[0x20]; f32 unk30; f32 unk34; f32 unk38; };
struct obj022VoiceIfVisible_M { u8 pad0[0x2C]; struct obj022VoiceIfVisible_N *unk2C; };
struct obj022VoiceIfVisible_S { u8 pad[0x1A]; u16 unk1A; };
struct obj022VoiceIfVisible_A { u8 pad0[0x24]; struct obj022VoiceIfVisible_M *unk24; u8 pad1[0x34]; struct obj022VoiceIfVisible_S *unk5C; };
struct obj022CheckContact_Node {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x1C];
    struct obj022CheckContact_Node *unk2C;
};
struct obj022CheckContact_Arg {
    u8 pad0[0x24];
    struct obj022CheckContact_Node *unk24;
};
typedef struct obj022WanderTarget_Inner {
    u8 pad0[6];
    s16 unk6;
    u8 pad1[2];
    s16 unkA;
} obj022WanderTarget_Inner;
typedef struct obj022WanderTarget_Struct {
    u8 pad0[0x38];
    obj022WanderTarget_Inner *unk38;
    u8 pad1[0x94 - 0x3C];
    s16 unk94;
    s16 unk96;
    s16 unk98;
} obj022WanderTarget_Struct;
struct obj022EncounterStart_StructB {
    u8 pad0[0x78];
    s16 unk78;
};
struct obj022EncounterStart_StructArg {
    u8 pad0[0x5C];
    struct obj022EncounterStart_StructB *unk5C;
    u8 pad1[0xAF - 0x60];
    u8 unkAF;
};
typedef struct obj022NotTinting_Struct {
    u8 pad[0xAD];
    u8 unkAD;
} obj022NotTinting_Struct;
struct obj022Kind4Stand_Struct {
    u8 pad0[0x5C];
    struct obj022EncounterStart_StructB *unk5C;
    u8 pad1[0x30];
    s16 unk90;
    u8 pad92[0x1C];
    u8 unkAE;
    u8 unkAF;
};

typedef struct obj022Kind4Guard_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[0x5C - 0x3E];
    struct obj022EncounterStart_StructB *unk5C;
    u8 pad60[0x90 - 0x60];
    s16 unk90;
    u8 pad92[2];
    s16 unk94;
    s16 unk96;
    u8 pad98[2];
    u16 unk9A;
    u8 unk9C;
    u8 pad9D[0xAE - 0x9D];
    u8 unkAE;
    u8 unkAF;
} obj022Kind4Guard_Struct;

typedef struct obj022Kind4Guard_Pos {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
} obj022Kind4Guard_Pos;

void obj022Kind4GuardFacePlayer(struct obj022Kind4Stand_Struct *arg0, s32 arg1);
extern s32 obj022PlayerNearHome(void *, f32);

void obj022Kind4Guard(obj022Kind4Guard_Struct *arg0, s32 arg1) {
    struct obj022EncounterStart_StructB *sp2C;
    obj022Kind4Guard_Pos *n;

    sp2C = arg0->unk5C;
    if (func_801C3B3C() == 0) {
        if (obj022CheckContact((struct obj022CheckContact_Arg *)arg0, (f32) arg0->unkAE) != 0) {
            arg0->unkAF = obj022EncounterSide((s32)arg0);
            obj022EncounterStart((struct obj022EncounterStart_StructArg *)arg0);
            gobjSetMidProc(arg0, (s32) obj022ContactCamLook);
            return;
        }
    }
    if (obj022NotTinting((obj022NotTinting_Struct *)arg0) != 0) {
        if (D_8012CE9C(arg1, (s32) sp2C, D_8021AFE8, 0xA) == 0) {
            if (obj022PlayerNearHome(arg0, (f32) arg0->unk9C) != 0) {
                n = (obj022Kind4Guard_Pos *) D_801BBCD0->unk2C;
                D_801F474C(arg0, arg0->unk90, n->unk4, n->unkC);
                if (((arg0->unk3C++) % 60) == 0 && randInt(3) < 2) {
                    sp2C->unk78 = 1;
                    obj022VoiceIfVisible((struct obj022VoiceIfVisible_A *)arg0);
                    gobjSetMidProc(arg0, (s32) obj022Kind4GuardFacePlayer);
                }
            } else {
                arg0->unk3C = 0;
                obj022WanderTarget((obj022WanderTarget_Struct *)arg0, arg0->unk9A);
                D_801F474C(arg0, arg0->unk90, (f32) arg0->unk94, (f32) arg0->unk96);
            }
            motionPlay(arg1, sp2C);
        }
    }
}
#undef obj022VoiceIfVisible_A
#undef obj022VoiceIfVisible_M
#undef obj022VoiceIfVisible_N
#undef obj022VoiceIfVisible_S
#undef obj022CheckContact_Arg
#undef obj022CheckContact_Node
#undef obj022WanderTarget_Inner
#undef obj022WanderTarget_Struct
#undef obj022PlayerNearHome
#undef obj022EncounterStart_StructArg
#undef obj022EncounterStart_StructB
#undef obj022NotTinting_Struct
#undef obj022Kind4Stand_Struct
#undef obj022Kind4GuardFacePlayer


extern void obj022Kind4Guard();

void obj022Kind4GuardFacePlayer(struct obj022Kind4Stand_Struct *arg0, s32 arg1)
{
    struct obj022EncounterStart_StructB *sp2C;

    sp2C = arg0->unk5C;
    if (func_801C3B3C() == 0) {
        if (obj022CheckContact((struct obj022CheckContact_Arg *)arg0, (f32)(u32)arg0->unkAE) != 0) {
            arg0->unkAF = obj022EncounterSide((s32)arg0);
            obj022EncounterStart((struct obj022EncounterStart_StructArg *)arg0);
            gobjSetMidProc(arg0, (s32)obj022ContactCamLook);
            return;
        }
    }
    objTurnToPlayer(arg0, 0x100);
    if (D_8012CE9C(arg1, (s32)sp2C, *(obj022Kind4Chase_Struct3 *)&D_8021B018, 10) == 0) {
        sp2C->unk78 = 1;
        gobjSetMidProc(arg0, (s32)obj022Kind4Guard);
    }
}


struct obj022Kind4Approach_Struct {
    u8 pad0[0x5C];
    struct obj022EncounterStart_StructB *unk5C;
    u8 pad60[0x90 - 0x60];
    s16 unk90;
    u8 pad92[2];
    s16 unk94;
    s16 unk96;
    u16 unk98;
    u16 unk9A;
    u8 unk9C;
    u8 unk9D;
    u8 pad9E[0xAE - 0x9E];
    u8 unkAE;
    u8 unkAF;
};
extern s32 obj022PlayerNearHome(void *, f32);

#define D_8012CE9C D_8012CE9C__obj022Kind4Approach
#define D_801BBCD0 D_801BBCD0__obj022Kind4Approach
#define D_8021AFE8 D_8021AFE8__obj022Kind4Approach
#define D_8021AFF8 D_8021AFF8__obj022Kind4Approach
#define obj022VoiceIfVisible obj022VoiceIfVisible__obj022Kind4Approach
#define obj022GetHeight_StructPos obj022GetHeight_StructPos__obj022Kind4Approach
#define obj022CheckContact obj022CheckContact__obj022Kind4Approach
#define obj022CheckContact_Node obj022CheckContact_Node__obj022Kind4Approach
#define obj022WanderTarget obj022WanderTarget__obj022Kind4Approach
#define obj022PlayerNearHome obj022PlayerNearHome__obj022Kind4Approach
#define obj022EncounterStart obj022EncounterStart__obj022Kind4Approach
#define obj022EncounterStart_StructB obj022EncounterStart_StructB__obj022Kind4Approach
#define obj022EncounterSide obj022EncounterSide__obj022Kind4Approach
#define obj022NotTinting obj022NotTinting__obj022Kind4Approach
#define obj022Kind4Chase_Struct3 obj022Kind4Chase_Struct3__obj022Kind4Approach
#define obj022Kind4Approach_Struct obj022Kind4Approach_Struct__obj022Kind4Approach
#define obj022ContactCamLook obj022ContactCamLook__obj022Kind4Approach

struct obj022EncounterStart_StructB {
    u8 pad0[0x78];
    s16 unk78;
};
struct obj022Kind4Approach_Struct {
    u8 pad0[0x5C];
    struct obj022EncounterStart_StructB *unk5C;
    u8 pad60[0x90 - 0x60];
    s16 unk90;
    u8 pad92[2];
    s16 unk94;
    s16 unk96;
    u16 unk98;
    u16 unk9A;
    u8 unk9C;
    u8 unk9D;
    u8 pad9E[0xAE - 0x9E];
    u8 unkAE;
    u8 unkAF;
};
typedef struct obj022Kind4Chase_Struct3 { s32 w0; s32 w1; s32 w2; } obj022Kind4Chase_Struct3;
typedef struct obj022GetHeight_StructPos {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} obj022GetHeight_StructPos;
struct obj022CheckContact_Node {
    u8 pad0[0x2C];
    struct obj022CheckContact_Node *unk2C;
};
extern struct obj022CheckContact_Node *D_801BBCD0;
extern obj022Kind4Chase_Struct3 D_8021AFF8;
extern obj022Kind4Chase_Struct3 D_8021AFE8;
extern s32 obj022CheckContact(void *, f32);
extern s32 obj022EncounterSide();
extern void obj022EncounterStart();
extern void obj022ContactCamLook();
extern s32 obj022NotTinting();
extern s32 obj022PlayerNearHome(void *, f32);
extern void obj022VoiceIfVisible();
extern s32 D_8012CE9C(s32, s32, obj022Kind4Chase_Struct3, s32);
extern void obj022WanderTarget();

void obj022Kind4Approach(struct obj022Kind4Approach_Struct *arg0, s32 arg1) {
    struct obj022EncounterStart_StructB *sp2C;

    sp2C = arg0->unk5C;
    if (func_801C3B3C() == 0) {
        if (obj022CheckContact(arg0, arg0->unkAE) != 0) {
            arg0->unkAF = obj022EncounterSide((s32)arg0);
            obj022EncounterStart(arg0);
            gobjSetMidProc(arg0, (s32)obj022ContactCamLook);
            return;
        }
    }
    if (obj022NotTinting(arg0) != 0) {
        if (obj022PlayerNearHome(arg0, arg0->unk9C) != 0) {
            if (arg0->unk9D == 0) {
                sp2C->unk78 = 1;
                obj022VoiceIfVisible(arg0);
            }
            if (D_8012CE9C(arg1, (s32)sp2C, D_8021AFF8, 0xA) != 0) {
                return;
            }
            D_801F474C(arg0, (s16)(arg0->unk90 * 3), ((obj022GetHeight_StructPos *)D_801BBCD0->unk2C)->unk4, ((obj022GetHeight_StructPos *)D_801BBCD0->unk2C)->unkC);
            arg0->unk9D = 1;
        } else {
            if (arg0->unk9D == 1U) {
                sp2C->unk78 = 1;
            }
            if (D_8012CE9C(arg1, (s32)sp2C, D_8021AFE8, 0xA) != 0) {
                return;
            }
            obj022WanderTarget(arg0, arg0->unk9A);
            D_801F474C(arg0, arg0->unk90, arg0->unk94, arg0->unk96);
            arg0->unk9D = 0;
        }
        motionPlay(arg1, sp2C);
    }
}
#undef D_8012CE9C
#undef D_801BBCD0
#undef D_8021AFE8
#undef D_8021AFF8
#undef obj022VoiceIfVisible
#undef obj022GetHeight_StructPos
#undef obj022CheckContact
#undef obj022CheckContact_Node
#undef obj022WanderTarget
#undef obj022PlayerNearHome
#undef obj022EncounterStart
#undef obj022EncounterStart_StructB
#undef obj022EncounterSide
#undef obj022NotTinting
#undef obj022Kind4Chase_Struct3
#undef obj022Kind4Approach_Struct
#undef obj022ContactCamLook


typedef struct obj022Kind4GuardRush_Struct {
    u8 pad0[0x5C];
    struct obj022EncounterStart_StructB *unk5C;
    u8 pad60[0x30];
    s16 unk90;
    s16 unk92;
    s16 unk94;
    s16 unk96;
    s16 unk98;
    u16 unk9A;
    u8 unk9C;
    u8 unk9D;
    u8 pad9E[0x10];
    u8 unkAE;
    u8 unkAF;
} obj022Kind4GuardRush_Struct;
typedef struct obj022Kind4GuardRush_StructPos {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
} obj022Kind4GuardRush_StructPos;

#define D_8012CE9C D_8012CE9C__obj022Kind4GuardRush
#define D_801BBCD0 D_801BBCD0__obj022Kind4GuardRush
#define D_8021AFE8 D_8021AFE8__obj022Kind4GuardRush
#define D_8021AFF8 D_8021AFF8__obj022Kind4GuardRush
#define obj022VoiceIfVisible obj022VoiceIfVisible__obj022Kind4GuardRush
#define obj022VoiceIfVisible_A obj022VoiceIfVisible_A__obj022Kind4GuardRush
#define obj022VoiceIfVisible_M obj022VoiceIfVisible_M__obj022Kind4GuardRush
#define obj022VoiceIfVisible_N obj022VoiceIfVisible_N__obj022Kind4GuardRush
#define obj022VoiceIfVisible_S obj022VoiceIfVisible_S__obj022Kind4GuardRush
#define obj022CheckContact obj022CheckContact__obj022Kind4GuardRush
#define obj022CheckContact_Arg obj022CheckContact_Arg__obj022Kind4GuardRush
#define obj022CheckContact_Node obj022CheckContact_Node__obj022Kind4GuardRush
#define obj022WanderTarget obj022WanderTarget__obj022Kind4GuardRush
#define obj022WanderTarget_Struct obj022WanderTarget_Struct__obj022Kind4GuardRush
#define obj022PlayerInHomeBox obj022PlayerInHomeBox__obj022Kind4GuardRush
#define obj022PlayerInHomeBox_Struct obj022PlayerInHomeBox_Struct__obj022Kind4GuardRush
#define obj022EncounterStart obj022EncounterStart__obj022Kind4GuardRush
#define obj022EncounterStart_StructArg obj022EncounterStart_StructArg__obj022Kind4GuardRush
#define obj022EncounterStart_StructB obj022EncounterStart_StructB__obj022Kind4GuardRush
#define obj022EncounterSide obj022EncounterSide__obj022Kind4GuardRush
#define obj022NotTinting obj022NotTinting__obj022Kind4GuardRush
#define obj022NotTinting_Struct obj022NotTinting_Struct__obj022Kind4GuardRush
#define obj022Kind4Chase_Struct3 obj022Kind4Chase_Struct3__obj022Kind4GuardRush
#define obj022Kind4GuardRush_Struct obj022Kind4GuardRush_Struct__obj022Kind4GuardRush
#define obj022Kind4GuardRush_StructPos obj022Kind4GuardRush_StructPos__obj022Kind4GuardRush
#define obj022ContactCamLook obj022ContactCamLook__obj022Kind4GuardRush
struct obj022VoiceIfVisible_N { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; u8 pad1[0x20]; f32 unk30; f32 unk34; f32 unk38; };
struct obj022VoiceIfVisible_M { u8 pad0[0x2C]; struct obj022VoiceIfVisible_N *unk2C; };
struct obj022VoiceIfVisible_S { u8 pad[0x1A]; u16 unk1A; };
struct obj022VoiceIfVisible_A { u8 pad0[0x24]; struct obj022VoiceIfVisible_M *unk24; u8 pad1[0x34]; struct obj022VoiceIfVisible_S *unk5C; };
struct obj022CheckContact_Arg {
    u8 pad0[0x24];
    struct obj022CheckContact_Node *unk24;
};
struct obj022EncounterStart_StructArg {
    u8 pad0[0x5C];
    struct obj022EncounterStart_StructB *unk5C;
    u8 pad1[0xAF - 0x60];
    u8 unkAF;
};

struct obj022CheckContact_Node {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x1C];
    struct obj022CheckContact_Node *unk2C;
};
struct obj022CheckContact_Arg;
struct obj022VoiceIfVisible_A;
struct obj022EncounterStart_StructB {
    u8 pad0[0x78];
    s16 unk78;
};
struct obj022EncounterStart_StructArg;
typedef struct obj022WanderTarget_Struct obj022WanderTarget_Struct;
typedef struct obj022PlayerInHomeBox_Struct obj022PlayerInHomeBox_Struct;
typedef struct obj022NotTinting_Struct obj022NotTinting_Struct;
typedef struct obj022Kind4Chase_Struct3 { s32 w0; s32 w1; s32 w2; } obj022Kind4Chase_Struct3;

extern struct obj022CheckContact_Node *D_801BBCD0;
extern obj022Kind4Chase_Struct3 D_8021AFE8;
extern obj022Kind4Chase_Struct3 D_8021AFF8;
s32 obj022CheckContact(struct obj022CheckContact_Arg *arg0, f32 arg1);
extern s8 obj022EncounterSide(void *);
void obj022EncounterStart(struct obj022EncounterStart_StructArg *arg0);
extern void obj022ContactCamLook();
s32 obj022NotTinting(obj022NotTinting_Struct *arg0);
s32 obj022PlayerInHomeBox(obj022PlayerInHomeBox_Struct *arg0, f32 arg1);
extern void obj022VoiceIfVisible();
extern s32 D_8012CE9C(s32, s32, obj022Kind4Chase_Struct3, s32);
void obj022WanderTarget(obj022WanderTarget_Struct *arg0, u16 arg1);

typedef struct obj022Kind4GuardRush_Struct {
    u8 pad0[0x5C];
    struct obj022EncounterStart_StructB *unk5C;
    u8 pad60[0x30];
    s16 unk90;
    s16 unk92;
    s16 unk94;
    s16 unk96;
    s16 unk98;
    u16 unk9A;
    u8 unk9C;
    u8 unk9D;
    u8 pad9E[0x10];
    u8 unkAE;
    u8 unkAF;
} obj022Kind4GuardRush_Struct;
typedef struct obj022Kind4GuardRush_StructPos {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
} obj022Kind4GuardRush_StructPos;

void obj022Kind4GuardRush(obj022Kind4GuardRush_Struct *arg0, s32 arg1) {
    struct obj022EncounterStart_StructB *sp2C;

    sp2C = arg0->unk5C;
    if (func_801C3B3C() == 0) {
        if (obj022CheckContact((void *)arg0, (f32)(u32)arg0->unkAE) != 0) {
            arg0->unkAF = obj022EncounterSide((void *)arg0);
            obj022EncounterStart((void *)arg0);
            gobjSetMidProc(arg0, (s32)obj022ContactCamLook);
            return;
        }
    }
    if (obj022NotTinting((void *)arg0) != 0) {
        if (obj022PlayerInHomeBox((void *)arg0, (f32)(u32)arg0->unk9C) != 0) {
            if (arg0->unk9D == 0) {
                sp2C->unk78 = 1;
                obj022VoiceIfVisible((struct obj022VoiceIfVisible_A *)arg0);
            }
            if (D_8012CE9C(arg1, (s32)sp2C, D_8021AFF8, 10) == 0) {
                D_801F474C(arg0, (s16)(arg0->unk90 * 3), ((obj022Kind4GuardRush_StructPos *)D_801BBCD0->unk2C)->unk4, ((obj022Kind4GuardRush_StructPos *)D_801BBCD0->unk2C)->unkC);
                arg0->unk9D = 1;
                goto end;
            }
        } else {
            if (arg0->unk9D == 1U) {
                sp2C->unk78 = 1;
            }
            if (D_8012CE9C(arg1, (s32)sp2C, D_8021AFE8, 10) == 0) {
                obj022WanderTarget((obj022WanderTarget_Struct *)arg0, arg0->unk9A);
                D_801F474C(arg0, arg0->unk90, (f32)arg0->unk94, (f32)arg0->unk96);
                arg0->unk9D = 0;
end:
                motionPlay(arg1, sp2C);
            }
        }
    }
}
#undef D_8012CE9C
#undef D_801BBCD0
#undef D_8021AFE8
#undef D_8021AFF8
#undef obj022VoiceIfVisible
#undef obj022VoiceIfVisible_A
#undef obj022VoiceIfVisible_M
#undef obj022VoiceIfVisible_N
#undef obj022VoiceIfVisible_S
#undef obj022CheckContact
#undef obj022CheckContact_Arg
#undef obj022CheckContact_Node
#undef obj022WanderTarget
#undef obj022WanderTarget_Struct
#undef obj022PlayerInHomeBox
#undef obj022PlayerInHomeBox_Struct
#undef obj022EncounterStart
#undef obj022EncounterStart_StructArg
#undef obj022EncounterStart_StructB
#undef obj022EncounterSide
#undef obj022NotTinting
#undef obj022NotTinting_Struct
#undef obj022Kind4Chase_Struct3
#undef obj022Kind4GuardRush_Struct
#undef obj022Kind4GuardRush_StructPos
#undef obj022ContactCamLook


extern void obj022Kind4WatchFacePlayer();
extern void obj022Kind4WatchChase();

void obj022Kind4Watch(obj022Kind4Wander_Obj *arg0, s32 arg1) {
    struct obj022EncounterStart_StructB *sp2C;
    u16 temp_v0;

    sp2C = arg0->unk5C;
    obj022UpdateSight((void *)arg0);
    if ((obj022NotTinting((void *)arg0) == 0) && (arg0->unk93 != 0)) {
        sp2C->unk78 = 1;
        gobjSetMidProc(arg0, (s32)obj022Kind4WatchChase);
        return;
    }
    if ((obj022DoorSideMismatch(arg0) != 0) && (obj022NotTinting((void *)arg0) != 0)) {
        sp2C->unk78 = 1;
        gobjSetMidProc(arg0, (s32)obj022DoorHold);
        return;
    }
    if (func_801C3B3C() == 0) {
        if (obj022CheckContact((void *)arg0, (f32)(u32)arg0->unkAE) != 0) {
            arg0->unkAF = obj022EncounterSide((s32)arg0);
            obj022EncounterStart((void *)arg0);
            gobjSetMidProc(arg0, (s32)obj022ContactCamLook);
            return;
        }
    }
    if ((obj022NotTinting((void *)arg0) != 0) &&
        (D_8012CE9C(arg1, (s32)sp2C, D_8021AFE8, 5) == 0)) {
        obj022WanderTarget((void *)arg0, arg0->unk9A);
        temp_v0 = arg0->unk3C;
        if ((s32)temp_v0 > 0) {
            arg0->unk3C = temp_v0 - 1;
        } else {
            if (arg0->unk93 != 0) {
                sp2C->unk78 = 1;
                obj022VoiceIfVisible(arg0);
                gobjSetMidProc(arg0, (s32)obj022Kind4WatchFacePlayer);
            }
            D_801F474C(arg0, arg0->unk90, (f32)arg0->unk94, (f32)arg0->unk96);
        }
        motionPlay(arg1, sp2C);
    }
}

#define obj022EncounterStart_StructB obj022EncounterStart_StructB__obj022Kind4WatchFacePlayer
#define obj022Kind4Stand_Struct obj022Kind4Stand_Struct__obj022Kind4WatchFacePlayer
struct obj022EncounterStart_StructB {
    u8 pad0[0x78];
    s16 unk78;
};
struct obj022Kind4Stand_Struct {
    u8 pad0[0x5C];
    struct obj022EncounterStart_StructB *unk5C;
    u8 pad1[0x30];
    s16 unk90;
    u8 pad92[0x1C];
    u8 unkAE;
    u8 unkAF;
};

void obj022Kind4WatchFacePlayer(struct obj022Kind4Stand_Struct *arg0, s32 arg1)
{
    struct obj022EncounterStart_StructB *sp2C;

    sp2C = arg0->unk5C;
    if (func_801C3B3C() == 0) {
        if (obj022CheckContact((void *)arg0, (f32)(u32)arg0->unkAE) != 0) {
            arg0->unkAF = obj022EncounterSide((s32)arg0);
            obj022EncounterStart((void *)arg0);
            gobjSetMidProc(arg0, (s32)obj022ContactCamLook);
            return;
        }
    }
    objTurnToPlayer(arg0, 0x100);
    if (D_8012CE9C(arg1, (s32)sp2C, *(obj022Kind4Chase_Struct3 *)&D_8021B018, 10) == 0) {
        sp2C->unk78 = 1;
        gobjSetMidProc(arg0, (s32)obj022Kind4WatchChase);
    }
}
#undef obj022EncounterStart_StructB
#undef obj022Kind4Stand_Struct

#define obj022CheckContact_Arg obj022CheckContact_Arg__obj022Kind4WatchChase
#define obj022CheckContact_Node obj022CheckContact_Node__obj022Kind4WatchChase
#define obj022UpdateSight_Struct obj022UpdateSight_Struct__obj022Kind4WatchChase
#define obj022EncounterStart_StructB obj022EncounterStart_StructB__obj022Kind4WatchChase
#define obj022NotTinting_Struct obj022NotTinting_Struct__obj022Kind4WatchChase
struct obj022CheckContact_Node {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x1C];
    struct obj022CheckContact_Node *unk2C;
};
struct obj022CheckContact_Arg {
    u8 pad0[0x24];
    struct obj022CheckContact_Node *unk24;
};
typedef struct obj022UpdateSight_Struct {
    u8 pad[0x92];
    u8 unk92;
    u8 unk93;
} obj022UpdateSight_Struct;
struct obj022EncounterStart_StructB {
    u8 pad0[0x78];
    s16 unk78;
};
typedef struct obj022NotTinting_Struct {
    u8 pad[0xAD];
    u8 unkAD;
} obj022NotTinting_Struct;

typedef struct obj022Kind4WatchChase_Struct {
    u8 pad0[0x5C];
    struct obj022EncounterStart_StructB *unk5C;
    u8 pad1[0x90 - 0x60];
    s16 unk90;
    u8 pad92;
    u8 unk93;
    u8 pad94[0xAE - 0x94];
    u8 unkAE;
    u8 unkAF;
} obj022Kind4WatchChase_Struct;

void obj022Kind4WatchChase(obj022Kind4WatchChase_Struct *arg0, s32 arg1) {
    struct obj022EncounterStart_StructB *sp2C;
    obj022Kind4Chase_Struct2 *v;

    sp2C = arg0->unk5C;
    if (obj022DoorSideMismatch() != 0 && obj022NotTinting((obj022NotTinting_Struct *)arg0) != 0) {
        sp2C->unk78 = 1;
        gobjSetMidProc(arg0, (s32)obj022DoorHold);
        return;
    }
    if (func_801C3B3C() == 0) {
        if (obj022CheckContact((struct obj022CheckContact_Arg *)arg0, (f32)(u32)arg0->unkAE) != 0) {
            arg0->unkAF = obj022EncounterSide((s32)arg0);
            obj022EncounterStart(arg0);
            gobjSetMidProc(arg0, (s32)obj022ContactCamLook);
            return;
        }
    }
    if (obj022NotTinting((obj022NotTinting_Struct *)arg0) != 0) {
        if (D_8012CE9C(arg1, (s32)sp2C, D_8021AFF8, 10) == 0) {
            obj022UpdateSight((obj022UpdateSight_Struct *)arg0);
            if (arg0->unk93 == 0) {
                sp2C->unk78 = 1;
                gobjSetMidProc(arg0, (s32)obj022Kind4Watch);
            }
            v = (obj022Kind4Chase_Struct2 *)D_801BBCD0->unk2C;
            obj022TurnToward(arg0, (s16)(arg0->unk90 * 2), v->unk4, v->unkC);
            motionPlay(arg1, sp2C);
        }
    }
}
#undef obj022CheckContact_Arg
#undef obj022CheckContact_Node
#undef obj022UpdateSight_Struct
#undef obj022EncounterStart_StructB
#undef obj022NotTinting_Struct

#define D_8013A334 D_8013A334__obj022ContactCamLook
#define D_801F3C90 D_801F3C90__obj022ContactCamLook
#define D_8021B028 D_8021B028__obj022ContactCamLook
#define D_8021B02C D_8021B02C__obj022ContactCamLook
#define D_8021B030 D_8021B030__obj022ContactCamLook
#define mathRotVecEuler mathRotVecEuler__obj022ContactCamLook
#define plVecSetLength plVecSetLength__obj022ContactCamLook
#define obj022VecDiff_Struct obj022VecDiff_Struct__obj022ContactCamLook
#define obj022ContactCamMove obj022ContactCamMove__obj022ContactCamLook
#define encounterBannerShow encounterBannerShow__obj022ContactCamLook
#define encounterBannerShowKind encounterBannerShowKind__obj022ContactCamLook
typedef struct obj022VecDiff_Struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
} obj022VecDiff_Struct;

typedef struct obj022ContactCamLook_StructPos {
    u8 pad[4];
    f32 x, y, z;
    u8 pad10[0x20];
    f32 a, b, c;
} obj022ContactCamLook_StructPos;
typedef struct obj022ContactCamLook_StructMid {
    u8 pad[0x2C];
    obj022ContactCamLook_StructPos *pos;
} obj022ContactCamLook_StructMid;
typedef struct obj022ContactCamLook_StructArg {
    u8 pad[0x24];
    obj022ContactCamLook_StructMid *mid;
    u8 pad28[0x34];
    void *data;
    u8 pad60[0x4F];
    u8 flag;
} obj022ContactCamLook_StructArg;
typedef struct obj022ContactCamLook_StructGlobal {
    u8 pad[0xE0];
    obj022ContactCamLook_StructMid *obj;
    u8 padE4[4];
    obj022ContactCamLook_StructMid *other;
} obj022ContactCamLook_StructGlobal;
extern void plVecSetLength(f32 *, f32);
extern s32 encounterBannerShowKind();
extern f32 D_8021B028;
extern f32 D_8021B02C;
extern f32 D_8021B030;
extern s32 D_8013A334(f32 *, s32, void *, s32);
extern s32 D_801F3C90(s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
extern void mathRotVecEuler(s32, u16, s32, f32 *, f32 *, f32 *);
extern s32 encounterBannerShow();
extern void obj022ContactCamMove();

#define VEC ((obj022VecDiff_Struct *)&D_8021B028)
#define GLOBAL ((obj022ContactCamLook_StructGlobal *)&gGameWork)
#define PLAYER ((obj022ContactCamLook_StructMid *)D_801BBCD0)

#undef D_8013A334
#undef D_801F3C90
#undef D_8021B028
#undef D_8021B02C
#undef D_8021B030
#undef GLOBAL
#undef PLAYER
#undef VEC
#undef mathRotVecEuler
#undef plVecSetLength
#undef obj022ContactCamMove
#undef encounterBannerShow
#undef encounterBannerShowKind
#define D_8013A334 D_8013A334__obj022ContactCamLook_f97a5acc
#define D_801F3C90 D_801F3C90__obj022ContactCamLook_f97a5acc
#define D_8021B028 D_8021B028__obj022ContactCamLook_f97a5acc
#define D_8021B02C D_8021B02C__obj022ContactCamLook_f97a5acc
#define D_8021B030 D_8021B030__obj022ContactCamLook_f97a5acc
#define mathRotVecEuler mathRotVecEuler__obj022ContactCamLook_f97a5acc
#define plVecSetLength plVecSetLength__obj022ContactCamLook_f97a5acc
#define obj022ContactCamLook_StructArg obj022ContactCamLook_StructArg__obj022ContactCamLook_f97a5acc
#define obj022ContactCamLook_StructGlobal obj022ContactCamLook_StructGlobal__obj022ContactCamLook_f97a5acc
#define obj022ContactCamLook_StructMid obj022ContactCamLook_StructMid__obj022ContactCamLook_f97a5acc
#define obj022ContactCamLook_StructPos obj022ContactCamLook_StructPos__obj022ContactCamLook_f97a5acc
#define obj022ContactCamMove obj022ContactCamMove__obj022ContactCamLook_f97a5acc
#define encounterBannerShow encounterBannerShow__obj022ContactCamLook_f97a5acc
#define encounterBannerShowKind encounterBannerShowKind__obj022ContactCamLook_f97a5acc
#define VEC ((obj022VecDiff_Struct *)&D_8021B028)

typedef struct obj022ContactCamLook_StructPos {
    u8 pad[4];
    f32 x, y, z;
    u8 pad10[0x20];
    f32 a, b, c;
} obj022ContactCamLook_StructPos;
typedef struct obj022ContactCamLook_StructMid {
    u8 pad[0x2C];
    obj022ContactCamLook_StructPos *pos;
} obj022ContactCamLook_StructMid;
typedef struct obj022ContactCamLook_StructArg {
    u8 pad[0x24];
    obj022ContactCamLook_StructMid *mid;
    u8 pad28[0x34];
    void *data;
    u8 pad60[0x4F];
    u8 flag;
} obj022ContactCamLook_StructArg;
typedef struct obj022ContactCamLook_StructGlobal {
    u8 pad[0xE0];
    obj022ContactCamLook_StructMid *obj;
    u8 padE4[4];
    obj022ContactCamLook_StructMid *other;
} obj022ContactCamLook_StructGlobal;
extern void plVecSetLength(f32 *, f32);
extern s32 encounterBannerShowKind();
extern f32 D_8021B028;
extern f32 D_8021B02C;
extern f32 D_8021B030;
extern s32 D_8013A334(f32 *, s32, void *, s32);
extern s32 D_801F3C90(void *, f32, f32, s32, f32, f32, f32, f32, f32, f32, f32, f32);
extern void mathRotVecEuler(s32, u16, s32, f32 *, f32 *, f32 *);
extern s32 encounterBannerShow();
extern void obj022ContactCamMove();

#define VEC ((obj022VecDiff_Struct *)&D_8021B028)
#define GLOBAL ((obj022ContactCamLook_StructGlobal *)&gGameWork)
#define PLAYER ((obj022ContactCamLook_StructMid *)D_801BBCD0)

void obj022ContactCamLook(obj022ContactCamLook_StructArg *arg0, s32 arg1) {
    void *data;
    obj022VecDiff_Struct sp58;
    f32 sp4C[3];
    u8 flag;
    s8 dir;

    data = arg0->data;
    D_8013A334(sp4C, arg1, data, 6);
    if (D_801F3C90(arg0, 0.8f, (0.15f), *(s32 *)&PLAYER->pos->x, PLAYER->pos->y + 25.0f, PLAYER->pos->z, (0.15f), sp4C[0], sp4C[1], sp4C[2], (0.15f), 30.0f)) {
        flag = arg0->flag;
        if (flag != 0) {
            encounterBannerShowKind(flag);
        } else {
            encounterBannerShow(flag);
        }
        obj022VecDiff(VEC, PLAYER->pos->x, PLAYER->pos->y, PLAYER->pos->z, arg0->mid->pos->x, arg0->mid->pos->y, arg0->mid->pos->z);
        plVecSetLength(&D_8021B028, 8.0f);
        sp58 = *VEC;
        dir = randInt(2) * 2 - 1;
        mathRotVecEuler(0, dir * 0x71C, 0, &D_8021B028, &D_8021B02C, &D_8021B030);
        VEC->unk0 += GLOBAL->obj->pos->x;
        VEC->unk4 += GLOBAL->obj->pos->y + 5.0;
        VEC->unk8 += GLOBAL->obj->pos->z;
        if (colLineTest(GLOBAL->other->pos->a, GLOBAL->other->pos->b, GLOBAL->other->pos->c, VEC->unk0, VEC->unk4, VEC->unk8)) {
            dir = -dir;
            mathRotVecEuler(0, dir * 0x71C, 0, &sp58.unk0, &sp58.unk4, &sp58.unk8);
            VEC->unk0 = sp58.unk0 += PLAYER->pos->x;
            VEC->unk4 = sp58.unk4 += PLAYER->pos->y + 5.0;
            VEC->unk8 = sp58.unk8 += PLAYER->pos->z;
        }
        gobjSetMidProc(arg0, (s32)obj022ContactCamMove);
    }
}
#undef VEC
#undef GLOBAL
#undef PLAYER
#undef D_8013A334
#undef D_801F3C90
#undef D_8021B028
#undef D_8021B02C
#undef D_8021B030
#undef mathRotVecEuler
#undef plVecSetLength
#undef obj022ContactCamLook_StructArg
#undef obj022ContactCamLook_StructGlobal
#undef obj022ContactCamLook_StructMid
#undef obj022ContactCamLook_StructPos
#undef obj022ContactCamMove
#undef encounterBannerShow
#undef encounterBannerShowKind
#define D_8013A334 D_8013A334__obj022ContactCamLook
#define D_801F3C90 D_801F3C90__obj022ContactCamLook
#define D_8021B028 D_8021B028__obj022ContactCamLook
#define D_8021B02C D_8021B02C__obj022ContactCamLook
#define D_8021B030 D_8021B030__obj022ContactCamLook
#define GLOBAL ((obj022ContactCamLook_StructGlobal *)&gGameWork)
#define PLAYER ((obj022ContactCamLook_StructMid *)D_801BBCD0)
#define VEC ((obj022VecDiff_Struct *)&D_8021B028)
#define mathRotVecEuler mathRotVecEuler__obj022ContactCamLook
#define plVecSetLength plVecSetLength__obj022ContactCamLook
#define obj022ContactCamMove obj022ContactCamMove__obj022ContactCamLook
#define encounterBannerShow encounterBannerShow__obj022ContactCamLook
#define encounterBannerShowKind encounterBannerShowKind__obj022ContactCamLook
#undef VEC
#undef GLOBAL
#undef PLAYER
#undef D_8013A334
#undef D_801F3C90
#undef D_8021B028
#undef D_8021B02C
#undef D_8021B030
#undef mathRotVecEuler
#undef plVecSetLength
#undef obj022VecDiff_Struct
#undef obj022ContactCamMove
#undef encounterBannerShow
#undef encounterBannerShowKind


extern f32 D_8021B028;
extern s32 D_8013A334(f32 *, s32, void *, s32);
extern s32 D_801F3C90(void *, f32, f32, s32, f32, f32, f32, f32, f32, f32, f32, f32);


void obj022ContactCamMove(obj022DoorHold_Obj *arg0, s32 arg1) {
    s32 sp4C;
    f32 sp40[3];

    sp4C = arg0->unk5C;
    if (((u8 *)arg0)[0xAF] != 2) {
        objTurnToPlayer(arg0, 0x100);
        D_8012CE9C(arg1, sp4C, *(obj022Kind4Chase_Struct3 *)&D_80216EE8, 0x14);
    }
    D_8013A334(sp40, arg1, (void *)sp4C, 6);
    if (D_801F3C90(arg0, 0.01f, (0.15f), *(s32 *)&D_8021B028, (&D_8021B028)[1], (&D_8021B028)[2], (0.15f), sp40[0], sp40[1], sp40[2], (0.15f), 50.0f) != 0) {
        gobjSetMidProc(arg0, (s32)obj022StartBattle);
    }
}


typedef struct obj022DoorHold_Struct {
    s32 w0;
    s32 w1;
    s32 w2;
} obj022DoorHold_Struct;


extern s32 objMotionStep(void *, void *, obj022DoorHold_Struct, s32);
extern obj022DoorHold_Struct D_80216EB8;

void obj022DoorHold(obj022DoorHold_Obj *arg0, s32 arg1) {
    s32 a;

    a = arg0->unk5C;
    objMotionStep(arg1, a, D_80216EB8, 0x3C);
}


s32 doorIsPassing();
s32 doorGetPassingIndex();
s32 doorGetPassingSide();
s32 doorGetSideLevel(s32, u16);

struct obj022Kind0Idle_Struct24 {
    u8 pad[0x22];
    u8 unk22;
};

struct obj022Kind0Idle_Struct {
    u8 pad0[0x24];
    struct obj022Kind0Idle_Struct24 *unk24;
};

void obj022Kind0Idle(struct obj022Kind0Idle_Struct *arg0, s32 arg1) {
    s32 sp1C;

    if (doorIsPassing() != 0) {
        sp1C = doorGetPassingSide();
        if (doorGetSideLevel(doorGetPassingIndex() & 0xFFFF, (u16) sp1C) & 4) {
            arg0->unk24->unk22 = 0;
        }
    }
}

#define func_801C3B3C func_801C3B3C__obj022Kind0WaitContact

struct obj022Kind0WaitContact_Struct {
    u8 pad0[0x90];
    u16 unk90;
    u8 padA[0x1C];
    u8 unkAE;
};

extern s32 func_801C3B3C(void);
extern void obj022Kind0ContactCam();

void obj022Kind0WaitContact(struct obj022Kind0WaitContact_Struct *arg0, s32 arg1)
{
    if (func_801C3B3C() == 0) {
        if (obj022CheckContact((struct obj022CheckContact_Arg *) arg0, (f32) arg0->unkAE) != 0) {
            obj022EncounterStart((struct obj022EncounterStart_StructArg *) arg0);
            arg0->unk90 = 0;
            gobjSetMidProc(arg0, (s32) obj022Kind0ContactCam);
        }
    }
}
#undef func_801C3B3C

#define D_801BBCD0 D_801BBCD0__obj022Kind0ContactCam
#define D_80216E68 D_80216E68__obj022Kind0ContactCam
#define D_8021AFE4 D_8021AFE4__obj022Kind0ContactCam
#define camera_changeEX camera_changeEX__obj022Kind0ContactCam
#define mathRotVecEuler mathRotVecEuler__obj022Kind0ContactCam
#define plVecAdd plVecAdd__obj022Kind0ContactCam
#define obj022CheckContact_Node obj022CheckContact_Node__obj022Kind0ContactCam
#define obj022VecDiff obj022VecDiff__obj022Kind0ContactCam
#define obj022VecDiff_Struct obj022VecDiff_Struct__obj022Kind0ContactCam
#define obj022Kind0CamRise obj022Kind0CamRise__obj022Kind0ContactCam
#define obj022Kind0CamRise_C obj022Kind0CamRise_C__obj022Kind0ContactCam
#define obj022Kind0CamRise_D obj022Kind0CamRise_D__obj022Kind0ContactCam
struct obj022CheckContact_Node {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x1C];
    struct obj022CheckContact_Node *unk2C;
};
extern struct obj022CheckContact_Node *D_801BBCD0;
extern void *D_8021AFE4;
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern void mathRotVecEuler(s32, u16, s32, f32 *, f32 *, f32 *);
extern void plVecAdd(f32 *, f32 *, f32 *);
typedef struct obj022VecDiff_Struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
} obj022VecDiff_Struct;
void obj022VecDiff(obj022VecDiff_Struct *arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6);
struct obj022Kind0CamRise_C { u8 pad0[0x50]; f32 unk50; };
struct obj022Kind0CamRise_D { u8 pad0[0x24]; struct obj022CheckContact_Node *unk24; u8 pad1[0x14]; s16 unk3C; u8 pad2[0x1E]; struct obj022Kind0CamRise_C *unk5C; };
void obj022Kind0CamRise(struct obj022Kind0CamRise_D *arg0, s32 arg1);


typedef struct obj022Kind0ContactCam_StructPos {
    u8 pad0[4];
    union { f32 f; s32 i; } x;
    f32 y;
    f32 z;
    u8 pad10[2];
    u16 angle;
} obj022Kind0ContactCam_StructPos;

typedef struct obj022Kind0ContactCam_StructMid {
    u8 pad0[0x2C];
    obj022Kind0ContactCam_StructPos *pos;
} obj022Kind0ContactCam_StructMid;

typedef struct obj022Kind0ContactCam_StructObj {
    u8 pad0[0x24];
    obj022Kind0ContactCam_StructMid *mid;
    u8 pad28[0x34];
    void *data;
    u8 pad60[0x30];
    s16 timer;
} obj022Kind0ContactCam_StructObj;

extern u8 D_80216E68[];
void obj022Kind0ContactCam(obj022Kind0ContactCam_StructObj *arg0, s32 arg1) {
    void *data;
    obj022VecDiff_Struct vec;
    obj022VecDiff_Struct vec2;
    obj022VecDiff_Struct vec3;
    f32 y;

    data = arg0->data;
    arg0->timer += 10;
    if (arg0->timer >= 80) {
        arg0->timer = 80;
    }
    lightSetColor(0, arg0->timer & 0xFF, 0, 0);
    lightSetAmbient(0, 20, 20, 50);
    D_8013A334(&vec.unk0, arg1, data, 6);
    y = (0.15f);
    if (D_801F3C90(arg0, 0.3f, y,
                   ((obj022Kind0ContactCam_StructPos *)D_801BBCD0->unk2C)->x.i,
                   ((obj022Kind0ContactCam_StructPos *)D_801BBCD0->unk2C)->y + 25.0f,
                   ((obj022Kind0ContactCam_StructPos *)D_801BBCD0->unk2C)->z, y,
                   vec.unk0, vec.unk4, vec.unk8, y, 30.0f) != 0) {
        obj022VecDiff(&vec2, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 10.0f);
        mathRotVecEuler(0, arg0->mid->pos->angle, 0, &vec2.unk0, &vec2.unk4, &vec2.unk8);
        mathRotVecEuler(0, 0x31C, 0, &vec2.unk0, &vec2.unk4, &vec2.unk8);
        y = arg0->mid->pos->y + 8.0f;
        vec2.unk0 += arg0->mid->pos->x.f;
        vec2.unk4 += y;
        vec2.unk8 += arg0->mid->pos->z;
        obj022VecDiff(&vec3, vec2.unk0, vec2.unk4, vec2.unk8,
                      arg0->mid->pos->x.f, y, arg0->mid->pos->z);
        mathRotVecEuler(0, 0x5B, 0, &vec3.unk0, &vec3.unk4, &vec3.unk8);
        plVecAdd(&vec2.unk0, &vec3.unk0, &vec3.unk0);
        camera_changeEX("/hdisk1/u/nu64/rz011_usa/main/game/source/enemy/wanderer.c", 0x6CF,
                      arg0, 0, 1, 3.0f, vec2.unk0, vec2.unk4, vec2.unk8, 3.0f,
                      vec3.unk0, vec3.unk4 - 2.0f, vec3.unk8, 0.0f, 35.0f, -1, -1);
        D_8021AFE4 = (void *)gobjCreateChild(arg0, D_80216E68);
        gobjSetMidProc(arg0, (s32)obj022Kind0CamRise);
    }
}
#undef D_801BBCD0
#undef D_80216E68
#undef D_8021AFE4
#undef camera_changeEX
#undef mathRotVecEuler
#undef plVecAdd
#undef obj022CheckContact_Node
#undef obj022VecDiff
#undef obj022VecDiff_Struct
#undef obj022Kind0CamRise
#undef obj022Kind0CamRise_C
#undef obj022Kind0CamRise_D

#define obj022Kind0WaitBattle obj022Kind0WaitBattle__obj022Kind0CamRise

struct obj022Kind0WaitBattle_Struct;
void obj022Kind0WaitBattle(struct obj022Kind0WaitBattle_Struct *arg0, s32 arg1);
struct obj022Kind0CamRise_B { u8 pad0[0x30]; f32 f30; f32 f34; f32 f38; f32 f3c; f32 f40; f32 f44; };
struct obj022Kind0CamRise_A { u8 pad0[0x2C]; struct obj022Kind0CamRise_B *unk2C; };
struct obj022Kind0CamRise_C { u8 pad0[0x50]; f32 unk50; };
struct obj022Kind0CamRise_D { u8 pad0[0x24]; struct obj022CheckContact_Node *unk24; u8 pad1[0x14]; s16 unk3C; u8 pad2[0x1E]; struct obj022Kind0CamRise_C *unk5C; };
extern u8 D_80218994[];
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);

#undef obj022Kind0WaitBattle
#define D_801BBCD8 D_801BBCD8__obj022Kind0CamRise_3faed79d
#define obj022CheckContact_Node obj022CheckContact_Node__obj022Kind0CamRise_3faed79d
#define obj022Kind0CamRise_A obj022Kind0CamRise_A__obj022Kind0CamRise_3faed79d
#define obj022Kind0CamRise_B obj022Kind0CamRise_B__obj022Kind0CamRise_3faed79d
#define obj022Kind0CamRise_C obj022Kind0CamRise_C__obj022Kind0CamRise_3faed79d
#define obj022Kind0CamRise_D obj022Kind0CamRise_D__obj022Kind0CamRise_3faed79d
#define obj022Kind0WaitBattle obj022Kind0WaitBattle__obj022Kind0CamRise_3faed79d
#define obj022Kind0WaitBattle_Struct obj022Kind0WaitBattle_Struct__obj022Kind0CamRise_3faed79d
struct obj022CheckContact_Node {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x1C];
    struct obj022CheckContact_Node *unk2C;
};
struct obj022Kind0WaitBattle_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};

struct obj022Kind0WaitBattle_Struct;
void obj022Kind0WaitBattle(struct obj022Kind0WaitBattle_Struct *arg0, s32 arg1);
struct obj022Kind0CamRise_B { u8 pad0[0x30]; f32 f30; f32 f34; f32 f38; f32 f3c; f32 f40; f32 f44; };
struct obj022Kind0CamRise_A { u8 pad0[0x2C]; struct obj022Kind0CamRise_B *unk2C; };
struct obj022Kind0CamRise_C { u8 pad0[0x50]; f32 unk50; };
struct obj022Kind0CamRise_D { u8 pad0[0x24]; struct obj022CheckContact_Node *unk24; u8 pad1[0x14]; s16 unk3C; u8 pad2[0x1E]; struct obj022Kind0CamRise_C *unk5C; };
extern struct obj022Kind0CamRise_A *D_801BBCD8;

#undef D_801BBCD8
#undef obj022CheckContact_Node
#undef obj022Kind0CamRise_A
#undef obj022Kind0CamRise_B
#undef obj022Kind0CamRise_C
#undef obj022Kind0CamRise_D
#undef obj022Kind0WaitBattle
#undef obj022Kind0WaitBattle_Struct
#define D_801BBCD8 D_801BBCD8__obj022Kind0CamRise_8a05b152
#define obj022CheckContact_Node obj022CheckContact_Node__obj022Kind0CamRise_8a05b152
#define obj022Kind0CamRise_A obj022Kind0CamRise_A__obj022Kind0CamRise_8a05b152
#define obj022Kind0CamRise_B obj022Kind0CamRise_B__obj022Kind0CamRise_8a05b152
#define obj022Kind0CamRise_C obj022Kind0CamRise_C__obj022Kind0CamRise_8a05b152
#define obj022Kind0CamRise_D obj022Kind0CamRise_D__obj022Kind0CamRise_8a05b152
#define obj022Kind0WaitBattle obj022Kind0WaitBattle__obj022Kind0CamRise_8a05b152
#define obj022Kind0WaitBattle_Struct obj022Kind0WaitBattle_Struct__obj022Kind0CamRise_8a05b152
struct obj022CheckContact_Node {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x1C];
    struct obj022CheckContact_Node *unk2C;
};
struct obj022Kind0WaitBattle_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};

struct obj022Kind0WaitBattle_Struct;
void obj022Kind0WaitBattle(struct obj022Kind0WaitBattle_Struct *arg0, s32 arg1);
struct obj022Kind0CamRise_B { u8 pad0[0x30]; f32 f30; f32 f34; f32 f38; f32 f3c; f32 f40; f32 f44; };
struct obj022Kind0CamRise_A { u8 pad0[0x2C]; struct obj022Kind0CamRise_B *unk2C; };
struct obj022Kind0CamRise_C { u8 pad0[0x50]; f32 unk50; };
struct obj022Kind0CamRise_D { u8 pad0[0x24]; struct obj022CheckContact_Node *unk24; u8 pad1[0x14]; s16 unk3C; u8 pad2[0x1E]; struct obj022Kind0CamRise_C *unk5C; };
extern struct obj022Kind0CamRise_A *D_801BBCD8;

#undef D_801BBCD8
#undef obj022CheckContact_Node
#undef obj022Kind0CamRise_A
#undef obj022Kind0CamRise_B
#undef obj022Kind0CamRise_C
#undef obj022Kind0CamRise_D
#undef obj022Kind0WaitBattle
#undef obj022Kind0WaitBattle_Struct
#define D_801BBCD8 D_801BBCD8__obj022Kind0CamRise_9ca4d4f9
#define obj022CheckContact_Node obj022CheckContact_Node__obj022Kind0CamRise_9ca4d4f9
#define obj022Kind0CamRise_A obj022Kind0CamRise_A__obj022Kind0CamRise_9ca4d4f9
#define obj022Kind0CamRise_B obj022Kind0CamRise_B__obj022Kind0CamRise_9ca4d4f9
#define obj022Kind0CamRise_C obj022Kind0CamRise_C__obj022Kind0CamRise_9ca4d4f9
#define obj022Kind0CamRise_D obj022Kind0CamRise_D__obj022Kind0CamRise_9ca4d4f9
#define obj022Kind0WaitBattle obj022Kind0WaitBattle__obj022Kind0CamRise_9ca4d4f9
#define obj022Kind0WaitBattle_Struct obj022Kind0WaitBattle_Struct__obj022Kind0CamRise_9ca4d4f9
struct obj022Kind0CamRise_B { u8 pad0[0x30]; f32 f30; f32 f34; f32 f38; f32 f3c; f32 f40; f32 f44; };
struct obj022Kind0CamRise_A { u8 pad0[0x2C]; struct obj022Kind0CamRise_B *unk2C; };
extern struct obj022Kind0CamRise_A *D_801BBCD8;
struct obj022Kind0CamRise_C { u8 pad0[0x50]; f32 unk50; };
struct obj022CheckContact_Node {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x1C];
    struct obj022CheckContact_Node *unk2C;
};
struct obj022Kind0CamRise_D { u8 pad0[0x24]; struct obj022CheckContact_Node *unk24; u8 pad1[0x14]; s16 unk3C; u8 pad2[0x1E]; struct obj022Kind0CamRise_C *unk5C; };
struct obj022Kind0WaitBattle_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};
void obj022Kind0WaitBattle(struct obj022Kind0WaitBattle_Struct *arg0, s32 arg1);


void obj022Kind0CamRise(struct obj022Kind0CamRise_D *arg0, s32 arg1) {
    struct obj022Kind0CamRise_C *c;
    f32 t;

    c = arg0->unk5C;
    t = (f32)(((f64)c->unk50 * (0.1)) / (18.8));
    camera_changeEX("/hdisk1/u/nu64/rz011_usa/main/game/source/enemy/wanderer.c", 0x6DD, arg0, 0, 1, 3.0f, D_801BBCD8->unk2C->f30, D_801BBCD8->unk2C->f34 + t, D_801BBCD8->unk2C->f38, 3.0f, D_801BBCD8->unk2C->f3c, D_801BBCD8->unk2C->f40 + t, D_801BBCD8->unk2C->f44, 0.0f, 35.0f, -1, -1);
    if ((c->unk50 + arg0->unk24->unk2C->unk8) < D_801BBCD8->unk2C->f34) {
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, (s32)obj022Kind0WaitBattle);
    }
}
#undef D_801BBCD8
#undef obj022CheckContact_Node
#undef obj022Kind0CamRise_A
#undef obj022Kind0CamRise_B
#undef obj022Kind0CamRise_C
#undef obj022Kind0CamRise_D
#undef obj022Kind0WaitBattle
#undef obj022Kind0WaitBattle_Struct
#define D_801BBCD8 D_801BBCD8__obj022Kind0CamRise_8a05b152
#define obj022CheckContact_Node obj022CheckContact_Node__obj022Kind0CamRise_8a05b152
#define obj022Kind0CamRise_A obj022Kind0CamRise_A__obj022Kind0CamRise_8a05b152
#define obj022Kind0CamRise_B obj022Kind0CamRise_B__obj022Kind0CamRise_8a05b152
#define obj022Kind0CamRise_C obj022Kind0CamRise_C__obj022Kind0CamRise_8a05b152
#define obj022Kind0CamRise_D obj022Kind0CamRise_D__obj022Kind0CamRise_8a05b152
#define obj022Kind0WaitBattle obj022Kind0WaitBattle__obj022Kind0CamRise_8a05b152
#define obj022Kind0WaitBattle_Struct obj022Kind0WaitBattle_Struct__obj022Kind0CamRise_8a05b152
#undef D_801BBCD8
#undef obj022CheckContact_Node
#undef obj022Kind0CamRise_A
#undef obj022Kind0CamRise_B
#undef obj022Kind0CamRise_C
#undef obj022Kind0CamRise_D
#undef obj022Kind0WaitBattle
#undef obj022Kind0WaitBattle_Struct
#define D_801BBCD8 D_801BBCD8__obj022Kind0CamRise_3faed79d
#define obj022CheckContact_Node obj022CheckContact_Node__obj022Kind0CamRise_3faed79d
#define obj022Kind0CamRise_A obj022Kind0CamRise_A__obj022Kind0CamRise_3faed79d
#define obj022Kind0CamRise_B obj022Kind0CamRise_B__obj022Kind0CamRise_3faed79d
#define obj022Kind0CamRise_C obj022Kind0CamRise_C__obj022Kind0CamRise_3faed79d
#define obj022Kind0CamRise_D obj022Kind0CamRise_D__obj022Kind0CamRise_3faed79d
#define obj022Kind0WaitBattle obj022Kind0WaitBattle__obj022Kind0CamRise_3faed79d
#define obj022Kind0WaitBattle_Struct obj022Kind0WaitBattle_Struct__obj022Kind0CamRise_3faed79d
#undef D_801BBCD8
#undef obj022CheckContact_Node
#undef obj022Kind0CamRise_A
#undef obj022Kind0CamRise_B
#undef obj022Kind0CamRise_C
#undef obj022Kind0CamRise_D
#undef obj022Kind0WaitBattle
#undef obj022Kind0WaitBattle_Struct
#define obj022Kind0WaitBattle obj022Kind0WaitBattle__obj022Kind0CamRise
#undef obj022Kind0WaitBattle

#define obj022StartBattle obj022StartBattle__obj022Kind0WaitBattle
#define obj022LightEnd obj022LightEnd__obj022Kind0WaitBattle

struct obj022Kind0WaitBattle_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};

extern void *D_8021AFE4;
extern void obj022StartBattle();
extern void obj022LightEnd();

void obj022Kind0WaitBattle(struct obj022Kind0WaitBattle_Struct *arg0, s32 arg1)
{
    if (arg0->unk3C++ > 80) {
        if (D_8021AFE4 != NULL) {
            gobjSetMidProc(D_8021AFE4, (s32)obj022LightEnd);
        }
        gobjSetMidProc(arg0, (s32)obj022StartBattle);
    }
}
#undef obj022StartBattle
#undef obj022LightEnd

#define obj022LightPulse obj022LightPulse__obj022LightInit

extern void obj022LightPulse();

typedef struct obj022LightInit_Struct {
    u8 pad0[0x3C];
    s16 unk3C;
    u8 pad1[0x94 - 0x3E];
    s16 unk94;
} obj022LightInit_Struct;

void obj022LightInit(void *arg0, s32 arg1) {
    lightSetAmbient(0, 0x14, 0x14, 0x32);
    lightSetColor(0, 0x50, 0, 0);
    ((obj022LightInit_Struct *)arg0)->unk94 = -0x1000;
    ((obj022LightInit_Struct *)arg0)->unk3C = 0;
    gobjSetMidProc(arg0, (s32)obj022LightPulse);
}
#undef obj022LightPulse


#define obj022LightShift obj022LightShift__decl2466
extern u8 obj022LightShift[];

typedef struct obj022LightPulse_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad1[0x90 - 0x3E];
    s16 unk90;
    s16 unk92;
    s16 unk94;
    s16 unk96;
    s16 unk98;
    s16 unk9A;
} obj022LightPulse_Struct;

#undef obj022LightShift
#define obj022LightPulse_Struct obj022LightPulse_Struct__obj022LightPulse
#define obj022LightShift obj022LightShift__obj022LightPulse

extern u8 obj022LightShift[];

typedef struct obj022LightPulse_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad1[0x90 - 0x3E];
    s16 unk90;
    s16 unk92;
    s16 unk94;
    s16 unk96;
    s16 unk98;
    s16 unk9A;
} obj022LightPulse_Struct;

#undef obj022LightPulse_Struct
#undef obj022LightShift
#define obj022LightPulse_Struct obj022LightPulse_Struct__obj022LightPulse_21edbadb
#define obj022LightShift obj022LightShift__obj022LightPulse_21edbadb

extern u8 obj022LightShift[];

typedef struct obj022LightPulse_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad1[0x90 - 0x3E];
    s16 unk90;
    s16 unk92;
    s16 unk94;
    s16 unk96;
    s16 unk98;
    s16 unk9A;
} obj022LightPulse_Struct;

void obj022LightPulse(obj022LightPulse_Struct *arg0, s32 arg1) {
    u8 sp27;
    u8 sp26;
    s16 temp_v0;
    s16 temp_v0_2;

    sp26 = (u8) (u32) (((f64) (mathCosTbl13(arg0->unk94) + 1.0f) * 0.5 * 60.0) + 50.0);
    sp27 = (u8) (u32) (((f64) (mathCosTbl13((s16) (arg0->unk94 + 0x1000)) + 1.0f) * 0.5 * 50.0) + 30.0);
    lightSetAmbient(0, 0x14, 0x14, sp26);
    lightSetColor(0, sp27, 0, 0);
    temp_v0 = arg0->unk94;
    if (temp_v0 < 0) {
        arg0->unk94 = (s16) (temp_v0 + 0x200);
    } else {
        arg0->unk94 = (s16) (temp_v0 + 0x60);
    }
    temp_v0_2 = arg0->unk94;
    if (temp_v0_2 & 0x1000) {
        arg0->unk94 = (s16) ((temp_v0_2 & 0x1FFF) - 0x2000);
    } else {
        arg0->unk94 = (s16) (temp_v0_2 & 0x1FFF);
    }
    if (arg0->unk3C++ >= 0x67) {
        arg0->unk90 = -0x1000;
        arg0->unk92 = -0x1000;
        arg0->unk96 = 0;
        arg0->unk98 = -0x1000;
        arg0->unk9A = 0x43;
        gobjSetMidProc(arg0, (s32) obj022LightShift);
    }
}
#undef obj022LightPulse_Struct
#undef obj022LightShift
#define obj022LightPulse_Struct obj022LightPulse_Struct__obj022LightPulse
#define obj022LightShift obj022LightShift__obj022LightPulse
#undef obj022LightPulse_Struct
#undef obj022LightShift
#define obj022LightShift obj022LightShift__decl2466
#undef obj022LightShift

#define encounterBannerShow encounterBannerShow__obj022LightShift
extern s32 encounterBannerShow();


typedef struct {
    u8 pad0[0x3C];
    s16 unk3C;
    u8 pad3E[0x90 - 0x3E];
    s16 unk90;
    s16 unk92;
    s16 unk94;
    s16 unk96;
    s16 unk98;
    s16 unk9A;
} obj022LightShift_Struct;

#undef encounterBannerShow
#define obj022LightShift_Struct obj022LightShift_Struct__obj022LightShift_08f7f92e
#define encounterBannerShow encounterBannerShow__obj022LightShift_08f7f92e

extern s32 encounterBannerShow();

typedef struct {
    u8 pad0[0x3C];
    s16 unk3C;
    u8 pad3E[0x90 - 0x3E];
    s16 unk90;
    s16 unk92;
    s16 unk94;
    s16 unk96;
    s16 unk98;
    s16 unk9A;
} obj022LightShift_Struct;

void obj022LightShift(obj022LightShift_Struct *arg0, s32 arg1) {
    u8 sp2F;
    u8 sp2E;
    u8 sp2D;
    u8 sp2C;
    s8 sp2B;
    s32 deg;
    f32 f;

    deg = 150;
    f = mathCosTbl13(arg0->unk90);
    sp2F = (u32) (((f + 1.0f) * 0.5 * 230.0) + 20.0);
    if (arg0->unk90 < (s16) (deg / 0.0439453125)) {
        if (arg0->unk90 < 0) {
            arg0->unk90 += 0x240;
        } else {
            arg0->unk90 += 0x60;
        }
    }
    sp2E = (u32) (((mathCosTbl13(arg0->unk92) + 1.0f) * 0.5 * 230.0) + 20.0);
    sp2D = (u32) (((mathCosTbl13(arg0->unk94) + 1.0f) * 0.5 * 200.0) + 50.0);
    sp2C = (u32) ((mathCosTbl13(arg0->unk96) + 1.0f) * 0.5 * 80.0);
    deg = 70;
    sp2B = (u32) ((mathCosTbl13(arg0->unk98) + 1.0f) * 0.5 * 150.0);
    if ((s16) (deg / 0.0439453125) < arg0->unk90) {
        if (arg0->unk98 < 0) {
            arg0->unk98 += 0x60;
        }
    }
    arg0->unk9A -= 5;
    if (arg0->unk9A < -0x6E) {
        arg0->unk9A = -0x6E;
    }
    lightSetAmbient(0, sp2F, sp2E, sp2D);
    lightSetColor(0, sp2C, *(u8 *) &sp2B, 0);
    lightSetDir(0, ((s8 *) &arg0->unk9A)[1], -0x64, -0x43);
    if (arg0->unk98 >= -0x7FF) {
        encounterBannerShow();
        arg0->unk3C = 2;
    }
}
#undef obj022LightShift_Struct
#undef encounterBannerShow
#define encounterBannerShow encounterBannerShow__obj022LightShift
#undef encounterBannerShow

#define D_8021AFE4 D_8021AFE4__obj022LightEnd

typedef struct obj022LightEnd_Struct {
    u8 pad[0x3C];
    u16 unk3C;
} obj022LightEnd_Struct;

extern void gobjClearDobjLights(s32, void *);
extern s32 D_8021AFE4;

void obj022LightEnd(obj022LightEnd_Struct *arg0, obj022LightEnd_Struct *arg1) {
    s32 temp_v0;
    s32 temp_v1;

    arg1 = arg0;
    temp_v1 = arg0->unk3C == 0;
    temp_v0 = arg0->unk3C;
    arg0->unk3C = temp_v0 - 1;
    if (temp_v1 != 0) {
        D_8021AFE4 = 0;
        gobjClearDobjLights(D_8021AFE0, arg1);
        gobjDestroy(arg0);
    }
}
#undef D_8021AFE4

#define func_801C3B3C func_801C3B3C__obj022Kind0WaitBelow
#define obj022SetFlags60B00 obj022SetFlags60B00__obj022Kind0WaitBelow

extern s32 func_801C3B3C(void);
extern void obj022SetFlags60B00(void *);
extern void obj022Kind0BelowCam();

struct obj022Kind0WaitBelow_Struct {
    u8 pad0[0xAE];
    u8 unkAE;
};

void obj022Kind0WaitBelow(void *arg0, s32 arg1) {
    if (func_801C3B3C() == 0) {
        if (obj022CheckOutsideBelow(arg0, (f32) (u32) ((struct obj022Kind0WaitBelow_Struct *) arg0)->unkAE) != 0) {
            obj022EncounterStart(arg0);
            obj022SetFlags60B00(arg0);
            gobjSetMidProc(arg0, (s32) obj022Kind0BelowCam);
        }
    }
}
#undef func_801C3B3C
#undef obj022SetFlags60B00

#define D_801BBCD0 D_801BBCD0__obj022Kind0BelowCam
#define D_802189D0 D_802189D0__obj022Kind0BelowCam
#define mathRotVecEuler mathRotVecEuler__obj022Kind0BelowCam
#define obj022CheckContact_Node obj022CheckContact_Node__obj022Kind0BelowCam
#define obj022VecDiff obj022VecDiff__obj022Kind0BelowCam
#define obj022VecDiff_Struct obj022VecDiff_Struct__obj022Kind0BelowCam
#define obj022Kind0Leap obj022Kind0Leap__obj022Kind0BelowCam
#define obj022Kind0Leap_Mid obj022Kind0Leap_Mid__obj022Kind0BelowCam
#define obj022Kind0Leap_Obj obj022Kind0Leap_Obj__obj022Kind0BelowCam
#define obj022Kind0Leap_Pos obj022Kind0Leap_Pos__obj022Kind0BelowCam
#define obj022Kind1Sub0FacePlayer_StructPos obj022Kind1Sub0FacePlayer_StructPos__obj022Kind0BelowCam
#define POS ((obj022Kind1Sub0FacePlayer_StructPos *)D_801BBCD0->unk2C)
struct obj022CheckContact_Node {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x1C];
    struct obj022CheckContact_Node *unk2C;
};
extern struct obj022CheckContact_Node *D_801BBCD0;
typedef struct obj022Kind1Sub0FacePlayer_StructPos {
    u8 pad[4];
    s32 unk4;
    f32 unk8;
    f32 unkC;
} obj022Kind1Sub0FacePlayer_StructPos;
#define POS ((obj022Kind1Sub0FacePlayer_StructPos *)D_801BBCD0->unk2C)
typedef struct obj022VecDiff_Struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
} obj022VecDiff_Struct;
void obj022VecDiff(obj022VecDiff_Struct *arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6);
typedef struct obj022Kind0Leap_Pos { u8 pad[0x12]; u16 unk12; } obj022Kind0Leap_Pos;
typedef struct obj022Kind0Leap_Mid { u8 pad[0x2C]; obj022Kind0Leap_Pos *unk2C; } obj022Kind0Leap_Mid;
typedef struct obj022Kind0Leap_Obj {
    u8 pad0[0x24];
    obj022Kind0Leap_Mid *unk24;
    u8 pad1[0x10];
    s32 unk38;
    s16 unk3C;
    u8 unk3E;
    u8 pad3F;
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x10];
    s32 unk5C;
} obj022Kind0Leap_Obj;
void obj022Kind0Leap(obj022Kind0Leap_Obj *arg0, volatile s32 arg1);


union obj022Kind0BelowCam_Union { s32 i; f32 f; };
struct obj022Kind0BelowCam_StructPos {
    u8 pad0[4];
    union obj022Kind0BelowCam_Union u4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    u16 unk12;
};
struct obj022Kind0BelowCam_StructMid {
    u8 pad0[0x2C];
    struct obj022Kind0BelowCam_StructPos *unk2C;
};
struct obj022Kind0BelowCam_StructQ {
    u8 pad0[0x78];
    s16 unk78;
};
struct obj022Kind0BelowCam_StructObj {
    u8 pad0[0x24];
    struct obj022Kind0BelowCam_StructMid *unk24;
    u8 pad28[0x34];
    struct obj022Kind0BelowCam_StructQ *unk5C;
};
extern void mathRotVecEuler(s32, u16, s32, f32 *, f32 *, f32 *);
extern u8 D_802189D0[];

#undef D_801BBCD0
#undef D_802189D0
#undef POS
#undef mathRotVecEuler
#undef obj022CheckContact_Node
#undef obj022VecDiff
#undef obj022VecDiff_Struct
#undef obj022Kind0Leap
#undef obj022Kind0Leap_Mid
#undef obj022Kind0Leap_Obj
#undef obj022Kind0Leap_Pos
#undef obj022Kind1Sub0FacePlayer_StructPos
#define D_801BBCD0 D_801BBCD0__obj022Kind0BelowCam_0981653d
#define D_802189D0 D_802189D0__obj022Kind0BelowCam_0981653d
#define mathRotVecEuler mathRotVecEuler__obj022Kind0BelowCam_0981653d
#define obj022CheckContact_Node obj022CheckContact_Node__obj022Kind0BelowCam_0981653d
#define obj022VecDiff obj022VecDiff__obj022Kind0BelowCam_0981653d
#define obj022VecDiff_Struct obj022VecDiff_Struct__obj022Kind0BelowCam_0981653d
#define obj022Kind0BelowCam_StructMid obj022Kind0BelowCam_StructMid__obj022Kind0BelowCam_0981653d
#define obj022Kind0BelowCam_StructObj obj022Kind0BelowCam_StructObj__obj022Kind0BelowCam_0981653d
#define obj022Kind0BelowCam_StructPos obj022Kind0BelowCam_StructPos__obj022Kind0BelowCam_0981653d
#define obj022Kind0BelowCam_StructQ obj022Kind0BelowCam_StructQ__obj022Kind0BelowCam_0981653d
#define obj022Kind0BelowCam_Union obj022Kind0BelowCam_Union__obj022Kind0BelowCam_0981653d
#define obj022Kind0Leap obj022Kind0Leap__obj022Kind0BelowCam_0981653d
#define obj022Kind0Leap_Mid obj022Kind0Leap_Mid__obj022Kind0BelowCam_0981653d
#define obj022Kind0Leap_Obj obj022Kind0Leap_Obj__obj022Kind0BelowCam_0981653d
#define obj022Kind0Leap_Pos obj022Kind0Leap_Pos__obj022Kind0BelowCam_0981653d
#define obj022Kind1Sub0FacePlayer_StructPos obj022Kind1Sub0FacePlayer_StructPos__obj022Kind0BelowCam_0981653d
#define POS ((obj022Kind1Sub0FacePlayer_StructPos *)D_801BBCD0->unk2C)
struct obj022CheckContact_Node {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x1C];
    struct obj022CheckContact_Node *unk2C;
};
extern struct obj022CheckContact_Node *D_801BBCD0;
typedef struct obj022Kind1Sub0FacePlayer_StructPos {
    u8 pad[4];
    s32 unk4;
    f32 unk8;
    f32 unkC;
} obj022Kind1Sub0FacePlayer_StructPos;
#define POS ((obj022Kind1Sub0FacePlayer_StructPos *)D_801BBCD0->unk2C)
typedef struct obj022VecDiff_Struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
} obj022VecDiff_Struct;
void obj022VecDiff(obj022VecDiff_Struct *arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6);
typedef struct obj022Kind0Leap_Pos { u8 pad[0x12]; u16 unk12; } obj022Kind0Leap_Pos;
typedef struct obj022Kind0Leap_Mid { u8 pad[0x2C]; obj022Kind0Leap_Pos *unk2C; } obj022Kind0Leap_Mid;
typedef struct obj022Kind0Leap_Obj {
    u8 pad0[0x24];
    obj022Kind0Leap_Mid *unk24;
    u8 pad1[0x10];
    s32 unk38;
    s16 unk3C;
    u8 unk3E;
    u8 pad3F;
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x10];
    s32 unk5C;
} obj022Kind0Leap_Obj;
void obj022Kind0Leap(obj022Kind0Leap_Obj *arg0, volatile s32 arg1);


union obj022Kind0BelowCam_Union { s32 i; f32 f; };
struct obj022Kind0BelowCam_StructPos {
    u8 pad0[4];
    union obj022Kind0BelowCam_Union u4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    u16 unk12;
};
struct obj022Kind0BelowCam_StructMid {
    u8 pad0[0x2C];
    struct obj022Kind0BelowCam_StructPos *unk2C;
};
struct obj022Kind0BelowCam_StructQ {
    u8 pad0[0x78];
    s16 unk78;
};
struct obj022Kind0BelowCam_StructObj {
    u8 pad0[0x24];
    struct obj022Kind0BelowCam_StructMid *unk24;
    u8 pad28[0x34];
    struct obj022Kind0BelowCam_StructQ *unk5C;
};
extern void mathRotVecEuler(s32, u16, s32, f32 *, f32 *, f32 *);
extern u8 D_802189D0[];
#undef D_801BBCD0
#undef POS
#undef mathRotVecEuler
#undef obj022CheckContact_Node
#undef obj022VecDiff
#undef obj022VecDiff_Struct
#undef obj022Kind0BelowCam_StructMid
#undef obj022Kind0BelowCam_StructObj
#undef obj022Kind0BelowCam_StructPos
#undef obj022Kind0BelowCam_StructQ
#undef obj022Kind0BelowCam_Union
#undef obj022Kind0Leap
#undef obj022Kind0Leap_Mid
#undef obj022Kind0Leap_Obj
#undef obj022Kind0Leap_Pos
#undef obj022Kind1Sub0FacePlayer_StructPos
#define D_801BBCD0 D_801BBCD0__obj022Kind0BelowCam_52e6f073
#define mathRotVecEuler mathRotVecEuler__obj022Kind0BelowCam_52e6f073
#define obj022CheckContact_Node obj022CheckContact_Node__obj022Kind0BelowCam_52e6f073
#define obj022VecDiff obj022VecDiff__obj022Kind0BelowCam_52e6f073
#define obj022VecDiff_Struct obj022VecDiff_Struct__obj022Kind0BelowCam_52e6f073
#define obj022Kind0BelowCam_StructMid obj022Kind0BelowCam_StructMid__obj022Kind0BelowCam_52e6f073
#define obj022Kind0BelowCam_StructObj obj022Kind0BelowCam_StructObj__obj022Kind0BelowCam_52e6f073
#define obj022Kind0BelowCam_StructPos obj022Kind0BelowCam_StructPos__obj022Kind0BelowCam_52e6f073
#define obj022Kind0BelowCam_StructQ obj022Kind0BelowCam_StructQ__obj022Kind0BelowCam_52e6f073
#define obj022Kind0BelowCam_Union obj022Kind0BelowCam_Union__obj022Kind0BelowCam_52e6f073
#define obj022Kind0Leap obj022Kind0Leap__obj022Kind0BelowCam_52e6f073
#define obj022Kind0Leap_Mid obj022Kind0Leap_Mid__obj022Kind0BelowCam_52e6f073
#define obj022Kind0Leap_Obj obj022Kind0Leap_Obj__obj022Kind0BelowCam_52e6f073
#define obj022Kind0Leap_Pos obj022Kind0Leap_Pos__obj022Kind0BelowCam_52e6f073
#define obj022Kind1Sub0FacePlayer_StructPos obj022Kind1Sub0FacePlayer_StructPos__obj022Kind0BelowCam_52e6f073
#define POS ((obj022Kind1Sub0FacePlayer_StructPos *)D_801BBCD0->unk2C)
struct obj022CheckContact_Node {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x1C];
    struct obj022CheckContact_Node *unk2C;
};
extern struct obj022CheckContact_Node *D_801BBCD0;
typedef struct obj022Kind1Sub0FacePlayer_StructPos {
    u8 pad[4];
    s32 unk4;
    f32 unk8;
    f32 unkC;
} obj022Kind1Sub0FacePlayer_StructPos;
#define POS ((obj022Kind1Sub0FacePlayer_StructPos *)D_801BBCD0->unk2C)
typedef struct obj022VecDiff_Struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
} obj022VecDiff_Struct;
void obj022VecDiff(obj022VecDiff_Struct *arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6);
typedef struct obj022Kind0Leap_Pos { u8 pad[0x12]; u16 unk12; } obj022Kind0Leap_Pos;
typedef struct obj022Kind0Leap_Mid { u8 pad[0x2C]; obj022Kind0Leap_Pos *unk2C; } obj022Kind0Leap_Mid;
typedef struct obj022Kind0Leap_Obj {
    u8 pad0[0x24];
    obj022Kind0Leap_Mid *unk24;
    u8 pad1[0x10];
    s32 unk38;
    s16 unk3C;
    u8 unk3E;
    u8 pad3F;
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x10];
    s32 unk5C;
} obj022Kind0Leap_Obj;
void obj022Kind0Leap(obj022Kind0Leap_Obj *arg0, volatile s32 arg1);


union obj022Kind0BelowCam_Union { s32 i; f32 f; };
struct obj022Kind0BelowCam_StructPos {
    u8 pad0[4];
    union obj022Kind0BelowCam_Union u4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    u16 unk12;
};
struct obj022Kind0BelowCam_StructMid {
    u8 pad0[0x2C];
    struct obj022Kind0BelowCam_StructPos *unk2C;
};
struct obj022Kind0BelowCam_StructQ {
    u8 pad0[0x78];
    s16 unk78;
};
struct obj022Kind0BelowCam_StructObj {
    u8 pad0[0x24];
    struct obj022Kind0BelowCam_StructMid *unk24;
    u8 pad28[0x34];
    struct obj022Kind0BelowCam_StructQ *unk5C;
};
extern void mathRotVecEuler(s32, u16, s32, f32 *, f32 *, f32 *);
void obj022Kind0BelowCam(struct obj022Kind0BelowCam_StructObj *arg0, s32 arg1) {
    struct obj022Kind0BelowCam_StructQ *sp8C;
    f32 a[3];
    f32 b[3];
    f32 c[3];
    f32 t;
    obj022Kind1Sub0FacePlayer_StructPos *pos;

    sp8C = arg0->unk5C;
    D_8013A334(a, arg1, sp8C, 6);
    t = (0.15f);
    pos = POS;
    if (D_801F3C90(arg0, 0.1f, t, pos->unk4, pos->unk8 + 25.0f, pos->unkC, t, a[0], a[1], a[2], t, 50.0f) != 0) {
        sp8C->unk78 = 1;
        obj022VecDiff((obj022VecDiff_Struct *)b, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 17.0f);
        mathRotVecEuler(0, arg0->unk24->unk2C->unk12, 0, &b[0], &b[1], &b[2]);
        mathRotVecEuler(0, 0xD55, 0, &b[0], &b[1], &b[2]);
        arg1 = (s32)arg0->unk24->unk2C;
        t = ((struct obj022Kind0BelowCam_StructPos *)arg1)->unk8 + 14.0f;
        b[0] += ((struct obj022Kind0BelowCam_StructPos *)arg1)->u4.f;
        b[1] += t;
        b[2] += arg0->unk24->unk2C->unkC;
        obj022VecDiff((obj022VecDiff_Struct *)c, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 15.0f);
        mathRotVecEuler(0, arg0->unk24->unk2C->unk12, 0, &c[0], &c[1], &c[2]);
        c[0] += arg0->unk24->unk2C->u4.f;
        c[1] += arg0->unk24->unk2C->unk8;
        c[2] += arg0->unk24->unk2C->unkC;
        camera_changeEX("/hdisk1/u/nu64/rz011_usa/main/game/source/enemy/wanderer.c", 0x780, arg0, 0, 1, 3.0f, b[0], b[1], b[2], 3.0f, c[0], c[1], c[2], 0.0f, 35.0f, -1, -1);
        gobjSetMidProc(arg0, (s32)obj022Kind0Leap);
    }
}
#undef POS
#undef D_801BBCD0
#undef mathRotVecEuler
#undef obj022CheckContact_Node
#undef obj022VecDiff
#undef obj022VecDiff_Struct
#undef obj022Kind0BelowCam_StructMid
#undef obj022Kind0BelowCam_StructObj
#undef obj022Kind0BelowCam_StructPos
#undef obj022Kind0BelowCam_StructQ
#undef obj022Kind0BelowCam_Union
#undef obj022Kind0Leap
#undef obj022Kind0Leap_Mid
#undef obj022Kind0Leap_Obj
#undef obj022Kind0Leap_Pos
#undef obj022Kind1Sub0FacePlayer_StructPos
#define D_801BBCD0 D_801BBCD0__obj022Kind0BelowCam_0981653d
#define POS ((obj022Kind1Sub0FacePlayer_StructPos *)D_801BBCD0->unk2C)
#define mathRotVecEuler mathRotVecEuler__obj022Kind0BelowCam_0981653d
#define obj022CheckContact_Node obj022CheckContact_Node__obj022Kind0BelowCam_0981653d
#define obj022VecDiff obj022VecDiff__obj022Kind0BelowCam_0981653d
#define obj022VecDiff_Struct obj022VecDiff_Struct__obj022Kind0BelowCam_0981653d
#define obj022Kind0BelowCam_StructMid obj022Kind0BelowCam_StructMid__obj022Kind0BelowCam_0981653d
#define obj022Kind0BelowCam_StructObj obj022Kind0BelowCam_StructObj__obj022Kind0BelowCam_0981653d
#define obj022Kind0BelowCam_StructPos obj022Kind0BelowCam_StructPos__obj022Kind0BelowCam_0981653d
#define obj022Kind0BelowCam_StructQ obj022Kind0BelowCam_StructQ__obj022Kind0BelowCam_0981653d
#define obj022Kind0BelowCam_Union obj022Kind0BelowCam_Union__obj022Kind0BelowCam_0981653d
#define obj022Kind0Leap obj022Kind0Leap__obj022Kind0BelowCam_0981653d
#define obj022Kind0Leap_Mid obj022Kind0Leap_Mid__obj022Kind0BelowCam_0981653d
#define obj022Kind0Leap_Obj obj022Kind0Leap_Obj__obj022Kind0BelowCam_0981653d
#define obj022Kind0Leap_Pos obj022Kind0Leap_Pos__obj022Kind0BelowCam_0981653d
#define obj022Kind1Sub0FacePlayer_StructPos obj022Kind1Sub0FacePlayer_StructPos__obj022Kind0BelowCam_0981653d
#undef POS
#undef D_801BBCD0
#undef D_802189D0
#undef mathRotVecEuler
#undef obj022CheckContact_Node
#undef obj022VecDiff
#undef obj022VecDiff_Struct
#undef obj022Kind0BelowCam_StructMid
#undef obj022Kind0BelowCam_StructObj
#undef obj022Kind0BelowCam_StructPos
#undef obj022Kind0BelowCam_StructQ
#undef obj022Kind0BelowCam_Union
#undef obj022Kind0Leap
#undef obj022Kind0Leap_Mid
#undef obj022Kind0Leap_Obj
#undef obj022Kind0Leap_Pos
#undef obj022Kind1Sub0FacePlayer_StructPos
#define D_801BBCD0 D_801BBCD0__obj022Kind0BelowCam
#define D_802189D0 D_802189D0__obj022Kind0BelowCam
#define POS ((obj022Kind1Sub0FacePlayer_StructPos *)D_801BBCD0->unk2C)
#define mathRotVecEuler mathRotVecEuler__obj022Kind0BelowCam
#define obj022CheckContact_Node obj022CheckContact_Node__obj022Kind0BelowCam
#define obj022VecDiff obj022VecDiff__obj022Kind0BelowCam
#define obj022VecDiff_Struct obj022VecDiff_Struct__obj022Kind0BelowCam
#define obj022Kind0Leap obj022Kind0Leap__obj022Kind0BelowCam
#define obj022Kind0Leap_Mid obj022Kind0Leap_Mid__obj022Kind0BelowCam
#define obj022Kind0Leap_Obj obj022Kind0Leap_Obj__obj022Kind0BelowCam
#define obj022Kind0Leap_Pos obj022Kind0Leap_Pos__obj022Kind0BelowCam
#define obj022Kind1Sub0FacePlayer_StructPos obj022Kind1Sub0FacePlayer_StructPos__obj022Kind0BelowCam
#undef POS
#undef D_801BBCD0
#undef D_802189D0
#undef mathRotVecEuler
#undef obj022CheckContact_Node
#undef obj022VecDiff
#undef obj022VecDiff_Struct
#undef obj022Kind0Leap
#undef obj022Kind0Leap_Mid
#undef obj022Kind0Leap_Obj
#undef obj022Kind0Leap_Pos
#undef obj022Kind1Sub0FacePlayer_StructPos


void func_801F8660(void) {
}

#define obj022Kind0LeapCam obj022Kind0LeapCam__obj022Kind0Leap

typedef struct obj022Kind0Leap_Pos { u8 pad[0x12]; u16 unk12; } obj022Kind0Leap_Pos;
typedef struct obj022Kind0Leap_Mid { u8 pad[0x2C]; obj022Kind0Leap_Pos *unk2C; } obj022Kind0Leap_Mid;
typedef struct obj022Kind0Leap_Obj {
    u8 pad0[0x24];
    obj022Kind0Leap_Mid *unk24;
    u8 pad1[0x10];
    s32 unk38;
    s16 unk3C;
    u8 unk3E;
    u8 pad3F;
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x10];
    s32 unk5C;
} obj022Kind0Leap_Obj;
extern obj022Kind4Chase_Struct3 D_80216F0C;
void obj022Kind0LeapCam();
extern void mathRotVecEuler(s32, u16, s32, f32 *, f32 *, f32 *);

void obj022Kind0Leap(obj022Kind0Leap_Obj *arg0, s32 arg1) {
    s32 t5C;
    f32 sp38;
    f32 sp34;
    f32 sp30;

    t5C = arg0->unk5C;
    if (D_8012CE9C(arg1, t5C, D_80216F0C, 0xA) == 0) {
        obj022VecDiff((obj022VecDiff_Struct *)&sp30, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.5f);
        mathRotVecEuler(0, arg0->unk24->unk2C->unk12, 0, &sp30, &sp34, &sp38);
        arg0->unk3E = 3;
        arg0->unk40 = sp30;
        arg0->unk48 = sp38;
        arg0->unk3C = 0xA;
        arg0->unk44 = 2.0f;
        gobjSetMidProc(arg0, (s32)obj022Kind0LeapCam);
    }
}
#undef obj022Kind0LeapCam


extern void plVecAdd(f32 *, f32 *, f32 *);
#define obj022Kind0Land obj022Kind0Land__decl2610
extern u8 obj022Kind0Land[];

typedef struct obj022Kind0LeapCam_Struct {
    u8 pad0[0x24];
    struct obj022CheckContact_Node *unk24;
    u8 pad1[0x14];
    u16 unk3C;
} obj022Kind0LeapCam_Struct;

void obj022Kind0LeapCam(obj022Kind0LeapCam_Struct *arg0, s32 arg1) {
    f32 sp7C;
    f32 sp78;
    f32 sp74;
    f32 sp70;
    f32 sp6C;
    f32 sp68;

    if (arg0->unk3C-- == 0) {
        obj022VecDiff((obj022VecDiff_Struct *)&sp74, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 90.0f);
        mathRotVecEuler(0, ((u16 *)arg0->unk24->unk2C)[9], 0, &sp74, &sp78, &sp7C);
        mathRotVecEuler(0, 0xFFBC, 0, &sp74, &sp78, &sp7C);
        obj022GetHomePos((void *)arg0, (obj022GetHomePos_Out *)&sp68);
        sp6C = D_801BBCD0->unk2C->unk8;
        plVecAdd(&sp74, &sp68, &sp74);
        sp78 = sp78 + 6.0f;
        camera_changeEX("/hdisk1/u/nu64/rz011_usa/main/game/source/enemy/wanderer.c", 0x7B2, arg0, 0, 1, 3.0f, sp74, sp78, sp7C, 3.0f, sp68, sp6C - 2.0f, sp70, 0.0f, 50.0f, -1, -1);
        { extern void gobjClearDobjLights(); gobjClearDobjLights(arg0); }
        gobjSetMidProc(arg0, (s32)obj022Kind0Land);
    }
}
#undef obj022Kind0Land

#define obj022Kind0LandMotion obj022Kind0LandMotion__obj022Kind0Land


extern u8 obj022Kind0LandMotion[];

void obj022Kind0Land(u8 *arg0, s32 arg1) {
    u8 *temp_a3;

    temp_a3 = *(u8 **)(arg0 + 0x5C);
    motionPlay(arg1, temp_a3, arg0);
    if (*(s32 *)(arg0 + 0x30) & 4) {
        *(s16 *)(temp_a3 + 0x78) = 1;
        *(s16 *)(arg0 + 0x3C) = 0;
        *(f32 *)(arg0 + 0x40) = 0.0f;
        *(f32 *)(arg0 + 0x48) = 0.0f;
        gobjSetMidProc(arg0, (s32)obj022Kind0LandMotion);
    }
}
#undef obj022Kind0LandMotion


#define D_8012CE9C D_8012CE9C__obj022Kind0LandMotion
#define D_80216F18 D_80216F18__obj022Kind0LandMotion
#define obj022StartBattle obj022StartBattle__obj022Kind0LandMotion
#define obj022StartBattle_Inner obj022StartBattle_Inner__obj022Kind0LandMotion
#define obj022StartBattle_Struct obj022StartBattle_Struct__obj022Kind0LandMotion
#define obj022Kind4Chase_Struct3 obj022Kind4Chase_Struct3__obj022Kind0LandMotion
#define obj022DoorHold_Struct obj022DoorHold_Struct__obj022Kind0LandMotion
#define encounterBannerShow encounterBannerShow__obj022Kind0LandMotion
typedef struct obj022Kind4Chase_Struct3 { s32 w0; s32 w1; s32 w2; } obj022Kind4Chase_Struct3;
extern s32 D_8012CE9C(s32, s32, obj022Kind4Chase_Struct3, s32);
typedef struct obj022StartBattle_Inner {
    u8 pad0[0x14];
    s32 unk14;
} obj022StartBattle_Inner;
typedef struct obj022StartBattle_Struct {
    u8 pad0[0x38];
    obj022StartBattle_Inner *unk38;
    u8 pad1[0xAF - 0x3C];
    u8 unkAF;
} obj022StartBattle_Struct;
void obj022StartBattle(obj022StartBattle_Struct *arg0, s32 arg1);
typedef struct obj022DoorHold_Struct {
    s32 w0;
    s32 w1;
    s32 w2;
} obj022DoorHold_Struct;
extern s32 encounterBannerShow();


typedef struct obj022Kind0LandMotion_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[0x5C - 0x3E];
    s32 unk5C;
    u8 pad60[0x70 - 0x60];
    u16 unk70;
} obj022Kind0LandMotion_Struct;

extern obj022DoorHold_Struct D_80216F18;

void obj022Kind0LandMotion(obj022Kind0LandMotion_Struct *arg0, s32 arg1)
{
    s32 temp_a1;
    s32 sp2C;
    s32 var_v1;

    temp_a1 = arg0->unk5C;
    sp2C = temp_a1;
    if (D_8012CE9C(arg1, temp_a1, *(obj022Kind4Chase_Struct3 *)&D_80216F18, 0) == 0) {
        if (arg0->unk70 == 3) {
            sndPlay2(0x13C);
        }
        motionPlay(arg1, sp2C);
        var_v1 = ++arg0->unk3C;
        if (var_v1 == 0xA) {
            encounterBannerShow();
            var_v1 = arg0->unk3C;
        }
        if (var_v1 == 0x1C) {
            gobjSetMidProc(arg0, (s32)obj022StartBattle);
        }
    }
}
#undef D_8012CE9C
#undef D_80216F18
#undef obj022StartBattle
#undef obj022StartBattle_Inner
#undef obj022StartBattle_Struct
#undef obj022Kind4Chase_Struct3
#undef obj022DoorHold_Struct
#undef encounterBannerShow

void func_801F8A3C(void) {
}


extern void obj022Kind5ContactCam();

extern f32 D_8021B02C;
extern f32 D_8021B030;

void obj022Kind5WaitContact(s32 arg0, s32 arg1) {
    if (func_801C3B3C() == 0) {
        if (obj022CheckContact((struct obj022CheckContact_Arg *) arg0, 60.0f) != 0) {
            obj022EncounterStart((struct obj022EncounterStart_StructArg *) arg0);
            D_8021B028 = (f32) (randInt(0xA) - 5);
            D_8021B02C = (f32) randInt(0x14);
            D_8021B030 = (f32) (randInt(0xA) - 5);
            gobjSetMidProc((void *) arg0, (s32) obj022Kind5ContactCam);
        }
    }
}

#define D_8011AAF4 D_8011AAF4__obj022Kind5ContactCam
#define D_80218A48 D_80218A48__obj022Kind5ContactCam
#define humanoidGetNodePos humanoidGetNodePos__obj022Kind5ContactCam
#define plVecSetLength plVecSetLength__obj022Kind5ContactCam
#define obj022VecDiff_Struct obj022VecDiff_Struct__obj022Kind5ContactCam
#define obj022AngleVec_Struct obj022AngleVec_Struct__obj022Kind5ContactCam
#define obj022Kind5CamOrbit obj022Kind5CamOrbit__obj022Kind5ContactCam
#define obj022AuraStop obj022AuraStop__obj022Kind5ContactCam
typedef struct obj022VecDiff_Struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
} obj022VecDiff_Struct;
#define VEC ((obj022VecDiff_Struct *)&D_8021B028)
extern void plVecSetLength(f32 *, f32);
typedef struct obj022AngleVec_Struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
} obj022AngleVec_Struct;

struct obj022Kind5ContactCam_Struct2 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x12 - 0x10];
    s16 unk12;
};
struct obj022Kind5ContactCam_Struct1 {
    u8 pad0[0x2C];
    struct obj022Kind5ContactCam_Struct2 *unk2C;
};
struct obj022Kind5ContactCam_Struct3 {
    u8 pad0[0x78];
    s16 unk78;
};
struct obj022Kind5ContactCam_Struct0 {
    u8 pad0[0x24];
    struct obj022Kind5ContactCam_Struct1 *unk24;
    u8 pad1[0x3C - 0x28];
    s16 unk3C;
    u8 pad2[0x5C - 0x3E];
    struct obj022Kind5ContactCam_Struct3 *unk5C;
};
extern s32 obj022AuraStop(void);
extern u8 D_80218A48[];
extern void obj022Kind5CamOrbit();
extern void *humanoidGetNodePos(void *, void *, void *, u16);
extern s32 D_8011AAF4(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);

#undef D_8011AAF4
#undef D_80218A48
#undef VEC
#undef humanoidGetNodePos
#undef plVecSetLength
#undef obj022Kind5CamOrbit
#undef obj022AuraStop
#define D_8011AAF4 D_8011AAF4__obj022Kind5ContactCam_01c94a8a
#define D_80218A48 D_80218A48__obj022Kind5ContactCam_01c94a8a
#define humanoidGetNodePos humanoidGetNodePos__obj022Kind5ContactCam_01c94a8a
#define plVecSetLength plVecSetLength__obj022Kind5ContactCam_01c94a8a
#define obj022Kind5ContactCam_Struct0 obj022Kind5ContactCam_Struct0__obj022Kind5ContactCam_01c94a8a
#define obj022Kind5ContactCam_Struct1 obj022Kind5ContactCam_Struct1__obj022Kind5ContactCam_01c94a8a
#define obj022Kind5ContactCam_Struct2 obj022Kind5ContactCam_Struct2__obj022Kind5ContactCam_01c94a8a
#define obj022Kind5ContactCam_Struct3 obj022Kind5ContactCam_Struct3__obj022Kind5ContactCam_01c94a8a
#define obj022Kind5CamOrbit obj022Kind5CamOrbit__obj022Kind5ContactCam_01c94a8a
#define obj022AuraStop obj022AuraStop__obj022Kind5ContactCam_01c94a8a
#define VEC ((obj022VecDiff_Struct *)&D_8021B028)
extern void plVecSetLength(f32 *, f32);

struct obj022Kind5ContactCam_Struct2 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x12 - 0x10];
    s16 unk12;
};
struct obj022Kind5ContactCam_Struct1 {
    u8 pad0[0x2C];
    struct obj022Kind5ContactCam_Struct2 *unk2C;
};
struct obj022Kind5ContactCam_Struct3 {
    u8 pad0[0x78];
    s16 unk78;
};
struct obj022Kind5ContactCam_Struct0 {
    u8 pad0[0x24];
    struct obj022Kind5ContactCam_Struct1 *unk24;
    u8 pad1[0x3C - 0x28];
    s16 unk3C;
    u8 pad2[0x5C - 0x3E];
    struct obj022Kind5ContactCam_Struct3 *unk5C;
};
extern s32 obj022AuraStop(void);
extern u8 D_80218A48[];
extern void obj022Kind5CamOrbit();
extern void *humanoidGetNodePos(void *, void *, void *, u16);
extern s32 D_8011AAF4(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);

#undef D_8011AAF4
#undef VEC
#undef humanoidGetNodePos
#undef plVecSetLength
#undef obj022Kind5ContactCam_Struct0
#undef obj022Kind5ContactCam_Struct1
#undef obj022Kind5ContactCam_Struct2
#undef obj022Kind5ContactCam_Struct3
#undef obj022Kind5CamOrbit
#undef obj022AuraStop
#define D_8011AAF4 D_8011AAF4__obj022Kind5ContactCam_f2a415b0
#define humanoidGetNodePos humanoidGetNodePos__obj022Kind5ContactCam_f2a415b0
#define plVecSetLength plVecSetLength__obj022Kind5ContactCam_f2a415b0
#define obj022Kind5ContactCam_Struct0 obj022Kind5ContactCam_Struct0__obj022Kind5ContactCam_f2a415b0
#define obj022Kind5ContactCam_Struct1 obj022Kind5ContactCam_Struct1__obj022Kind5ContactCam_f2a415b0
#define obj022Kind5ContactCam_Struct2 obj022Kind5ContactCam_Struct2__obj022Kind5ContactCam_f2a415b0
#define obj022Kind5ContactCam_Struct3 obj022Kind5ContactCam_Struct3__obj022Kind5ContactCam_f2a415b0
#define obj022Kind5CamOrbit obj022Kind5CamOrbit__obj022Kind5ContactCam_f2a415b0
#define obj022AuraStop obj022AuraStop__obj022Kind5ContactCam_f2a415b0
#define VEC ((obj022VecDiff_Struct *)&D_8021B028)
extern void plVecSetLength(f32 *, f32);

struct obj022Kind5ContactCam_Struct2 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x12 - 0x10];
    s16 unk12;
};
struct obj022Kind5ContactCam_Struct1 {
    u8 pad0[0x2C];
    struct obj022Kind5ContactCam_Struct2 *unk2C;
};
struct obj022Kind5ContactCam_Struct3 {
    u8 pad0[0x78];
    s16 unk78;
};
struct obj022Kind5ContactCam_Struct0 {
    u8 pad0[0x24];
    struct obj022Kind5ContactCam_Struct1 *unk24;
    u8 pad1[0x3C - 0x28];
    s16 unk3C;
    u8 pad2[0x5C - 0x3E];
    struct obj022Kind5ContactCam_Struct3 *unk5C;
};
extern s32 obj022AuraStop(void);
extern void obj022Kind5CamOrbit();
extern void *humanoidGetNodePos(void *, void *, void *, u16);
extern s32 D_8011AAF4(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);

void obj022Kind5ContactCam(struct obj022Kind5ContactCam_Struct0 *arg0, s32 arg1) {
    struct obj022Kind5ContactCam_Struct3 *sp74;
    f32 sp68[3];
    obj022AngleVec_Struct sp5C;

    sp74 = arg0->unk5C;
    objTurnToPlayer(arg0, 0x100);
    humanoidGetNodePos(sp68, arg1, sp74, 6);
    obj022AngleVec(arg0->unk24->unk2C->unk12, &sp5C);
    plVecSetLength(&sp5C.unk0, 25.0f);
    if (D_8011AAF4("/hdisk1/u/nu64/rz011_usa/main/game/source/enemy/wanderer.c", 0x807, arg0, 0, 2, 3.0f, arg0->unk24->unk2C->unk4 + sp5C.unk0 + VEC->unk0, arg0->unk24->unk2C->unk8 + 8.0f + sp5C.unk4, arg0->unk24->unk2C->unkC + sp5C.unk8 + VEC->unk8, 3.0f, sp68[0], sp68[1], sp68[2], 0.0f, 35.0f, -1, -1) == 0) {
        obj022AuraStop();
        arg0->unk3C = 0x32;
        sp74->unk78 = 1;
        gobjSetMidProc(arg0, (s32)obj022Kind5CamOrbit);
    }
}
#undef VEC
#undef D_8011AAF4
#undef humanoidGetNodePos
#undef plVecSetLength
#undef obj022Kind5ContactCam_Struct0
#undef obj022Kind5ContactCam_Struct1
#undef obj022Kind5ContactCam_Struct2
#undef obj022Kind5ContactCam_Struct3
#undef obj022Kind5CamOrbit
#undef obj022AuraStop
#define D_8011AAF4 D_8011AAF4__obj022Kind5ContactCam_01c94a8a
#define VEC ((obj022VecDiff_Struct *)&D_8021B028)
#define humanoidGetNodePos humanoidGetNodePos__obj022Kind5ContactCam_01c94a8a
#define plVecSetLength plVecSetLength__obj022Kind5ContactCam_01c94a8a
#define obj022Kind5ContactCam_Struct0 obj022Kind5ContactCam_Struct0__obj022Kind5ContactCam_01c94a8a
#define obj022Kind5ContactCam_Struct1 obj022Kind5ContactCam_Struct1__obj022Kind5ContactCam_01c94a8a
#define obj022Kind5ContactCam_Struct2 obj022Kind5ContactCam_Struct2__obj022Kind5ContactCam_01c94a8a
#define obj022Kind5ContactCam_Struct3 obj022Kind5ContactCam_Struct3__obj022Kind5ContactCam_01c94a8a
#define obj022Kind5CamOrbit obj022Kind5CamOrbit__obj022Kind5ContactCam_01c94a8a
#define obj022AuraStop obj022AuraStop__obj022Kind5ContactCam_01c94a8a
#undef VEC
#undef D_8011AAF4
#undef D_80218A48
#undef humanoidGetNodePos
#undef plVecSetLength
#undef obj022Kind5ContactCam_Struct0
#undef obj022Kind5ContactCam_Struct1
#undef obj022Kind5ContactCam_Struct2
#undef obj022Kind5ContactCam_Struct3
#undef obj022Kind5CamOrbit
#undef obj022AuraStop
#define D_8011AAF4 D_8011AAF4__obj022Kind5ContactCam
#define D_80218A48 D_80218A48__obj022Kind5ContactCam
#define VEC ((obj022VecDiff_Struct *)&D_8021B028)
#define humanoidGetNodePos humanoidGetNodePos__obj022Kind5ContactCam
#define plVecSetLength plVecSetLength__obj022Kind5ContactCam
#define obj022Kind5CamOrbit obj022Kind5CamOrbit__obj022Kind5ContactCam
#define obj022AuraStop obj022AuraStop__obj022Kind5ContactCam
#undef VEC
#undef D_8011AAF4
#undef D_80218A48
#undef humanoidGetNodePos
#undef plVecSetLength
#undef obj022VecDiff_Struct
#undef obj022AngleVec_Struct
#undef obj022Kind5CamOrbit
#undef obj022AuraStop


struct obj022Kind5CamOrbit_Arg { u8 pad0[0x3C]; u16 unk3C; u8 pad1[0x1E]; s32 unk5C; };
extern void plVecScale(void *, f32);
extern s32 encounterBannerShow();

#define D_8012CE9C D_8012CE9C__obj022Kind5CamOrbit
#define D_801BBCD8 D_801BBCD8__obj022Kind5CamOrbit
#define D_80216EE8 D_80216EE8__obj022Kind5CamOrbit
#define obj022InitMotion_Struct obj022InitMotion_Struct__obj022Kind5CamOrbit
#define obj022StartBattle obj022StartBattle__obj022Kind5CamOrbit
#define obj022StartBattle_Inner obj022StartBattle_Inner__obj022Kind5CamOrbit
#define obj022StartBattle_Struct obj022StartBattle_Struct__obj022Kind5CamOrbit
#define obj022Kind4Chase_Struct3 obj022Kind4Chase_Struct3__obj022Kind5CamOrbit
#define obj022Kind0CamRise_A obj022Kind0CamRise_A__obj022Kind5CamOrbit
#define obj022Kind0CamRise_B obj022Kind0CamRise_B__obj022Kind5CamOrbit
#define obj022Kind5CamOrbit_Arg obj022Kind5CamOrbit_Arg__obj022Kind5CamOrbit
typedef struct obj022Kind4Chase_Struct3 { s32 w0; s32 w1; s32 w2; } obj022Kind4Chase_Struct3;
extern s32 D_8012CE9C(s32, s32, obj022Kind4Chase_Struct3, s32);
struct obj022Kind0CamRise_B { u8 pad0[0x30]; f32 f30; f32 f34; f32 f38; f32 f3c; f32 f40; f32 f44; };
struct obj022Kind0CamRise_A { u8 pad0[0x2C]; struct obj022Kind0CamRise_B *unk2C; };
extern struct obj022Kind0CamRise_A *D_801BBCD8;
typedef struct obj022InitMotion_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} obj022InitMotion_Struct;
extern obj022InitMotion_Struct D_80216EE8;
typedef struct obj022StartBattle_Inner {
    u8 pad0[0x14];
    s32 unk14;
} obj022StartBattle_Inner;
typedef struct obj022StartBattle_Struct {
    u8 pad0[0x38];
    obj022StartBattle_Inner *unk38;
    u8 pad1[0xAF - 0x3C];
    u8 unkAF;
} obj022StartBattle_Struct;
void obj022StartBattle(obj022StartBattle_Struct *arg0, s32 arg1);


struct obj022Kind5CamOrbit_Arg { u8 pad0[0x3C]; u16 unk3C; u8 pad1[0x1E]; s32 unk5C; };

void obj022Kind5CamOrbit(struct obj022Kind5CamOrbit_Arg *arg0, s32 arg1) {
    s32 sp7C;
    f32 sp70[3];
    f32 x;
    f32 y;
    f32 z;
    s32 hit;

    sp7C = arg0->unk5C;
    D_8013A334(sp70, arg1, (void *)sp7C, 6);
    (&D_8021B028)[0] = D_801BBCD8->unk2C->f30 - sp70[0];
    (&D_8021B028)[1] = D_801BBCD8->unk2C->f34 - sp70[1];
    (&D_8021B028)[2] = D_801BBCD8->unk2C->f38 - sp70[2];
    plVecScale(&D_8021B028, 1.01f);
    mathRotVecEuler(0, 0x50, 0, &D_8021B028, &D_8021B02C, &D_8021B030);
    x = sp70[0];
    y = sp70[1];
    z = sp70[2];
    (&D_8021B028)[0] = x + (&D_8021B028)[0];
    (&D_8021B028)[1] = ((f64)y + 0.2) + (f64)(&D_8021B028)[1];
    (&D_8021B028)[2] = z + (&D_8021B028)[2];
    camera_changeEX("/hdisk1/u/nu64/rz011_usa/main/game/source/enemy/wanderer.c", 0x820, arg0, 0, 1, 3.0f, (&D_8021B028)[0], (&D_8021B028)[1], (&D_8021B028)[2], 3.0f, x, y, z, 0.0f, 35.0f, -1, -1);
    hit = D_8012CE9C(arg1, sp7C, *(obj022Kind4Chase_Struct3 *)&D_80216EE8, 10);
    if (hit == 0) {
        motionPlay(arg1, sp7C);
        encounterBannerShow();
        if (arg0->unk3C-- == 0) {
            gobjSetMidProc(arg0, (s32)obj022StartBattle);
        }
    }
}
#undef D_8012CE9C
#undef D_801BBCD8
#undef D_80216EE8
#undef obj022InitMotion_Struct
#undef obj022StartBattle
#undef obj022StartBattle_Inner
#undef obj022StartBattle_Struct
#undef obj022Kind4Chase_Struct3
#undef obj022Kind0CamRise_A
#undef obj022Kind0CamRise_B
#undef obj022Kind5CamOrbit_Arg


typedef struct obj022Kind1Sub1WaitContact_Struct {
    u8 pad0[0x90];
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 pad93[0x98 - 0x93];
    s16 unk98;
    u8 pad9A[0xAE - 0x9A];
    u8 unkAE;
} obj022Kind1Sub1WaitContact_Struct;

extern void obj022Kind1TurnToPlayer();
extern s32 D_801F48C8(struct obj022CheckContact_Arg *, u8);

#define D_801F48C8 D_801F48C8__obj022Kind1Sub1WaitContact
#define obj022CheckContact obj022CheckContact__obj022Kind1Sub1WaitContact
#define obj022CheckContact_Arg obj022CheckContact_Arg__obj022Kind1Sub1WaitContact
#define obj022CheckContact_Node obj022CheckContact_Node__obj022Kind1Sub1WaitContact
#define obj022PlayerAngleNeg obj022PlayerAngleNeg__obj022Kind1Sub1WaitContact
#define obj022EncounterStart obj022EncounterStart__obj022Kind1Sub1WaitContact
#define obj022EncounterStart_StructArg obj022EncounterStart_StructArg__obj022Kind1Sub1WaitContact
#define obj022EncounterStart_StructB obj022EncounterStart_StructB__obj022Kind1Sub1WaitContact
#define obj022Kind1Sub1WaitContact_Struct obj022Kind1Sub1WaitContact_Struct__obj022Kind1Sub1WaitContact
#define obj022Kind1TurnToPlayer obj022Kind1TurnToPlayer__obj022Kind1Sub1WaitContact
struct obj022CheckContact_Node {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x1C];
    struct obj022CheckContact_Node *unk2C;
};
struct obj022CheckContact_Arg {
    u8 pad0[0x24];
    struct obj022CheckContact_Node *unk24;
};
s32 obj022CheckContact(struct obj022CheckContact_Arg *arg0, f32 arg1);
s32 obj022PlayerAngleNeg(s32 a0);
struct obj022EncounterStart_StructB {
    u8 pad0[0x78];
    s16 unk78;
};
struct obj022EncounterStart_StructArg {
    u8 pad0[0x5C];
    struct obj022EncounterStart_StructB *unk5C;
    u8 pad1[0xAF - 0x60];
    u8 unkAF;
};
void obj022EncounterStart(struct obj022EncounterStart_StructArg *arg0);
typedef struct obj022Kind1Sub1WaitContact_Struct {
    u8 pad0[0x90];
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 pad93[0x98 - 0x93];
    s16 unk98;
    u8 pad9A[0xAE - 0x9A];
    u8 unkAE;
} obj022Kind1Sub1WaitContact_Struct;
extern void obj022Kind1TurnToPlayer();
extern s32 D_801F48C8(struct obj022CheckContact_Arg *, u8);

void obj022Kind1Sub1WaitContact(obj022Kind1Sub1WaitContact_Struct *arg0, s32 arg1) {
    u8 v;

    if (func_801C3B3C() != 0) {
        return;
    }
    if (obj022CheckContact((struct obj022CheckContact_Arg *)arg0, (f32)arg0->unkAE) != 0) {
        obj022EncounterStart((struct obj022EncounterStart_StructArg *)arg0);
        arg0->unk90 = obj022PlayerAngleNeg((s32)arg0);
        v = D_801F48C8((struct obj022CheckContact_Arg *)arg0, 10);
        arg0->unk91 = v;
        if (v != 0) {
            arg0->unk92 = 0;
        } else {
            arg0->unk92 = 0x10;
            arg0->unk98 = 0x1000 / arg0->unk92;
        }
        gobjSetMidProc(arg0, (s32)obj022Kind1TurnToPlayer);
    }
}
#undef D_801F48C8
#undef obj022CheckContact
#undef obj022CheckContact_Arg
#undef obj022CheckContact_Node
#undef obj022PlayerAngleNeg
#undef obj022EncounterStart
#undef obj022EncounterStart_StructArg
#undef obj022EncounterStart_StructB
#undef obj022Kind1Sub1WaitContact_Struct
#undef obj022Kind1TurnToPlayer

#define D_8011AAF4 D_8011AAF4__obj022Kind1TurnToPlayer
#define D_80218AC0 D_80218AC0__obj022Kind1TurnToPlayer
#define humanoidGetNodePos humanoidGetNodePos__obj022Kind1TurnToPlayer
#define obj022Kind1PlayMotion obj022Kind1PlayMotion__obj022Kind1TurnToPlayer
extern void *humanoidGetNodePos(void *, void *, void *, u16);
void obj022Kind1PlayMotion(u8 *arg0, s32 arg1);
extern s32 D_8011AAF4(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);

typedef struct obj022Kind1TurnToPlayer_Pos {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} obj022Kind1TurnToPlayer_Pos;
typedef struct obj022Kind1TurnToPlayer_Mid {
    u8 pad0[0x12];
    s16 unk12;
} obj022Kind1TurnToPlayer_Mid;
typedef struct obj022Kind1TurnToPlayer_Obj {
    u8 pad0[0x24];
    struct { u8 pad[0x2C]; obj022Kind1TurnToPlayer_Mid *unk2C; } *unk24;
    u8 pad1[0x5C - 0x28];
    void *unk5C;
    u8 pad2[0x90 - 0x60];
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 pad3[5];
    s16 unk98;
} obj022Kind1TurnToPlayer_Obj;

extern u8 D_80218AC0[];

#undef D_8011AAF4
#undef humanoidGetNodePos
#undef obj022Kind1PlayMotion
#define D_8011AAF4 D_8011AAF4__obj022Kind1TurnToPlayer_13dab537
#define humanoidGetNodePos humanoidGetNodePos__obj022Kind1TurnToPlayer_13dab537
#define obj022Kind1TurnToPlayer_Mid obj022Kind1TurnToPlayer_Mid__obj022Kind1TurnToPlayer_13dab537
#define obj022Kind1TurnToPlayer_Obj obj022Kind1TurnToPlayer_Obj__obj022Kind1TurnToPlayer_13dab537
#define obj022Kind1TurnToPlayer_Pos obj022Kind1TurnToPlayer_Pos__obj022Kind1TurnToPlayer_13dab537
#define obj022Kind1PlayMotion obj022Kind1PlayMotion__obj022Kind1TurnToPlayer_13dab537
extern void *humanoidGetNodePos(void *, void *, void *, u16);
void obj022Kind1PlayMotion(u8 *arg0, s32 arg1);
extern s32 D_8011AAF4(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);

typedef struct obj022Kind1TurnToPlayer_Pos {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} obj022Kind1TurnToPlayer_Pos;
typedef struct obj022Kind1TurnToPlayer_Mid {
    u8 pad0[0x12];
    s16 unk12;
} obj022Kind1TurnToPlayer_Mid;
typedef struct obj022Kind1TurnToPlayer_Obj {
    u8 pad0[0x24];
    struct { u8 pad[0x2C]; obj022Kind1TurnToPlayer_Mid *unk2C; } *unk24;
    u8 pad1[0x5C - 0x28];
    void *unk5C;
    u8 pad2[0x90 - 0x60];
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 pad3[5];
    s16 unk98;
} obj022Kind1TurnToPlayer_Obj;
#undef D_8011AAF4
#undef humanoidGetNodePos
#undef obj022Kind1TurnToPlayer_Mid
#undef obj022Kind1TurnToPlayer_Obj
#undef obj022Kind1TurnToPlayer_Pos
#undef obj022Kind1PlayMotion
#define D_8011AAF4 D_8011AAF4__obj022Kind1TurnToPlayer_fbd09f8b
#define D_801BBCD0 D_801BBCD0__obj022Kind1TurnToPlayer_fbd09f8b
#define humanoidGetNodePos humanoidGetNodePos__obj022Kind1TurnToPlayer_fbd09f8b
#define obj022CheckContact_Node obj022CheckContact_Node__obj022Kind1TurnToPlayer_fbd09f8b
#define obj022Kind1TurnToPlayer_Mid obj022Kind1TurnToPlayer_Mid__obj022Kind1TurnToPlayer_fbd09f8b
#define obj022Kind1TurnToPlayer_Obj obj022Kind1TurnToPlayer_Obj__obj022Kind1TurnToPlayer_fbd09f8b
#define obj022Kind1TurnToPlayer_Pos obj022Kind1TurnToPlayer_Pos__obj022Kind1TurnToPlayer_fbd09f8b
#define obj022Kind1PlayMotion obj022Kind1PlayMotion__obj022Kind1TurnToPlayer_fbd09f8b
struct obj022CheckContact_Node {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x1C];
    struct obj022CheckContact_Node *unk2C;
};
extern struct obj022CheckContact_Node *D_801BBCD0;
extern void *humanoidGetNodePos(void *, void *, void *, u16);
void obj022Kind1PlayMotion(u8 *arg0, s32 arg1);
extern s32 D_8011AAF4(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);

typedef struct obj022Kind1TurnToPlayer_Pos {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} obj022Kind1TurnToPlayer_Pos;
typedef struct obj022Kind1TurnToPlayer_Mid {
    u8 pad0[0x12];
    s16 unk12;
} obj022Kind1TurnToPlayer_Mid;
typedef struct obj022Kind1TurnToPlayer_Obj {
    u8 pad0[0x24];
    struct { u8 pad[0x2C]; obj022Kind1TurnToPlayer_Mid *unk2C; } *unk24;
    u8 pad1[0x5C - 0x28];
    void *unk5C;
    u8 pad2[0x90 - 0x60];
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 pad3[5];
    s16 unk98;
} obj022Kind1TurnToPlayer_Obj;
#define P ((obj022Kind1TurnToPlayer_Pos *)D_801BBCD0->unk2C)
void obj022Kind1TurnToPlayer(obj022Kind1TurnToPlayer_Obj *arg0, s32 arg1) {
    void *t;
    f32 sp60[3];
    s32 hit;

    t = arg0->unk5C;
    humanoidGetNodePos(sp60, arg1, t, 6);
    if (arg0->unk91 == 0) {
        if (arg0->unk92 > 0) {
            arg0->unk92 = arg0->unk92 - 1;
            if (arg0->unk90 != 0) {
                arg0->unk24->unk2C->unk12 = arg0->unk24->unk2C->unk12 - arg0->unk98;
            } else {
                arg0->unk24->unk2C->unk12 = arg0->unk24->unk2C->unk12 + arg0->unk98;
            }
        }
    }
    hit = D_8011AAF4("/hdisk1/u/nu64/rz011_usa/main/game/source/enemy/wanderer.c", 0x856, arg0, 0, 2, 3.0f, P->unk4, P->unk8 + 20.0f, P->unkC, 3.0f, sp60[0], sp60[1], sp60[2], 0.0f, 35.0f, -1, -1);
    if (hit == 0 && arg0->unk92 == 0) {
        gobjSetMidProc(arg0, (s32)obj022Kind1PlayMotion);
    }
}
#undef P
#undef D_8011AAF4
#undef D_801BBCD0
#undef humanoidGetNodePos
#undef obj022CheckContact_Node
#undef obj022Kind1TurnToPlayer_Mid
#undef obj022Kind1TurnToPlayer_Obj
#undef obj022Kind1TurnToPlayer_Pos
#undef obj022Kind1PlayMotion
#define D_8011AAF4 D_8011AAF4__obj022Kind1TurnToPlayer_13dab537
#define humanoidGetNodePos humanoidGetNodePos__obj022Kind1TurnToPlayer_13dab537
#define obj022Kind1TurnToPlayer_Mid obj022Kind1TurnToPlayer_Mid__obj022Kind1TurnToPlayer_13dab537
#define obj022Kind1TurnToPlayer_Obj obj022Kind1TurnToPlayer_Obj__obj022Kind1TurnToPlayer_13dab537
#define obj022Kind1TurnToPlayer_Pos obj022Kind1TurnToPlayer_Pos__obj022Kind1TurnToPlayer_13dab537
#define obj022Kind1PlayMotion obj022Kind1PlayMotion__obj022Kind1TurnToPlayer_13dab537
#undef P
#undef D_8011AAF4
#undef humanoidGetNodePos
#undef obj022Kind1TurnToPlayer_Mid
#undef obj022Kind1TurnToPlayer_Obj
#undef obj022Kind1TurnToPlayer_Pos
#undef obj022Kind1PlayMotion
#define D_8011AAF4 D_8011AAF4__obj022Kind1TurnToPlayer
#define humanoidGetNodePos humanoidGetNodePos__obj022Kind1TurnToPlayer
#define obj022Kind1PlayMotion obj022Kind1PlayMotion__obj022Kind1TurnToPlayer
#undef P
#undef D_8011AAF4
#undef D_80218AC0
#undef humanoidGetNodePos
#undef obj022Kind1PlayMotion

#define func_801C3B3C func_801C3B3C__obj022Kind1Sub0WaitContact
#define obj022Kind1Sub0FacePlayer obj022Kind1Sub0FacePlayer__obj022Kind1Sub0WaitContact

typedef struct obj022Kind1Sub0WaitContact_Struct {
    u8 pad0[0xAE];
    u8 unkAE;
} obj022Kind1Sub0WaitContact_Struct;

extern s32 func_801C3B3C(void);
extern void obj022Kind1Sub0FacePlayer();

void obj022Kind1Sub0WaitContact(obj022Kind1Sub0WaitContact_Struct *arg0, s32 arg1) {
    if (func_801C3B3C() == 0) {
        if (obj022CheckContact((struct obj022CheckContact_Arg *) arg0, (f32) (u32) arg0->unkAE) != 0) {
            obj022EncounterStart((struct obj022EncounterStart_StructArg *) arg0);
            gobjSetMidProc(arg0, (s32) obj022Kind1Sub0FacePlayer);
        }
    }
}
#undef func_801C3B3C
#undef obj022Kind1Sub0FacePlayer

#define obj022Kind1PlayMotion obj022Kind1PlayMotion__obj022Kind1Sub0FacePlayer

typedef struct obj022Kind1Sub0FacePlayer_StructObj {
    u8 pad[0x5C];
    void *unk5C;
} obj022Kind1Sub0FacePlayer_StructObj;

typedef struct obj022Kind1Sub0FacePlayer_StructPos {
    u8 pad[4];
    s32 unk4;
    f32 unk8;
    f32 unkC;
} obj022Kind1Sub0FacePlayer_StructPos;

extern s32 D_8012A94C(void *, s32);
extern void *humanoidGetNodePos(void *, void *, void *, u16);
void obj022Kind1PlayMotion(u8 *arg0, s32 arg1);

#define POS ((obj022Kind1Sub0FacePlayer_StructPos *)D_801BBCD0->unk2C)

#undef POS
#undef obj022Kind1PlayMotion
#define obj022Kind1Sub0FacePlayer_StructObj obj022Kind1Sub0FacePlayer_StructObj__obj022Kind1Sub0FacePlayer_76bfe6cf
#define obj022Kind1Sub0FacePlayer_StructPos obj022Kind1Sub0FacePlayer_StructPos__obj022Kind1Sub0FacePlayer_76bfe6cf
#define obj022Kind1PlayMotion obj022Kind1PlayMotion__obj022Kind1Sub0FacePlayer_76bfe6cf
#define POS ((obj022Kind1Sub0FacePlayer_StructPos *)D_801BBCD0->unk2C)

typedef struct obj022Kind1Sub0FacePlayer_StructObj {
    u8 pad[0x5C];
    void *unk5C;
} obj022Kind1Sub0FacePlayer_StructObj;

typedef struct obj022Kind1Sub0FacePlayer_StructPos {
    u8 pad[4];
    s32 unk4;
    f32 unk8;
    f32 unkC;
} obj022Kind1Sub0FacePlayer_StructPos;
void obj022Kind1PlayMotion(u8 *arg0, s32 arg1);

#define POS ((obj022Kind1Sub0FacePlayer_StructPos *)D_801BBCD0->unk2C)

void obj022Kind1Sub0FacePlayer(obj022Kind1Sub0FacePlayer_StructObj *arg0, s32 arg1) {
    void *t;
    f32 vec[3];

    t = arg0->unk5C;
    humanoidGetNodePos(vec, arg1, t, 6);
    arg1 = D_8012A94C(arg0, 0x100);
    if (D_801F3C90(arg0, 1.0f, (0.15f), POS->unk4, POS->unk8 + 25.0f, POS->unkC, (0.15f), vec[0], vec[1], vec[2], (0.15f), 35.0f) != 0) {
        gobjSetMidProc(arg0, (s32)obj022Kind1PlayMotion);
    }
}
#undef POS
#undef obj022Kind1Sub0FacePlayer_StructObj
#undef obj022Kind1Sub0FacePlayer_StructPos
#undef obj022Kind1PlayMotion
#define POS ((obj022Kind1Sub0FacePlayer_StructPos *)D_801BBCD0->unk2C)
#define obj022Kind1PlayMotion obj022Kind1PlayMotion__obj022Kind1Sub0FacePlayer
#undef obj022Kind1PlayMotion


#define obj022CamEaseTo obj022CamEaseTo__decl5155
extern void obj022CamEaseTo(void *, f32, f32, s32, f32, f32, f32, f32, f32, f32, f32, f32);
#define obj022Kind1CamFront obj022Kind1CamFront__decl3247
extern u8 obj022Kind1CamFront[];

void obj022Kind1PlayMotion(u8 *arg0, s32 arg1) {
    u8 *sp4C;
    f32 sp40[3];

    sp4C = *(u8 **)(arg0 + 0x5C);
    humanoidGetNodePos(sp40, arg1, sp4C, 6);
    obj022SetFlags60B00(arg0);
    obj022CamEaseTo(arg0, 0.01f, 0.1f, *(s32 *)&D_801BBCD0->unk2C->unk4, D_801BBCD0->unk2C->unk8 + 23.0f, D_801BBCD0->unk2C->unkC, (0.07f), sp40[0], sp40[1], sp40[2], (0.2f), 35.0f);
    if (*(u16 *)(arg0 + 0x70) == 0x22) {
        sndPlay2(0x13C);
    }
    if (motionPlay(arg1, sp4C) != 0) {
        *(s16 *)(sp4C + 0x78) = 1;
        gobjSetMidProc(arg0, (s32)obj022Kind1CamFront);
        (&D_8021B028)[0] = (f32)(randInt(0xA) - 5);
        (&D_8021B028)[1] = (f32)randInt(0x14);
        (&D_8021B028)[2] = (f32)(randInt(0xA) - 5);
    }
}
#undef obj022CamEaseTo
#undef obj022Kind1CamFront

#define B_8012CE9C B_8012CE9C__obj022Kind1CamFront
#define B_801F3C90 B_801F3C90__obj022Kind1CamFront
#define D_80216EE8 D_80216EE8__obj022Kind1CamFront
#define plVecSetLength plVecSetLength__obj022Kind1CamFront
#define obj022VecDiff_Struct obj022VecDiff_Struct__obj022Kind1CamFront
#define obj022AngleVec obj022AngleVec__obj022Kind1CamFront
#define obj022AngleVec_Struct obj022AngleVec_Struct__obj022Kind1CamFront
#define obj022InitMotion_Struct obj022InitMotion_Struct__obj022Kind1CamFront
#define obj022StartBattle obj022StartBattle__obj022Kind1CamFront
#define obj022StartBattle_Inner obj022StartBattle_Inner__obj022Kind1CamFront
#define obj022StartBattle_Struct obj022StartBattle_Struct__obj022Kind1CamFront
#define VEC ((obj022VecDiff_Struct *)&D_8021B028)
typedef struct obj022InitMotion_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} obj022InitMotion_Struct;
extern obj022InitMotion_Struct D_80216EE8;
typedef struct obj022VecDiff_Struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
} obj022VecDiff_Struct;
#define VEC ((obj022VecDiff_Struct *)&D_8021B028)
extern void plVecSetLength(f32 *, f32);
typedef struct obj022AngleVec_Struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
} obj022AngleVec_Struct;
void obj022AngleVec(s16 arg0, obj022AngleVec_Struct *arg1);
typedef struct obj022StartBattle_Inner {
    u8 pad0[0x14];
    s32 unk14;
} obj022StartBattle_Inner;
typedef struct obj022StartBattle_Struct {
    u8 pad0[0x38];
    obj022StartBattle_Inner *unk38;
    u8 pad1[0xAF - 0x3C];
    u8 unkAF;
} obj022StartBattle_Struct;
void obj022StartBattle(obj022StartBattle_Struct *arg0, s32 arg1);


typedef struct obj022Kind1CamFront_Pos {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} obj022Kind1CamFront_Pos;

typedef struct obj022Kind1CamFront_Mid {
    u8 pad0[0x2C];
    obj022Kind1CamFront_Pos *unk2C;
} obj022Kind1CamFront_Mid;

typedef struct obj022Kind1CamFront_Obj {
    u8 pad0[0x24];
    obj022Kind1CamFront_Mid *unk24;
    u8 pad28[0x5C - 0x28];
    void *unk5C;
} obj022Kind1CamFront_Obj;

typedef struct obj022Kind1CamFront_Sub {
    u8 pad0[0x78];
    u16 unk78;
} obj022Kind1CamFront_Sub;

extern s32 B_8012CE9C(s32, s32, obj022InitMotion_Struct, s32);
extern s32 B_801F3C90(s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);


#undef B_8012CE9C
#undef B_801F3C90
#undef D_80216EE8
#undef VEC
#undef plVecSetLength
#undef obj022VecDiff_Struct
#undef obj022AngleVec
#undef obj022AngleVec_Struct
#undef obj022InitMotion_Struct
#undef obj022StartBattle
#undef obj022StartBattle_Inner
#undef obj022StartBattle_Struct
#define B_8012CE9C B_8012CE9C__obj022Kind1CamFront_2802af44
#define B_801F3C90 B_801F3C90__obj022Kind1CamFront_2802af44
#define D_80216EE8 D_80216EE8__obj022Kind1CamFront_2802af44
#define plVecSetLength plVecSetLength__obj022Kind1CamFront_2802af44
#define obj022VecDiff_Struct obj022VecDiff_Struct__obj022Kind1CamFront_2802af44
#define obj022AngleVec obj022AngleVec__obj022Kind1CamFront_2802af44
#define obj022AngleVec_Struct obj022AngleVec_Struct__obj022Kind1CamFront_2802af44
#define obj022InitMotion_Struct obj022InitMotion_Struct__obj022Kind1CamFront_2802af44
#define obj022StartBattle obj022StartBattle__obj022Kind1CamFront_2802af44
#define obj022StartBattle_Inner obj022StartBattle_Inner__obj022Kind1CamFront_2802af44
#define obj022StartBattle_Struct obj022StartBattle_Struct__obj022Kind1CamFront_2802af44
#define obj022Kind1CamFront_Mid obj022Kind1CamFront_Mid__obj022Kind1CamFront_2802af44
#define obj022Kind1CamFront_Obj obj022Kind1CamFront_Obj__obj022Kind1CamFront_2802af44
#define obj022Kind1CamFront_Pos obj022Kind1CamFront_Pos__obj022Kind1CamFront_2802af44
#define obj022Kind1CamFront_Sub obj022Kind1CamFront_Sub__obj022Kind1CamFront_2802af44
#define VEC ((obj022VecDiff_Struct *)&D_8021B028)
typedef struct obj022InitMotion_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} obj022InitMotion_Struct;
extern obj022InitMotion_Struct D_80216EE8;
typedef struct obj022VecDiff_Struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
} obj022VecDiff_Struct;
#define VEC ((obj022VecDiff_Struct *)&D_8021B028)
extern void plVecSetLength(f32 *, f32);
typedef struct obj022AngleVec_Struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
} obj022AngleVec_Struct;
void obj022AngleVec(s16 arg0, obj022AngleVec_Struct *arg1);
typedef struct obj022StartBattle_Inner {
    u8 pad0[0x14];
    s32 unk14;
} obj022StartBattle_Inner;
typedef struct obj022StartBattle_Struct {
    u8 pad0[0x38];
    obj022StartBattle_Inner *unk38;
    u8 pad1[0xAF - 0x3C];
    u8 unkAF;
} obj022StartBattle_Struct;
void obj022StartBattle(obj022StartBattle_Struct *arg0, s32 arg1);


typedef struct obj022Kind1CamFront_Pos {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} obj022Kind1CamFront_Pos;

typedef struct obj022Kind1CamFront_Mid {
    u8 pad0[0x2C];
    obj022Kind1CamFront_Pos *unk2C;
} obj022Kind1CamFront_Mid;

typedef struct obj022Kind1CamFront_Obj {
    u8 pad0[0x24];
    obj022Kind1CamFront_Mid *unk24;
    u8 pad28[0x5C - 0x28];
    void *unk5C;
} obj022Kind1CamFront_Obj;

typedef struct obj022Kind1CamFront_Sub {
    u8 pad0[0x78];
    u16 unk78;
} obj022Kind1CamFront_Sub;

extern s32 B_8012CE9C(s32, s32, obj022InitMotion_Struct, s32);
extern s32 B_801F3C90(s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
#undef B_8012CE9C
#undef B_801F3C90
#undef D_80216EE8
#undef VEC
#undef plVecSetLength
#undef obj022VecDiff_Struct
#undef obj022AngleVec
#undef obj022AngleVec_Struct
#undef obj022InitMotion_Struct
#undef obj022StartBattle
#undef obj022StartBattle_Inner
#undef obj022StartBattle_Struct
#undef obj022Kind1CamFront_Mid
#undef obj022Kind1CamFront_Obj
#undef obj022Kind1CamFront_Pos
#undef obj022Kind1CamFront_Sub
#define B_8012CE9C B_8012CE9C__obj022Kind1CamFront_e17ef7c1
#define B_801F3C90 B_801F3C90__obj022Kind1CamFront_e17ef7c1
#define D_80216EE8 D_80216EE8__obj022Kind1CamFront_e17ef7c1
#define plVecSetLength plVecSetLength__obj022Kind1CamFront_e17ef7c1
#define obj022VecDiff_Struct obj022VecDiff_Struct__obj022Kind1CamFront_e17ef7c1
#define obj022AngleVec obj022AngleVec__obj022Kind1CamFront_e17ef7c1
#define obj022AngleVec_Struct obj022AngleVec_Struct__obj022Kind1CamFront_e17ef7c1
#define obj022InitMotion_Struct obj022InitMotion_Struct__obj022Kind1CamFront_e17ef7c1
#define obj022StartBattle obj022StartBattle__obj022Kind1CamFront_e17ef7c1
#define obj022StartBattle_Inner obj022StartBattle_Inner__obj022Kind1CamFront_e17ef7c1
#define obj022StartBattle_Struct obj022StartBattle_Struct__obj022Kind1CamFront_e17ef7c1
#define obj022Kind1CamFront_Mid obj022Kind1CamFront_Mid__obj022Kind1CamFront_e17ef7c1
#define obj022Kind1CamFront_Obj obj022Kind1CamFront_Obj__obj022Kind1CamFront_e17ef7c1
#define obj022Kind1CamFront_Pos obj022Kind1CamFront_Pos__obj022Kind1CamFront_e17ef7c1
#define obj022Kind1CamFront_Sub obj022Kind1CamFront_Sub__obj022Kind1CamFront_e17ef7c1
typedef struct obj022InitMotion_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} obj022InitMotion_Struct;
extern s32 B_8012CE9C(s32, s32, obj022InitMotion_Struct, s32);
extern s32 B_801F3C90(void *, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
extern obj022InitMotion_Struct D_80216EE8;
typedef struct obj022VecDiff_Struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
} obj022VecDiff_Struct;
#define VEC ((obj022VecDiff_Struct *)&D_8021B028)
extern void plVecSetLength(f32 *, f32);
typedef struct obj022AngleVec_Struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
} obj022AngleVec_Struct;
void obj022AngleVec(s16 arg0, obj022AngleVec_Struct *arg1);
typedef struct obj022StartBattle_Inner {
    u8 pad0[0x14];
    s32 unk14;
} obj022StartBattle_Inner;
typedef struct obj022StartBattle_Struct {
    u8 pad0[0x38];
    obj022StartBattle_Inner *unk38;
    u8 pad1[0xAF - 0x3C];
    u8 unkAF;
} obj022StartBattle_Struct;
void obj022StartBattle(obj022StartBattle_Struct *arg0, s32 arg1);


typedef struct obj022Kind1CamFront_Pos {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} obj022Kind1CamFront_Pos;

typedef struct obj022Kind1CamFront_Mid {
    u8 pad0[0x2C];
    obj022Kind1CamFront_Pos *unk2C;
} obj022Kind1CamFront_Mid;

typedef struct obj022Kind1CamFront_Obj {
    u8 pad0[0x24];
    obj022Kind1CamFront_Mid *unk24;
    u8 pad28[0x5C - 0x28];
    void *unk5C;
} obj022Kind1CamFront_Obj;

typedef struct obj022Kind1CamFront_Sub {
    u8 pad0[0x78];
    u16 unk78;
} obj022Kind1CamFront_Sub;

void obj022Kind1CamFront(obj022Kind1CamFront_Obj *arg0, s32 arg1) {
    obj022Kind1CamFront_Sub *temp_s0;
    f32 sp50[3];
    obj022AngleVec_Struct sp44;
    s8 sp43;

    temp_s0 = arg0->unk5C;
    humanoidGetNodePos(sp50, arg1, temp_s0, 6);
    obj022AngleVec(arg0->unk24->unk2C->unk12, &sp44);
    plVecSetLength((f32 *)&sp44, 22.0f);
    sp43 = B_801F3C90(arg0, 0.01f, 0.15f,
                      arg0->unk24->unk2C->unk4 + sp44.unk0 + VEC->unk0,
                      arg0->unk24->unk2C->unk8 + 5.0f + sp44.unk4 + VEC->unk4,
                      arg0->unk24->unk2C->unkC + sp44.unk8 + VEC->unk8,
                      0.2f, sp50[0], sp50[1], sp50[2], 0.15f, 35.0f);
    if (B_8012CE9C(arg1, (s32)temp_s0, *(obj022InitMotion_Struct *)&D_80216EE8, 0x14) == 0) {
        encounterBannerShow();
        if ((motionPlay(arg1, temp_s0) != 0) && (sp43 == 1)) {
            temp_s0->unk78 = 1;
            gobjSetMidProc(arg0, (s32)obj022StartBattle);
        }
    }
}
#undef VEC
#undef B_8012CE9C
#undef B_801F3C90
#undef D_80216EE8
#undef plVecSetLength
#undef obj022VecDiff_Struct
#undef obj022AngleVec
#undef obj022AngleVec_Struct
#undef obj022InitMotion_Struct
#undef obj022StartBattle
#undef obj022StartBattle_Inner
#undef obj022StartBattle_Struct
#undef obj022Kind1CamFront_Mid
#undef obj022Kind1CamFront_Obj
#undef obj022Kind1CamFront_Pos
#undef obj022Kind1CamFront_Sub
#define B_8012CE9C B_8012CE9C__obj022Kind1CamFront_2802af44
#define B_801F3C90 B_801F3C90__obj022Kind1CamFront_2802af44
#define D_80216EE8 D_80216EE8__obj022Kind1CamFront_2802af44
#define VEC ((obj022VecDiff_Struct *)&D_8021B028)
#define plVecSetLength plVecSetLength__obj022Kind1CamFront_2802af44
#define obj022VecDiff_Struct obj022VecDiff_Struct__obj022Kind1CamFront_2802af44
#define obj022AngleVec obj022AngleVec__obj022Kind1CamFront_2802af44
#define obj022AngleVec_Struct obj022AngleVec_Struct__obj022Kind1CamFront_2802af44
#define obj022InitMotion_Struct obj022InitMotion_Struct__obj022Kind1CamFront_2802af44
#define obj022StartBattle obj022StartBattle__obj022Kind1CamFront_2802af44
#define obj022StartBattle_Inner obj022StartBattle_Inner__obj022Kind1CamFront_2802af44
#define obj022StartBattle_Struct obj022StartBattle_Struct__obj022Kind1CamFront_2802af44
#define obj022Kind1CamFront_Mid obj022Kind1CamFront_Mid__obj022Kind1CamFront_2802af44
#define obj022Kind1CamFront_Obj obj022Kind1CamFront_Obj__obj022Kind1CamFront_2802af44
#define obj022Kind1CamFront_Pos obj022Kind1CamFront_Pos__obj022Kind1CamFront_2802af44
#define obj022Kind1CamFront_Sub obj022Kind1CamFront_Sub__obj022Kind1CamFront_2802af44
#undef VEC
#undef B_8012CE9C
#undef B_801F3C90
#undef D_80216EE8
#undef plVecSetLength
#undef obj022VecDiff_Struct
#undef obj022AngleVec
#undef obj022AngleVec_Struct
#undef obj022InitMotion_Struct
#undef obj022StartBattle
#undef obj022StartBattle_Inner
#undef obj022StartBattle_Struct
#undef obj022Kind1CamFront_Mid
#undef obj022Kind1CamFront_Obj
#undef obj022Kind1CamFront_Pos
#undef obj022Kind1CamFront_Sub
#define B_8012CE9C B_8012CE9C__obj022Kind1CamFront
#define B_801F3C90 B_801F3C90__obj022Kind1CamFront
#define D_80216EE8 D_80216EE8__obj022Kind1CamFront
#define VEC ((obj022VecDiff_Struct *)&D_8021B028)
#define plVecSetLength plVecSetLength__obj022Kind1CamFront
#define obj022VecDiff_Struct obj022VecDiff_Struct__obj022Kind1CamFront
#define obj022AngleVec obj022AngleVec__obj022Kind1CamFront
#define obj022AngleVec_Struct obj022AngleVec_Struct__obj022Kind1CamFront
#define obj022InitMotion_Struct obj022InitMotion_Struct__obj022Kind1CamFront
#define obj022StartBattle obj022StartBattle__obj022Kind1CamFront
#define obj022StartBattle_Inner obj022StartBattle_Inner__obj022Kind1CamFront
#define obj022StartBattle_Struct obj022StartBattle_Struct__obj022Kind1CamFront
#undef VEC
#undef B_8012CE9C
#undef B_801F3C90
#undef D_80216EE8
#undef plVecSetLength
#undef obj022VecDiff_Struct
#undef obj022AngleVec
#undef obj022AngleVec_Struct
#undef obj022InitMotion_Struct
#undef obj022StartBattle
#undef obj022StartBattle_Inner
#undef obj022StartBattle_Struct

#define func_801C3B3C func_801C3B3C__obj022Kind1Sub2Wait
#define obj022Kind1Sub2LeapStart obj022Kind1Sub2LeapStart__obj022Kind1Sub2Wait

typedef struct obj022Kind1Sub2Wait_Struct {
    u8 pad0[0xAE];
    u8 unkAE;
} obj022Kind1Sub2Wait_Struct;

extern s32 func_801C3B3C(void);
extern void obj022Kind1Sub2LeapStart();

void obj022Kind1Sub2Wait(obj022Kind1Sub2Wait_Struct *arg0, s32 arg1) {
    if (func_801C3B3C() == 0) {
        if (obj022CheckContact((struct obj022CheckContact_Arg *) arg0, (f32) (u32) arg0->unkAE) != 0) {
            obj022EncounterStart((struct obj022EncounterStart_StructArg *) arg0);
            gobjSetMidProc(arg0, (s32) obj022Kind1Sub2LeapStart);
        }
    }
}
#undef func_801C3B3C
#undef obj022Kind1Sub2LeapStart


struct obj022Kind1Sub2LeapStart_Pos { u8 pad0[4]; f32 x; f32 y; f32 z; u8 pad10[2]; s16 unk12; };
struct obj022Kind1Sub2LeapStart_Mid { u8 pad0[0x2C]; struct obj022Kind1Sub2LeapStart_Pos *unk2C; };
struct obj022Kind1Sub2LeapStart_Obj {
    u8 pad0[0x24];
    struct obj022Kind1Sub2LeapStart_Mid *unk24;
    u8 pad28[0x16];
    u8 unk3E;
    u8 pad3F;
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x10];
    void *unk5C;
};
extern s32 D_8011AAF4(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
#define obj022Kind1Sub2Leap obj022Kind1Sub2Leap__decl3015
extern u8 obj022Kind1Sub2Leap[];

void obj022Kind1Sub2LeapStart(struct obj022Kind1Sub2LeapStart_Obj *arg0, s32 arg1) {
    void *t;
    f32 v[3];

    t = arg0->unk5C;
    D_8013A334(v, arg1, t, 6);
    if (D_8011AAF4("/hdisk1/u/nu64/rz011_usa/main/game/source/enemy/wanderer.c", 0x8E0, arg0, 0, 2, 3.0f, ((struct obj022Kind1Sub2LeapStart_Mid *)D_801BBCD0)->unk2C->x, ((struct obj022Kind1Sub2LeapStart_Mid *)D_801BBCD0)->unk2C->y + 22.0f, ((struct obj022Kind1Sub2LeapStart_Mid *)D_801BBCD0)->unk2C->z, 3.0f, v[0], v[1], v[2], 3.0f, 50.0f, -1, -1) == 0) {
        obj022SetFlags60B00(arg0);
        arg0->unk3E = 2;
        arg0->unk44 = 2.0f;
        arg0->unk48 = mathCosTbl13(arg0->unk24->unk2C->unk12) * -1.0f;
        arg0->unk40 = mathSinTbl13(arg0->unk24->unk2C->unk12) * -1.0f;
        gobjSetMidProc(arg0, (s32)obj022Kind1Sub2Leap);
    }
}
#undef obj022Kind1Sub2Leap

#define D_801BBCD0 D_801BBCD0__obj022Kind1Sub2Leap
#define D_80218B38 D_80218B38__obj022Kind1Sub2Leap
#define obj022CheckContact_Node obj022CheckContact_Node__obj022Kind1Sub2Leap
#define obj022Kind1Sub2CamFront obj022Kind1Sub2CamFront__obj022Kind1Sub2Leap
struct obj022CheckContact_Node {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x1C];
    struct obj022CheckContact_Node *unk2C;
};
extern struct obj022CheckContact_Node *D_801BBCD0;


typedef struct obj022Kind1Sub2Leap_Struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} obj022Kind1Sub2Leap_Struct;

extern u8 D_80218B38[];
extern u8 obj022Kind1Sub2CamFront[];

#undef D_801BBCD0
#undef obj022CheckContact_Node
#undef obj022Kind1Sub2CamFront
#define D_801BBCD0 D_801BBCD0__obj022Kind1Sub2Leap_f7b6c6ca
#define obj022CheckContact_Node obj022CheckContact_Node__obj022Kind1Sub2Leap_f7b6c6ca
#define obj022Kind1Sub2Leap_Struct obj022Kind1Sub2Leap_Struct__obj022Kind1Sub2Leap_f7b6c6ca
#define obj022Kind1Sub2CamFront obj022Kind1Sub2CamFront__obj022Kind1Sub2Leap_f7b6c6ca
struct obj022CheckContact_Node {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x1C];
    struct obj022CheckContact_Node *unk2C;
};
extern struct obj022CheckContact_Node *D_801BBCD0;


typedef struct obj022Kind1Sub2Leap_Struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} obj022Kind1Sub2Leap_Struct;
extern u8 obj022Kind1Sub2CamFront[];

void obj022Kind1Sub2Leap(u8 *arg0, s32 arg1) {
    u8 *sp64;
    f32 sp58[3];

    sp64 = *(u8 **)(arg0 + 0x5C);
    D_8013A334(sp58, arg1, sp64, 6);
    camera_changeEX("/hdisk1/u/nu64/rz011_usa/main/game/source/enemy/wanderer.c", 0x8F8, arg0, 0, 1, 10.0f, ((obj022Kind1Sub2Leap_Struct *)D_801BBCD0->unk2C)->unk4, D_801BBCD0->unk2C->unk8 + 22.0f, ((obj022Kind1Sub2Leap_Struct *)D_801BBCD0->unk2C)->unkC, 0.0f, sp58[0], sp58[1], sp58[2], 0.0f, 50.0f, -1, -1);
    if (*(u16 *)(arg0 + 0x70) == 0x33) {
        sndPlay2(0x13C);
        *(f32 *)(arg0 + 0x48) = 0.0f;
        *(f32 *)(arg0 + 0x40) = 0.0f;
    }
    if (motionPlay(arg1, sp64) != 0) {
        *(s16 *)(sp64 + 0x78) = 1;
        D_8021B028 = (f32) (randInt(0xA) - 5);
        D_8021B02C = (f32) randInt(0x14);
        D_8021B030 = (f32) (randInt(0xA) - 5);
        gobjSetMidProc(arg0, (s32)obj022Kind1Sub2CamFront);
    }
}
#undef D_801BBCD0
#undef obj022CheckContact_Node
#undef obj022Kind1Sub2Leap_Struct
#undef obj022Kind1Sub2CamFront
#define D_801BBCD0 D_801BBCD0__obj022Kind1Sub2Leap
#define obj022CheckContact_Node obj022CheckContact_Node__obj022Kind1Sub2Leap
#define obj022Kind1Sub2CamFront obj022Kind1Sub2CamFront__obj022Kind1Sub2Leap
#undef D_801BBCD0
#undef D_80218B38
#undef obj022CheckContact_Node
#undef obj022Kind1Sub2CamFront

#define B_8012CE9C B_8012CE9C__obj022Kind1Sub2CamFront
#define B_801F3C90 B_801F3C90__obj022Kind1Sub2CamFront
#define D_80216EE8 D_80216EE8__obj022Kind1Sub2CamFront
#define plVecSetLength plVecSetLength__obj022Kind1Sub2CamFront
#define obj022VecDiff_Struct obj022VecDiff_Struct__obj022Kind1Sub2CamFront
#define obj022AngleVec obj022AngleVec__obj022Kind1Sub2CamFront
#define obj022AngleVec_Struct obj022AngleVec_Struct__obj022Kind1Sub2CamFront
#define obj022InitMotion_Struct obj022InitMotion_Struct__obj022Kind1Sub2CamFront
#define obj022StartBattle obj022StartBattle__obj022Kind1Sub2CamFront
#define obj022StartBattle_Inner obj022StartBattle_Inner__obj022Kind1Sub2CamFront
#define obj022StartBattle_Struct obj022StartBattle_Struct__obj022Kind1Sub2CamFront
#define VEC ((obj022VecDiff_Struct *)&D_8021B028)
typedef struct obj022InitMotion_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} obj022InitMotion_Struct;
extern obj022InitMotion_Struct D_80216EE8;
typedef struct obj022VecDiff_Struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
} obj022VecDiff_Struct;
#define VEC ((obj022VecDiff_Struct *)&D_8021B028)
extern void plVecSetLength(f32 *, f32);
typedef struct obj022AngleVec_Struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
} obj022AngleVec_Struct;
void obj022AngleVec(s16 arg0, obj022AngleVec_Struct *arg1);
typedef struct obj022StartBattle_Inner {
    u8 pad0[0x14];
    s32 unk14;
} obj022StartBattle_Inner;
typedef struct obj022StartBattle_Struct {
    u8 pad0[0x38];
    obj022StartBattle_Inner *unk38;
    u8 pad1[0xAF - 0x3C];
    u8 unkAF;
} obj022StartBattle_Struct;
void obj022StartBattle(obj022StartBattle_Struct *arg0, s32 arg1);


typedef struct obj022Kind1Sub2CamFront_Pos {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} obj022Kind1Sub2CamFront_Pos;

typedef struct obj022Kind1Sub2CamFront_Mid {
    u8 pad0[0x2C];
    obj022Kind1Sub2CamFront_Pos *unk2C;
} obj022Kind1Sub2CamFront_Mid;

typedef struct obj022Kind1Sub2CamFront_Obj {
    u8 pad0[0x24];
    obj022Kind1Sub2CamFront_Mid *unk24;
    u8 pad28[0x5C - 0x28];
    void *unk5C;
} obj022Kind1Sub2CamFront_Obj;

typedef struct obj022Kind1Sub2CamFront_Sub {
    u8 pad0[0x78];
    u16 unk78;
} obj022Kind1Sub2CamFront_Sub;

extern s32 B_8012CE9C(s32, s32, obj022InitMotion_Struct, s32);
extern s32 B_801F3C90(s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);


#undef B_8012CE9C
#undef B_801F3C90
#undef D_80216EE8
#undef VEC
#undef plVecSetLength
#undef obj022VecDiff_Struct
#undef obj022AngleVec
#undef obj022AngleVec_Struct
#undef obj022InitMotion_Struct
#undef obj022StartBattle
#undef obj022StartBattle_Inner
#undef obj022StartBattle_Struct
#define B_8012CE9C B_8012CE9C__obj022Kind1Sub2CamFront_e6a16af2
#define B_801F3C90 B_801F3C90__obj022Kind1Sub2CamFront_e6a16af2
#define D_80216EE8 D_80216EE8__obj022Kind1Sub2CamFront_e6a16af2
#define plVecSetLength plVecSetLength__obj022Kind1Sub2CamFront_e6a16af2
#define obj022VecDiff_Struct obj022VecDiff_Struct__obj022Kind1Sub2CamFront_e6a16af2
#define obj022AngleVec obj022AngleVec__obj022Kind1Sub2CamFront_e6a16af2
#define obj022AngleVec_Struct obj022AngleVec_Struct__obj022Kind1Sub2CamFront_e6a16af2
#define obj022InitMotion_Struct obj022InitMotion_Struct__obj022Kind1Sub2CamFront_e6a16af2
#define obj022StartBattle obj022StartBattle__obj022Kind1Sub2CamFront_e6a16af2
#define obj022StartBattle_Inner obj022StartBattle_Inner__obj022Kind1Sub2CamFront_e6a16af2
#define obj022StartBattle_Struct obj022StartBattle_Struct__obj022Kind1Sub2CamFront_e6a16af2
#define obj022Kind1Sub2CamFront_Mid obj022Kind1Sub2CamFront_Mid__obj022Kind1Sub2CamFront_e6a16af2
#define obj022Kind1Sub2CamFront_Obj obj022Kind1Sub2CamFront_Obj__obj022Kind1Sub2CamFront_e6a16af2
#define obj022Kind1Sub2CamFront_Pos obj022Kind1Sub2CamFront_Pos__obj022Kind1Sub2CamFront_e6a16af2
#define obj022Kind1Sub2CamFront_Sub obj022Kind1Sub2CamFront_Sub__obj022Kind1Sub2CamFront_e6a16af2
#define VEC ((obj022VecDiff_Struct *)&D_8021B028)
typedef struct obj022InitMotion_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} obj022InitMotion_Struct;
extern obj022InitMotion_Struct D_80216EE8;
typedef struct obj022VecDiff_Struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
} obj022VecDiff_Struct;
#define VEC ((obj022VecDiff_Struct *)&D_8021B028)
extern void plVecSetLength(f32 *, f32);
typedef struct obj022AngleVec_Struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
} obj022AngleVec_Struct;
void obj022AngleVec(s16 arg0, obj022AngleVec_Struct *arg1);
typedef struct obj022StartBattle_Inner {
    u8 pad0[0x14];
    s32 unk14;
} obj022StartBattle_Inner;
typedef struct obj022StartBattle_Struct {
    u8 pad0[0x38];
    obj022StartBattle_Inner *unk38;
    u8 pad1[0xAF - 0x3C];
    u8 unkAF;
} obj022StartBattle_Struct;
void obj022StartBattle(obj022StartBattle_Struct *arg0, s32 arg1);


typedef struct obj022Kind1Sub2CamFront_Pos {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} obj022Kind1Sub2CamFront_Pos;

typedef struct obj022Kind1Sub2CamFront_Mid {
    u8 pad0[0x2C];
    obj022Kind1Sub2CamFront_Pos *unk2C;
} obj022Kind1Sub2CamFront_Mid;

typedef struct obj022Kind1Sub2CamFront_Obj {
    u8 pad0[0x24];
    obj022Kind1Sub2CamFront_Mid *unk24;
    u8 pad28[0x5C - 0x28];
    void *unk5C;
} obj022Kind1Sub2CamFront_Obj;

typedef struct obj022Kind1Sub2CamFront_Sub {
    u8 pad0[0x78];
    u16 unk78;
} obj022Kind1Sub2CamFront_Sub;

extern s32 B_8012CE9C(s32, s32, obj022InitMotion_Struct, s32);
extern s32 B_801F3C90(s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
#undef B_8012CE9C
#undef B_801F3C90
#undef D_80216EE8
#undef VEC
#undef plVecSetLength
#undef obj022VecDiff_Struct
#undef obj022AngleVec
#undef obj022AngleVec_Struct
#undef obj022InitMotion_Struct
#undef obj022StartBattle
#undef obj022StartBattle_Inner
#undef obj022StartBattle_Struct
#undef obj022Kind1Sub2CamFront_Mid
#undef obj022Kind1Sub2CamFront_Obj
#undef obj022Kind1Sub2CamFront_Pos
#undef obj022Kind1Sub2CamFront_Sub
#define B_8012CE9C B_8012CE9C__obj022Kind1Sub2CamFront_d4d0e2b2
#define B_801F3C90 B_801F3C90__obj022Kind1Sub2CamFront_d4d0e2b2
#define D_80216EE8 D_80216EE8__obj022Kind1Sub2CamFront_d4d0e2b2
#define plVecSetLength plVecSetLength__obj022Kind1Sub2CamFront_d4d0e2b2
#define obj022VecDiff_Struct obj022VecDiff_Struct__obj022Kind1Sub2CamFront_d4d0e2b2
#define obj022AngleVec obj022AngleVec__obj022Kind1Sub2CamFront_d4d0e2b2
#define obj022AngleVec_Struct obj022AngleVec_Struct__obj022Kind1Sub2CamFront_d4d0e2b2
#define obj022InitMotion_Struct obj022InitMotion_Struct__obj022Kind1Sub2CamFront_d4d0e2b2
#define obj022StartBattle obj022StartBattle__obj022Kind1Sub2CamFront_d4d0e2b2
#define obj022StartBattle_Inner obj022StartBattle_Inner__obj022Kind1Sub2CamFront_d4d0e2b2
#define obj022StartBattle_Struct obj022StartBattle_Struct__obj022Kind1Sub2CamFront_d4d0e2b2
#define obj022Kind1Sub2CamFront_Mid obj022Kind1Sub2CamFront_Mid__obj022Kind1Sub2CamFront_d4d0e2b2
#define obj022Kind1Sub2CamFront_Obj obj022Kind1Sub2CamFront_Obj__obj022Kind1Sub2CamFront_d4d0e2b2
#define obj022Kind1Sub2CamFront_Pos obj022Kind1Sub2CamFront_Pos__obj022Kind1Sub2CamFront_d4d0e2b2
#define obj022Kind1Sub2CamFront_Sub obj022Kind1Sub2CamFront_Sub__obj022Kind1Sub2CamFront_d4d0e2b2
#define VEC ((obj022VecDiff_Struct *)&D_8021B028)
#define VEC ((obj022VecDiff_Struct *)&D_8021B028)
typedef struct obj022InitMotion_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} obj022InitMotion_Struct;
extern obj022InitMotion_Struct D_80216EE8;
typedef struct obj022VecDiff_Struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
} obj022VecDiff_Struct;
#define VEC ((obj022VecDiff_Struct *)&D_8021B028)
extern void plVecSetLength(f32 *, f32);
typedef struct obj022AngleVec_Struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
} obj022AngleVec_Struct;
void obj022AngleVec(s16 arg0, obj022AngleVec_Struct *arg1);
typedef struct obj022StartBattle_Inner {
    u8 pad0[0x14];
    s32 unk14;
} obj022StartBattle_Inner;
typedef struct obj022StartBattle_Struct {
    u8 pad0[0x38];
    obj022StartBattle_Inner *unk38;
    u8 pad1[0xAF - 0x3C];
    u8 unkAF;
} obj022StartBattle_Struct;
void obj022StartBattle(obj022StartBattle_Struct *arg0, s32 arg1);


typedef struct obj022Kind1Sub2CamFront_Pos {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} obj022Kind1Sub2CamFront_Pos;

typedef struct obj022Kind1Sub2CamFront_Mid {
    u8 pad0[0x2C];
    obj022Kind1Sub2CamFront_Pos *unk2C;
} obj022Kind1Sub2CamFront_Mid;

typedef struct obj022Kind1Sub2CamFront_Obj {
    u8 pad0[0x24];
    obj022Kind1Sub2CamFront_Mid *unk24;
    u8 pad28[0x5C - 0x28];
    void *unk5C;
} obj022Kind1Sub2CamFront_Obj;

typedef struct obj022Kind1Sub2CamFront_Sub {
    u8 pad0[0x78];
    u16 unk78;
} obj022Kind1Sub2CamFront_Sub;

extern s32 B_8012CE9C(s32, s32, obj022InitMotion_Struct, s32);
extern s32 B_801F3C90(void *, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
void obj022Kind1Sub2CamFront(obj022Kind1Sub2CamFront_Obj *arg0, s32 arg1) {
    obj022Kind1Sub2CamFront_Sub *temp_s0;
    f32 sp50[3];
    obj022AngleVec_Struct sp44;
    s8 sp43;

    temp_s0 = arg0->unk5C;
    humanoidGetNodePos(sp50, arg1, temp_s0, 6);
    obj022AngleVec(arg0->unk24->unk2C->unk12, &sp44);
    plVecSetLength((f32 *)&sp44, 22.0f);
    sp43 = B_801F3C90(arg0, 0.01f, 0.15f,
                      arg0->unk24->unk2C->unk4 + sp44.unk0 + VEC->unk0,
                      arg0->unk24->unk2C->unk8 + 5.0f + sp44.unk4 + VEC->unk4,
                      arg0->unk24->unk2C->unkC + sp44.unk8 + VEC->unk8,
                      (0.2f), sp50[0], sp50[1], sp50[2], 0.15f, 35.0f);
    if (B_8012CE9C(arg1, (s32)temp_s0, D_80216EE8, 0x14) == 0) {
        encounterBannerShow();
        if ((motionPlay(arg1, temp_s0) != 0) && (sp43 == 1)) {
            temp_s0->unk78 = 1;
            gobjSetMidProc(arg0, (s32)obj022StartBattle);
        }
    }
}
#undef VEC
#undef B_8012CE9C
#undef B_801F3C90
#undef D_80216EE8
#undef plVecSetLength
#undef obj022VecDiff_Struct
#undef obj022AngleVec
#undef obj022AngleVec_Struct
#undef obj022InitMotion_Struct
#undef obj022StartBattle
#undef obj022StartBattle_Inner
#undef obj022StartBattle_Struct
#undef obj022Kind1Sub2CamFront_Mid
#undef obj022Kind1Sub2CamFront_Obj
#undef obj022Kind1Sub2CamFront_Pos
#undef obj022Kind1Sub2CamFront_Sub
#define B_8012CE9C B_8012CE9C__obj022Kind1Sub2CamFront_e6a16af2
#define B_801F3C90 B_801F3C90__obj022Kind1Sub2CamFront_e6a16af2
#define D_80216EE8 D_80216EE8__obj022Kind1Sub2CamFront_e6a16af2
#define VEC ((obj022VecDiff_Struct *)&D_8021B028)
#define plVecSetLength plVecSetLength__obj022Kind1Sub2CamFront_e6a16af2
#define obj022VecDiff_Struct obj022VecDiff_Struct__obj022Kind1Sub2CamFront_e6a16af2
#define obj022AngleVec obj022AngleVec__obj022Kind1Sub2CamFront_e6a16af2
#define obj022AngleVec_Struct obj022AngleVec_Struct__obj022Kind1Sub2CamFront_e6a16af2
#define obj022InitMotion_Struct obj022InitMotion_Struct__obj022Kind1Sub2CamFront_e6a16af2
#define obj022StartBattle obj022StartBattle__obj022Kind1Sub2CamFront_e6a16af2
#define obj022StartBattle_Inner obj022StartBattle_Inner__obj022Kind1Sub2CamFront_e6a16af2
#define obj022StartBattle_Struct obj022StartBattle_Struct__obj022Kind1Sub2CamFront_e6a16af2
#define obj022Kind1Sub2CamFront_Mid obj022Kind1Sub2CamFront_Mid__obj022Kind1Sub2CamFront_e6a16af2
#define obj022Kind1Sub2CamFront_Obj obj022Kind1Sub2CamFront_Obj__obj022Kind1Sub2CamFront_e6a16af2
#define obj022Kind1Sub2CamFront_Pos obj022Kind1Sub2CamFront_Pos__obj022Kind1Sub2CamFront_e6a16af2
#define obj022Kind1Sub2CamFront_Sub obj022Kind1Sub2CamFront_Sub__obj022Kind1Sub2CamFront_e6a16af2
#undef VEC
#undef B_8012CE9C
#undef B_801F3C90
#undef D_80216EE8
#undef plVecSetLength
#undef obj022VecDiff_Struct
#undef obj022AngleVec
#undef obj022AngleVec_Struct
#undef obj022InitMotion_Struct
#undef obj022StartBattle
#undef obj022StartBattle_Inner
#undef obj022StartBattle_Struct
#undef obj022Kind1Sub2CamFront_Mid
#undef obj022Kind1Sub2CamFront_Obj
#undef obj022Kind1Sub2CamFront_Pos
#undef obj022Kind1Sub2CamFront_Sub
#define B_8012CE9C B_8012CE9C__obj022Kind1Sub2CamFront
#define B_801F3C90 B_801F3C90__obj022Kind1Sub2CamFront
#define D_80216EE8 D_80216EE8__obj022Kind1Sub2CamFront
#define VEC ((obj022VecDiff_Struct *)&D_8021B028)
#define plVecSetLength plVecSetLength__obj022Kind1Sub2CamFront
#define obj022VecDiff_Struct obj022VecDiff_Struct__obj022Kind1Sub2CamFront
#define obj022AngleVec obj022AngleVec__obj022Kind1Sub2CamFront
#define obj022AngleVec_Struct obj022AngleVec_Struct__obj022Kind1Sub2CamFront
#define obj022InitMotion_Struct obj022InitMotion_Struct__obj022Kind1Sub2CamFront
#define obj022StartBattle obj022StartBattle__obj022Kind1Sub2CamFront
#define obj022StartBattle_Inner obj022StartBattle_Inner__obj022Kind1Sub2CamFront
#define obj022StartBattle_Struct obj022StartBattle_Struct__obj022Kind1Sub2CamFront
#undef VEC
#undef B_8012CE9C
#undef B_801F3C90
#undef D_80216EE8
#undef plVecSetLength
#undef obj022VecDiff_Struct
#undef obj022AngleVec
#undef obj022AngleVec_Struct
#undef obj022InitMotion_Struct
#undef obj022StartBattle
#undef obj022StartBattle_Inner
#undef obj022StartBattle_Struct


struct obj022Kind2WaitBelow_Struct {
    u8 pad0[0x24];
    obj022CheckContactBelow_StructB *unk24;
    u8 pad1[0x5C - 0x28];
    void *unk5C;
    u8 pad2[0x92 - 0x60];
    s16 unk92;
    f32 unk94;
    u8 pad4[0xAE - 0x98];
    u8 unkAE;
};
struct obj022Kind2WaitBelow_Sub {
    u8 pad0[0x22];
    u8 unk22;
};
#define obj022Kind2DropCam obj022Kind2DropCam__decl3101
extern u8 obj022Kind2DropCam[];

void obj022Kind2WaitBelow(struct obj022Kind2WaitBelow_Struct *arg0, s32 arg1) {
    void *sp2C;
    f32 sp20[3];

    sp2C = arg0->unk5C;
    motionPlay(arg1, sp2C);
    if (func_801C3B3C() == 0) {
        if (obj022CheckContactBelow((void *)arg0, (f32)arg0->unkAE) != 0) {
            ((struct obj022Kind2WaitBelow_Sub *)arg0->unk24)->unk22 = 1;
            arg0->unk92 = obj022GetHeight(arg0);
            arg0->unk94 = (arg0->unk24->unk2C->unk8 - (f32)arg0->unk92) + 3.0f;
            obj022EncounterStart((void *)arg0);
            humanoidGetNodePos(sp20, arg1, sp2C, 1);
            if (obj022IsHigh((void *)arg0) != 0) {
                obj022Kind2PlayMotion();
            }
            gobjSetMidProc(arg0, (s32)obj022Kind2DropCam);
            return;
        }
    }
    objTurnToPlayer(arg0, 0x40);
}
#undef obj022Kind2DropCam

#define D_801BBCD0 D_801BBCD0__obj022Kind2DropCam
#define D_80218B74 D_80218B74__obj022Kind2DropCam
#define camera_changeEX camera_changeEX__obj022Kind2DropCam
#define humanoidGetNodePos humanoidGetNodePos__obj022Kind2DropCam
#define obj022CheckContact_Node obj022CheckContact_Node__obj022Kind2DropCam
#define obj022CheckOutsideBelow_Inner obj022CheckOutsideBelow_Inner__obj022Kind2DropCam
#define obj022CheckOutsideBelow_Mid obj022CheckOutsideBelow_Mid__obj022Kind2DropCam
#define obj022Kind2PlayMotion obj022Kind2PlayMotion__obj022Kind2DropCam
#define obj022IsHigh obj022IsHigh__obj022Kind2DropCam
#define obj022IsHigh_Struct obj022IsHigh_Struct__obj022Kind2DropCam
#define obj022Kind2Fall obj022Kind2Fall__obj022Kind2DropCam
#define obj022Kind2Fall_Obj obj022Kind2Fall_Obj__obj022Kind2DropCam
struct obj022CheckContact_Node {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x1C];
    struct obj022CheckContact_Node *unk2C;
};
extern struct obj022CheckContact_Node *D_801BBCD0;
typedef struct obj022CheckOutsideBelow_Inner {
    u8 pad0[8];
    f32 unk8;
} obj022CheckOutsideBelow_Inner;
typedef struct obj022CheckOutsideBelow_Mid {
    u8 pad0[0x2C];
    obj022CheckOutsideBelow_Inner *unk2C;
} obj022CheckOutsideBelow_Mid;
void obj022Kind2PlayMotion(void);
typedef struct obj022IsHigh_Struct {
    u8 pad0[0x92];
    s16 unk92;
} obj022IsHigh_Struct;
s32 obj022IsHigh(obj022IsHigh_Struct *arg0);
struct obj022Kind2Fall_Obj {
    u8 pad0[0x24];
    struct obj022CheckContact_Node *unk24;
    u8 pad1[0x4];
    u32 unk2C;
    u8 pad2[0x2C];
    void *unk5C;
    u8 pad3[0x34];
    f32 unk94;
};
void obj022Kind2Fall(struct obj022Kind2Fall_Obj *arg0, s32 arg1);
extern s32 humanoidGetNodePos(f32 *, s32, void *, s32);
struct obj022Kind2DropCam_Arg { u8 pad0[0x24]; obj022CheckOutsideBelow_Mid *u24; u8 pad1[0x1C]; f32 u44; u8 pad2[0x14]; s32 u5C; };
extern s32 camera_changeEX(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern u8 D_80218B74[];
#undef D_801BBCD0
#undef camera_changeEX
#undef humanoidGetNodePos
#undef obj022CheckContact_Node
#undef obj022CheckOutsideBelow_Inner
#undef obj022CheckOutsideBelow_Mid
#undef obj022Kind2PlayMotion
#undef obj022IsHigh
#undef obj022IsHigh_Struct
#undef obj022Kind2Fall
#undef obj022Kind2Fall_Obj
#define D_801BBCD0 D_801BBCD0__obj022Kind2DropCam_56f82602
#define camera_changeEX camera_changeEX__obj022Kind2DropCam_56f82602
#define humanoidGetNodePos humanoidGetNodePos__obj022Kind2DropCam_56f82602
#define obj022CheckContact_Node obj022CheckContact_Node__obj022Kind2DropCam_56f82602
#define obj022CheckOutsideBelow_Inner obj022CheckOutsideBelow_Inner__obj022Kind2DropCam_56f82602
#define obj022CheckOutsideBelow_Mid obj022CheckOutsideBelow_Mid__obj022Kind2DropCam_56f82602
#define obj022Kind2PlayMotion obj022Kind2PlayMotion__obj022Kind2DropCam_56f82602
#define obj022IsHigh obj022IsHigh__obj022Kind2DropCam_56f82602
#define obj022IsHigh_Struct obj022IsHigh_Struct__obj022Kind2DropCam_56f82602
#define obj022Kind2DropCam_Arg obj022Kind2DropCam_Arg__obj022Kind2DropCam_56f82602
#define obj022Kind2Fall obj022Kind2Fall__obj022Kind2DropCam_56f82602
#define obj022Kind2Fall_Obj obj022Kind2Fall_Obj__obj022Kind2DropCam_56f82602
struct obj022CheckContact_Node {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x1C];
    struct obj022CheckContact_Node *unk2C;
};
extern struct obj022CheckContact_Node *D_801BBCD0;
typedef struct obj022CheckOutsideBelow_Inner {
    u8 pad0[8];
    f32 unk8;
} obj022CheckOutsideBelow_Inner;
typedef struct obj022CheckOutsideBelow_Mid {
    u8 pad0[0x2C];
    obj022CheckOutsideBelow_Inner *unk2C;
} obj022CheckOutsideBelow_Mid;
void obj022Kind2PlayMotion(void);
typedef struct obj022IsHigh_Struct {
    u8 pad0[0x92];
    s16 unk92;
} obj022IsHigh_Struct;
s32 obj022IsHigh(obj022IsHigh_Struct *arg0);
struct obj022Kind2Fall_Obj {
    u8 pad0[0x24];
    struct obj022CheckContact_Node *unk24;
    u8 pad1[0x4];
    u32 unk2C;
    u8 pad2[0x2C];
    void *unk5C;
    u8 pad3[0x34];
    f32 unk94;
};
void obj022Kind2Fall(struct obj022Kind2Fall_Obj *arg0, s32 arg1);
extern s32 humanoidGetNodePos(f32 *, s32, void *, s32);
struct obj022Kind2DropCam_Arg { u8 pad0[0x24]; obj022CheckOutsideBelow_Mid *u24; u8 pad1[0x1C]; f32 u44; u8 pad2[0x14]; s32 u5C; };
extern s32 camera_changeEX(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
void obj022Kind2DropCam(struct obj022Kind2DropCam_Arg *arg0, s32 arg1) {
    s32 a2;
    f32 v[3];
    struct obj022CheckContact_Node *t;
    a2 = arg0->u5C;
    motionPlay(arg1, a2);
    humanoidGetNodePos(v, arg1, (void *)a2, 1);
    if (camera_changeEX("/hdisk1/u/nu64/rz011_usa/main/game/source/enemy/wanderer.c", 0x952, arg0, 0, 2, 3.0f, ((f32 *)(t = D_801BBCD0->unk2C))[1], t->unk8 + 20.0f, ((f32 *)t)[3], 4294967296.0f, v[0], arg0->u24->unk2C->unk8 + 5.0f, v[2], 3.0f, 35.0f, -1, -1) == 0) {
        if (obj022IsHigh((void *)arg0) == 0) {
            obj022Kind2PlayMotion();
        }
        arg0->u44 = 0.0f;
        gobjSetMidProc(arg0, (s32)obj022Kind2Fall);
    }
}
#undef D_801BBCD0
#undef camera_changeEX
#undef humanoidGetNodePos
#undef obj022CheckContact_Node
#undef obj022CheckOutsideBelow_Inner
#undef obj022CheckOutsideBelow_Mid
#undef obj022Kind2PlayMotion
#undef obj022IsHigh
#undef obj022IsHigh_Struct
#undef obj022Kind2DropCam_Arg
#undef obj022Kind2Fall
#undef obj022Kind2Fall_Obj
#define D_801BBCD0 D_801BBCD0__obj022Kind2DropCam
#define camera_changeEX camera_changeEX__obj022Kind2DropCam
#define humanoidGetNodePos humanoidGetNodePos__obj022Kind2DropCam
#define obj022CheckContact_Node obj022CheckContact_Node__obj022Kind2DropCam
#define obj022CheckOutsideBelow_Inner obj022CheckOutsideBelow_Inner__obj022Kind2DropCam
#define obj022CheckOutsideBelow_Mid obj022CheckOutsideBelow_Mid__obj022Kind2DropCam
#define obj022Kind2PlayMotion obj022Kind2PlayMotion__obj022Kind2DropCam
#define obj022IsHigh obj022IsHigh__obj022Kind2DropCam
#define obj022IsHigh_Struct obj022IsHigh_Struct__obj022Kind2DropCam
#define obj022Kind2Fall obj022Kind2Fall__obj022Kind2DropCam
#define obj022Kind2Fall_Obj obj022Kind2Fall_Obj__obj022Kind2DropCam
#undef D_801BBCD0
#undef D_80218B74
#undef camera_changeEX
#undef humanoidGetNodePos
#undef obj022CheckContact_Node
#undef obj022CheckOutsideBelow_Inner
#undef obj022CheckOutsideBelow_Mid
#undef obj022Kind2PlayMotion
#undef obj022IsHigh
#undef obj022IsHigh_Struct
#undef obj022Kind2Fall
#undef obj022Kind2Fall_Obj


struct obj022Kind2Fall_Vec { s32 a; s32 b; s32 c; };
extern struct obj022Kind2Fall_Vec D_80216EDC;
#define obj022LandCamHold obj022LandCamHold__decl3208
extern u8 obj022LandCamHold[];
extern void humanoidSetBodyMotion(s32, struct obj022Kind2Fall_Vec);
struct obj022Kind2Fall_Obj {
    u8 pad0[0x24];
    struct obj022CheckContact_Node *unk24;
    u8 pad1[0x4];
    u32 unk2C;
    u8 pad2[0x2C];
    void *unk5C;
    u8 pad3[0x34];
    f32 unk94;
};
struct obj022Kind2Fall_Tgt { u8 pad[0x78]; s16 unk78; };

void obj022Kind2Fall(struct obj022Kind2Fall_Obj *arg0, s32 arg1) {
    struct obj022Kind2Fall_Tgt *sp64;
    f32 sp58[3];

    sp64 = arg0->unk5C;
    humanoidGetNodePos(sp58, arg1, sp64, 1);
    camera_changeEX("/hdisk1/u/nu64/rz011_usa/main/game/source/enemy/wanderer.c", 0x968, arg0, 0, 1, 3.0f, ((f32 *)D_801BBCD0->unk2C)[1], ((f32 *)D_801BBCD0->unk2C)[2] + 20.0f, ((f32 *)D_801BBCD0->unk2C)[3], 3.0f, sp58[0], arg0->unk24->unk2C->unk8 + 5.0f, sp58[2], 0.0f, 35.0f, -1, -1);
    arg0->unk2C |= 0x20;
    motionPlay(arg1, sp64);
    obj022ApplyGravity((void *)arg0);
    objTurnToPlayer(arg0, 0x100);
    if (arg0->unk24->unk2C->unk8 < arg0->unk94) {
        obj022SetFlags60B00(arg0);
        sndPlay2(0x13C);
        arg0->unk24->unk2C->unk8 = arg0->unk94;
        humanoidSetBodyMotion(arg1, D_80216EDC);
        sp64->unk78 = 1;
        gobjSetMidProc(arg0, (s32)obj022LandCamHold);
    }
}
#undef obj022LandCamHold

#define gGameWork gGameWork__obj022LandCamHold
#define D_80218BEC D_80218BEC__obj022LandCamHold
#define obj022EncounterStart_StructArg obj022EncounterStart_StructArg__obj022LandCamHold
#define obj022EncounterStart_StructB obj022EncounterStart_StructB__obj022LandCamHold
#define obj022EncounterStart_StructD obj022EncounterStart_StructD__obj022LandCamHold
#define obj022Kind2CamFront obj022Kind2CamFront__obj022LandCamHold
struct obj022EncounterStart_StructD {
    u8 pad0[0x18E];
    s16 unk18E;
    s16 unk190;
    s16 unk192;
};
extern struct obj022EncounterStart_StructD gGameWork;
struct obj022EncounterStart_StructB {
    u8 pad0[0x78];
    s16 unk78;
};
struct obj022EncounterStart_StructArg {
    u8 pad0[0x5C];
    struct obj022EncounterStart_StructB *unk5C;
    u8 pad1[0xAF - 0x60];
    u8 unkAF;
};


struct obj022LandCamHold_StructPos {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2C];
    f32 unk3C;
    f32 unk40;
    f32 unk44;
};
struct obj022LandCamHold_StructNode {
    u8 pad0[0x2C];
    struct obj022LandCamHold_StructPos *unk2C;
};
struct obj022LandCamHold_StructGlobal {
    u8 pad0[0xE0];
    struct obj022LandCamHold_StructNode *unkE0;
    u8 padE4[4];
    struct obj022LandCamHold_StructNode *unkE8;
};
extern u8 D_80218BEC[];
extern void obj022Kind2CamFront(void *, s32);

#undef gGameWork
#undef obj022EncounterStart_StructArg
#undef obj022EncounterStart_StructB
#undef obj022EncounterStart_StructD
#undef obj022Kind2CamFront
#define gGameWork gGameWork__obj022LandCamHold_5e50bb81
#define obj022EncounterStart_StructArg obj022EncounterStart_StructArg__obj022LandCamHold_5e50bb81
#define obj022EncounterStart_StructB obj022EncounterStart_StructB__obj022LandCamHold_5e50bb81
#define obj022EncounterStart_StructD obj022EncounterStart_StructD__obj022LandCamHold_5e50bb81
#define obj022LandCamHold_StructGlobal obj022LandCamHold_StructGlobal__obj022LandCamHold_5e50bb81
#define obj022LandCamHold_StructNode obj022LandCamHold_StructNode__obj022LandCamHold_5e50bb81
#define obj022LandCamHold_StructPos obj022LandCamHold_StructPos__obj022LandCamHold_5e50bb81
#define obj022Kind2CamFront obj022Kind2CamFront__obj022LandCamHold_5e50bb81
struct obj022EncounterStart_StructD {
    u8 pad0[0x18E];
    s16 unk18E;
    s16 unk190;
    s16 unk192;
};
extern struct obj022EncounterStart_StructD gGameWork;
struct obj022EncounterStart_StructB {
    u8 pad0[0x78];
    s16 unk78;
};
struct obj022EncounterStart_StructArg {
    u8 pad0[0x5C];
    struct obj022EncounterStart_StructB *unk5C;
    u8 pad1[0xAF - 0x60];
    u8 unkAF;
};


struct obj022LandCamHold_StructPos {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2C];
    f32 unk3C;
    f32 unk40;
    f32 unk44;
};
struct obj022LandCamHold_StructNode {
    u8 pad0[0x2C];
    struct obj022LandCamHold_StructPos *unk2C;
};
struct obj022LandCamHold_StructGlobal {
    u8 pad0[0xE0];
    struct obj022LandCamHold_StructNode *unkE0;
    u8 padE4[4];
    struct obj022LandCamHold_StructNode *unkE8;
};
extern void obj022Kind2CamFront(void *, s32);

void obj022LandCamHold(struct obj022EncounterStart_StructArg *arg0, s32 arg1) {
    struct obj022EncounterStart_StructB *sp5C;
    Vec3f sp50;

    sp5C = arg0->unk5C;
    D_8013A334((f32 *)&sp50, arg1, sp5C, 1);
    camera_changeEX("/hdisk1/u/nu64/rz011_usa/main/game/source/enemy/wanderer.c", 0x986, arg0, 0, 1, 3.0f,
        ((struct obj022LandCamHold_StructGlobal *)&gGameWork)->unkE0->unk2C->unk4,
        ((struct obj022LandCamHold_StructGlobal *)&gGameWork)->unkE0->unk2C->unk8 + 20.0f,
        ((struct obj022LandCamHold_StructGlobal *)&gGameWork)->unkE0->unk2C->unkC, 3.0f,
        ((struct obj022LandCamHold_StructGlobal *)&gGameWork)->unkE8->unk2C->unk3C,
        ((struct obj022LandCamHold_StructGlobal *)&gGameWork)->unkE8->unk2C->unk40,
        ((struct obj022LandCamHold_StructGlobal *)&gGameWork)->unkE8->unk2C->unk44,
        0.0f, 35.0f, -1, -1);
    if (motionPlay(arg1, sp5C) != 0) {
        D_8021B028 = (f32)(randInt(10) - 5);
        D_8021B02C = (f32)randInt(20);
        D_8021B030 = (f32)(randInt(10) - 5);
        sp5C->unk78 = 1;
        gobjSetMidProc(arg0, (s32)obj022Kind2CamFront);
    }
}
#undef gGameWork
#undef obj022EncounterStart_StructArg
#undef obj022EncounterStart_StructB
#undef obj022EncounterStart_StructD
#undef obj022LandCamHold_StructGlobal
#undef obj022LandCamHold_StructNode
#undef obj022LandCamHold_StructPos
#undef obj022Kind2CamFront
#define gGameWork gGameWork__obj022LandCamHold
#define obj022EncounterStart_StructArg obj022EncounterStart_StructArg__obj022LandCamHold
#define obj022EncounterStart_StructB obj022EncounterStart_StructB__obj022LandCamHold
#define obj022EncounterStart_StructD obj022EncounterStart_StructD__obj022LandCamHold
#define obj022Kind2CamFront obj022Kind2CamFront__obj022LandCamHold
#undef gGameWork
#undef D_80218BEC
#undef obj022EncounterStart_StructArg
#undef obj022EncounterStart_StructB
#undef obj022EncounterStart_StructD
#undef obj022Kind2CamFront

#define plVecSetLength plVecSetLength__obj022Kind2CamFront
#define obj022VecDiff_Struct obj022VecDiff_Struct__obj022Kind2CamFront
#define obj022AngleVec_Struct obj022AngleVec_Struct__obj022Kind2CamFront
typedef struct obj022VecDiff_Struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
} obj022VecDiff_Struct;
#define VEC ((obj022VecDiff_Struct *)&D_8021B028)
extern void plVecSetLength(f32 *, f32);
typedef struct obj022AngleVec_Struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
} obj022AngleVec_Struct;

struct obj022Kind2CamFront_Pos { u8 pad0[4]; f32 x; f32 y; f32 z; };
struct obj022Kind2CamFront_Mid { u8 pad0[0x12]; s16 unk12; u8 pad1[0x18]; struct obj022Kind2CamFront_Pos *unk2C; };
struct obj022Kind2CamFront_Mid2 { u8 pad0[0x2C]; struct obj022Kind2CamFront_Pos *unk2C; };
struct obj022Kind2CamFront_Obj { u8 pad0[0x24]; struct obj022Kind2CamFront_Mid2 *unk24; u8 pad1[0x34]; s32 unk5C; };

void obj022Kind2CamFront(struct obj022Kind2CamFront_Obj *arg0, s32 arg1) {
    s32 sp74;
    f32 sp68[3];
    obj022AngleVec_Struct sp5C;
    s8 sp5B;

    sp74 = arg0->unk5C;
    humanoidGetNodePos(sp68, arg1, (void *)sp74, 6);
    objTurnToPlayer(arg0, 0x100);
    if (D_8012CE9C(arg1, sp74, *(obj022Kind4Chase_Struct3 *)&D_80216EE8, 0xA) == 0) {
        encounterBannerShow();
        obj022AngleVec(((struct obj022Kind2CamFront_Mid *)arg0->unk24->unk2C)->unk12, &sp5C);
        plVecSetLength((f32 *)&sp5C, 22.0f);
        sp5B = D_8011AAF4("/hdisk1/u/nu64/rz011_usa/main/game/source/enemy/wanderer.c", 0x9A6, arg0, 0, 2, 1.0f,
            arg0->unk24->unk2C->x + sp5C.unk0 + VEC->unk0,
            arg0->unk24->unk2C->y + 5.0f + sp5C.unk4 + VEC->unk4,
            arg0->unk24->unk2C->z + sp5C.unk8 + VEC->unk8,
            1.0f, sp68[0], sp68[1], sp68[2], 3.0f, 35.0f, -1, -1);
        if (motionPlay(arg1, sp74) != 0 && sp5B == 0) {
            gobjSetMidProc(arg0, (s32)obj022StartBattle);
        }
    }
}
#undef VEC
#undef plVecSetLength
#undef obj022VecDiff_Struct
#undef obj022AngleVec_Struct

#define obj022FlagSet obj022FlagSet__obj022Destroy
void obj022FlagSet(s32 a0);

extern void objCommonHumanDestruct();

void obj022Destroy(s32 arg0, s32 arg1) {
    obj022FlagSet(0);
    gobjSetMidProc(arg0, objCommonHumanDestruct);
}
#undef obj022FlagSet


#undef obj022AngleToPoint

#undef obj022TurnToward








































/* hh-owned-pool obj022Kind4Setup 80218C64 80218CA0 */
/* hh-owned-pool obj022Kind1Setup 80218CA0 80218CA4 */
/* hh-owned-pool obj022TintFlash 80218CA8 80218CB0 */
/* hh-owned-pool obj022TintFade 80218CB0 80218CC0 */
/* hh-owned-pool obj022ContactCamLook 80218CC0 80218CC4 */
/* hh-owned-pool obj022Kind0CamRise 80218CD0 80218CE0 */
/* hh-owned-pool obj022LightShift 80218CE0 80218D08 */
/* hh-owned-pool obj022Kind0BelowCam 80218D08 80218D0C */
/* hh-owned-pool obj022Kind1CamFront 80218D24 80218D2C */
/* hh-owned-pool obj022Kind1Sub2CamFront 80218D2C 80218D34 */












/* hh-placed-function obj022CamEaseTo */
/* hh-placed-function obj022ContactCamMove */
/* hh-placed-function obj022Kind0ContactCam */
/* hh-placed-function obj022Kind0CamRise */
/* hh-placed-function obj022Kind0BelowCam */
/* hh-placed-function obj022Kind5ContactCam */
/* hh-placed-function obj022Kind1TurnToPlayer */
/* hh-placed-function obj022Kind1Sub0FacePlayer */
/* hh-placed-function obj022Kind1PlayMotion */
/* hh-placed-function obj022Kind1Sub2Leap */
/* hh-placed-function obj022Kind2DropCam */
/* hh-placed-function obj022LandCamHold */

#undef obj022DoorSideMismatch
