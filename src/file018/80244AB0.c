#include "common.h"
/* Readonly diagnostics, formerly frozen rodata_80244AB0_8025BF90. */
const u8 D_8025BF90[0x38] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/enemy/e_f40.c";


extern f32 gObj114Node6X;
extern f32 gObj114Node6Y;
extern f32 gObj114Node6Z;
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern f32 func_8002FC20(f32, void *);
extern s32 D_8012A94C(void *, s32);
extern s32 D_801BBC30[];
extern s32 D_8025C6E8;
extern s32 D_8025C7E0;
extern s32 D_8025C7E4;
extern s32 dobjCreateWrapper(void *, void *);
extern s32 gobjCollectDobjs(void *);
extern void dobjSetPriority(void *, s32);
extern s32 motionPlay();
extern s32 mathAtan2Tbl13(f32, f32);
extern s32 objStructStartSelfSet(s32, void *, u16, s32);
extern s32 objStructStart(void *, void (*)());
extern s32 objPlayerWithinXZ(void *, f32);
extern s32 objSetVelToPoint(void *, s32, s32, s32, f32);
extern s32 randInt(s32);
extern s32 objSetDobjKindModel(void *, s32, s32, s32);
extern s32 kindGetSegAddr(void *, s32, s32, s32);
extern s32 evtFlagTest(s32);
extern s32 modelCreate(void *, s32, s32, s32, void (*)());
#define obj114FightUpdate obj114FightUpdate__decl
extern s32 obj114FightUpdate();
extern s32 obj114CamIfPlayerLow(s32 arg0);
extern s8 D_8025C704;
extern u32 D_8025C708;
extern u8 *gObj114Instance;
extern u8 gSdataModelDobjDesc[];
extern u8 gRenderSilhouetteDecalDl[];
extern u8 D_801BBC0D;
extern u8 D_801BBF7C[];
extern u8 D_801BC3D8[];
extern u8 gObj119Desc[];
extern u8 D_80258F88[];
extern u8 gObj114ChildGfx[];
extern u8 D_80259098[];
extern const u8 D_8025C000[];
extern const u8 D_8025C038[];
extern const u8 D_8025C22C[];
extern const u8 D_8025C290[];
extern const u8 D_8025C300[];
extern const u8 D_8025C338[];
extern const u8 D_8025C468[];
extern u8 D_8025C705;
extern u8 D_8025C7E8;
#define obj114Motion2 obj114Motion2__decl
extern u8 obj114Motion2[];
#define obj114CamLine5C9 obj114CamLine5C9__decl
extern u8 obj114CamLine5C9[];
#define obj119WaitShow obj119WaitShow__decl
extern u8 obj119WaitShow[];
#define obj114ChildAMoveToPoint obj114ChildAMoveToPoint__decl
extern u8 obj114ChildAMoveToPoint[];
extern void D_800062F8(void *, s32);
extern void gobjCreateChild();
extern void gobjDestroy(void *);
extern void gobjSetMidProc(void *, void *);
extern void gobjSetPausable();
extern void sndPlay2(s32);
extern void sndSetParam(s32, s32, s16);
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern void objCommonDestruct();
extern void sndPlayPositional(f32, f32, s32, s32, f32, f32);
extern s32 objTurnToPoint(void *, f32, f32, s16);
extern s32 objTurnToPlayer(s32, s16);
extern void objTexAnimStart(s32, s32, s32, f32, s32, s32);
extern void *humanoidGetNodePos(void *, void *, void *, u16);
extern s32 mapViewAddMarker(s32, s32, s32, s32, s32);
extern void hudHpShow(void);
extern void sndSetVolByDist(f32, f32, s32, f32, u16);
extern void sndSetPanByDir(f32, f32, s32, u16);
extern void obj114BlendMotion();
extern void obj114WaitFlag13F(void *arg0, s32 arg1);
extern void obj114BlendMotion2();
extern void obj114WaitFlag140();
extern void obj114BlendMotion3();
extern void obj114BlendMotion6();
extern void obj114CamLine310();
extern void obj114CamLine370();
extern void obj114BlendMotion13();
extern void obj114BlendMotion16(void *arg0, s32 arg1);
extern void obj114Motion();
extern void obj114BlendMotion20();
extern void obj114CamLine521();
extern void obj114CamLine59D();
extern void obj114BlendMotion23();
extern void obj114WaitRestart();
extern void obj114Destroy();
extern void obj114ChildFlySound();
extern void obj114ChildAExplode();
extern void obj114ChildBExplode();
extern void obj114ChildCRun();

#undef obj114FightUpdate


#define D_8002FC20 D_8002FC20__obj114CamLine14D
#define D_80127430 D_80127430__obj114CamLine14D
#define D_801BBCD0 D_801BBCD0__obj114CamLine14D
#define D_80244AB0 D_80244AB0__obj114CamLine14D
#define D_80258F48 D_80258F48__obj114CamLine14D
#define D_8025BF90 D_8025BF90__obj114CamLine14D
#define gObj114ChildSlots gObj114ChildSlots__obj114CamLine14D
#define D_8025C7E6 D_8025C7E6__obj114CamLine14D
#define obj114Main_StructInner obj114Main_StructInner__obj114CamLine14D
#define obj114BlendMotion5_StructInner obj114BlendMotion5_StructInner__obj114CamLine14D
#define obj114BlendMotion7 obj114BlendMotion7__obj114CamLine14D
#define obj114BlendMotion7_Mid obj114BlendMotion7_Mid__obj114CamLine14D
#define obj114BlendMotion7_Node obj114BlendMotion7_Node__obj114CamLine14D
#define obj114BlendMotion7_Struct obj114BlendMotion7_Struct__obj114CamLine14D
#define obj114BlendMotion16_StructGlobal obj114BlendMotion16_StructGlobal__obj114CamLine14D
#define obj114BlendMotion18 obj114BlendMotion18__obj114CamLine14D
#define obj114BlendMotion18_Struct obj114BlendMotion18_Struct__obj114CamLine14D
#define obj114BlendMotion20_StructMid obj114BlendMotion20_StructMid__obj114CamLine14D
#define obj114BlendMotion20_StructNode obj114BlendMotion20_StructNode__obj114CamLine14D
#define obj114ChildAHit_StructTbl obj114ChildAHit_StructTbl__obj114CamLine14D
#define playerDamageRequestAngle playerDamageRequestAngle__obj114CamLine14D
#define AD(x, y) (((x) < (y)) ? -((x) - (y)) : ((x) - (y)))
typedef struct obj114BlendMotion5_StructInner {
    u8 pad0[0x78];
    s16 unk78;
} obj114BlendMotion5_StructInner;
typedef struct obj114BlendMotion7_Node {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} obj114BlendMotion7_Node;
typedef struct obj114BlendMotion7_Mid {
    u8 pad0[0x2C];
    obj114BlendMotion7_Node *unk2C;
} obj114BlendMotion7_Mid;
typedef struct obj114BlendMotion7_Struct {
    u8 pad0[0x24];
    obj114BlendMotion7_Mid *unk24;
    u8 pad28[0x34];
    obj114BlendMotion5_StructInner *unk5C;
} obj114BlendMotion7_Struct;
typedef struct obj114BlendMotion16_StructGlobal {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} obj114BlendMotion16_StructGlobal;
typedef struct obj114Main_StructInner {
    u8 pad0[0xE];
    u16 unkE;
    u8 pad10[0x68];
    s16 unk78;
} obj114Main_StructInner;
typedef struct obj114BlendMotion18_Struct {
    u8 pad0[0x5C];
    obj114Main_StructInner *unk5C;
    u8 pad60[0x34];
    s16 unk94;
} obj114BlendMotion18_Struct;
typedef struct obj114BlendMotion20_StructNode {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} obj114BlendMotion20_StructNode;
typedef struct obj114BlendMotion20_StructMid {
    u8 pad0[0x2C];
    obj114BlendMotion20_StructNode *unk2C;
} obj114BlendMotion20_StructMid;
typedef struct obj114ChildAHit_StructTbl {
    u8 unk0;
    u8 pad1[0x13];
} obj114ChildAHit_StructTbl;

typedef struct obj114FightUpdate_Node {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} obj114FightUpdate_Node;

typedef struct obj114FightUpdate_Mid {
    u8 pad0[0x2C];
    obj114FightUpdate_Node *unk2C;
} obj114FightUpdate_Mid;

typedef struct obj114FightUpdate_Struct {
    u8 pad0[0x24];
    obj114FightUpdate_Mid *unk24;
} obj114FightUpdate_Struct;

struct obj114BlendMotion20_StructMid;
extern struct obj114BlendMotion20_StructMid *D_801BBCD0;
extern s16 D_8025C7E6;
extern void playerDamageRequestAngle(s16, f32, f32, s16);
extern f32 D_8002FC20(f32);
extern s32 D_80127430(f32, f32, f32, u16, f32, f32);
extern const u8 D_8025BF90[];

/* used by later functions in this file before their own declarations */
struct obj114BlendMotion16_StructGlobal;
extern struct obj114BlendMotion16_StructGlobal D_80258F48;
struct obj114BlendMotion7_Struct;
void obj114BlendMotion7(struct obj114BlendMotion7_Struct *arg0, s32 arg1);
struct obj114BlendMotion18_Struct;
void obj114BlendMotion18(struct obj114BlendMotion18_Struct *arg0, s32 arg1);
#ifndef AD /* only in the real file, where this function comes first */
struct obj114ChildAHit_StructTbl;
extern struct obj114ChildAHit_StructTbl gObj114ChildSlots[];
#endif

s32 obj114FightUpdate(obj114FightUpdate_Struct *arg0) {
    obj114FightUpdate_Node *n;
    obj114FightUpdate_Node *m;
    f32 x;
    f32 sp50;
    f32 z, d, ax, az, dx, dy, dz;

    n = ((obj114FightUpdate_Mid *)D_801BBCD0)->unk2C;
    x = n->unk4;
    z = n->unkC;
    d = D_8002FC20(x * x + z * z);
    if (*(u8 *)&D_8025C704 != 0) {
        n = ((obj114FightUpdate_Mid *)D_801BBCD0)->unk2C;
        x = n->unk4;
        ax = (x < 0.0f) ? -x : x;
        z = n->unkC;
        az = (z < 0.0f) ? -z : z;
        if (az + ax > 40.0f) {
            camera_changeEX(D_8025BF90, 0x14D, arg0, 0, 1, 4.0f, (x / d) * -120.0f + x, 270.0f,
                          (z / d) * -120.0f + z, 4294967296.0f, x, n->unk8 + 20.0f, z, 0.0f, 35.0f, -1, -1);
        }
    }
    n = ((obj114FightUpdate_Mid *)D_801BBCD0)->unk2C;
    m = arg0->unk24->unk2C;
    sp50 = m->unk4;
    dx = n->unk4 - sp50;
    dy = n->unk8 - m->unk8;
    dz = n->unkC - m->unkC;
    if (dx * dx + dy * dy + dz * dz < 900.0f) {
        D_80127430(sp50, m->unk8, m->unkC, 0x6BD, (1.2f), 1.0f);
        playerDamageRequestAngle(arg0->unk24->unk2C->unk12, 2.0f, 2.0f, D_8025C7E6);
        return 0;
    }
    return 0;
}

/* later code in this file calls obj114FightUpdate() with no args: same address, K&R alias */
extern s32 D_80244AB0();
#undef AD
#undef D_8002FC20
#undef D_80127430
#undef D_801BBCD0
#undef D_80244AB0
#undef D_80258F48
#undef D_8025BF90
#undef gObj114ChildSlots
#undef D_8025C7E6
#undef obj114Main_StructInner
#undef obj114BlendMotion5_StructInner
#undef obj114BlendMotion7
#undef obj114BlendMotion7_Mid
#undef obj114BlendMotion7_Node
#undef obj114BlendMotion7_Struct
#undef obj114BlendMotion16_StructGlobal
#undef obj114BlendMotion18
#undef obj114BlendMotion18_Struct
#undef obj114BlendMotion20_StructMid
#undef obj114BlendMotion20_StructNode
#undef obj114ChildAHit_StructTbl
#undef playerDamageRequestAngle
#define obj114FightUpdate obj114FightUpdate__decl
















#define D_8002FC20 D_8002FC20__obj114CamLine169
#define D_80127430 D_80127430__obj114CamLine169
#define D_801BBCD0 D_801BBCD0__obj114CamLine169
#define D_8025BFC8 D_8025BFC8__obj114CamLine169
#define D_8025C7E6 D_8025C7E6__obj114CamLine169
#define obj114BlendMotion20_StructMid obj114BlendMotion20_StructMid__obj114CamLine169
#define obj114BlendMotion20_StructNode obj114BlendMotion20_StructNode__obj114CamLine169
#define playerDamageRequestAngle playerDamageRequestAngle__obj114CamLine169
typedef struct obj114BlendMotion20_StructNode {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} obj114BlendMotion20_StructNode;
typedef struct obj114BlendMotion20_StructMid {
    u8 pad0[0x2C];
    obj114BlendMotion20_StructNode *unk2C;
} obj114BlendMotion20_StructMid;
extern obj114BlendMotion20_StructMid *D_801BBCD0;
extern s16 D_8025C7E6;
extern void playerDamageRequestAngle(s16, f32, f32, s16);


extern u8 D_8025BFC8[];
extern f32 D_8002FC20(f32);
extern s32 D_80127430(f32, f32, f32, u16, f32, f32);

typedef struct obj114FightUpdate2_StructNode {
    u8 pad[4];
    f32 x, y, z;
    u8 pad10[2];
    s16 id;
} obj114FightUpdate2_StructNode;
typedef struct obj114FightUpdate2_StructMid {
    u8 pad[0x2C];
    obj114FightUpdate2_StructNode *node;
} obj114FightUpdate2_StructMid;
typedef struct obj114FightUpdate2_StructObj {
    u8 pad[0x24];
    obj114FightUpdate2_StructMid *mid;
} obj114FightUpdate2_StructObj;

#undef D_8002FC20
#undef D_80127430
#undef D_801BBCD0
#undef D_8025C7E6
#undef obj114BlendMotion20_StructMid
#undef obj114BlendMotion20_StructNode
#undef playerDamageRequestAngle
#define D_8002FC20 D_8002FC20__obj114CamLine169_31d75a95
#define D_80127430 D_80127430__obj114CamLine169_31d75a95
#define D_801BBCD0 D_801BBCD0__obj114CamLine169_31d75a95
#define D_8025C7E6 D_8025C7E6__obj114CamLine169_31d75a95
#define obj114FightUpdate2_StructMid obj114FightUpdate2_StructMid__obj114CamLine169_31d75a95
#define obj114FightUpdate2_StructNode obj114FightUpdate2_StructNode__obj114CamLine169_31d75a95
#define obj114FightUpdate2_StructObj obj114FightUpdate2_StructObj__obj114CamLine169_31d75a95
#define obj114BlendMotion20_StructMid obj114BlendMotion20_StructMid__obj114CamLine169_31d75a95
#define obj114BlendMotion20_StructNode obj114BlendMotion20_StructNode__obj114CamLine169_31d75a95
#define playerDamageRequestAngle playerDamageRequestAngle__obj114CamLine169_31d75a95
typedef struct obj114BlendMotion20_StructNode {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} obj114BlendMotion20_StructNode;
typedef struct obj114BlendMotion20_StructMid {
    u8 pad0[0x2C];
    obj114BlendMotion20_StructNode *unk2C;
} obj114BlendMotion20_StructMid;
extern obj114BlendMotion20_StructMid *D_801BBCD0;
extern s16 D_8025C7E6;
extern void playerDamageRequestAngle(s16, f32, f32, s16);
extern f32 D_8002FC20(f32);
extern s32 D_80127430(f32, f32, f32, u16, f32, f32);

typedef struct obj114FightUpdate2_StructNode {
    u8 pad[4];
    f32 x, y, z;
    u8 pad10[2];
    s16 id;
} obj114FightUpdate2_StructNode;
typedef struct obj114FightUpdate2_StructMid {
    u8 pad[0x2C];
    obj114FightUpdate2_StructNode *node;
} obj114FightUpdate2_StructMid;
typedef struct obj114FightUpdate2_StructObj {
    u8 pad[0x24];
    obj114FightUpdate2_StructMid *mid;
} obj114FightUpdate2_StructObj;

#undef D_8002FC20
#undef D_80127430
#undef D_801BBCD0
#undef D_8025C7E6
#undef obj114FightUpdate2_StructMid
#undef obj114FightUpdate2_StructNode
#undef obj114FightUpdate2_StructObj
#undef obj114BlendMotion20_StructMid
#undef obj114BlendMotion20_StructNode
#undef playerDamageRequestAngle
#define D_8002FC20 D_8002FC20__obj114CamLine169_4de1ef25
#define D_80127430 D_80127430__obj114CamLine169_4de1ef25
#define D_801BBCD0 D_801BBCD0__obj114CamLine169_4de1ef25
#define D_8025C7E6 D_8025C7E6__obj114CamLine169_4de1ef25
#define obj114FightUpdate2_StructMid obj114FightUpdate2_StructMid__obj114CamLine169_4de1ef25
#define obj114FightUpdate2_StructNode obj114FightUpdate2_StructNode__obj114CamLine169_4de1ef25
#define obj114FightUpdate2_StructObj obj114FightUpdate2_StructObj__obj114CamLine169_4de1ef25
#define obj114BlendMotion20_StructMid obj114BlendMotion20_StructMid__obj114CamLine169_4de1ef25
#define obj114BlendMotion20_StructNode obj114BlendMotion20_StructNode__obj114CamLine169_4de1ef25
#define playerDamageRequestAngle playerDamageRequestAngle__obj114CamLine169_4de1ef25
typedef struct obj114BlendMotion20_StructNode {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} obj114BlendMotion20_StructNode;
typedef struct obj114BlendMotion20_StructMid {
    u8 pad0[0x2C];
    obj114BlendMotion20_StructNode *unk2C;
} obj114BlendMotion20_StructMid;
extern obj114BlendMotion20_StructMid *D_801BBCD0;
extern s16 D_8025C7E6;
extern void playerDamageRequestAngle(s16, f32, f32, s16);
extern f32 D_8002FC20(f32);
extern s32 D_80127430(f32, f32, f32, u16, f32, f32);

typedef struct obj114FightUpdate2_StructNode {
    u8 pad[4];
    f32 x, y, z;
    u8 pad10[2];
    s16 id;
} obj114FightUpdate2_StructNode;
typedef struct obj114FightUpdate2_StructMid {
    u8 pad[0x2C];
    obj114FightUpdate2_StructNode *node;
} obj114FightUpdate2_StructMid;
typedef struct obj114FightUpdate2_StructObj {
    u8 pad[0x24];
    obj114FightUpdate2_StructMid *mid;
} obj114FightUpdate2_StructObj;


s32 obj114FightUpdate2(obj114FightUpdate2_StructObj *arg0) {
    f32 length;
    Vec3f pos;
    f32 dZ;
    f32 x, dx, dy;
    f32 z0, az, ax;
    obj114FightUpdate2_StructNode *p, *q;

    p = ((obj114FightUpdate2_StructMid *)D_801BBCD0)->node;
    x = p->x;
    z0 = p->z;
    length = D_8002FC20(x*x + z0*z0);
    if (*(u8 *)&D_8025C704 != 0) {
        p = ((obj114FightUpdate2_StructMid *)D_801BBCD0)->node;
        x = p->x;
        if (x < 0.0f) ax = -x; else ax = x;
        z0 = p->z;
        if (z0 < 0.0f) az = -z0; else az = z0;
        if (az + ax > 40.0f) {
            camera_changeEX("/hdisk1/u/nu64/rz011_usa/main/game/source/enemy/e_f40.c", 0x169, arg0, 0, 1, 4.0f,
                x / length * -120.0f + x, 270.0f,
                z0 / length * -120.0f + z0, 4294967296.0f,
                x, p->y + 20.0f, z0, 0.0f, 35.0f, -1, -1);
        }
    }
    p = ((obj114FightUpdate2_StructMid *)D_801BBCD0)->node;
    q = arg0->mid->node;
    pos.x = q->x;
    pos.y = q->y;
    dx = p->x - pos.x;
    pos.z = q->z;
    dy = p->y - pos.y;
    dZ = p->z - pos.z;
    if (dx*dx + dy*dy + dZ*dZ < 1600.0f) {
        D_80127430(pos.x, pos.y, pos.z, 0x6BD, 1.2f, 1.0f);
        playerDamageRequestAngle(arg0->mid->node->id, 2.0f, 2.0f, D_8025C7E6);
        return 0;
    }
    return 0;
}
#undef D_8002FC20
#undef D_80127430
#undef D_801BBCD0
#undef D_8025C7E6
#undef obj114FightUpdate2_StructMid
#undef obj114FightUpdate2_StructNode
#undef obj114FightUpdate2_StructObj
#undef obj114BlendMotion20_StructMid
#undef obj114BlendMotion20_StructNode
#undef playerDamageRequestAngle
/* Readonly diagnostics, formerly frozen rodata_80244AB0_8025C000. */
const u8 D_8025C000[0x38] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/enemy/e_f40.c";

#define D_8002FC20 D_8002FC20__obj114CamLine169_31d75a95
#define D_80127430 D_80127430__obj114CamLine169_31d75a95
#define D_801BBCD0 D_801BBCD0__obj114CamLine169_31d75a95
#define D_8025C7E6 D_8025C7E6__obj114CamLine169_31d75a95
#define obj114FightUpdate2_StructMid obj114FightUpdate2_StructMid__obj114CamLine169_31d75a95
#define obj114FightUpdate2_StructNode obj114FightUpdate2_StructNode__obj114CamLine169_31d75a95
#define obj114FightUpdate2_StructObj obj114FightUpdate2_StructObj__obj114CamLine169_31d75a95
#define obj114BlendMotion20_StructMid obj114BlendMotion20_StructMid__obj114CamLine169_31d75a95
#define obj114BlendMotion20_StructNode obj114BlendMotion20_StructNode__obj114CamLine169_31d75a95
#define playerDamageRequestAngle playerDamageRequestAngle__obj114CamLine169_31d75a95
#undef D_8002FC20
#undef D_80127430
#undef D_801BBCD0
#undef D_8025C7E6
#undef obj114FightUpdate2_StructMid
#undef obj114FightUpdate2_StructNode
#undef obj114FightUpdate2_StructObj
#undef obj114BlendMotion20_StructMid
#undef obj114BlendMotion20_StructNode
#undef playerDamageRequestAngle
#define D_8002FC20 D_8002FC20__obj114CamLine169
#define D_80127430 D_80127430__obj114CamLine169
#define D_801BBCD0 D_801BBCD0__obj114CamLine169
#define D_8025C7E6 D_8025C7E6__obj114CamLine169
#define obj114BlendMotion20_StructMid obj114BlendMotion20_StructMid__obj114CamLine169
#define obj114BlendMotion20_StructNode obj114BlendMotion20_StructNode__obj114CamLine169
#define playerDamageRequestAngle playerDamageRequestAngle__obj114CamLine169
#undef D_8002FC20
#undef D_80127430
#undef D_801BBCD0
#undef D_8025BFC8
#undef D_8025C7E6
#undef obj114BlendMotion20_StructMid
#undef obj114BlendMotion20_StructNode
#undef playerDamageRequestAngle






extern void *D_801BBCD0__obj114CamLine182;
typedef struct obj114CamIfPlayerLow_StructMid {
    u8 pad0[0x2C];
    u8 *unk2C;
} obj114CamIfPlayerLow_StructMid;


s32 obj114CamIfPlayerLow(s32 arg0) {
    if (*(f32 *)((*(obj114CamIfPlayerLow_StructMid **)&D_801BBCD0__obj114CamLine182)->unk2C + 8) < 199.0f) {
        camera_changeEX(D_8025C000, 0x182, arg0, 0, 1, 4.0f, 37.0f, 352.0f, 327.0f, 4294967296.0f, 28.0f, 324.0f, 346.0f, 0.0f, 35.0f, -1, -1);
        return 1;
    }
    return 0;
}





typedef struct obj114BlendMotion20_StructNode {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} obj114BlendMotion20_StructNode;
/* Readonly diagnostics, formerly frozen rodata_80244AB0_8025C000. */
const u8 D_8025C038[0x9C] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/enemy/e_f40.c\000"
    "2\r\000\000"
    "\245\300\245\303\245\267\245\345\263\253\273\317\r\000\000\000"
    "\245\300\245\303\245\267\245\345\244\277\244\301\245\335\241\274\245\272\r\000"
    "\245\300\245\303\245\267\245\345\303\346\r\000"
    "\245\300\245\303\245\267\245\345\263\253\273\317\r\000\000\000"
    "\245\300\245\303\245\267\245\345\244\277\244\301\245\335\241\274\245\272\r\000"
    "\245\300\245\303\245\267\245\345\303\346\r";

typedef struct obj114BlendMotion20_StructMid {
    u8 pad0[0x2C];
    obj114BlendMotion20_StructNode *unk2C;
} obj114BlendMotion20_StructMid;
extern obj114BlendMotion20_StructMid *D_801BBCD0;


s32 obj114ChildCCamIfPlayerLow(s32 arg0) {
    if (D_801BBCD0->unk2C->unk8 < 199.0f) {
        camera_changeEX(D_8025C038, 0x18D, (void *)arg0, 0, 1, 4.0f, -10.0f, 289.0f, 250.0f, 4294967296.0f, -8.0f, 278.0f, 283.0f, 0.0f, 35.0f, -1, -1);
        return 1;
    }
    return 0;
}

#define obj114BlendMotion obj114BlendMotion__obj114Main

typedef struct obj114Main_StructInner {
    u8 pad0[0xE];
    u16 unkE;
    u8 pad10[0x68];
    s16 unk78;
} obj114Main_StructInner;

typedef struct obj114Main_Struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x2C];
    obj114Main_StructInner *unk5C;
} obj114Main_Struct;

extern void obj114BlendMotion();

void obj114Main(obj114Main_Struct *arg0, s32 arg1) {
    obj114Main_StructInner *temp_v1;

    if (objStructStart(arg0, obj114Destroy) != 0) {
        D_8025C708 = 0;
        gobjSetPausable(arg0);
        arg0->unk2C |= 0x80;
        modelCreate(arg0, 0xF8, 2, 4, obj114BlendMotion);
        temp_v1 = arg0->unk5C;
        temp_v1->unkE |= 0x8000;
        temp_v1->unk78 = 1;
        if (D_801BBC0D == 0) {
            D_8025C7E0 = 100;
            D_8025C7E4 = 150;
        } else if (D_801BBC0D == 1U) {
            D_8025C7E0 = 200;
            D_8025C7E4 = 300;
        } else {
            D_8025C7E0 = 400;
            D_8025C7E4 = 600;
        }
    }
}
#undef obj114BlendMotion

#define obj114WaitFlag13F obj114WaitFlag13F__obj114BlendMotion
void obj114WaitFlag13F(void *arg0, s32 arg1);
typedef struct obj114BlendMotion16_StructGlobal {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} obj114BlendMotion16_StructGlobal;
extern s32 objMotionStep(s32, void *, obj114BlendMotion16_StructGlobal, s32);
struct obj114BlendMotion23_StructC {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern struct obj114BlendMotion23_StructC D_80258F0C;

typedef struct obj114BlendMotion_Sub {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u32 unk24;
    u8 pad28[8];
    u8 *unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
} obj114BlendMotion_Sub;
typedef struct obj114BlendMotion_Obj {
    u8 pad0[0x2C];
    obj114BlendMotion_Sub *unk2C;
} obj114BlendMotion_Obj;
typedef struct obj114BlendMotion_Ctl {
    u8 pad0[0xC];
    u16 unkC;
    u8 pad0E[0x6A];
    s16 unk78;
    u8 pad7A[0x1A];
    s16 unk94;
} obj114BlendMotion_Ctl;


void obj114BlendMotion(u8 *arg0, obj114BlendMotion_Obj **arg1) {
    obj114BlendMotion_Ctl *s0;
    s32 i;
    obj114BlendMotion_Obj **p;
    u8 *a3;
    f32 k;

    s0 = *(obj114BlendMotion_Ctl **)(arg0 + 0x5C);
    gObj114Instance = arg0;
    if (objMotionStep((s32)arg1, s0, *(obj114BlendMotion16_StructGlobal *)&D_80258F0C, 10) == 0) {
        motionPlay(arg1, s0);
        k = 0.0109999999f;
        (*arg1)->unk2C->unk18 = k;
        (*arg1)->unk2C->unk1C = k;
        (*arg1)->unk2C->unk20 = k;
        gobjCreateChild(D_801BBC30[1], gObj119Desc);
        i = 1;
        p = arg1 + 1;
        a3 = D_80258F88;
        if (s0->unkC >= 2) {
            a3 = (u8 *)((u32)D_80258F88 | 0x40000000);
            do {
                i++;
                p++;
                p[-1]->unk2C->unk24 = p[-1]->unk2C->unk24 | 0x100;
                p[-1]->unk2C->unk30 = a3;
                p[-1]->unk2C->unk48 = 0xFF;
                p[-1]->unk2C->unk49 = 0x96;
                p[-1]->unk2C->unk4A = 0x96;
                p[-1]->unk2C->unk4B = 0xFF;
            } while (i < s0->unkC);
        }
        s0->unk78 = 1;
        *(s16 *)(arg0 + 0x94) = 0x90;
        gobjSetMidProc(arg0, (void *)obj114WaitFlag13F);
    }
}
#undef obj114WaitFlag13F



typedef struct obj114WaitFlag13F_Arg0 {
    u8 pad0[0x5C];
    s32 unk5C;
} obj114WaitFlag13F_Arg0;
void obj114WaitFlag13F(void *arg0, s32 arg1) {
    s32 temp_a2;
    f32 sp18[3];

    temp_a2 = ((obj114WaitFlag13F_Arg0 *)arg0)->unk5C;
    humanoidGetNodePos(sp18, arg1, temp_a2, 6);
    gObj114Node6X = sp18[0];
    gObj114Node6Y = sp18[1];
    gObj114Node6Z = sp18[2];
    motionPlay(arg1, temp_a2);
    if (evtFlagTest(0x13F) != 0) {
        gobjSetMidProc(arg0, obj114BlendMotion2);
    }
}

#define D_80258F3C D_80258F3C__obj114BlendMotion2
#define objMotionStep objMotionStep__obj114BlendMotion2
#define obj114BlendMotion16_StructGlobal obj114BlendMotion16_StructGlobal__obj114BlendMotion2
#define obj114CamLine59D obj114CamLine59D__obj114BlendMotion2
typedef struct obj114BlendMotion16_StructGlobal {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} obj114BlendMotion16_StructGlobal;
extern s32 objMotionStep(s32, void *, obj114BlendMotion16_StructGlobal, s32);


typedef struct obj114BlendMotion2_StructInner {
    u8 pad0[0x78];
    u16 unk78;
} obj114BlendMotion2_StructInner;

typedef struct obj114BlendMotion2_Struct {
    u8 pad0[0x5C];
    obj114BlendMotion2_StructInner *unk5C;
    u8 pad60[0x34];
    s16 unk94;
} obj114BlendMotion2_Struct;

extern obj114BlendMotion16_StructGlobal D_80258F3C;
extern void obj114CamLine59D();

void obj114BlendMotion2(obj114BlendMotion2_Struct *arg0, s32 arg1) {
    f32 pos[4];
    obj114BlendMotion2_StructInner *inner;
    s32 timer;

    inner = arg0->unk5C;
    humanoidGetNodePos(pos, arg1, (s32) inner, 6);
    gObj114Node6X = pos[0];
    gObj114Node6Y = pos[1];
    gObj114Node6Z = pos[2];
    if (objMotionStep(arg1, inner, D_80258F3C, 10) == 0) {
        motionPlay(arg1, inner);
        timer = arg0->unk94--;
        if (timer == 0) {
            inner->unk78 = 1;
            D_8025C7E8 = 1;
            gobjSetMidProc(arg0, (void *) obj114CamLine59D);
            return;
        }
    }
}
#undef D_80258F3C
#undef objMotionStep
#undef obj114BlendMotion16_StructGlobal
#undef obj114CamLine59D

void func_802454BC(void) {
}

#define obj114FightBegin obj114FightBegin__obj114WaitFlag140

typedef struct obj114WaitFlag140_Struct {
    u8 pad0[0x24];
    obj114BlendMotion20_StructMid *unk24;
    u8 pad28[0x34];
    void *unk5C;
} obj114WaitFlag140_Struct;

struct obj114FightBegin_Struct;
void obj114FightBegin(struct obj114FightBegin_Struct *arg0, s32 *arg1);

void obj114WaitFlag140(obj114WaitFlag140_Struct *arg0, s32 arg1) {
    void *temp_a1;

    temp_a1 = arg0->unk5C;
    if (objMotionStep(arg1, temp_a1, *(obj114BlendMotion16_StructGlobal *)&D_80258F0C, 10) == 0) {
        motionPlay(arg1, temp_a1);
        arg0->unk24->unk2C->unk12 = 0x1000;
        if (evtFlagTest(0x140) != 0) {
            D_8025C7E8 = 0;
            ((s8 *)D_801BBF7C)[0x10] = 1;
            D_8025C704 = 1;
            gobjSetMidProc(arg0, obj114FightBegin);
        }
    }
}
#undef obj114FightBegin

extern obj114BlendMotion16_StructGlobal D_80258F3C;

typedef struct obj114FightBegin_StructInner {
    u8 pad0[0x1C];
    obj114BlendMotion16_StructGlobal unk1C;
    u8 pad28[0x50];
    s16 unk78;
} obj114FightBegin_StructInner;

typedef struct obj114FightBegin_Struct {
    u8 pad0[0x24];
    obj114CamIfPlayerLow_StructMid *unk24;
    u8 pad28[4];
    s32 unk2C;
    u8 pad30[0x1C];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
    u8 unk50;
    u8 pad51[3];
    s32 unk54;
    u8 pad58[4];
    obj114FightBegin_StructInner *unk5C;
} obj114FightBegin_Struct;


void obj114FightBegin(obj114FightBegin_Struct *arg0, s32 *arg1) {
    obj114FightBegin_StructInner *temp_v0;
    u8 *temp_v0_2;
    s32 value;

    temp_v0 = arg0->unk5C;
    temp_v0->unk1C = D_80258F3C;
    temp_v0->unk78 = 1;
    hudHpShow();
    D_801BC3D8[0x3BA] = 1;
    arg0->unk2C |= 0x23E0;
    arg0->unk4C = 0x1B;
    arg0->unk4D = 0x1B;
    arg0->unk4E = 0x1B;
    arg0->unk4F = 0;
    arg0->unk50 = 0xA;
    arg0->unk54 |= 0xE1;
    value = *arg1;
    temp_v0_2 = arg0->unk24->unk2C;
    mapViewAddMarker(value, 0, temp_v0_2 + 4, temp_v0_2 + 8, temp_v0_2 + 0xC);
    gobjSetMidProc(arg0, obj114BlendMotion3);
}

#undef obj114FightUpdate


#define gGameWork gGameWork__obj114BlendMotion3
#define D_80258F0C D_80258F0C__obj114BlendMotion3
#define D_80258F3C D_80258F3C__obj114BlendMotion3
#define D_8025C6F8 D_8025C6F8__obj114BlendMotion3
#define D_8025C6F9 D_8025C6F9__obj114BlendMotion3
#define D_8025C6FA D_8025C6FA__obj114BlendMotion3
#define D_8025C70C D_8025C70C__obj114BlendMotion3
#define D_8025C714 D_8025C714__obj114BlendMotion3
#define objMotionStep objMotionStep__obj114BlendMotion3
#define obj114FightUpdate obj114FightUpdate__obj114BlendMotion3
#define obj114BlendMotion4 obj114BlendMotion4__obj114BlendMotion3
#define obj114BlendMotion4_Mid obj114BlendMotion4_Mid__obj114BlendMotion3
#define obj114BlendMotion4_Node obj114BlendMotion4_Node__obj114BlendMotion3
#define obj114BlendMotion4_Struct obj114BlendMotion4_Struct__obj114BlendMotion3
#define obj114BlendMotion5_Struct obj114BlendMotion5_Struct__obj114BlendMotion3
#define obj114BlendMotion5_StructInner obj114BlendMotion5_StructInner__obj114BlendMotion3
#define obj114BlendMotion9 obj114BlendMotion9__obj114BlendMotion3
#define obj114BlendMotion9_Struct obj114BlendMotion9_Struct__obj114BlendMotion3
#define obj114BlendMotion9_StructI obj114BlendMotion9_StructI__obj114BlendMotion3
#define obj114BlendMotion9_StructM obj114BlendMotion9_StructM__obj114BlendMotion3
#define obj114BlendMotion9_StructN obj114BlendMotion9_StructN__obj114BlendMotion3
#define obj114BlendMotion11 obj114BlendMotion11__obj114BlendMotion3
#define obj114BlendMotion11_Struct obj114BlendMotion11_Struct__obj114BlendMotion3
#define obj114BlendMotion11_StructMid obj114BlendMotion11_StructMid__obj114BlendMotion3
#define obj114BlendMotion11_StructNode obj114BlendMotion11_StructNode__obj114BlendMotion3
#define obj114BlendMotion14 obj114BlendMotion14__obj114BlendMotion3
#define obj114BlendMotion14_Struct obj114BlendMotion14_Struct__obj114BlendMotion3
#define obj114BlendMotion14_StructMid obj114BlendMotion14_StructMid__obj114BlendMotion3
#define obj114BlendMotion14_StructNode obj114BlendMotion14_StructNode__obj114BlendMotion3
#define obj114BlendMotion16_StructGlobal obj114BlendMotion16_StructGlobal__obj114BlendMotion3
#define obj114BlendMotion17 obj114BlendMotion17__obj114BlendMotion3
#define obj114BlendMotion21 obj114BlendMotion21__obj114BlendMotion3
#define obj114CamLine59D obj114CamLine59D__obj114BlendMotion3
#define obj114BlendMotion23_StructC obj114BlendMotion23_StructC__obj114BlendMotion3
#define obj114ChildCInit_StructGlobal obj114ChildCInit_StructGlobal__obj114BlendMotion3
typedef struct obj114ChildCInit_StructGlobal {
    u8 pad0[0x104];
    u16 unk104;
    u8 pad106[0xBA2 - 0x106];
    u8 unkBA2;
} obj114ChildCInit_StructGlobal;
extern obj114ChildCInit_StructGlobal gGameWork;
struct obj114BlendMotion23_StructC {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern struct obj114BlendMotion23_StructC D_80258F0C;
typedef struct obj114BlendMotion16_StructGlobal {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} obj114BlendMotion16_StructGlobal;
extern obj114BlendMotion16_StructGlobal D_80258F3C;
extern s32 objMotionStep(s32, void *, obj114BlendMotion16_StructGlobal, s32);
extern s32 obj114FightUpdate();
typedef struct obj114BlendMotion4_Node {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} obj114BlendMotion4_Node;
typedef struct obj114BlendMotion4_Mid {
    u8 pad0[0x2C];
    obj114BlendMotion4_Node *unk2C;
} obj114BlendMotion4_Mid;
typedef struct obj114BlendMotion5_StructInner {
    u8 pad0[0x78];
    s16 unk78;
} obj114BlendMotion5_StructInner;
typedef struct obj114BlendMotion4_Struct {
    u8 pad0[0x24];
    obj114BlendMotion4_Mid *unk24;
    u8 pad28[0x34];
    obj114BlendMotion5_StructInner *unk5C;
} obj114BlendMotion4_Struct;
void obj114BlendMotion4(obj114BlendMotion4_Struct *arg0, s32 arg1);
typedef struct obj114BlendMotion5_Struct {
    u8 pad0[0x2C];
    s32 unk2C;
    s32 unk30;
    u8 pad34[0x28];
    obj114BlendMotion5_StructInner *unk5C;
    u8 pad60[0x34];
    s16 unk94;
    u8 pad96[0x6];
    s32 unk9C;
} obj114BlendMotion5_Struct;
typedef struct obj114BlendMotion9_StructI {
    u8 pad0[0x78];
    s16 unk78;
} obj114BlendMotion9_StructI;
typedef struct obj114BlendMotion9_StructN {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} obj114BlendMotion9_StructN;
typedef struct obj114BlendMotion9_StructM {
    u8 pad0[0x2C];
    obj114BlendMotion9_StructN *unk2C;
} obj114BlendMotion9_StructM;
typedef struct obj114BlendMotion9_Struct {
    u8 pad0[0x24];
    obj114BlendMotion9_StructM *unk24;
    u8 pad28[0x34];
    obj114BlendMotion9_StructI *unk5C;
} obj114BlendMotion9_Struct;
void obj114BlendMotion9(obj114BlendMotion9_Struct *arg0, s32 arg1);
typedef struct obj114BlendMotion11_StructNode {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} obj114BlendMotion11_StructNode;
typedef struct obj114BlendMotion11_StructMid {
    u8 pad0[0x2C];
    obj114BlendMotion11_StructNode *unk2C;
} obj114BlendMotion11_StructMid;
typedef struct obj114BlendMotion11_Struct {
    u8 pad0[0x24];
    obj114BlendMotion11_StructMid *unk24;
    u8 pad28[0x34];
    u8 *unk5C;
} obj114BlendMotion11_Struct;
void obj114BlendMotion11(obj114BlendMotion11_Struct *arg0, s32 arg1);
typedef struct obj114BlendMotion14_StructNode {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} obj114BlendMotion14_StructNode;
typedef struct obj114BlendMotion14_StructMid {
    u8 pad0[0x2C];
    obj114BlendMotion14_StructNode *unk2C;
} obj114BlendMotion14_StructMid;
typedef struct obj114BlendMotion14_Struct {
    u8 pad0[0x24];
    obj114BlendMotion14_StructMid *unk24;
    u8 pad28[0x34];
    u8 *unk5C;
} obj114BlendMotion14_Struct;
void obj114BlendMotion14(obj114BlendMotion14_Struct *arg0, s32 arg1);
extern void obj114CamLine59D();


typedef struct obj114BlendMotion3_StructPos {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
} obj114BlendMotion3_StructPos;

typedef struct obj114BlendMotion3_StructMid {
    u8 pad0[0x2C];
    obj114BlendMotion3_StructPos *unk2C;
} obj114BlendMotion3_StructMid;

extern u8 D_8025C6F8;
extern s8 D_8025C6F9;
extern u8 D_8025C6FA;
extern f32 D_8025C70C;
extern f32 D_8025C714;
extern u8 obj114BlendMotion17[];
extern u8 obj114BlendMotion21[];

#undef gGameWork
#undef D_80258F0C
#undef D_80258F3C
#undef D_8025C6F8
#undef D_8025C6F9
#undef D_8025C6FA
#undef D_8025C70C
#undef D_8025C714
#undef objMotionStep
#undef obj114FightUpdate
#undef obj114BlendMotion4
#undef obj114BlendMotion4_Mid
#undef obj114BlendMotion4_Node
#undef obj114BlendMotion4_Struct
#undef obj114BlendMotion5_Struct
#undef obj114BlendMotion5_StructInner
#undef obj114BlendMotion9
#undef obj114BlendMotion9_Struct
#undef obj114BlendMotion9_StructI
#undef obj114BlendMotion9_StructM
#undef obj114BlendMotion9_StructN
#undef obj114BlendMotion11
#undef obj114BlendMotion11_Struct
#undef obj114BlendMotion11_StructMid
#undef obj114BlendMotion11_StructNode
#undef obj114BlendMotion14
#undef obj114BlendMotion14_Struct
#undef obj114BlendMotion14_StructMid
#undef obj114BlendMotion14_StructNode
#undef obj114BlendMotion16_StructGlobal
#undef obj114BlendMotion17
#undef obj114BlendMotion21
#undef obj114CamLine59D
#undef obj114BlendMotion23_StructC
#undef obj114ChildCInit_StructGlobal
#define gGameWork gGameWork__obj114BlendMotion3_5985fc0c
#define D_80258F0C D_80258F0C__obj114BlendMotion3_5985fc0c
#define D_80258F3C D_80258F3C__obj114BlendMotion3_5985fc0c
#define D_8025C6F8 D_8025C6F8__obj114BlendMotion3_5985fc0c
#define D_8025C6F9 D_8025C6F9__obj114BlendMotion3_5985fc0c
#define D_8025C6FA D_8025C6FA__obj114BlendMotion3_5985fc0c
#define D_8025C70C D_8025C70C__obj114BlendMotion3_5985fc0c
#define D_8025C714 D_8025C714__obj114BlendMotion3_5985fc0c
#define objMotionStep objMotionStep__obj114BlendMotion3_5985fc0c
#define obj114FightUpdate obj114FightUpdate__obj114BlendMotion3_5985fc0c
#define obj114BlendMotion3_StructMid obj114BlendMotion3_StructMid__obj114BlendMotion3_5985fc0c
#define obj114BlendMotion3_StructPos obj114BlendMotion3_StructPos__obj114BlendMotion3_5985fc0c
#define obj114BlendMotion4 obj114BlendMotion4__obj114BlendMotion3_5985fc0c
#define obj114BlendMotion4_Mid obj114BlendMotion4_Mid__obj114BlendMotion3_5985fc0c
#define obj114BlendMotion4_Node obj114BlendMotion4_Node__obj114BlendMotion3_5985fc0c
#define obj114BlendMotion4_Struct obj114BlendMotion4_Struct__obj114BlendMotion3_5985fc0c
#define obj114BlendMotion5_Struct obj114BlendMotion5_Struct__obj114BlendMotion3_5985fc0c
#define obj114BlendMotion5_StructInner obj114BlendMotion5_StructInner__obj114BlendMotion3_5985fc0c
#define obj114BlendMotion9 obj114BlendMotion9__obj114BlendMotion3_5985fc0c
#define obj114BlendMotion9_Struct obj114BlendMotion9_Struct__obj114BlendMotion3_5985fc0c
#define obj114BlendMotion9_StructI obj114BlendMotion9_StructI__obj114BlendMotion3_5985fc0c
#define obj114BlendMotion9_StructM obj114BlendMotion9_StructM__obj114BlendMotion3_5985fc0c
#define obj114BlendMotion9_StructN obj114BlendMotion9_StructN__obj114BlendMotion3_5985fc0c
#define obj114BlendMotion11 obj114BlendMotion11__obj114BlendMotion3_5985fc0c
#define obj114BlendMotion11_Struct obj114BlendMotion11_Struct__obj114BlendMotion3_5985fc0c
#define obj114BlendMotion11_StructMid obj114BlendMotion11_StructMid__obj114BlendMotion3_5985fc0c
#define obj114BlendMotion11_StructNode obj114BlendMotion11_StructNode__obj114BlendMotion3_5985fc0c
#define obj114BlendMotion14 obj114BlendMotion14__obj114BlendMotion3_5985fc0c
#define obj114BlendMotion14_Struct obj114BlendMotion14_Struct__obj114BlendMotion3_5985fc0c
#define obj114BlendMotion14_StructMid obj114BlendMotion14_StructMid__obj114BlendMotion3_5985fc0c
#define obj114BlendMotion14_StructNode obj114BlendMotion14_StructNode__obj114BlendMotion3_5985fc0c
#define obj114BlendMotion16_StructGlobal obj114BlendMotion16_StructGlobal__obj114BlendMotion3_5985fc0c
#define obj114BlendMotion17 obj114BlendMotion17__obj114BlendMotion3_5985fc0c
#define obj114BlendMotion21 obj114BlendMotion21__obj114BlendMotion3_5985fc0c
#define obj114CamLine59D obj114CamLine59D__obj114BlendMotion3_5985fc0c
#define obj114BlendMotion23_StructC obj114BlendMotion23_StructC__obj114BlendMotion3_5985fc0c
#define obj114ChildCInit_StructGlobal obj114ChildCInit_StructGlobal__obj114BlendMotion3_5985fc0c
typedef struct obj114ChildCInit_StructGlobal {
    u8 pad0[0x104];
    u16 unk104;
    u8 pad106[0xBA2 - 0x106];
    u8 unkBA2;
} obj114ChildCInit_StructGlobal;
extern obj114ChildCInit_StructGlobal gGameWork;
struct obj114BlendMotion23_StructC {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern struct obj114BlendMotion23_StructC D_80258F0C;
typedef struct obj114BlendMotion16_StructGlobal {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} obj114BlendMotion16_StructGlobal;
extern obj114BlendMotion16_StructGlobal D_80258F3C;
extern s32 objMotionStep(s32, void *, obj114BlendMotion16_StructGlobal, s32);
extern s32 obj114FightUpdate();
typedef struct obj114BlendMotion4_Node {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} obj114BlendMotion4_Node;
typedef struct obj114BlendMotion4_Mid {
    u8 pad0[0x2C];
    obj114BlendMotion4_Node *unk2C;
} obj114BlendMotion4_Mid;
typedef struct obj114BlendMotion5_StructInner {
    u8 pad0[0x78];
    s16 unk78;
} obj114BlendMotion5_StructInner;
typedef struct obj114BlendMotion4_Struct {
    u8 pad0[0x24];
    obj114BlendMotion4_Mid *unk24;
    u8 pad28[0x34];
    obj114BlendMotion5_StructInner *unk5C;
} obj114BlendMotion4_Struct;
void obj114BlendMotion4(obj114BlendMotion4_Struct *arg0, s32 arg1);
typedef struct obj114BlendMotion5_Struct {
    u8 pad0[0x2C];
    s32 unk2C;
    s32 unk30;
    u8 pad34[0x28];
    obj114BlendMotion5_StructInner *unk5C;
    u8 pad60[0x34];
    s16 unk94;
    u8 pad96[0x6];
    s32 unk9C;
} obj114BlendMotion5_Struct;
typedef struct obj114BlendMotion9_StructI {
    u8 pad0[0x78];
    s16 unk78;
} obj114BlendMotion9_StructI;
typedef struct obj114BlendMotion9_StructN {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} obj114BlendMotion9_StructN;
typedef struct obj114BlendMotion9_StructM {
    u8 pad0[0x2C];
    obj114BlendMotion9_StructN *unk2C;
} obj114BlendMotion9_StructM;
typedef struct obj114BlendMotion9_Struct {
    u8 pad0[0x24];
    obj114BlendMotion9_StructM *unk24;
    u8 pad28[0x34];
    obj114BlendMotion9_StructI *unk5C;
} obj114BlendMotion9_Struct;
void obj114BlendMotion9(obj114BlendMotion9_Struct *arg0, s32 arg1);
typedef struct obj114BlendMotion11_StructNode {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} obj114BlendMotion11_StructNode;
typedef struct obj114BlendMotion11_StructMid {
    u8 pad0[0x2C];
    obj114BlendMotion11_StructNode *unk2C;
} obj114BlendMotion11_StructMid;
typedef struct obj114BlendMotion11_Struct {
    u8 pad0[0x24];
    obj114BlendMotion11_StructMid *unk24;
    u8 pad28[0x34];
    u8 *unk5C;
} obj114BlendMotion11_Struct;
void obj114BlendMotion11(obj114BlendMotion11_Struct *arg0, s32 arg1);
typedef struct obj114BlendMotion14_StructNode {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} obj114BlendMotion14_StructNode;
typedef struct obj114BlendMotion14_StructMid {
    u8 pad0[0x2C];
    obj114BlendMotion14_StructNode *unk2C;
} obj114BlendMotion14_StructMid;
typedef struct obj114BlendMotion14_Struct {
    u8 pad0[0x24];
    obj114BlendMotion14_StructMid *unk24;
    u8 pad28[0x34];
    u8 *unk5C;
} obj114BlendMotion14_Struct;
void obj114BlendMotion14(obj114BlendMotion14_Struct *arg0, s32 arg1);
extern void obj114CamLine59D();


typedef struct obj114BlendMotion3_StructPos {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
} obj114BlendMotion3_StructPos;

typedef struct obj114BlendMotion3_StructMid {
    u8 pad0[0x2C];
    obj114BlendMotion3_StructPos *unk2C;
} obj114BlendMotion3_StructMid;

extern u8 D_8025C6F8;
extern s8 D_8025C6F9;
extern u8 D_8025C6FA;
extern f32 D_8025C70C;
extern f32 D_8025C714;
extern u8 obj114BlendMotion17[];
extern u8 obj114BlendMotion21[];

void obj114BlendMotion3(obj114BlendMotion5_Struct *arg0, s32 arg1) {
    obj114BlendMotion5_StructInner *sp2C;
    obj114BlendMotion3_StructPos *p;
    f32 dx;
    f32 dz;
    s8 *q;

    sp2C = arg0->unk5C;
    arg0->unk2C |= 0x80;
    if (obj114FightUpdate() != 0) {
        return;
    }
    if (D_8025C6FA != 0) {
        if (objMotionStep(arg1, sp2C, *(obj114BlendMotion16_StructGlobal *)&D_80258F0C, 0xA) == 0) {
            motionPlay(arg1, sp2C);
        }
        return;
    }
    if (objMotionStep(arg1, sp2C, D_80258F3C, 0xA) != 0) {
        return;
    }
    arg0->unk2C |= 0x80;
    motionPlay(arg1, sp2C);
    if (D_8025C6F8 != 0) {
        if (objPlayerWithinXZ(arg0, 2.7e+02f) == 0) {
            sp2C->unk78 = 1;
            arg0->unk2C &= ~0x80;
            gobjSetMidProc(arg0, obj114BlendMotion11);
            return;
        }
    } else {
        if (objPlayerWithinXZ(arg0, 6.3e+02f) == 0) {
            sp2C->unk78 = 1;
            arg0->unk2C &= ~0x80;
            gobjSetMidProc(arg0, obj114BlendMotion14);
            return;
        }
    }
    if (D_8025C6F8 != 0) {
        if (objPlayerWithinXZ(arg0, 234.0f) == 0) {
            q = &D_8025C6F9;
            *q = 1;
            if ((u8)*q == 0) {
                gobjSetMidProc(arg0, obj114BlendMotion4);
                goto l_end;
            }
            D_8025C708 = 1;
            p = (*(obj114BlendMotion3_StructMid **)((u8 *)&gGameWork + 0xE0))->unk2C;
            dx = D_8025C70C - p->unk4;
            dz = D_8025C714 - p->unkC;
            if (dx * dx + dz * dz < (1e+04f)) {
                sp2C->unk78 = 1;
                arg0->unk2C &= ~0x80;
                if (*(u16 *)((u8 *)&gGameWork + 0x30) & 1) {
                    gobjSetMidProc(arg0, obj114CamLine59D);
                } else {
                    gobjSetMidProc(arg0, obj114BlendMotion21);
                }
                return;
            }
        } else {
            D_8025C708 = 0;
        }
    } else {
        if (objPlayerWithinXZ(arg0, 108.0f) == 0) {
            D_8025C708 = 1;
            p = (*(obj114BlendMotion3_StructMid **)((u8 *)&gGameWork + 0xE0))->unk2C;
            dx = D_8025C70C - p->unk4;
            dz = D_8025C714 - p->unkC;
            if (dx * dx + dz * dz < (2.25e+04f)) {
                sp2C->unk78 = 1;
                arg0->unk2C &= ~0x80;
                gobjSetMidProc(arg0, obj114BlendMotion21);
            }
        } else {
            D_8025C708 = 0;
        }
    }
l_end:
    if (objPlayerWithinXZ(arg0, 54.0f) != 0) {
        sp2C->unk78 = 1;
        arg0->unk2C &= ~0x80;
        gobjSetMidProc(arg0, obj114BlendMotion17);
        return;
    }
    if (D_8025C6F8 != 0 && objPlayerWithinXZ(arg0, 108.0f) != 0) {
        sp2C->unk78 = 1;
        arg0->unk2C &= ~0x80;
        gobjSetMidProc(arg0, obj114BlendMotion9);
        return;
    }
    objTurnToPlayer(arg0, 0x16);
}
#undef gGameWork
#undef D_80258F0C
#undef D_80258F3C
#undef D_8025C6F8
#undef D_8025C6F9
#undef D_8025C6FA
#undef D_8025C70C
#undef D_8025C714
#undef objMotionStep
#undef obj114FightUpdate
#undef obj114BlendMotion3_StructMid
#undef obj114BlendMotion3_StructPos
#undef obj114BlendMotion4
#undef obj114BlendMotion4_Mid
#undef obj114BlendMotion4_Node
#undef obj114BlendMotion4_Struct
#undef obj114BlendMotion5_Struct
#undef obj114BlendMotion5_StructInner
#undef obj114BlendMotion9
#undef obj114BlendMotion9_Struct
#undef obj114BlendMotion9_StructI
#undef obj114BlendMotion9_StructM
#undef obj114BlendMotion9_StructN
#undef obj114BlendMotion11
#undef obj114BlendMotion11_Struct
#undef obj114BlendMotion11_StructMid
#undef obj114BlendMotion11_StructNode
#undef obj114BlendMotion14
#undef obj114BlendMotion14_Struct
#undef obj114BlendMotion14_StructMid
#undef obj114BlendMotion14_StructNode
#undef obj114BlendMotion16_StructGlobal
#undef obj114BlendMotion17
#undef obj114BlendMotion21
#undef obj114CamLine59D
#undef obj114BlendMotion23_StructC
#undef obj114ChildCInit_StructGlobal
#define gGameWork gGameWork__obj114BlendMotion3
#define D_80258F0C D_80258F0C__obj114BlendMotion3
#define D_80258F3C D_80258F3C__obj114BlendMotion3
#define D_8025C6F8 D_8025C6F8__obj114BlendMotion3
#define D_8025C6F9 D_8025C6F9__obj114BlendMotion3
#define D_8025C6FA D_8025C6FA__obj114BlendMotion3
#define D_8025C70C D_8025C70C__obj114BlendMotion3
#define D_8025C714 D_8025C714__obj114BlendMotion3
#define objMotionStep objMotionStep__obj114BlendMotion3
#define obj114FightUpdate obj114FightUpdate__obj114BlendMotion3
#define obj114BlendMotion4 obj114BlendMotion4__obj114BlendMotion3
#define obj114BlendMotion4_Mid obj114BlendMotion4_Mid__obj114BlendMotion3
#define obj114BlendMotion4_Node obj114BlendMotion4_Node__obj114BlendMotion3
#define obj114BlendMotion4_Struct obj114BlendMotion4_Struct__obj114BlendMotion3
#define obj114BlendMotion5_Struct obj114BlendMotion5_Struct__obj114BlendMotion3
#define obj114BlendMotion5_StructInner obj114BlendMotion5_StructInner__obj114BlendMotion3
#define obj114BlendMotion9 obj114BlendMotion9__obj114BlendMotion3
#define obj114BlendMotion9_Struct obj114BlendMotion9_Struct__obj114BlendMotion3
#define obj114BlendMotion9_StructI obj114BlendMotion9_StructI__obj114BlendMotion3
#define obj114BlendMotion9_StructM obj114BlendMotion9_StructM__obj114BlendMotion3
#define obj114BlendMotion9_StructN obj114BlendMotion9_StructN__obj114BlendMotion3
#define obj114BlendMotion11 obj114BlendMotion11__obj114BlendMotion3
#define obj114BlendMotion11_Struct obj114BlendMotion11_Struct__obj114BlendMotion3
#define obj114BlendMotion11_StructMid obj114BlendMotion11_StructMid__obj114BlendMotion3
#define obj114BlendMotion11_StructNode obj114BlendMotion11_StructNode__obj114BlendMotion3
#define obj114BlendMotion14 obj114BlendMotion14__obj114BlendMotion3
#define obj114BlendMotion14_Struct obj114BlendMotion14_Struct__obj114BlendMotion3
#define obj114BlendMotion14_StructMid obj114BlendMotion14_StructMid__obj114BlendMotion3
#define obj114BlendMotion14_StructNode obj114BlendMotion14_StructNode__obj114BlendMotion3
#define obj114BlendMotion16_StructGlobal obj114BlendMotion16_StructGlobal__obj114BlendMotion3
#define obj114BlendMotion17 obj114BlendMotion17__obj114BlendMotion3
#define obj114BlendMotion21 obj114BlendMotion21__obj114BlendMotion3
#define obj114CamLine59D obj114CamLine59D__obj114BlendMotion3
#define obj114BlendMotion23_StructC obj114BlendMotion23_StructC__obj114BlendMotion3
#define obj114ChildCInit_StructGlobal obj114ChildCInit_StructGlobal__obj114BlendMotion3
#undef gGameWork
#undef D_80258F0C
#undef D_80258F3C
#undef D_8025C6F8
#undef D_8025C6F9
#undef D_8025C6FA
#undef D_8025C70C
#undef D_8025C714
#undef objMotionStep
#undef obj114FightUpdate
#undef obj114BlendMotion4
#undef obj114BlendMotion4_Mid
#undef obj114BlendMotion4_Node
#undef obj114BlendMotion4_Struct
#undef obj114BlendMotion5_Struct
#undef obj114BlendMotion5_StructInner
#undef obj114BlendMotion9
#undef obj114BlendMotion9_Struct
#undef obj114BlendMotion9_StructI
#undef obj114BlendMotion9_StructM
#undef obj114BlendMotion9_StructN
#undef obj114BlendMotion11
#undef obj114BlendMotion11_Struct
#undef obj114BlendMotion11_StructMid
#undef obj114BlendMotion11_StructNode
#undef obj114BlendMotion14
#undef obj114BlendMotion14_Struct
#undef obj114BlendMotion14_StructMid
#undef obj114BlendMotion14_StructNode
#undef obj114BlendMotion16_StructGlobal
#undef obj114BlendMotion17
#undef obj114BlendMotion21
#undef obj114CamLine59D
#undef obj114BlendMotion23_StructC
#undef obj114ChildCInit_StructGlobal
#define obj114FightUpdate obj114FightUpdate__decl

#define obj114BlendMotion5 obj114BlendMotion5__obj114BlendMotion4
typedef struct obj114BlendMotion5_StructInner {
    u8 pad0[0x78];
    s16 unk78;
} obj114BlendMotion5_StructInner;
typedef struct obj114BlendMotion5_Struct {
    u8 pad0[0x2C];
    s32 unk2C;
    s32 unk30;
    u8 pad34[0x28];
    obj114BlendMotion5_StructInner *unk5C;
    u8 pad60[0x34];
    s16 unk94;
    u8 pad96[0x6];
    s32 unk9C;
} obj114BlendMotion5_Struct;
void obj114BlendMotion5(obj114BlendMotion5_Struct *arg0, s32 arg1);


typedef struct obj114BlendMotion4_Node {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} obj114BlendMotion4_Node;
typedef struct obj114BlendMotion4_Mid {
    u8 pad0[0x2C];
    obj114BlendMotion4_Node *unk2C;
} obj114BlendMotion4_Mid;
typedef struct obj114BlendMotion4_Struct {
    u8 pad0[0x24];
    obj114BlendMotion4_Mid *unk24;
    u8 pad28[0x34];
    obj114BlendMotion5_StructInner *unk5C;
} obj114BlendMotion4_Struct;

#undef obj114BlendMotion5
#define D_80244AB0 D_80244AB0__obj114BlendMotion4_d1b47d61
#define D_80258F3C D_80258F3C__obj114BlendMotion4_d1b47d61
#define objMotionStep objMotionStep__obj114BlendMotion4_d1b47d61
#define obj114BlendMotion4_Mid obj114BlendMotion4_Mid__obj114BlendMotion4_d1b47d61
#define obj114BlendMotion4_Node obj114BlendMotion4_Node__obj114BlendMotion4_d1b47d61
#define obj114BlendMotion4_Struct obj114BlendMotion4_Struct__obj114BlendMotion4_d1b47d61
#define obj114BlendMotion5 obj114BlendMotion5__obj114BlendMotion4_d1b47d61
#define obj114BlendMotion5_Struct obj114BlendMotion5_Struct__obj114BlendMotion4_d1b47d61
#define obj114BlendMotion5_StructInner obj114BlendMotion5_StructInner__obj114BlendMotion4_d1b47d61
#define obj114BlendMotion16_StructGlobal obj114BlendMotion16_StructGlobal__obj114BlendMotion4_d1b47d61
extern s32 D_80244AB0();
typedef struct obj114BlendMotion16_StructGlobal {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} obj114BlendMotion16_StructGlobal;
extern obj114BlendMotion16_StructGlobal D_80258F3C;
extern s32 objMotionStep(s32, void *, obj114BlendMotion16_StructGlobal, s32);
typedef struct obj114BlendMotion4_Node {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} obj114BlendMotion4_Node;
typedef struct obj114BlendMotion4_Mid {
    u8 pad0[0x2C];
    obj114BlendMotion4_Node *unk2C;
} obj114BlendMotion4_Mid;
typedef struct obj114BlendMotion5_StructInner {
    u8 pad0[0x78];
    s16 unk78;
} obj114BlendMotion5_StructInner;
typedef struct obj114BlendMotion4_Struct {
    u8 pad0[0x24];
    obj114BlendMotion4_Mid *unk24;
    u8 pad28[0x34];
    obj114BlendMotion5_StructInner *unk5C;
} obj114BlendMotion4_Struct;
typedef struct obj114BlendMotion5_Struct {
    u8 pad0[0x2C];
    s32 unk2C;
    s32 unk30;
    u8 pad34[0x28];
    obj114BlendMotion5_StructInner *unk5C;
    u8 pad60[0x34];
    s16 unk94;
    u8 pad96[0x6];
    s32 unk9C;
} obj114BlendMotion5_Struct;
void obj114BlendMotion5(obj114BlendMotion5_Struct *arg0, s32 arg1);

typedef struct obj114BlendMotion4_StructWork {
    f32 goalX;
    obj114BlendMotion5_StructInner *inner;
    obj114BlendMotion4_Node *node;
    s32 angle;
    s32 context;
    f32 goalZ;
} obj114BlendMotion4_StructWork;

void obj114BlendMotion4(obj114BlendMotion4_Struct *arg0, s32 arg1) {
    obj114BlendMotion4_StructWork work;

    work.inner = arg0->unk5C;
    work.context = arg1;
    if (D_80244AB0() == 0) {
        D_8025C708 = 0;
        if (objMotionStep(work.context, work.inner, D_80258F3C, 0xA) == 0) {
            motionPlay(work.context, work.inner);
            work.node = arg0->unk24->unk2C;
            work.goalX = 0.0f;
            work.goalZ = 350.0f;
            work.angle = (arg0->unk24->unk2C->unk12 - mathAtan2Tbl13(work.goalX - work.node->unk4, work.goalZ - *(f32 *)&work.node->unkC)) & 0x1FFF & 0xFFFF;
            if ((work.angle < 0x200) || ((work.angle >= 0x1E01) && (work.angle < 0x1FFF))) {
                work.inner->unk78 = 1;
                work.node = arg0->unk24->unk2C;
                sndPlayPositional(work.node->unk4, work.node->unk8, work.node->unkC, 0x66A, 1.79999995f, 1.0f);
                gobjSetMidProc(arg0, obj114BlendMotion5);
            }
            objTurnToPoint(arg0, work.goalX, work.goalZ, 0x40);
        }
    }
}
#undef D_80244AB0
#undef D_80258F3C
#undef objMotionStep
#undef obj114BlendMotion4_Mid
#undef obj114BlendMotion4_Node
#undef obj114BlendMotion4_Struct
#undef obj114BlendMotion5
#undef obj114BlendMotion5_Struct
#undef obj114BlendMotion5_StructInner
#undef obj114BlendMotion16_StructGlobal
#define obj114BlendMotion5 obj114BlendMotion5__obj114BlendMotion4
#undef obj114BlendMotion5

extern obj114BlendMotion16_StructGlobal D_80258F18;




void obj114BlendMotion5(obj114BlendMotion5_Struct *arg0, s32 arg1) {
    obj114BlendMotion5_StructInner *sp2C;

    sp2C = arg0->unk5C;
    if ((obj114FightUpdate(arg0) == 0) && (objMotionStep(arg1, sp2C, D_80258F18, 0xA) == 0) && (motionPlay(arg1, sp2C) != 0)) {
        arg0->unk2C = arg0->unk2C | 0x80;
        sp2C->unk78 = 1;
        arg0->unk94 = (s16) (randInt(0x40) + 0x40);
        arg0->unk9C = arg0->unk30;
        gobjSetMidProc(arg0, obj114BlendMotion6);
    }
}

#define D_80258F48 D_80258F48__obj114BlendMotion6
#define obj114BlendMotion7 obj114BlendMotion7__obj114BlendMotion6
#define obj114BlendMotion7_Mid obj114BlendMotion7_Mid__obj114BlendMotion6
#define obj114BlendMotion7_Node obj114BlendMotion7_Node__obj114BlendMotion6
#define obj114BlendMotion7_Struct obj114BlendMotion7_Struct__obj114BlendMotion6
typedef struct obj114BlendMotion7_Node {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} obj114BlendMotion7_Node;
typedef struct obj114BlendMotion7_Mid {
    u8 pad0[0x2C];
    obj114BlendMotion7_Node *unk2C;
} obj114BlendMotion7_Mid;
typedef struct obj114BlendMotion7_Struct {
    u8 pad0[0x24];
    obj114BlendMotion7_Mid *unk24;
    u8 pad28[0x34];
    obj114BlendMotion5_StructInner *unk5C;
} obj114BlendMotion7_Struct;
extern void obj114BlendMotion7(obj114BlendMotion7_Struct *arg0, s32 arg1);
extern obj114BlendMotion16_StructGlobal D_80258F48;
typedef struct obj114BlendMotion6_Struct {
    u8 pad0[0x24];
    obj114BlendMotion20_StructMid *unk24;
    u8 pad28[0x34];
    void *unk5C;
} obj114BlendMotion6_Struct;
extern s32 D_8012A7F4(void *, f32, f32, s32);

#undef D_80258F48
#undef obj114FightUpdate
#undef obj114BlendMotion7
#undef obj114BlendMotion7_Struct
#define D_80258F48 D_80258F48__obj114BlendMotion6_df51a15e
#define objMotionStep objMotionStep__obj114BlendMotion6_df51a15e
#define obj114FightUpdate obj114FightUpdate__obj114BlendMotion6_df51a15e
#define obj114FightUpdate_Mid obj114FightUpdate_Mid__obj114BlendMotion6_df51a15e
#define obj114FightUpdate_Node obj114FightUpdate_Node__obj114BlendMotion6_df51a15e
#define obj114FightUpdate_Struct obj114FightUpdate_Struct__obj114BlendMotion6_df51a15e
#define obj114BlendMotion5_StructInner obj114BlendMotion5_StructInner__obj114BlendMotion6_df51a15e
#define obj114BlendMotion6_Struct obj114BlendMotion6_Struct__obj114BlendMotion6_df51a15e
#define obj114BlendMotion7 obj114BlendMotion7__obj114BlendMotion6_df51a15e
#define obj114BlendMotion7_Struct obj114BlendMotion7_Struct__obj114BlendMotion6_df51a15e
#define obj114BlendMotion7_StructMid obj114BlendMotion7_StructMid__obj114BlendMotion6_df51a15e
#define obj114BlendMotion7_StructNode obj114BlendMotion7_StructNode__obj114BlendMotion6_df51a15e
#define obj114BlendMotion16_StructGlobal obj114BlendMotion16_StructGlobal__obj114BlendMotion6_df51a15e
#define obj114BlendMotion20_StructMid obj114BlendMotion20_StructMid__obj114BlendMotion6_df51a15e
#define obj114BlendMotion20_StructNode obj114BlendMotion20_StructNode__obj114BlendMotion6_df51a15e
typedef struct obj114BlendMotion16_StructGlobal {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} obj114BlendMotion16_StructGlobal;
extern struct obj114BlendMotion16_StructGlobal D_80258F48;
extern s32 objMotionStep(s32, void *, obj114BlendMotion16_StructGlobal, s32);
typedef struct obj114FightUpdate_Node {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} obj114FightUpdate_Node;
typedef struct obj114FightUpdate_Mid {
    u8 pad0[0x2C];
    obj114FightUpdate_Node *unk2C;
} obj114FightUpdate_Mid;
typedef struct obj114FightUpdate_Struct {
    u8 pad0[0x24];
    obj114FightUpdate_Mid *unk24;
} obj114FightUpdate_Struct;
s32 obj114FightUpdate(obj114FightUpdate_Struct *arg0);
typedef struct obj114BlendMotion5_StructInner {
    u8 pad0[0x78];
    s16 unk78;
} obj114BlendMotion5_StructInner;
typedef struct obj114BlendMotion7_StructNode {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} obj114BlendMotion7_StructNode;
typedef struct obj114BlendMotion7_StructMid {
    u8 pad0[0x2C];
    obj114BlendMotion7_StructNode *unk2C;
} obj114BlendMotion7_StructMid;
typedef struct obj114BlendMotion7_Struct {
    u8 pad0[0x24];
    obj114BlendMotion7_StructMid *unk24;
    u8 pad28[0x34];
    obj114BlendMotion5_StructInner *unk5C;
} obj114BlendMotion7_Struct;
void obj114BlendMotion7(struct obj114BlendMotion7_Struct *arg0, s32 arg1);
typedef struct obj114BlendMotion20_StructNode {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} obj114BlendMotion20_StructNode;
typedef struct obj114BlendMotion20_StructMid {
    u8 pad0[0x2C];
    obj114BlendMotion20_StructNode *unk2C;
} obj114BlendMotion20_StructMid;

typedef struct obj114BlendMotion6_Struct {
    u8 pad0[0x24];
    obj114BlendMotion20_StructMid *unk24;
    u8 pad28[0x34];
    void *unk5C;
} obj114BlendMotion6_Struct;

void obj114BlendMotion6(obj114BlendMotion6_Struct *arg0, s32 arg1) {
    void *sp24;
    obj114BlendMotion20_StructNode *n;
    f32 x;
    f32 a;
    f32 b;

    sp24 = arg0->unk5C;
    if (obj114FightUpdate(arg0) != 0) {
        return;
    }
    if (objMotionStep(arg1, sp24, D_80258F48, 0xA) != 0) {
        return;
    }
    motionPlay(arg1, sp24);
    D_8012A7F4(arg0, 0.0f, 350.0f, 0x100);
    n = arg0->unk24->unk2C;
    x = n->unk4;
    if (x < 0.0f) {
        a = -x;
    } else {
        a = x;
    }
    x = n->unkC;
    if (350.0f < x) {
        b = -(350.0f - x);
    } else {
        b = 350.0f - x;
    }
    if (b + a < 40.0f) {
        gobjSetMidProc(arg0, obj114BlendMotion7);
    } else {
        return;
    }
}
#undef D_80258F48
#undef objMotionStep
#undef obj114FightUpdate
#undef obj114FightUpdate_Mid
#undef obj114FightUpdate_Node
#undef obj114FightUpdate_Struct
#undef obj114BlendMotion5_StructInner
#undef obj114BlendMotion6_Struct
#undef obj114BlendMotion7
#undef obj114BlendMotion7_Struct
#undef obj114BlendMotion7_StructMid
#undef obj114BlendMotion7_StructNode
#undef obj114BlendMotion16_StructGlobal
#undef obj114BlendMotion20_StructMid
#undef obj114BlendMotion20_StructNode
#define D_80258F48 D_80258F48__obj114BlendMotion6
#define obj114FightUpdate obj114FightUpdate__decl
#define obj114BlendMotion7 obj114BlendMotion7__obj114BlendMotion6
#define obj114BlendMotion7_Struct obj114BlendMotion7_Struct__obj114BlendMotion6
#undef D_80258F48
#undef obj114BlendMotion7
#undef obj114BlendMotion7_Mid
#undef obj114BlendMotion7_Node
#undef obj114BlendMotion7_Struct

#define obj114BlendMotion8 obj114BlendMotion8__obj114BlendMotion7
typedef struct obj114BlendMotion8_StructInner {
    u8 pad0[0x78];
    s16 unk78;
} obj114BlendMotion8_StructInner;
typedef struct obj114BlendMotion8_Struct {
    u8 pad0[0x2C];
    s32 unk2C;
    s32 unk30;
    u8 pad34[0x28];
    obj114BlendMotion8_StructInner *unk5C;
    u8 pad60[0x34];
    s16 unk94;
    u8 pad96[0x6];
    s32 unk9C;
} obj114BlendMotion8_Struct;
void obj114BlendMotion8(obj114BlendMotion8_Struct *arg0, s32 arg1);

typedef struct obj114BlendMotion7_Node {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} obj114BlendMotion7_Node;
typedef struct obj114BlendMotion7_Mid {
    u8 pad0[0x2C];
    obj114BlendMotion7_Node *unk2C;
} obj114BlendMotion7_Mid;
typedef struct obj114BlendMotion7_Struct {
    u8 pad0[0x24];
    obj114BlendMotion7_Mid *unk24;
    u8 pad28[0x34];
    obj114BlendMotion5_StructInner *unk5C;
} obj114BlendMotion7_Struct;

#undef obj114FightUpdate
#undef obj114BlendMotion8
#define D_80258F3C D_80258F3C__obj114BlendMotion7_5083ec30
#define objMotionStep objMotionStep__obj114BlendMotion7_5083ec30
#define obj114FightUpdate obj114FightUpdate__obj114BlendMotion7_5083ec30
#define obj114FightUpdate_Mid obj114FightUpdate_Mid__obj114BlendMotion7_5083ec30
#define obj114FightUpdate_Node obj114FightUpdate_Node__obj114BlendMotion7_5083ec30
#define obj114FightUpdate_Struct obj114FightUpdate_Struct__obj114BlendMotion7_5083ec30
#define obj114BlendMotion5_StructInner obj114BlendMotion5_StructInner__obj114BlendMotion7_5083ec30
#define obj114BlendMotion7_Struct obj114BlendMotion7_Struct__obj114BlendMotion7_5083ec30
#define obj114BlendMotion8 obj114BlendMotion8__obj114BlendMotion7_5083ec30
#define obj114BlendMotion16_StructGlobal obj114BlendMotion16_StructGlobal__obj114BlendMotion7_5083ec30
typedef struct obj114BlendMotion16_StructGlobal {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} obj114BlendMotion16_StructGlobal;
extern obj114BlendMotion16_StructGlobal D_80258F3C;
extern s32 objMotionStep(s32, void *, obj114BlendMotion16_StructGlobal, s32);
typedef struct obj114FightUpdate_Node {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} obj114FightUpdate_Node;
typedef struct obj114FightUpdate_Mid {
    u8 pad0[0x2C];
    obj114FightUpdate_Node *unk2C;
} obj114FightUpdate_Mid;
typedef struct obj114FightUpdate_Struct {
    u8 pad0[0x24];
    obj114FightUpdate_Mid *unk24;
} obj114FightUpdate_Struct;
s32 obj114FightUpdate(obj114FightUpdate_Struct *arg0);
typedef struct obj114BlendMotion5_StructInner {
    u8 pad0[0x78];
    s16 unk78;
} obj114BlendMotion5_StructInner;
void obj114BlendMotion8(struct obj114BlendMotion8_Struct *arg0, s32 arg1);

typedef struct obj114BlendMotion7_StructNode {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} obj114BlendMotion7_StructNode;
typedef struct obj114BlendMotion7_StructMid {
    u8 pad0[0x2C];
    obj114BlendMotion7_StructNode *unk2C;
} obj114BlendMotion7_StructMid;
typedef struct obj114BlendMotion7_Struct {
    u8 pad0[0x24];
    obj114BlendMotion7_StructMid *unk24;
    u8 pad28[0x34];
    obj114BlendMotion5_StructInner *unk5C;
} obj114BlendMotion7_Struct;
typedef struct obj114BlendMotion7_StructWork {
    f32 x;
    obj114BlendMotion5_StructInner *inner;
    f32 y;
    s32 z;
} obj114BlendMotion7_StructWork;

void obj114BlendMotion7(obj114BlendMotion7_Struct *arg0, s32 arg1) {
    s32 v;
    obj114BlendMotion7_StructNode *n;
    obj114BlendMotion7_StructWork work;

    work.inner = arg0->unk5C;
    if (obj114FightUpdate((obj114FightUpdate_Struct *)arg0) == 0) {
        D_8025C708 = 0;
        if (objMotionStep(arg1, work.inner, D_80258F3C, 0xA) == 0) {
            motionPlay(arg1, work.inner);
            n = arg0->unk24->unk2C;
            v = (arg0->unk24->unk2C->unk12 - mathAtan2Tbl13(0.0f - n->unk4, 420.0f - *(f32 *)&n->unkC)) & 0x1FFF & 0xFFFF;
            if ((v < 0x200) || ((v >= 0x1E01) && (v < 0x1FFF))) {
                work.inner->unk78 = 1;
                n = arg0->unk24->unk2C;
                work.x = n->unk4;
                work.y = n->unk8;
                work.z = n->unkC;
                sndPlayPositional(work.x, work.y, work.z, 0x66A, 1.79999995f, 1.0f);
                gobjSetMidProc(arg0, obj114BlendMotion8);
            }
            objTurnToPoint(arg0, 0.0f, 420.0f, 0x40);
        }
    }
}
#undef D_80258F3C
#undef objMotionStep
#undef obj114FightUpdate
#undef obj114FightUpdate_Mid
#undef obj114FightUpdate_Node
#undef obj114FightUpdate_Struct
#undef obj114BlendMotion5_StructInner
#undef obj114BlendMotion7_Struct
#undef obj114BlendMotion8
#undef obj114BlendMotion16_StructGlobal
#define obj114FightUpdate obj114FightUpdate__decl
#define obj114BlendMotion8 obj114BlendMotion8__obj114BlendMotion7
#undef obj114BlendMotion8





void obj114BlendMotion8(obj114BlendMotion8_Struct *arg0, s32 arg1) {
    obj114BlendMotion8_StructInner *sp2C;

    sp2C = arg0->unk5C;
    if ((obj114FightUpdate(arg0) == 0) && (objMotionStep(arg1, sp2C, D_80258F18, 0xA) == 0) && (motionPlay(arg1, sp2C) != 0)) {
        arg0->unk2C = arg0->unk2C | 0x80;
        sp2C->unk78 = 1;
        arg0->unk94 = (s16) (randInt(0x40) + 0x40);
        arg0->unk9C = arg0->unk30;
        gobjSetMidProc(arg0, obj114CamLine310);
    }
}

#undef obj114FightUpdate




/* Readonly diagnostics, formerly frozen rodata_80244AB0_8025C000. */
const u8 D_8025C0D4[0x98] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/enemy/e_f40.c\000"
    "\312\311\244\362\270\253\244\353\245\342\241\274\245\311   %x  %x\r\000\000\000\000"
    "\312\311\244\313\270\376\244\253\244\303\244\306\244\244\244\353\r\000\000\000"
    "\245\300\245\303\245\267\245\345\263\253\273\317\r\000\000\000"
    "\245\300\245\303\245\267\245\345\244\277\244\301\245\335\241\274\245\272\r\000"
    "\245\300\245\303\245\267\245\345\303\346\r";

#define D_8002FC20 D_8002FC20__obj114CamLine310
#define D_8013A334 D_8013A334__obj114CamLine310
#define gGameWork gGameWork__obj114CamLine310
#define D_80244AB0 D_80244AB0__obj114CamLine310
#define D_80258F48 D_80258F48__obj114CamLine310
#define D_8025C0D4 D_8025C0D4__obj114CamLine310
#define D_8025C6F4 D_8025C6F4__obj114CamLine310
#define colLineTestEnemy colLineTestEnemy__obj114CamLine310
#define objMotionStep objMotionStep__obj114CamLine310
#define camShakeStart camShakeStart__obj114CamLine310
#define obj114FightUpdate_Mid obj114FightUpdate_Mid__obj114CamLine310
#define obj114FightUpdate_Node obj114FightUpdate_Node__obj114CamLine310
#define obj114BlendMotion10 obj114BlendMotion10__obj114CamLine310
#define obj114BlendMotion16_StructGlobal obj114BlendMotion16_StructGlobal__obj114CamLine310
#define obj114CamLine47F obj114CamLine47F__obj114CamLine310
#define obj114BlendMotion19 obj114BlendMotion19__obj114CamLine310
#define obj114ChildCInit_StructGlobal obj114ChildCInit_StructGlobal__obj114CamLine310
extern f32 D_8002FC20(f32);
extern s32 D_8013A334(f32 *, s32, s32, s32);
typedef struct obj114ChildCInit_StructGlobal {
    u8 pad0[0x104];
    u16 unk104;
    u8 pad106[0xBA2 - 0x106];
    u8 unkBA2;
} obj114ChildCInit_StructGlobal;
extern obj114ChildCInit_StructGlobal gGameWork;
typedef struct obj114BlendMotion16_StructGlobal {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} obj114BlendMotion16_StructGlobal;
extern struct obj114BlendMotion16_StructGlobal D_80258F48;
extern s32 objMotionStep(s32, void *, obj114BlendMotion16_StructGlobal, s32);
extern s32 D_80244AB0();
#define obj114FightUpdate D_80244AB0
typedef struct obj114FightUpdate_Node {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} obj114FightUpdate_Node;
typedef struct obj114FightUpdate_Mid {
    u8 pad0[0x2C];
    obj114FightUpdate_Node *unk2C;
} obj114FightUpdate_Mid;


typedef struct obj114CamLine310_StructInner {
    u8 pad0[0x78];
    s16 unk78;
} obj114CamLine310_StructInner;
typedef struct obj114CamLine310_Struct {
    u8 pad0[0x24];
    obj114FightUpdate_Mid *unk24;
    u8 pad28[0x8];
    s32 unk30;
    u8 pad34[0x28];
    obj114CamLine310_StructInner *unk5C;
    u8 pad60[0x34];
    s16 unk94;
    u8 pad96[0x6];
    s32 unk9C;
} obj114CamLine310_Struct;
extern s32 colLineTestEnemy(f32, f32, f32, f32, f32, f32);
extern void camShakeStart(f32, s32, s32, f32, f32);
extern const u8 D_8025C0D4[];

extern u8 D_8025C6F4[];
void obj114BlendMotion10();
void obj114CamLine47F();
void obj114BlendMotion19();

#define N (arg0->unk24->unk2C)

void obj114CamLine310(obj114CamLine310_Struct *arg0, s32 arg1) {
    obj114CamLine310_StructInner *sp8C;
    f32 sp80[3];
    f32 x, z;
    f32 sp74;
    f32 y;
    f32 s;

    sp8C = arg0->unk5C;
    if (obj114FightUpdate() == 0 && objMotionStep(arg1, sp8C, D_80258F48, 0xA) == 0) {
        motionPlay(arg1, sp8C);
        if (!(arg0->unk9C & 0x88)) {
            sp74 = mathSinTbl13(N->unk12);
            if (colLineTestEnemy((x = N->unk4), (y = N->unk8 + 20.0f), (z = N->unkC), sp74 * 50.0f + x, y, mathCosTbl13(N->unk12) * 50.0f + z) != 0) {
                s = *(f32 *)((u8 *)&gGameWork + 0x368) - N->unk4;
                z = *(f32 *)((u8 *)&gGameWork + 0x370) - N->unkC;
                if (s * s + z * z > 1600.0f) {
                    D_8013A334(sp80, arg1, (s32)sp8C, 6);
                    x = N->unk4;
                    z = N->unkC;
                    s = D_8002FC20(x * x + z * z);
                    camera_changeEX(D_8025C0D4, 0x310, arg0, 0, 1, 4.0f, (x = N->unk4) / s * -150.0f + x, 230.0f, (z = N->unkC) / s * -150.0f + z, 4294967296.0f, sp80[0], sp80[1], sp80[2], 0.0f, 35.0f, -1, -1);
                    D_8025C704 = 0;
                    if (*(s32 *)D_801BBF7C == *(s32 *)D_8025C6F4) {
                        gobjSetMidProc(arg0, obj114BlendMotion10);
                        return;
                    }
                }
            }
            if (arg0->unk30 & 0x50) {
                sp8C->unk78 = 1;
                sndPlayPositional(N->unk4, N->unk8, *(s32 *)&N->unkC, 0x337, 1.20000005f, 1.0f);
                camShakeStart(2.0f, 0, 0x1E, 0.7f, 5.0f);
                gobjSetMidProc(arg0, obj114CamLine47F);
                return;
            }
        }
        {
            s32 f;
            arg0->unk9C = arg0->unk30;
            f = arg0->unk94-- == 0;
            if (f) {
                sp8C->unk78 = 1;
                gobjSetMidProc(arg0, obj114BlendMotion19);
            }
        }
    }
}
#undef obj114FightUpdate
#undef N
#undef D_8002FC20
#undef D_8013A334
#undef gGameWork
#undef D_80244AB0
#undef D_80258F48
#undef D_8025C0D4
#undef D_8025C6F4
#undef colLineTestEnemy
#undef objMotionStep
#undef camShakeStart
#undef obj114FightUpdate_Mid
#undef obj114FightUpdate_Node
#undef obj114BlendMotion10
#undef obj114BlendMotion16_StructGlobal
#undef obj114CamLine47F
#undef obj114BlendMotion19
#undef obj114ChildCInit_StructGlobal
#define obj114FightUpdate obj114FightUpdate__decl

#define obj114WaitFightUpdate obj114WaitFightUpdate__obj114BlendMotion9
typedef struct obj114WaitFightUpdate_Struct {
    u8 pad0[0x2C];
    s32 unk2C;
    s32 unk30;
    u8 pad34[0x28];
    u8 *unk5C;
    u8 pad60[0x34];
    s16 unk94;
    u8 pad96[0x6];
    s32 unk9C;
} obj114WaitFightUpdate_Struct;
void obj114WaitFightUpdate(obj114WaitFightUpdate_Struct *arg0, s32 arg1);

typedef struct obj114BlendMotion9_StructN {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} obj114BlendMotion9_StructN;
typedef struct obj114BlendMotion9_StructM {
    u8 pad0[0x2C];
    obj114BlendMotion9_StructN *unk2C;
} obj114BlendMotion9_StructM;
typedef struct obj114BlendMotion9_StructI {
    u8 pad0[0x78];
    s16 unk78;
} obj114BlendMotion9_StructI;
typedef struct obj114BlendMotion9_Struct {
    u8 pad0[0x24];
    obj114BlendMotion9_StructM *unk24;
    u8 pad28[0x34];
    obj114BlendMotion9_StructI *unk5C;
} obj114BlendMotion9_Struct;

#undef obj114FightUpdate
#undef obj114WaitFightUpdate
#define D_801BBCD0 D_801BBCD0__obj114BlendMotion9_82059ed9
#define D_80258F3C D_80258F3C__obj114BlendMotion9_82059ed9
#define objMotionStep objMotionStep__obj114BlendMotion9_82059ed9
#define obj114FightUpdate obj114FightUpdate__obj114BlendMotion9_82059ed9
#define obj114FightUpdate_Mid obj114FightUpdate_Mid__obj114BlendMotion9_82059ed9
#define obj114FightUpdate_Node obj114FightUpdate_Node__obj114BlendMotion9_82059ed9
#define obj114FightUpdate_Struct obj114FightUpdate_Struct__obj114BlendMotion9_82059ed9
#define obj114BlendMotion9_Struct obj114BlendMotion9_Struct__obj114BlendMotion9_82059ed9
#define obj114BlendMotion9_StructI obj114BlendMotion9_StructI__obj114BlendMotion9_82059ed9
#define obj114BlendMotion9_StructM obj114BlendMotion9_StructM__obj114BlendMotion9_82059ed9
#define obj114BlendMotion9_StructN obj114BlendMotion9_StructN__obj114BlendMotion9_82059ed9
#define obj114WaitFightUpdate obj114WaitFightUpdate__obj114BlendMotion9_82059ed9
#define obj114WaitFightUpdate_Struct obj114WaitFightUpdate_Struct__obj114BlendMotion9_82059ed9
#define obj114BlendMotion16_StructGlobal obj114BlendMotion16_StructGlobal__obj114BlendMotion9_82059ed9
#define obj114BlendMotion20_StructMid obj114BlendMotion20_StructMid__obj114BlendMotion9_82059ed9
#define obj114BlendMotion20_StructNode obj114BlendMotion20_StructNode__obj114BlendMotion9_82059ed9
typedef struct obj114BlendMotion20_StructNode {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} obj114BlendMotion20_StructNode;
typedef struct obj114BlendMotion20_StructMid {
    u8 pad0[0x2C];
    obj114BlendMotion20_StructNode *unk2C;
} obj114BlendMotion20_StructMid;
extern struct obj114BlendMotion20_StructMid *D_801BBCD0;
typedef struct obj114BlendMotion16_StructGlobal {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} obj114BlendMotion16_StructGlobal;
extern obj114BlendMotion16_StructGlobal D_80258F3C;
extern s32 objMotionStep(s32, void *, obj114BlendMotion16_StructGlobal, s32);
typedef struct obj114FightUpdate_Node {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} obj114FightUpdate_Node;
typedef struct obj114FightUpdate_Mid {
    u8 pad0[0x2C];
    obj114FightUpdate_Node *unk2C;
} obj114FightUpdate_Mid;
typedef struct obj114FightUpdate_Struct {
    u8 pad0[0x24];
    obj114FightUpdate_Mid *unk24;
} obj114FightUpdate_Struct;
s32 obj114FightUpdate(obj114FightUpdate_Struct *arg0);
typedef struct obj114BlendMotion9_StructI {
    u8 pad0[0x78];
    s16 unk78;
} obj114BlendMotion9_StructI;
typedef struct obj114BlendMotion9_StructN {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} obj114BlendMotion9_StructN;
typedef struct obj114BlendMotion9_StructM {
    u8 pad0[0x2C];
    obj114BlendMotion9_StructN *unk2C;
} obj114BlendMotion9_StructM;
typedef struct obj114BlendMotion9_Struct {
    u8 pad0[0x24];
    obj114BlendMotion9_StructM *unk24;
    u8 pad28[0x34];
    obj114BlendMotion9_StructI *unk5C;
} obj114BlendMotion9_Struct;
typedef struct obj114WaitFightUpdate_Struct obj114WaitFightUpdate_Struct;
void obj114WaitFightUpdate(obj114WaitFightUpdate_Struct *arg0, s32 arg1);

typedef struct obj114BlendMotion9_StructDelta {
    f32 x;
    f32 z;
} obj114BlendMotion9_StructDelta;

typedef struct obj114BlendMotion9_StructFacing {
    obj114BlendMotion9_StructI *inner;
    s32 targetAngle;
    s32 relativeAngle;
    obj114BlendMotion16_StructGlobal *range;
    void (*next)(obj114WaitFightUpdate_Struct *, s32);
} obj114BlendMotion9_StructFacing;

typedef struct obj114BlendMotion9_StructPosition {
    f32 x;
    f32 y;
    s32 z;
} obj114BlendMotion9_StructPosition;

void obj114BlendMotion9(obj114BlendMotion9_Struct *arg0, s32 arg1) {
    obj114BlendMotion9_StructFacing facing;
    obj114BlendMotion9_StructDelta delta;
    obj114BlendMotion9_StructPosition position;

    facing.inner = arg0->unk5C;
    facing.range = &D_80258F3C;
    facing.next = obj114WaitFightUpdate;
    if (obj114FightUpdate((obj114FightUpdate_Struct *)arg0) == 0) {
        D_8025C708 = 0;
        delta.x = D_801BBCD0->unk2C->unk4 - arg0->unk24->unk2C->unk4;
        delta.z = D_801BBCD0->unk2C->unkC - *(f32 *)&arg0->unk24->unk2C->unkC;
        facing.targetAngle = mathAtan2Tbl13(delta.x, delta.z);
        facing.relativeAngle = (u16)((arg0->unk24->unk2C->unk12 - facing.targetAngle) & 0x1FFF);
        if (facing.relativeAngle < 0x200 || (facing.relativeAngle >= 0x1E01 && facing.relativeAngle < 0x1FFF)) {
            facing.inner->unk78 = 1;
            position.x = arg0->unk24->unk2C->unk4;
            position.y = arg0->unk24->unk2C->unk8;
            position.z = arg0->unk24->unk2C->unkC;
            sndPlayPositional(position.x, position.y, position.z, 0x66A, 1.8f, 1.0f);
            gobjSetMidProc(arg0, facing.next);
        }
        if (objMotionStep(arg1, facing.inner, *facing.range, 0xA) == 0) {
            motionPlay(arg1, facing.inner);
            objTurnToPlayer(arg0, 0x40);
        }
    }
}
#undef D_801BBCD0
#undef D_80258F3C
#undef objMotionStep
#undef obj114FightUpdate
#undef obj114FightUpdate_Mid
#undef obj114FightUpdate_Node
#undef obj114FightUpdate_Struct
#undef obj114BlendMotion9_Struct
#undef obj114BlendMotion9_StructI
#undef obj114BlendMotion9_StructM
#undef obj114BlendMotion9_StructN
#undef obj114WaitFightUpdate
#undef obj114WaitFightUpdate_Struct
#undef obj114BlendMotion16_StructGlobal
#undef obj114BlendMotion20_StructMid
#undef obj114BlendMotion20_StructNode
#define obj114FightUpdate obj114FightUpdate__decl
#define obj114WaitFightUpdate obj114WaitFightUpdate__obj114BlendMotion9
#undef obj114WaitFightUpdate




#undef obj114FightUpdate
#define obj114FightUpdate obj114FightUpdate__obj114WaitFightUpdate
#define obj114FightUpdate_Mid obj114FightUpdate_Mid__obj114WaitFightUpdate
#define obj114FightUpdate_Node obj114FightUpdate_Node__obj114WaitFightUpdate
#define obj114FightUpdate_Struct obj114FightUpdate_Struct__obj114WaitFightUpdate
#define obj114WaitFightUpdate_Struct obj114WaitFightUpdate_Struct__obj114WaitFightUpdate
#define obj114CamLine370 obj114CamLine370__obj114WaitFightUpdate
typedef struct obj114FightUpdate_Node {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} obj114FightUpdate_Node;
typedef struct obj114FightUpdate_Mid {
    u8 pad0[0x2C];
    obj114FightUpdate_Node *unk2C;
} obj114FightUpdate_Mid;
typedef struct obj114FightUpdate_Struct {
    u8 pad0[0x24];
    obj114FightUpdate_Mid *unk24;
} obj114FightUpdate_Struct;
s32 obj114FightUpdate(obj114FightUpdate_Struct *arg0);
extern void obj114CamLine370();

struct obj114WaitFightUpdate_Struct {
  u8 pad0[0x2C];
  s32 unk2C;
  s32 unk30;
  u8 pad34[0x28];
  u8 *unk5C;
  u8 pad60[0x34];
  s16 unk94;
  u8 pad96[6];
  s32 unk9C;
};

void obj114WaitFightUpdate(struct obj114WaitFightUpdate_Struct *arg0, s32 arg1)
{
  u8 *inner;

  do {
    inner = arg0->unk5C;
  } while (0);
  if (obj114FightUpdate(arg0) == 0)
  {
    arg0->unk2C |= 0x80;
    *(s16 *)(inner + 0x78) = 1;
    arg0->unk94 = randInt(0x40) + 0x40;
    arg0->unk9C = arg0->unk30;
    gobjSetMidProc(arg0, (void *) obj114CamLine370);
  }
}
#undef obj114FightUpdate
#undef obj114FightUpdate_Mid
#undef obj114FightUpdate_Node
#undef obj114FightUpdate_Struct
#undef obj114WaitFightUpdate_Struct
#undef obj114CamLine370
/* Readonly diagnostics, formerly frozen rodata_80244AB0_8025C000. */
const u8 D_8025C16C[0xC0] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/enemy/e_f40.c\000"
    "\312\311\244\362\270\253\244\353\245\342\241\274\245\311   %x  %x\r\000\000\000\000"
    "\312\311\244\313\270\376\244\253\244\303\244\306\244\244\244\353\r\000\000\000"
    "\310\342\244\313\305\366\244\353\275\350\315\375\263\253\273\317 %x \r\000\000\000"
    "\310\342\244\313\305\366\244\303\244\277\244\350\r\000\000\000"
    "\265\315\244\341\244\350\244\352\303\346\r\000"
    "N\265\315\244\341\244\350\244\352\303\346\r\000\000\000\000"
    "14\r\000"
    "15\r\000"
    "6\r\000\000"
    "7.8\r\000\000\000";

#define obj114FightUpdate obj114FightUpdate__decl

#undef obj114FightUpdate


#define D_8013A334 D_8013A334__obj114CamLine370
#define gGameWork gGameWork__obj114CamLine370
#define D_80244AB0 D_80244AB0__obj114CamLine370
#define D_80258F48 D_80258F48__obj114CamLine370
#define D_8025C16C D_8025C16C__obj114CamLine370
#define D_8025C6F4 D_8025C6F4__obj114CamLine370
#define colLineTestEnemy colLineTestEnemy__obj114CamLine370
#define objMotionStep objMotionStep__obj114CamLine370
#define camShakeStart camShakeStart__obj114CamLine370
#define obj114BlendMotion5_StructInner obj114BlendMotion5_StructInner__obj114CamLine370
#define obj114BlendMotion10 obj114BlendMotion10__obj114CamLine370
#define obj114BlendMotion16_StructGlobal obj114BlendMotion16_StructGlobal__obj114CamLine370
#define obj114CamLine47F obj114CamLine47F__obj114CamLine370
#define obj114BlendMotion19 obj114BlendMotion19__obj114CamLine370
#define obj114ChildCInit_StructGlobal obj114ChildCInit_StructGlobal__obj114CamLine370
extern s32 D_8013A334(f32 *, s32, s32, s32);
typedef struct obj114ChildCInit_StructGlobal {
    u8 pad0[0x104];
    u16 unk104;
    u8 pad106[0xBA2 - 0x106];
    u8 unkBA2;
} obj114ChildCInit_StructGlobal;
extern obj114ChildCInit_StructGlobal gGameWork;
typedef struct obj114BlendMotion16_StructGlobal {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} obj114BlendMotion16_StructGlobal;
extern struct obj114BlendMotion16_StructGlobal D_80258F48;
extern s32 objMotionStep(s32, void *, obj114BlendMotion16_StructGlobal, s32);
extern s32 D_80244AB0();
#define obj114FightUpdate D_80244AB0
typedef struct obj114BlendMotion5_StructInner {
    u8 pad0[0x78];
    s16 unk78;
} obj114BlendMotion5_StructInner;


typedef struct obj114CamLine370_StructNode {
    u8 pad[4];
    f32 x, y, z;
    u8 pad10[2];
    s16 angle;
} obj114CamLine370_StructNode;
typedef struct obj114CamLine370_StructMid {
    u8 pad[0x2C];
    obj114CamLine370_StructNode *node;
} obj114CamLine370_StructMid;
typedef struct obj114CamLine370_Struct {
    u8 pad[0x24];
    obj114CamLine370_StructMid *mid;
    u8 pad28[8];
    s32 flags;
    u8 pad34[0x28];
    obj114BlendMotion5_StructInner *inner;
    u8 pad60[0x34];
    s16 timer;
    u8 pad96[6];
    s32 oldFlags;
} obj114CamLine370_Struct;
typedef struct obj114CamLine370_StructGlobal {
    u8 pad[0x368];
    f32 x, y, z;
} obj114CamLine370_StructGlobal;
extern s32 colLineTestEnemy(f32, f32, f32, f32, f32, f32);
extern void camShakeStart(f32, s32, s32, f32, f32);
extern void obj114BlendMotion10();
void obj114CamLine47F();
void obj114BlendMotion19();
extern f32 B_8002FC20(f32, f32);
extern const u8 D_8025C16C[];
extern u8 D_8025C6F4[];

void obj114CamLine370(obj114CamLine370_Struct *arg0, s32 arg1) {
    obj114BlendMotion5_StructInner *sp84;
    f32 sp78[3];
#define N (arg0->mid->node)
#define GX (((obj114CamLine370_StructGlobal *)&gGameWork)->x)
#define GZ (((obj114CamLine370_StructGlobal *)&gGameWork)->z)
    f32 x, z;
    f32 sine;

    sp84 = arg0->inner;
    if (obj114FightUpdate() == 0 && objMotionStep(arg1, sp84, D_80258F48, 10) == 0) {
        motionPlay(arg1, sp84);
        if (!(arg0->oldFlags & 0x88)) {
            sine = mathSinTbl13(N->angle);
            if (colLineTestEnemy(N->x, N->y + 20.0f, N->z,
                    sine * 50.0f + N->x,
                    N->y + 20.0f,
                    mathCosTbl13(N->angle) * 50.0f + N->z)) {
                if ((GX - N->x) * (GX - N->x) + (GZ - N->z) * (GZ - N->z) > 1600.0f) {
                    D_8013A334(sp78, arg1, (s32)sp84, 6);
                    x = N->x;
                    z = N->z;
                    sine = B_8002FC20(x * x + z * z, x);
                    camera_changeEX(D_8025C16C, 0x370, arg0, 0, 1, 4.0f,
                        (x = N->x) / sine * -150.0f + x, 230.0f,
                        (z = N->z) / sine * -150.0f + z, 4294967296.0f,
                        sp78[0], sp78[1], sp78[2], 0.0f, 35.0f, -1, -1);
                    D_8025C704 = 0;
                    if (*(s32 *)D_801BBF7C == *(s32 *)D_8025C6F4) {
                        gobjSetMidProc(arg0, obj114BlendMotion10);
                        return;
                    }
                }
            }
            if (arg0->flags & 0x50) {
                sp84->unk78 = 1;
                sndPlayPositional(N->x, N->y, *(s32 *)&N->z, 0x337, (1.2000000476837158f), 1.0f);
                camShakeStart(2.0f, 0, 30, 0.7f, 5.0f);
                gobjSetMidProc(arg0, obj114CamLine47F);
                return;
            }
        }
        arg0->oldFlags = arg0->flags;
        if (objPlayerWithinXZ(arg0, 54.0f) == 0) {
            objTurnToPlayer(arg0, 0x80);
        }
        if (arg0->timer-- == 0) {
            sp84->unk78 = 1;
            gobjSetMidProc(arg0, obj114BlendMotion19);
            return;
        }
        if (objPlayerWithinXZ(arg0, 162.0f) == 0) {
            sp84->unk78 = 0;
            gobjSetMidProc(arg0, obj114BlendMotion3);
        }
    }
}
#undef obj114FightUpdate
#undef N
#undef GX
#undef GZ
#undef D_8013A334
#undef gGameWork
#undef D_80244AB0
#undef D_80258F48
#undef D_8025C16C
#undef D_8025C6F4
#undef colLineTestEnemy
#undef objMotionStep
#undef camShakeStart
#undef obj114BlendMotion5_StructInner
#undef obj114BlendMotion10
#undef obj114BlendMotion16_StructGlobal
#undef obj114CamLine47F
#undef obj114BlendMotion19
#undef obj114ChildCInit_StructGlobal
#define obj114FightUpdate obj114FightUpdate__decl







#define D_80258F54 D_80258F54__obj114BlendMotion10
#define D_8025C6F4 D_8025C6F4__obj114BlendMotion10
#define D_8025C6F9 D_8025C6F9__obj114BlendMotion10
#define gObj114Stage gObj114Stage__obj114BlendMotion10
#define camRequestOperation1 camRequestOperation1__obj114BlendMotion10
#define objMotionStep objMotionStep__obj114BlendMotion10
#define camShakeStart camShakeStart__obj114BlendMotion10
#define obj114FightUpdate2 obj114FightUpdate2__obj114BlendMotion10
#define obj114FightUpdate2_StructMid obj114FightUpdate2_StructMid__obj114BlendMotion10
#define obj114FightUpdate2_StructNode obj114FightUpdate2_StructNode__obj114BlendMotion10
#define obj114FightUpdate2_StructObj obj114FightUpdate2_StructObj__obj114BlendMotion10
#define obj114BlendMotion16_StructGlobal obj114BlendMotion16_StructGlobal__obj114BlendMotion10
#define obj114CamLine47F obj114CamLine47F__obj114BlendMotion10
#define obj114CamLine4C0 obj114CamLine4C0__obj114BlendMotion10
#define obj114CamLine4C0_Struct obj114CamLine4C0_Struct__obj114BlendMotion10
extern u8 D_8025C6F4[];
extern s8 D_8025C6F9;
typedef struct obj114BlendMotion16_StructGlobal {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} obj114BlendMotion16_StructGlobal;
extern s32 objMotionStep(s32, void *, obj114BlendMotion16_StructGlobal, s32);
extern void camShakeStart(f32, s32, s32, f32, f32);
typedef struct obj114FightUpdate2_StructNode {
    u8 pad[4];
    f32 x, y, z;
    u8 pad10[2];
    s16 id;
} obj114FightUpdate2_StructNode;
typedef struct obj114FightUpdate2_StructMid {
    u8 pad[0x2C];
    obj114FightUpdate2_StructNode *node;
} obj114FightUpdate2_StructMid;
typedef struct obj114FightUpdate2_StructObj {
    u8 pad[0x24];
    obj114FightUpdate2_StructMid *mid;
} obj114FightUpdate2_StructObj;
s32 obj114FightUpdate2(obj114FightUpdate2_StructObj *arg0);
void obj114CamLine47F();
typedef struct obj114CamLine4C0_Struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x24];
    void *unk54;
    void *unk58;
    void *unk5C;
    u8 pad60[0x30];
    s16 unk90;
} obj114CamLine4C0_Struct;
void obj114CamLine4C0(obj114CamLine4C0_Struct *arg0, void *arg1);


typedef struct obj114BlendMotion10_StructInner {
    u8 pad0[0x78];
    s16 unk78;
} obj114BlendMotion10_StructInner;

typedef struct obj114BlendMotion10_Struct {
    u8 pad0[0x30];
    s32 unk30;
    u8 pad34[0x28];
    u32 unk5C;
} obj114BlendMotion10_Struct;

typedef struct obj114BlendMotion10_StructNode {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
} obj114BlendMotion10_StructNode;

typedef struct obj114BlendMotion10_StructMid {
    u8 pad0[0x30];
    obj114BlendMotion10_StructNode *unk30;
} obj114BlendMotion10_StructMid;

typedef struct obj114BlendMotion10_StructGlobal {
    u8 pad0[0x24];
    obj114BlendMotion10_StructMid *unk24;
} obj114BlendMotion10_StructGlobal;

extern obj114BlendMotion16_StructGlobal D_80258F54;
extern u8 gObj114Stage;
extern s32 camRequestOperation1(s32);

#undef D_80258F54
#undef D_8025C6F4
#undef D_8025C6F9
#undef gObj114Stage
#undef camRequestOperation1
#undef objMotionStep
#undef camShakeStart
#undef obj114FightUpdate2
#undef obj114FightUpdate2_StructObj
#undef obj114BlendMotion16_StructGlobal
#undef obj114CamLine47F
#undef obj114CamLine4C0
#define D_80258F54 D_80258F54__obj114BlendMotion10_76be4e3e
#define D_8025C6F4 D_8025C6F4__obj114BlendMotion10_76be4e3e
#define D_8025C6F9 D_8025C6F9__obj114BlendMotion10_76be4e3e
#define gObj114Stage gObj114Stage__obj114BlendMotion10_76be4e3e
#define camRequestOperation1 camRequestOperation1__obj114BlendMotion10_76be4e3e
#define objMotionStep objMotionStep__obj114BlendMotion10_76be4e3e
#define camShakeStart camShakeStart__obj114BlendMotion10_76be4e3e
#define obj114FightUpdate2 obj114FightUpdate2__obj114BlendMotion10_76be4e3e
#define obj114FightUpdate2_StructObj obj114FightUpdate2_StructObj__obj114BlendMotion10_76be4e3e
#define obj114BlendMotion10_Struct obj114BlendMotion10_Struct__obj114BlendMotion10_76be4e3e
#define obj114BlendMotion10_StructGlobal obj114BlendMotion10_StructGlobal__obj114BlendMotion10_76be4e3e
#define obj114BlendMotion10_StructInner obj114BlendMotion10_StructInner__obj114BlendMotion10_76be4e3e
#define obj114BlendMotion10_StructMid obj114BlendMotion10_StructMid__obj114BlendMotion10_76be4e3e
#define obj114BlendMotion10_StructNode obj114BlendMotion10_StructNode__obj114BlendMotion10_76be4e3e
#define obj114BlendMotion16_StructGlobal obj114BlendMotion16_StructGlobal__obj114BlendMotion10_76be4e3e
#define obj114CamLine47F obj114CamLine47F__obj114BlendMotion10_76be4e3e
#define obj114CamLine4C0 obj114CamLine4C0__obj114BlendMotion10_76be4e3e
typedef struct obj114BlendMotion16_StructGlobal {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} obj114BlendMotion16_StructGlobal;
typedef struct obj114FightUpdate2_StructObj obj114FightUpdate2_StructObj;
s32 obj114FightUpdate2(obj114FightUpdate2_StructObj *arg0);
extern s32 objMotionStep(s32, void *, obj114BlendMotion16_StructGlobal, s32);
extern void camShakeStart(f32, s32, s32, f32, f32);
void obj114BlendMotion10();
void obj114CamLine47F();
void obj114CamLine4C0();

typedef struct obj114BlendMotion10_StructInner {
    u8 pad0[0x78];
    s16 unk78;
} obj114BlendMotion10_StructInner;

typedef struct obj114BlendMotion10_Struct {
    u8 pad0[0x30];
    s32 unk30;
    u8 pad34[0x28];
    obj114BlendMotion10_StructInner *unk5C;
} obj114BlendMotion10_Struct;

typedef struct obj114BlendMotion10_StructNode {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
} obj114BlendMotion10_StructNode;

typedef struct obj114BlendMotion10_StructMid {
    u8 pad0[0x30];
    obj114BlendMotion10_StructNode *unk30;
} obj114BlendMotion10_StructMid;

typedef struct obj114BlendMotion10_StructGlobal {
    u8 pad0[0x24];
    obj114BlendMotion10_StructMid *unk24;
} obj114BlendMotion10_StructGlobal;

extern obj114BlendMotion16_StructGlobal D_80258F54;
extern u8 gObj114Stage;
extern s8 D_8025C6F9;
extern u8 D_8025C6F4[];
extern s32 camRequestOperation1(s32);

void obj114BlendMotion10(arg0, arg1)
    obj114BlendMotion10_Struct *arg0;
    s32 arg1;
{
    obj114BlendMotion10_StructInner *inner;

    inner = arg0->unk5C;
    do {
        if (obj114FightUpdate2((obj114FightUpdate2_StructObj *)arg0) != 0) {
            break;
        }
        if (objMotionStep(arg1, inner, D_80258F54, 10) != 0) {
            break;
        }
        motionPlay(arg1, inner);
        if (arg0->unk30 & 8) {
            gObj114Stage += 1;
            camShakeStart(2.0f, 0, 30, 0.7f, 5.0f);
            sndPlay2(0x235);
            D_8025C6F9 = 1;
            if (gObj114Stage == 4) {
                inner->unk78 = 1;
                camRequestOperation1(0);
                gobjSetMidProc(arg0, (void *)obj114CamLine4C0);
            } else {
                inner->unk78 = 1;
                gobjSetMidProc(arg0, (void *)obj114CamLine47F);
            }
        } else {
            objTurnToPoint(arg0,
                (*(obj114BlendMotion10_StructGlobal **)D_8025C6F4)->unk24->unk30->unk4,
                (*(obj114BlendMotion10_StructGlobal **)D_8025C6F4)->unk24->unk30->unkC,
                0x80);
        }
    } while (0);
}
#undef D_80258F54
#undef D_8025C6F4
#undef D_8025C6F9
#undef gObj114Stage
#undef camRequestOperation1
#undef objMotionStep
#undef camShakeStart
#undef obj114FightUpdate2
#undef obj114FightUpdate2_StructObj
#undef obj114BlendMotion10_Struct
#undef obj114BlendMotion10_StructGlobal
#undef obj114BlendMotion10_StructInner
#undef obj114BlendMotion10_StructMid
#undef obj114BlendMotion10_StructNode
#undef obj114BlendMotion16_StructGlobal
#undef obj114CamLine47F
#undef obj114CamLine4C0
#define D_80258F54 D_80258F54__obj114BlendMotion10
#define D_8025C6F4 D_8025C6F4__obj114BlendMotion10
#define D_8025C6F9 D_8025C6F9__obj114BlendMotion10
#define gObj114Stage gObj114Stage__obj114BlendMotion10
#define camRequestOperation1 camRequestOperation1__obj114BlendMotion10
#define objMotionStep objMotionStep__obj114BlendMotion10
#define camShakeStart camShakeStart__obj114BlendMotion10
#define obj114FightUpdate2 obj114FightUpdate2__obj114BlendMotion10
#define obj114FightUpdate2_StructObj obj114FightUpdate2_StructObj__obj114BlendMotion10
#define obj114BlendMotion16_StructGlobal obj114BlendMotion16_StructGlobal__obj114BlendMotion10
#define obj114CamLine47F obj114CamLine47F__obj114BlendMotion10
#define obj114CamLine4C0 obj114CamLine4C0__obj114BlendMotion10
#undef D_80258F54
#undef D_8025C6F4
#undef D_8025C6F9
#undef gObj114Stage
#undef camRequestOperation1
#undef objMotionStep
#undef camShakeStart
#undef obj114FightUpdate2
#undef obj114FightUpdate2_StructMid
#undef obj114FightUpdate2_StructNode
#undef obj114FightUpdate2_StructObj
#undef obj114BlendMotion16_StructGlobal
#undef obj114CamLine47F
#undef obj114CamLine4C0
#undef obj114CamLine4C0_Struct

#define obj114BlendMotion12 obj114BlendMotion12__obj114BlendMotion11
typedef struct obj114BlendMotion12_StructInner {
    u8 pad0[0x78];
    s16 unk78;
} obj114BlendMotion12_StructInner;
typedef struct obj114BlendMotion12_Struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x2C];
    obj114BlendMotion12_StructInner *unk5C;
    u8 pad60[0x34];
    s16 unk94;
} obj114BlendMotion12_Struct;
void obj114BlendMotion12(obj114BlendMotion12_Struct *arg0, s32 arg1);


typedef struct obj114BlendMotion11_StructNode {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} obj114BlendMotion11_StructNode;
typedef struct obj114BlendMotion11_StructMid {
    u8 pad0[0x2C];
    obj114BlendMotion11_StructNode *unk2C;
} obj114BlendMotion11_StructMid;
typedef struct obj114BlendMotion11_Struct {
    u8 pad0[0x24];
    obj114BlendMotion11_StructMid *unk24;
    u8 pad28[0x34];
    u8 *unk5C;
} obj114BlendMotion11_Struct;

#undef obj114FightUpdate
#undef obj114BlendMotion12
#define D_801BBCD0 D_801BBCD0__obj114BlendMotion11_dcefec57
#define D_80258F3C D_80258F3C__obj114BlendMotion11_dcefec57
#define objMotionStep objMotionStep__obj114BlendMotion11_dcefec57
#define obj114FightUpdate obj114FightUpdate__obj114BlendMotion11_dcefec57
#define obj114FightUpdate_Mid obj114FightUpdate_Mid__obj114BlendMotion11_dcefec57
#define obj114FightUpdate_Node obj114FightUpdate_Node__obj114BlendMotion11_dcefec57
#define obj114FightUpdate_Struct obj114FightUpdate_Struct__obj114BlendMotion11_dcefec57
#define obj114BlendMotion11_Struct obj114BlendMotion11_Struct__obj114BlendMotion11_dcefec57
#define obj114BlendMotion11_StructMid obj114BlendMotion11_StructMid__obj114BlendMotion11_dcefec57
#define obj114BlendMotion11_StructNode obj114BlendMotion11_StructNode__obj114BlendMotion11_dcefec57
#define obj114BlendMotion12 obj114BlendMotion12__obj114BlendMotion11_dcefec57
#define obj114BlendMotion12_Struct obj114BlendMotion12_Struct__obj114BlendMotion11_dcefec57
#define obj114BlendMotion16_StructGlobal obj114BlendMotion16_StructGlobal__obj114BlendMotion11_dcefec57
#define obj114BlendMotion20_StructMid obj114BlendMotion20_StructMid__obj114BlendMotion11_dcefec57
#define obj114BlendMotion20_StructNode obj114BlendMotion20_StructNode__obj114BlendMotion11_dcefec57
typedef struct obj114BlendMotion20_StructNode {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} obj114BlendMotion20_StructNode;
typedef struct obj114BlendMotion20_StructMid {
    u8 pad0[0x2C];
    obj114BlendMotion20_StructNode *unk2C;
} obj114BlendMotion20_StructMid;
extern struct obj114BlendMotion20_StructMid *D_801BBCD0;
typedef struct obj114BlendMotion16_StructGlobal {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} obj114BlendMotion16_StructGlobal;
extern obj114BlendMotion16_StructGlobal D_80258F3C;
extern s32 objMotionStep(s32, void *, obj114BlendMotion16_StructGlobal, s32);
typedef struct obj114FightUpdate_Node {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} obj114FightUpdate_Node;
typedef struct obj114FightUpdate_Mid {
    u8 pad0[0x2C];
    obj114FightUpdate_Node *unk2C;
} obj114FightUpdate_Mid;
typedef struct obj114FightUpdate_Struct {
    u8 pad0[0x24];
    obj114FightUpdate_Mid *unk24;
} obj114FightUpdate_Struct;
s32 obj114FightUpdate(obj114FightUpdate_Struct *arg0);
typedef struct obj114BlendMotion11_StructNode {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} obj114BlendMotion11_StructNode;
typedef struct obj114BlendMotion11_StructMid {
    u8 pad0[0x2C];
    obj114BlendMotion11_StructNode *unk2C;
} obj114BlendMotion11_StructMid;
typedef struct obj114BlendMotion11_Struct {
    u8 pad0[0x24];
    obj114BlendMotion11_StructMid *unk24;
    u8 pad28[0x34];
    u8 *unk5C;
} obj114BlendMotion11_Struct;
typedef struct obj114BlendMotion12_Struct obj114BlendMotion12_Struct;
void obj114BlendMotion12(obj114BlendMotion12_Struct *arg0, s32 arg1);

typedef struct obj114BlendMotion11_StructEffect {
    f32 x;
    f32 y;
    s32 z;
    s32 effectId;
} obj114BlendMotion11_StructEffect;

void obj114BlendMotion11(obj114BlendMotion11_Struct *arg0, s32 arg1) {
    obj114BlendMotion11_StructEffect effect;
    u8 *sp2C;

    sp2C = arg0->unk5C;
    D_8025C708 = 0;
    if (obj114FightUpdate((obj114FightUpdate_Struct *)arg0) == 0) {
        if (objMotionStep(arg1, sp2C, D_80258F3C, 10) == 0) {
            u32 v;
            motionPlay(arg1, sp2C);
            v = (arg0->unk24->unk2C->unk12 - mathAtan2Tbl13(((obj114BlendMotion11_StructMid *)D_801BBCD0)->unk2C->unk4 - arg0->unk24->unk2C->unk4, ((obj114BlendMotion11_StructMid *)D_801BBCD0)->unk2C->unkC - arg0->unk24->unk2C->unkC)) & 0x1FFF;
            v &= 0xFFFF;
            if ((s32)v < 0x200 || ((s32)v >= 0x1E01 && (s32)v < 0x1FFF)) {
                *(s16 *)(sp2C + 0x78) = 1;
                effect.x = arg0->unk24->unk2C->unk4;
                effect.y = arg0->unk24->unk2C->unk8;
                effect.z = *(s32 *)&arg0->unk24->unk2C->unkC;
                effect.effectId = 0x66A;
                sndPlayPositional(effect.x, effect.y, effect.z, effect.effectId, 1.79999995f, 1.0f);
                gobjSetMidProc(arg0, obj114BlendMotion12);
            }
            objTurnToPlayer(arg0, 0x40);
        }
    }
}
#undef D_801BBCD0
#undef D_80258F3C
#undef objMotionStep
#undef obj114FightUpdate
#undef obj114FightUpdate_Mid
#undef obj114FightUpdate_Node
#undef obj114FightUpdate_Struct
#undef obj114BlendMotion11_Struct
#undef obj114BlendMotion11_StructMid
#undef obj114BlendMotion11_StructNode
#undef obj114BlendMotion12
#undef obj114BlendMotion12_Struct
#undef obj114BlendMotion16_StructGlobal
#undef obj114BlendMotion20_StructMid
#undef obj114BlendMotion20_StructNode
#define obj114FightUpdate obj114FightUpdate__decl
#define obj114BlendMotion12 obj114BlendMotion12__obj114BlendMotion11
#undef obj114BlendMotion12

#define obj114BlendMotion13 obj114BlendMotion13__obj114BlendMotion12



extern void obj114BlendMotion13();

void obj114BlendMotion12(obj114BlendMotion12_Struct *arg0, s32 arg1) {
    obj114BlendMotion12_StructInner *sp2C;

    sp2C = arg0->unk5C;
    if ((obj114FightUpdate(arg0) == 0) && (objMotionStep(arg1, sp2C, D_80258F18, 0xA) == 0) && (motionPlay(arg1, sp2C) != 0)) {
        arg0->unk2C = arg0->unk2C | 0x80;
        sp2C->unk78 = 1;
        arg0->unk94 = (s16) (randInt(0x40) + 0x40);
        gobjSetMidProc(arg0, obj114BlendMotion13);
    }
}
#undef obj114BlendMotion13

extern obj114BlendMotion16_StructGlobal D_80258F48;

typedef struct obj114BlendMotion13_StructInner {
    u8 pad[0x78];
    s16 unk78;
} obj114BlendMotion13_StructInner;

typedef struct obj114BlendMotion13_Struct {
    u8 pad[0x5C];
    obj114BlendMotion13_StructInner *unk5C;
    u8 pad60[0x34];
    s16 unk94;
} obj114BlendMotion13_Struct;


#define obj114BlendMotion13_Struct obj114BlendMotion13_Struct__obj114BlendMotion13
#define obj114BlendMotion13_StructInner obj114BlendMotion13_StructInner__obj114BlendMotion13
#define obj114CamLine59D obj114CamLine59D__obj114BlendMotion13

typedef struct obj114BlendMotion13_StructInner {
    u8 pad[0x78];
    s16 unk78;
} obj114BlendMotion13_StructInner;

typedef struct obj114BlendMotion13_Struct {
    u8 pad[0x5C];
    obj114BlendMotion13_StructInner *unk5C;
    u8 pad60[0x34];
    s16 unk94;
} obj114BlendMotion13_Struct;
extern void obj114CamLine59D();

void obj114BlendMotion13(obj114BlendMotion13_Struct *arg0, s32 arg1) {
    obj114BlendMotion13_StructInner *sp2C;

    sp2C = arg0->unk5C;
    if ((obj114FightUpdate() == 0) &&
        (objMotionStep(arg1, sp2C, D_80258F48, 10) == 0)) {
        motionPlay(arg1, sp2C);
        if (arg0->unk94-- == 0) {
            gobjSetMidProc(arg0, obj114CamLine59D);
            return;
        }
        objTurnToPlayer(arg0, 0x80);
        if (objPlayerWithinXZ(arg0, 108.0f) != 0) {
            sp2C->unk78 = 1;
            arg0->unk94 = randInt(0x80) + 0x80;
            gobjSetMidProc(arg0, obj114CamLine370);
        }
    }
}
#undef obj114BlendMotion13_Struct
#undef obj114BlendMotion13_StructInner
#undef obj114CamLine59D

#define obj114BlendMotion15 obj114BlendMotion15__obj114BlendMotion14
typedef struct obj114BlendMotion15_StructInner {
    u8 pad0[0x78];
    s16 unk78;
} obj114BlendMotion15_StructInner;
typedef struct obj114BlendMotion15_Struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x2C];
    obj114BlendMotion15_StructInner *unk5C;
    u8 pad60[0x34];
    s16 unk94;
} obj114BlendMotion15_Struct;
void obj114BlendMotion15(obj114BlendMotion15_Struct *arg0, s32 arg1);

typedef struct obj114BlendMotion14_StructNode {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} obj114BlendMotion14_StructNode;
typedef struct obj114BlendMotion14_StructMid {
    u8 pad0[0x2C];
    obj114BlendMotion14_StructNode *unk2C;
} obj114BlendMotion14_StructMid;
typedef struct obj114BlendMotion14_Struct {
    u8 pad0[0x24];
    obj114BlendMotion14_StructMid *unk24;
    u8 pad28[0x34];
    u8 *unk5C;
} obj114BlendMotion14_Struct;

#undef obj114BlendMotion15
#define D_801BBCD0 D_801BBCD0__obj114BlendMotion14_12696d81
#define D_80244AB0 D_80244AB0__obj114BlendMotion14_12696d81
#define D_80258F3C D_80258F3C__obj114BlendMotion14_12696d81
#define objMotionStep objMotionStep__obj114BlendMotion14_12696d81
#define obj114BlendMotion14_Struct obj114BlendMotion14_Struct__obj114BlendMotion14_12696d81
#define obj114BlendMotion14_StructMid obj114BlendMotion14_StructMid__obj114BlendMotion14_12696d81
#define obj114BlendMotion14_StructNode obj114BlendMotion14_StructNode__obj114BlendMotion14_12696d81
#define obj114BlendMotion15 obj114BlendMotion15__obj114BlendMotion14_12696d81
#define obj114BlendMotion15_Struct obj114BlendMotion15_Struct__obj114BlendMotion14_12696d81
#define obj114BlendMotion16_StructGlobal obj114BlendMotion16_StructGlobal__obj114BlendMotion14_12696d81
#define obj114BlendMotion20_StructMid obj114BlendMotion20_StructMid__obj114BlendMotion14_12696d81
#define obj114BlendMotion20_StructNode obj114BlendMotion20_StructNode__obj114BlendMotion14_12696d81
typedef struct obj114BlendMotion20_StructNode {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} obj114BlendMotion20_StructNode;
typedef struct obj114BlendMotion20_StructMid {
    u8 pad0[0x2C];
    obj114BlendMotion20_StructNode *unk2C;
} obj114BlendMotion20_StructMid;
extern struct obj114BlendMotion20_StructMid *D_801BBCD0;
extern s32 D_80244AB0();
typedef struct obj114BlendMotion16_StructGlobal {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} obj114BlendMotion16_StructGlobal;
extern obj114BlendMotion16_StructGlobal D_80258F3C;
extern s32 objMotionStep(s32, void *, obj114BlendMotion16_StructGlobal, s32);
typedef struct obj114BlendMotion14_StructNode {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} obj114BlendMotion14_StructNode;
typedef struct obj114BlendMotion14_StructMid {
    u8 pad0[0x2C];
    obj114BlendMotion14_StructNode *unk2C;
} obj114BlendMotion14_StructMid;
typedef struct obj114BlendMotion14_Struct {
    u8 pad0[0x24];
    obj114BlendMotion14_StructMid *unk24;
    u8 pad28[0x34];
    u8 *unk5C;
} obj114BlendMotion14_Struct;
typedef struct obj114BlendMotion15_Struct obj114BlendMotion15_Struct;
void obj114BlendMotion15(obj114BlendMotion15_Struct *arg0, s32 arg1);

typedef struct obj114BlendMotion14_StructFacing {
    u8 *inner;
    f32 deltaX;
    f32 deltaZ;
    s32 targetAngle;
    u32 relativeAngle;
} obj114BlendMotion14_StructFacing;

void obj114BlendMotion14(obj114BlendMotion14_Struct *arg0, s32 arg1) {
    obj114BlendMotion14_StructFacing facing;

    facing.inner = arg0->unk5C;
    D_8025C708 = 0;
    if (D_80244AB0() == 0) {
        if (objMotionStep(arg1, facing.inner, D_80258F3C, 10) == 0) {
            motionPlay(arg1, facing.inner);
            facing.deltaX = ((obj114BlendMotion14_StructMid *)D_801BBCD0)->unk2C->unk4 - arg0->unk24->unk2C->unk4;
            facing.deltaZ = ((obj114BlendMotion14_StructMid *)D_801BBCD0)->unk2C->unkC - arg0->unk24->unk2C->unkC;
            facing.targetAngle = mathAtan2Tbl13(facing.deltaX, facing.deltaZ);
            facing.relativeAngle = (arg0->unk24->unk2C->unk12 - facing.targetAngle) & 0x1FFF;
            facing.relativeAngle &= 0xFFFF;
            if ((s32)facing.relativeAngle < 0x200 || ((s32)facing.relativeAngle >= 0x1E01 && (s32)facing.relativeAngle < 0x1FFF)) {
                *(s16 *)(facing.inner + 0x78) = 1;
                sndPlayPositional(arg0->unk24->unk2C->unk4, arg0->unk24->unk2C->unk8, *(s32 *)&arg0->unk24->unk2C->unkC, 0x66A, 1.79999995f, 1.0f);
                gobjSetMidProc(arg0, obj114BlendMotion15);
            }
            objTurnToPlayer(arg0, 0x40);
        }
    }
}
#undef D_801BBCD0
#undef D_80244AB0
#undef D_80258F3C
#undef objMotionStep
#undef obj114BlendMotion14_Struct
#undef obj114BlendMotion14_StructMid
#undef obj114BlendMotion14_StructNode
#undef obj114BlendMotion15
#undef obj114BlendMotion15_Struct
#undef obj114BlendMotion16_StructGlobal
#undef obj114BlendMotion20_StructMid
#undef obj114BlendMotion20_StructNode
#define obj114BlendMotion15 obj114BlendMotion15__obj114BlendMotion14
#undef obj114BlendMotion15

#define obj114BlendMotion16 obj114BlendMotion16__obj114BlendMotion15



void obj114BlendMotion16(void *arg0, s32 arg1);

void obj114BlendMotion15(obj114BlendMotion15_Struct *arg0, s32 arg1) {
    obj114BlendMotion15_StructInner *sp2C;

    sp2C = arg0->unk5C;
    if ((obj114FightUpdate(arg0) == 0) && (objMotionStep(arg1, sp2C, D_80258F18, 0xA) == 0) && (motionPlay(arg1, sp2C) != 0)) {
        arg0->unk2C = arg0->unk2C | 0x80;
        sp2C->unk78 = 1;
        arg0->unk94 = (s16) (randInt(0x40) + 0x40);
        gobjSetMidProc(arg0, obj114BlendMotion16);
    }
}
#undef obj114BlendMotion16



typedef struct obj114BlendMotion16_StructInner {
    u8 pad0[0x78];
    s16 unk78;
} obj114BlendMotion16_StructInner;


typedef struct obj114BlendMotion16_Arg0 {
    u8 pad0[0x5C];
    obj114BlendMotion16_StructInner *unk5C;
} obj114BlendMotion16_Arg0;
void obj114BlendMotion16(void *arg0, s32 arg1) {
    obj114BlendMotion16_StructInner *sp2C;

    sp2C = ((obj114BlendMotion16_Arg0 *)arg0)->unk5C;
    if (obj114FightUpdate(arg0) == 0) {
        if (objMotionStep(arg1, sp2C, D_80258F48, 0xA) == 0) {
            motionPlay(arg1, (s32)sp2C);
            objTurnToPlayer(arg0, 0x80);
            if (objPlayerWithinXZ(arg0, 162.0f) != 0) {
                sp2C->unk78 = 1;
                D_8025C708 = 1;
                gobjSetMidProc(arg0, (void *)obj114BlendMotion3);
            }
        }
    }
}


typedef struct obj114BlendMotion17_StructNode {
    u8 pad[4];
    f32 x, y;
    s32 z;
} obj114BlendMotion17_StructNode;
typedef struct obj114BlendMotion17_StructMid {
    u8 pad[0x2C];
    obj114BlendMotion17_StructNode *unk2C;
} obj114BlendMotion17_StructMid;
typedef struct obj114BlendMotion17_Struct {
    u8 pad[0x24];
    obj114BlendMotion17_StructMid *unk24;
    u8 pad28[0x34];
    obj114BlendMotion16_StructInner *unk5C;
} obj114BlendMotion17_Struct;


void obj114BlendMotion17(obj114BlendMotion17_Struct *arg0, s32 arg1) {
    obj114BlendMotion16_StructInner *sp2C;
    obj114BlendMotion17_StructNode *temp_v0;

    sp2C = arg0->unk5C;
    if (obj114FightUpdate(arg0) == 0) {
        D_8025C708 = 0;
        if (objMotionStep(arg1, sp2C, D_80258F3C, 5) == 0) {
            motionPlay(arg1, sp2C);
            if (D_8012A94C(arg0, 0x40) == 0) {
                temp_v0 = arg0->unk24->unk2C;
                sndPlayPositional(temp_v0->x, temp_v0->y, temp_v0->z, 0x66D, 1.20000005f, 1.0f);
                sp2C->unk78 = 1;
                gobjSetMidProc(arg0, obj114Motion);
            }
        }
    }
}

#define obj114BlendMotion18 obj114BlendMotion18__obj114Motion
#define obj114BlendMotion18_Struct obj114BlendMotion18_Struct__obj114Motion
typedef struct obj114BlendMotion18_Struct {
    u8 pad0[0x5C];
    obj114Main_StructInner *unk5C;
    u8 pad60[0x34];
    s16 unk94;
} obj114BlendMotion18_Struct;
extern void obj114BlendMotion18(obj114BlendMotion18_Struct *arg0, s32 arg1);

typedef struct obj114Motion_StructA {
    u8 pad0[0x24];
    obj114BlendMotion20_StructMid *unk24;
    u8 pad28[0x34];
    u8 *unk5C;
    u8 pad60[0x34];
    s16 unk94;
} obj114Motion_StructA;
typedef struct obj114Motion_StructB {
    u8 pad0[0x18];
    obj114CamIfPlayerLow_StructMid *unk18;
} obj114Motion_StructB;
extern u16 motionPlayMasked(u32 **, void *, u32);
extern s32 objMotionStepEx(void *, void *, obj114BlendMotion16_StructGlobal, s32, s32);
extern void playerDamageRequestAngle(s16, f32, f32, s16);
extern obj114BlendMotion16_StructGlobal D_80258F60;

extern s16 D_8025C7E6;
extern s32 D_8013A334(f32 *, s32, s32, s32);

#define AD(x, y) (((x) < (y)) ? -((x) - (y)) : ((x) - (y)))

void obj114Motion(obj114Motion_StructA *arg0, obj114Motion_StructB *arg1) {
    struct {
        f32 v[3];
        u8 *p;
    } l;
    obj114BlendMotion20_StructNode *p;
    obj114BlendMotion20_StructNode *q;

    l.p = arg0->unk5C;
    if (obj114FightUpdate(arg0) != 0) {
        return;
    }
    D_8013A334(l.v, (s32)arg1, (s32)l.p, 0xC);
    q = D_801BBCD0->unk2C;
    if (AD(q->unk4, l.v[0]) + AD(((f32 *)q)[2], l.v[1]) + AD(q->unkC, l.v[2]) < 40.0f) {
        playerDamageRequestAngle(arg0->unk24->unk2C->unk12 + 0x800, 2.0f, 2.0f, D_8025C7E6);
    }
    motionPlayMasked(arg1, l.p, 0xE3F001);
    if (objMotionStepEx(arg1, l.p, D_80258F60, 0xA, 0x1C0FFE) != 0) {
        return;
    }
    motionPlayMasked(arg1, l.p, 0x1C0FFE);
    motionPlay(arg1, l.p);
    if (arg1->unk18->unk2C[0x6A] != 0) {
        *(s16 *)(l.p + 0x78) = 1;
        q = (void *)arg0;
        ((obj114Motion_StructA *)q)->unk94 = 0x40;
        p = ((obj114Motion_StructA *)q)->unk24->unk2C;
        sndPlayPositional(p->unk4, ((f32 *)p)[2], *(s32 *)&p->unkC, 0x668, 1.79999995f, 1.0f);
        gobjSetMidProc(arg0, obj114BlendMotion18);
    }
}
#undef AD
#undef obj114BlendMotion18
#undef obj114BlendMotion18_Struct


extern obj114BlendMotion16_StructGlobal D_80258F00;

typedef struct obj114BlendMotion18_Struct {
    u8 pad0[0x5C];
    obj114Main_StructInner *unk5C;
    u8 pad60[0x34];
    s16 unk94;
} obj114BlendMotion18_Struct;

#define D_80258F00 D_80258F00__obj114BlendMotion18
#define objMotionStep objMotionStep__obj114BlendMotion18
#define obj114Main_StructInner obj114Main_StructInner__obj114BlendMotion18
#define obj114BlendMotion3 obj114BlendMotion3__obj114BlendMotion18
#define obj114BlendMotion16_StructGlobal obj114BlendMotion16_StructGlobal__obj114BlendMotion18
#define obj114BlendMotion18_Struct obj114BlendMotion18_Struct__obj114BlendMotion18
typedef struct obj114BlendMotion16_StructGlobal {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} obj114BlendMotion16_StructGlobal;
extern s32 objMotionStep(s32, void *, obj114BlendMotion16_StructGlobal, s32);
typedef struct obj114Main_StructInner {
    u8 pad0[0xE];
    u16 unkE;
    u8 pad10[0x68];
    s16 unk78;
} obj114Main_StructInner;
extern void obj114BlendMotion3();


extern obj114BlendMotion16_StructGlobal D_80258F00;

typedef struct obj114BlendMotion18_Struct {
    u8 pad0[0x5C];
    obj114Main_StructInner *unk5C;
    u8 pad60[0x34];
    s16 unk94;
} obj114BlendMotion18_Struct;

void obj114BlendMotion18(obj114BlendMotion18_Struct *arg0, s32 arg1)
{
    void *new_var;

    new_var = arg0->unk5C;
    do {
        if (objMotionStep(arg1, new_var, D_80258F00, 0xA) != 0) {
            break;
        }
        motionPlay(arg1, new_var);
        if ((arg0->unk94--) == 0) {
            ((obj114Main_StructInner *)new_var)->unk78 = 1;
            gobjSetMidProc(arg0, obj114BlendMotion3);
        }
    } while (0);
}
#undef D_80258F00
#undef objMotionStep
#undef obj114Main_StructInner
#undef obj114BlendMotion3
#undef obj114BlendMotion16_StructGlobal
#undef obj114BlendMotion18_Struct





/* Readonly diagnostics, formerly frozen rodata_80244AB0_8025C000. */
const u8 D_8025C22C[0x64] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/enemy/e_f40.c\000"
    "\245\253\245\341\245\351\244\362\245\300\245\363\245\270\245\347\245\363\244\313\314\341\244\271(\243\261)-------------\r\000";

#define obj114BlendMotion19 obj114BlendMotion19__obj114CamLine47F
typedef struct obj114BlendMotion19_StructInner {
    u8 pad0[0x78];
    s16 unk78;
} obj114BlendMotion19_StructInner;
typedef struct obj114BlendMotion19_Struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x2C];
    obj114BlendMotion19_StructInner *unk5C;
} obj114BlendMotion19_Struct;
void obj114BlendMotion19(obj114BlendMotion19_Struct *arg0, s32 arg1);
typedef struct obj114CamLine47F_StructB {
    u8 pad0[0x30];
    f32 f[6];
} obj114CamLine47F_StructB;
typedef struct obj114CamLine47F_StructA {
    u8 pad0[0x2C];
    obj114CamLine47F_StructB *unk2C;
} obj114CamLine47F_StructA;
typedef struct obj114CamLine47F_StructO {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x2C];
    void *unk5C;
} obj114CamLine47F_StructO;
typedef struct obj114CamLine47F_StructT {
    u8 pad0[0x78];
    s16 unk78;
} obj114CamLine47F_StructT;
extern obj114CamLine47F_StructA *D_801BBCD8;
extern obj114BlendMotion16_StructGlobal D_80258F6C;

#undef obj114FightUpdate
#undef obj114BlendMotion19
#define D_801BBCD8 D_801BBCD8__obj114CamLine47F_ef18842b
#define D_80258F6C D_80258F6C__obj114CamLine47F_ef18842b
#define D_8025C708 D_8025C708__obj114CamLine47F_ef18842b
#define objMotionStep objMotionStep__obj114CamLine47F_ef18842b
#define obj114FightUpdate obj114FightUpdate__obj114CamLine47F_ef18842b
#define obj114BlendMotion16_StructGlobal obj114BlendMotion16_StructGlobal__obj114CamLine47F_ef18842b
#define obj114CamLine47F_StructA obj114CamLine47F_StructA__obj114CamLine47F_ef18842b
#define obj114CamLine47F_StructB obj114CamLine47F_StructB__obj114CamLine47F_ef18842b
#define obj114CamLine47F_StructO obj114CamLine47F_StructO__obj114CamLine47F_ef18842b
#define obj114CamLine47F_StructT obj114CamLine47F_StructT__obj114CamLine47F_ef18842b
#define obj114BlendMotion19 obj114BlendMotion19__obj114CamLine47F_ef18842b
#define obj114BlendMotion19_Struct obj114BlendMotion19_Struct__obj114CamLine47F_ef18842b
#define obj114BlendMotion19_StructInner obj114BlendMotion19_StructInner__obj114CamLine47F_ef18842b
extern s32 D_8025C708;
typedef struct obj114BlendMotion19_StructInner {
    u8 pad0[0x78];
    s16 unk78;
} obj114BlendMotion19_StructInner;
typedef struct obj114BlendMotion19_Struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x2C];
    obj114BlendMotion19_StructInner *unk5C;
} obj114BlendMotion19_Struct;
void obj114BlendMotion19(obj114BlendMotion19_Struct *arg0, s32 arg1);
typedef struct obj114BlendMotion16_StructGlobal {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} obj114BlendMotion16_StructGlobal;
extern s32 objMotionStep(s32, void *, obj114BlendMotion16_StructGlobal, s32);
extern s32 obj114FightUpdate();
typedef struct obj114CamLine47F_StructB {
    u8 pad0[0x30];
    f32 f[6];
} obj114CamLine47F_StructB;
typedef struct obj114CamLine47F_StructA {
    u8 pad0[0x2C];
    obj114CamLine47F_StructB *unk2C;
} obj114CamLine47F_StructA;
typedef struct obj114CamLine47F_StructO {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x2C];
    void *unk5C;
} obj114CamLine47F_StructO;
typedef struct obj114CamLine47F_StructT {
    u8 pad0[0x78];
    s16 unk78;
} obj114CamLine47F_StructT;
extern obj114CamLine47F_StructA *D_801BBCD8;
extern obj114BlendMotion16_StructGlobal D_80258F6C;

void obj114CamLine47F(obj114CamLine47F_StructO *arg0, s32 arg1) {
    obj114CamLine47F_StructT *sp5C;

    sp5C = arg0->unk5C;
    if (obj114FightUpdate() == 0) {
        D_8025C708 = 0;
        camera_changeEX(D_8025C22C, 0x47F, arg0, 0, 1, 4.0f, D_801BBCD8->unk2C->f[0], D_801BBCD8->unk2C->f[1], D_801BBCD8->unk2C->f[2], 4294967296.0f, D_801BBCD8->unk2C->f[3], D_801BBCD8->unk2C->f[4], D_801BBCD8->unk2C->f[5], 0.0f, 35.0f, -1, -1);
        D_8025C704 = 0;
        if ((objMotionStep(arg1, sp5C, D_80258F6C, 0xA) == 0) && (motionPlay(arg1, sp5C) != 0)) {
            sp5C->unk78 = 1;
            arg0->unk2C &= ~0x80;
            gobjSetMidProc(arg0, obj114BlendMotion19);
        }
    }
}
#undef D_801BBCD8
#undef D_80258F6C
#undef D_8025C708
#undef objMotionStep
#undef obj114FightUpdate
#undef obj114BlendMotion16_StructGlobal
#undef obj114CamLine47F_StructA
#undef obj114CamLine47F_StructB
#undef obj114CamLine47F_StructO
#undef obj114CamLine47F_StructT
#undef obj114BlendMotion19
#undef obj114BlendMotion19_Struct
#undef obj114BlendMotion19_StructInner
#define obj114FightUpdate obj114FightUpdate__decl
#define obj114BlendMotion19 obj114BlendMotion19__obj114CamLine47F
#undef obj114BlendMotion19

#define obj114BlendMotion20 obj114BlendMotion20__obj114BlendMotion19



extern void obj114BlendMotion20();

void obj114BlendMotion19(obj114BlendMotion19_Struct *arg0, s32 arg1) {
    obj114BlendMotion19_StructInner *sp2C;

    sp2C = arg0->unk5C;
    arg0->unk2C = arg0->unk2C | 0x80;
    if (obj114FightUpdate() == 0 && objMotionStep(arg1, sp2C, D_80258F18, 0xA) == 0 && motionPlay(arg1, sp2C) != 0) {
        sp2C->unk78 = 1;
        arg0->unk2C = arg0->unk2C & ~0x80;
        D_8025C704 = 1;
        gobjSetMidProc(arg0, &obj114BlendMotion20);
    }
}
#undef obj114BlendMotion20


typedef struct obj114BlendMotion20_Struct {
    u8 pad0[0x24];
    obj114BlendMotion20_StructMid *unk24;
    u8 pad28[0x34];
    obj114BlendMotion16_StructInner *unk5C;
} obj114BlendMotion20_Struct;


void obj114BlendMotion20(obj114BlendMotion20_Struct *arg0, s32 arg1) {
    s32 temp_v1_2;
    obj114BlendMotion16_StructInner *sp28;

    sp28 = arg0->unk5C;
    if ((obj114FightUpdate() == 0) && (objMotionStep(arg1, sp28, D_80258F3C, 0xA) == 0)) {
        motionPlay(arg1, sp28);
        temp_v1_2 = (arg0->unk24->unk2C->unk12 - mathAtan2Tbl13(D_801BBCD0->unk2C->unk4 - arg0->unk24->unk2C->unk4, D_801BBCD0->unk2C->unkC - arg0->unk24->unk2C->unkC)) & 0x1FFF & 0xFFFF;
        if ((temp_v1_2 < 0x200) || ((temp_v1_2 >= 0x1E01) && (temp_v1_2 < 0x1FFF))) {
            sp28->unk78 = 1;
            gobjSetMidProc(arg0, (void *)obj114BlendMotion3);
        }
        objTurnToPlayer(arg0, 0x40);
    }
}







/* Readonly diagnostics, formerly frozen rodata_80244AB0_8025C000. */
const u8 D_8025C290[0x38] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/enemy/e_f40.c";

extern obj114BlendMotion16_StructGlobal D_80258F78;

typedef struct obj114CamLine4C0_Struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x24];
    void *unk54;
    void *unk58;
    void *unk5C;
    u8 pad60[0x30];
    s16 unk90;
} obj114CamLine4C0_Struct;

void obj114CamLine4C0(obj114CamLine4C0_Struct *arg0, void *arg1) {
    void *sp64;
    f32 sp58[3];

    sp64 = arg0->unk5C;
    if (obj114CamIfPlayerLow((s32)arg0) == 0) {
        humanoidGetNodePos(sp58, (s32)arg1, (s32)sp64, 6);
        camera_changeEX(D_8025C290, 0x4C0, arg0, 0, 1, 4.0f, 80.0f, 213.0f, 345.0f, 4294967296.0f, sp58[0], sp58[1], sp58[2], 0.0f, 35.0f, -1, -1);
        D_8025C704 = 0;
        D_801BBF7C[0x10] = 0;
        if (objMotionStep((s32)arg1, sp64, D_80258F78, 0xA) == 0) {
            D_8025C708 = 0;
            arg0->unk90 = 0x33;
            arg0->unk54 = 0;
            arg0->unk2C = arg0->unk2C & ~0x340;
            gobjSetMidProc(arg0, obj114Motion2);
        }
    }
}

#undef obj114Motion2




/* Readonly diagnostics, formerly frozen rodata_80244AB0_8025C000. */
const u8 D_8025C2C8[0x38] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/enemy/e_f40.c";

#define D_8011AAF4 D_8011AAF4__obj114Motion2
#define D_8025C2C8 D_8025C2C8__obj114Motion2
#define obj114CamLine4F5 obj114CamLine4F5__obj114Motion2
#define obj114CamLine4F5_Struct obj114CamLine4F5_Struct__obj114Motion2
#define obj114CamLine4F5_StructM obj114CamLine4F5_StructM__obj114Motion2
#define obj114CamLine4F5_StructN obj114CamLine4F5_StructN__obj114Motion2
typedef struct obj114CamLine4F5_StructN {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} obj114CamLine4F5_StructN;
typedef struct obj114CamLine4F5_StructM {
    u8 pad0[0x2C];
    obj114CamLine4F5_StructN *unk2C;
} obj114CamLine4F5_StructM;
typedef struct obj114CamLine4F5_Struct {
    u8 pad0[0x24];
    obj114CamLine4F5_StructM *unk24;
    u8 pad28[4];
    s32 unk2C;
    u8 pad30[0x24];
    s32 unk54;
    u8 pad58[4];
    s32 unk5C;
    u8 pad60[0x30];
    s16 unk90;
} obj114CamLine4F5_Struct;
extern void obj114CamLine4F5(obj114CamLine4F5_Struct *arg0, s32 arg1);

extern const u8 D_8025C2C8[];

extern s32 D_8011AAF4(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);

typedef struct obj114Motion2_Struct {
    u8 pad0[0x5C];
    s32 unk5C;
    u8 pad60[0x90 - 0x60];
    s16 unk90;
} obj114Motion2_Struct;

void obj114Motion2(obj114Motion2_Struct *arg0, s32 arg1) {
    s32 sp6C;
    f32 sp60[3];
    s16 t;

    sp6C = arg0->unk5C;
    if (obj114CamIfPlayerLow((s32)arg0) == 0) {
        motionPlay(arg1, sp6C);
        humanoidGetNodePos(sp60, arg1, sp6C, 6);
        D_8011AAF4(D_8025C2C8, 0x4D8, arg0, 0, 1, 4.0f, 80.0f, 219.0f, 345.0f, 4294967296.0f, sp60[0], sp60[1], sp60[2], 0.0f, 35.0f, -1, -1);
        t = arg0->unk90;
        arg0->unk90 = t - 1;
        if (t == 0) {
            arg0->unk90 = 0x40;
            gobjSetMidProc(arg0, obj114CamLine4F5);
        }
    }
}
#undef D_8011AAF4
#undef D_8025C2C8
#undef obj114CamLine4F5
#undef obj114CamLine4F5_Struct
#undef obj114CamLine4F5_StructM
#undef obj114CamLine4F5_StructN
/* Readonly diagnostics, formerly frozen rodata_80244AB0_8025C000. */
const u8 D_8025C300[0x38] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/enemy/e_f40.c";

#define obj114Motion2 obj114Motion2__decl





#define obj114CamIfPlayerLow obj114CamIfPlayerLow__obj114CamLine4F5
#define obj114CamLine505 obj114CamLine505__obj114CamLine4F5
s32 obj114CamIfPlayerLow(s32 arg0);
typedef struct obj114CamLine505_StructObj {
    u8 pad0[0x78];
    s16 unk78;
} obj114CamLine505_StructObj;
typedef struct obj114CamLine505_StructArg0 {
    u8 pad0[0x5C];
    obj114CamLine505_StructObj *unk5C;
    u8 pad60[0x30];
    s16 unk90;
} obj114CamLine505_StructArg0;
void obj114CamLine505(obj114CamLine505_StructArg0 *arg0, s32 arg1);
typedef struct obj114ChildCInit_StructGlobal {
    u8 pad0[0x104];
    u16 unk104;
    u8 pad106[0xBA2 - 0x106];
    u8 unkBA2;
} obj114ChildCInit_StructGlobal;
extern obj114ChildCInit_StructGlobal gGameWork;

typedef struct obj114CamLine4F5_StructN {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} obj114CamLine4F5_StructN;
typedef struct obj114CamLine4F5_StructM {
    u8 pad0[0x2C];
    obj114CamLine4F5_StructN *unk2C;
} obj114CamLine4F5_StructM;
typedef struct obj114CamLine4F5_Struct {
    u8 pad0[0x24];
    obj114CamLine4F5_StructM *unk24;
    u8 pad28[4];
    s32 unk2C;
    u8 pad30[0x24];
    s32 unk54;
    u8 pad58[4];
    s32 unk5C;
    u8 pad60[0x30];
    s16 unk90;
} obj114CamLine4F5_Struct;
typedef struct obj114CamLine4F5_StructG {
    u8 padx[0xE0];
    obj114CamLine4F5_StructM *unkE0;
} obj114CamLine4F5_StructG;

#define G ((obj114CamLine4F5_StructG *)&gGameWork)


void obj114CamLine4F5(obj114CamLine4F5_Struct *arg0, s32 arg1) {
    s32 sp6C;
    f32 sp60[3];
    s16 v;

    sp6C = arg0->unk5C;
    if (obj114CamIfPlayerLow((s32)arg0) == 0) {
        if (arg0->unk90 == 0x3F) {
            arg0->unk24->unk2C->unk4 = 0.0f;
            arg0->unk24->unk2C->unk8 = 200.0f;
            arg0->unk24->unk2C->unkC = 360.0f;
            arg0->unk24->unk2C->unk12 = 0;
            G->unkE0->unk2C->unk4 = 0.0f;
            G->unkE0->unk2C->unk8 = 200.0f;
            G->unkE0->unk2C->unkC = 300.0f;
            arg0->unk54 = 0;
            arg0->unk2C = arg0->unk2C & ~0x60;
        }
        humanoidGetNodePos(sp60, arg1, sp6C, 6);
        camera_changeEX(D_8025C300, 0x4F5, arg0, 0, 1, 4.0f, -112.0f, 217.0f, 375.0f, 4294967296.0f, sp60[0], sp60[1], sp60[2], 0.0f, 35.0f, -1, -1);
        motionPlay(arg1, sp6C);
        v = arg0->unk90;
        arg0->unk90 = v - 1;
        if (v == 0) {
            gobjSetMidProc(arg0, (void *)obj114CamLine505);
        }
    }
}
#undef obj114CamIfPlayerLow
#undef obj114CamLine505










/* Readonly diagnostics, formerly frozen rodata_80244AB0_8025C000. */
const u8 D_8025C338[0x64] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/enemy/e_f40.c\000"
    "\245\253\245\341\245\351\244\362\245\300\245\363\245\270\245\347\245\363\244\313\314\341\244\271(\243\261)-------------\r\000";

#define camera_changeEX camera_changeEX__obj114CamLine505
#define obj114CamLine505_StructArg0 obj114CamLine505_StructArg0__obj114CamLine505
#define obj114CamLine505_StructObj obj114CamLine505_StructObj__obj114CamLine505
#define obj114CamLine521 obj114CamLine521__obj114CamLine505

typedef struct obj114CamLine505_StructObj {
    u8 pad0[0x78];
    s16 unk78;
} obj114CamLine505_StructObj;
typedef struct obj114CamLine505_StructArg0 {
    u8 pad0[0x5C];
    obj114CamLine505_StructObj *unk5C;
    u8 pad60[0x30];
    s16 unk90;
} obj114CamLine505_StructArg0;
#define DPRINT(args) ((void)(args))
extern s32 camera_changeEX(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern void obj114CamLine521();

void obj114CamLine505(obj114CamLine505_StructArg0 *arg0, s32 arg1) {
    s32 hit;
    s32 ret;
    obj114CamLine505_StructObj *obj;

    obj = arg0->unk5C;
    ret = camera_changeEX(D_8025C338, 0x505, arg0, 0, 2, 1.0f, -5.0f, 254.0f, 292.0f, 1.5f, -2.0f, 228.0f, 381.0f, 0.0f, 35.0f, -1, -1);
    hit = motionPlay(arg1, obj);
    if (hit != 0) {
        obj->unk78 = 1;
        arg0->unk90 = 0x80;
        DPRINT((hit, ret));
        gobjSetMidProc(arg0, &obj114CamLine521);
    }
}
#undef DPRINT
#undef camera_changeEX
#undef obj114CamLine505_StructArg0
#undef obj114CamLine505_StructObj
#undef obj114CamLine521

/* Readonly diagnostics, formerly frozen rodata_80244AB0_8025C000. */
const u8 D_8025C39C[0x78] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/enemy/e_f40.c\000"
    "\245\253\245\341\245\351\244\362\245\300\245\363\245\270\245\347\245\363\244\313\314\341\244\271(2)-------------\r\000\000\000"
    "\315\360\244\354\302\307\244\301----------\r";

#define D_801BBCD8 D_801BBCD8__obj114CamLine521
#define D_801BBD84 D_801BBD84__obj114CamLine521
#define D_80258ECC D_80258ECC__obj114CamLine521
#define D_8025C39C D_8025C39C__obj114CamLine521
#define gObj114Stage gObj114Stage__obj114CamLine521
#define obj114CamLine47F_StructA obj114CamLine47F_StructA__obj114CamLine521
#define obj114CamLine47F_StructB obj114CamLine47F_StructB__obj114CamLine521
#define obj114CamLine505_StructArg0 obj114CamLine505_StructArg0__obj114CamLine521
#define obj114CamLine505_StructObj obj114CamLine505_StructObj__obj114CamLine521
#define obj114Destroy obj114Destroy__obj114CamLine521
typedef struct obj114CamLine47F_StructB {
    u8 pad0[0x30];
    f32 f[6];
} obj114CamLine47F_StructB;
typedef struct obj114CamLine47F_StructA {
    u8 pad0[0x2C];
    obj114CamLine47F_StructB *unk2C;
} obj114CamLine47F_StructA;
extern obj114CamLine47F_StructA *D_801BBCD8;
typedef struct obj114CamLine505_StructObj {
    u8 pad0[0x78];
    s16 unk78;
} obj114CamLine505_StructObj;
typedef struct obj114CamLine505_StructArg0 {
    u8 pad0[0x5C];
    obj114CamLine505_StructObj *unk5C;
    u8 pad60[0x30];
    s16 unk90;
} obj114CamLine505_StructArg0;
extern void obj114Destroy();

extern u8 D_80258ECC[];
extern const u8 D_8025C39C[];
extern s8 gObj114Stage;
extern s16 D_801BBD84;

void obj114CamLine521(obj114CamLine505_StructArg0 *arg0, s32 arg1) {
    s16 v;

    v = arg0->unk90;
    if (v == 0x40) {
        gobjCreateChild(D_8025C6E8, D_80258ECC, arg0);
        v = arg0->unk90;
    }
    arg0->unk90 = v - 1;
    if (v == 0) {
        arg0->unk90 = arg0->unk90 + 1;
        camera_changeEX(D_8025C39C, 0x521, arg0, 0, 1, 10.0f, D_801BBCD8->unk2C->f[0], D_801BBCD8->unk2C->f[1], D_801BBCD8->unk2C->f[2], 4294967296.0f, D_801BBCD8->unk2C->f[3], D_801BBCD8->unk2C->f[4], D_801BBCD8->unk2C->f[5], 0.0f, 35.0f, 0, 0);
        D_8025C704 = 0;
        gobjSetMidProc(arg0, obj114Destroy);
        gObj114Instance = NULL;
        gObj114Stage = 0x64;
        D_801BBD84 = 2;
    }
}
#undef D_801BBCD8
#undef D_801BBD84
#undef D_80258ECC
#undef D_8025C39C
#undef gObj114Stage
#undef obj114CamLine47F_StructA
#undef obj114CamLine47F_StructB
#undef obj114CamLine505_StructArg0
#undef obj114CamLine505_StructObj
#undef obj114Destroy

void func_80247C4C(void) {
}

#define gObj114ChildSlots gObj114ChildSlots__obj114BlendMotion21
#define obj114ChildAHit_StructTbl obj114ChildAHit_StructTbl__obj114BlendMotion21
typedef struct obj114ChildAHit_StructTbl {
    u8 unk0;
    u8 pad1[0x13];
} obj114ChildAHit_StructTbl;
extern obj114ChildAHit_StructTbl gObj114ChildSlots[];

typedef struct obj114BlendMotion21_Struct5 {
    s32 a, b, c, d, e;
} obj114BlendMotion21_Struct5;
typedef struct obj114BlendMotion21_StructObj {
    u8 pad0[0x24];
    obj114BlendMotion20_StructMid *unk24;
    u8 pad28[0x34];
    void *unk5C;
} obj114BlendMotion21_StructObj;
typedef struct obj114BlendMotion21_StructE {
    u8 unk0;
    u8 pad1[3];
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} obj114BlendMotion21_StructE;
typedef struct obj114BlendMotion21_StructT {
    u8 pad0[0x78];
    s16 unk78;
    u8 pad7A[0x16];
    s16 unk90;
} obj114BlendMotion21_StructT;
extern void *objCreate(void *, obj114BlendMotion21_Struct5, s32);
extern obj114BlendMotion21_Struct5 D_80258EA4;

extern f32 D_8025C70C;
extern f32 D_8025C710;
extern f32 D_8025C714;
extern f32 D_8025C718;
#define obj114BlendMotion22 obj114BlendMotion22__decl3336
extern u8 obj114BlendMotion22[];

void obj114BlendMotion21(void *arg0, s32 arg1) {
    s32 i;
    s32 ang;
    obj114BlendMotion20_StructNode *n;
    void *sp38;
    obj114BlendMotion21_StructE *e;
    obj114BlendMotion21_StructT *t;
    f32 dx, dz;

    sp38 = ((obj114BlendMotion21_StructObj *)arg0)->unk5C;
    D_8025C708 = 1;
    if (obj114FightUpdate(arg0) == 0 && objMotionStep(arg1, sp38, D_80258F3C, 10) == 0) {
        motionPlay(arg1, sp38);
        n = ((obj114BlendMotion21_StructObj *)arg0)->unk24->unk2C;
        ang = (((obj114BlendMotion21_StructObj *)arg0)->unk24->unk2C->unk12 -mathAtan2Tbl13(D_8025C70C - n->unk4, D_8025C714 - n->unkC)) & 0x1FFF & 0xFFFF;
        if (ang < 0x280 || (ang >= 0x1D81 && ang < 0x1FFF)) {
            ((obj114BlendMotion21_StructT *)sp38)->unk78 = 1;
            dx = D_8025C70C - D_801BBCD0->unk2C->unk4;
            dz = D_8025C714 - D_801BBCD0->unk2C->unkC;
            if (dx * dx + dz * dz < 10000.0f) {
                for (i = 0, e = (obj114BlendMotion21_StructE *)gObj114ChildSlots; i != 8; i++) {
                    if (e->unk0 == 0) break;
                    e++;
                }
                if (i != 8) {
                    t = objCreate(arg0, D_80258EA4, 3);
                    if (t != NULL) {
                        t->unk90 = i;
                        e->unk4 = D_8025C70C;
                        e->unk8 = D_8025C710;
                        e->unkC = D_8025C714;
                        e->unk10 = D_8025C718;
                        e->unk0 = 1;
                        gobjSetMidProc(arg0, obj114BlendMotion22);
                        return;
                    }
                }
            }
        }
        objTurnToPlayer(arg0, 0x80);
    }
}
#undef obj114BlendMotion22
#undef gObj114ChildSlots
#undef obj114ChildAHit_StructTbl



#undef obj114FightUpdate
#define D_80258F24 D_80258F24__obj114BlendMotion22
#define objMotionStep objMotionStep__obj114BlendMotion22
#define obj114FightUpdate obj114FightUpdate__obj114BlendMotion22
#define obj114BlendMotion3 obj114BlendMotion3__obj114BlendMotion22
#define obj114BlendMotion16_StructGlobal obj114BlendMotion16_StructGlobal__obj114BlendMotion22
typedef struct obj114BlendMotion16_StructGlobal {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} obj114BlendMotion16_StructGlobal;
extern s32 objMotionStep(s32, void *, obj114BlendMotion16_StructGlobal, s32);
extern s32 obj114FightUpdate();
extern void obj114BlendMotion3();


extern obj114BlendMotion16_StructGlobal D_80258F24;
void obj114BlendMotion22(u8 *arg0, s32 arg1) {
    u8 *sp2C;
    u8 *v;

    sp2C = *(u8 **)(arg0 + 0x5C);
    *(s32 *)(arg0 + 0x2C) |= 0x80;
    if (obj114FightUpdate() == 0 && objMotionStep(arg1, sp2C, D_80258F24, 0xA) == 0 && motionPlay(arg1, sp2C) != 0) {
        *(s16 *)(sp2C + 0x78) = 1;
        *(s32 *)(arg0 + 0x2C) &= ~0x80;
        v = *(u8 **)(*(u8 **)(arg0 + 0x24) + 0x2C);
        sndPlayPositional(*(f32 *)(v + 4), *(f32 *)(v + 8), *(s32 *)(v + 0xC), 0x6C9, (1.8f), 1.0f);
        gobjSetMidProc(arg0, obj114BlendMotion3);
    }
}
#undef D_80258F24
#undef objMotionStep
#undef obj114FightUpdate
#undef obj114BlendMotion3
#undef obj114BlendMotion16_StructGlobal
#define obj114FightUpdate obj114FightUpdate__decl

void func_80247FA0(void) {
}


typedef struct obj114DelayToFight_StructInner {
    u8 pad0[0x78];
    s16 unk78;
} obj114DelayToFight_StructInner;

typedef struct obj114DelayToFight_Struct {
    u8 pad0[0x5C];
    obj114DelayToFight_StructInner *unk5C;
    u8 pad60[0x34];
    s16 unk94;
} obj114DelayToFight_Struct;


#define obj114BlendMotion3 obj114BlendMotion3__obj114DelayToFight
#define obj114DelayToFight_Struct obj114DelayToFight_Struct__obj114DelayToFight
#define obj114DelayToFight_StructInner obj114DelayToFight_StructInner__obj114DelayToFight


typedef struct obj114DelayToFight_StructInner {
    u8 pad0[0x78];
    s16 unk78;
} obj114DelayToFight_StructInner;

typedef struct obj114DelayToFight_Struct {
    u8 pad0[0x5C];
    obj114DelayToFight_StructInner *unk5C;
    u8 pad60[0x34];
    s16 unk94;
} obj114DelayToFight_Struct;
extern void obj114BlendMotion3();

void obj114DelayToFight(obj114DelayToFight_Struct *arg0, s32 arg1)
{
    obj114DelayToFight_StructInner *temp_a2 = arg0->unk5C;
    if (arg0->unk94--) {
        return;
    }
    temp_a2->unk78 = 1;
    gobjSetMidProc(arg0, obj114BlendMotion3);
}
#undef obj114BlendMotion3
#undef obj114DelayToFight_Struct
#undef obj114DelayToFight_StructInner





/* Readonly diagnostics, formerly frozen rodata_80244AB0_8025C000. */
const u8 D_8025C414[0x54] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/enemy/e_f40.c\000"
    "\315\360\244\354\302\307\244\301\244\300\244\267\263\253\273\317-------\r\000\000\000";

#define D_801BBCD8 D_801BBCD8__obj114CamLine59D
#define D_80258F3C D_80258F3C__obj114CamLine59D
#define D_80258FD8 D_80258FD8__obj114CamLine59D
#define D_8025C414 D_8025C414__obj114CamLine59D
#define objMotionStep objMotionStep__obj114CamLine59D
#define obj114BlendMotion16_StructGlobal obj114BlendMotion16_StructGlobal__obj114CamLine59D
#define obj114CamLine47F_StructA obj114CamLine47F_StructA__obj114CamLine59D
#define obj114CamLine47F_StructB obj114CamLine47F_StructB__obj114CamLine59D
#define obj114CamLine5AE obj114CamLine5AE__obj114CamLine59D
typedef struct obj114CamLine47F_StructB {
    u8 pad0[0x30];
    f32 f[6];
} obj114CamLine47F_StructB;
typedef struct obj114CamLine47F_StructA {
    u8 pad0[0x2C];
    obj114CamLine47F_StructB *unk2C;
} obj114CamLine47F_StructA;
extern obj114CamLine47F_StructA *D_801BBCD8;
typedef struct obj114BlendMotion16_StructGlobal {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} obj114BlendMotion16_StructGlobal;
extern obj114BlendMotion16_StructGlobal D_80258F3C;
extern s32 D_80258FD8;
extern s32 objMotionStep(s32, void *, obj114BlendMotion16_StructGlobal, s32);


void obj114CamLine5AE();

typedef struct obj114CamLine59D_StructN {
    u8 pad0[0x4];
    f32 unk4;
    u8 pad8[0x4];
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} obj114CamLine59D_StructN;
typedef struct obj114CamLine59D_StructM {
    u8 pad0[0x2C];
    obj114CamLine59D_StructN *unk2C;
} obj114CamLine59D_StructM;
typedef struct obj114CamLine59D_StructB {
    u8 pad0[0x78];
    s16 unk78;
} obj114CamLine59D_StructB;
typedef struct obj114CamLine59D_Struct {
    u8 pad0[0x24];
    obj114CamLine59D_StructM *unk24;
    u8 pad28[0x34];
    obj114CamLine59D_StructB *unk5C;
    u8 pad60[0x30];
    s16 unk90;
} obj114CamLine59D_Struct;

extern const u8 D_8025C414[];

void obj114CamLine59D(obj114CamLine59D_Struct *arg0, s32 arg1) {
    f32 temp_fv0;
    f32 temp_fv1;
    u16 v;
    obj114CamLine59D_StructB *sp80;
    f32 sp74[3];
    f32 var_fa1;
    f32 var_ft4;
    obj114CamLine47F_StructA *p;

    sp80 = arg0->unk5C;
    D_80258FD8 = 0;
    D_8025C708 = 0;
    if (objMotionStep(arg1, sp80, D_80258F3C, 0xA) != 0) {
        return;
    }
    {
        motionPlay(arg1, sp80);
        v = (arg0->unk24->unk2C->unk12 - mathAtan2Tbl13(D_8025C70C - arg0->unk24->unk2C->unk4, D_8025C714 - arg0->unk24->unk2C->unkC)) & 0x1FFF;
        if (D_8025C7E8 != 0) {
            sp80->unk78 = 1;
            arg0->unk90 = 0x20;
            gobjSetMidProc(arg0, obj114CamLine5AE);
            return;
        }
        if ((v < 0x200) || ((v >= 0x1E01) && (v < 0x1FFF))) {
            sp80->unk78 = 1;
            arg0->unk90 = 0x20;
            D_8013A334(sp74, arg1, (s32)sp80, 6);
            gObj114Node6X = sp74[0];
            gObj114Node6Y = sp74[1];
            gObj114Node6Z = sp74[2];
            p = D_801BBCD8;
            temp_fv0 = p->unk2C->f[0];
            if (temp_fv0 < gObj114Node6X) {
                var_ft4 = -(temp_fv0 - gObj114Node6X);
            } else {
                var_ft4 = temp_fv0 - gObj114Node6X;
            }
            temp_fv1 = p->unk2C->f[2];
            if (temp_fv1 < gObj114Node6Z) {
                var_fa1 = -(temp_fv1 - gObj114Node6Z);
            } else {
                var_fa1 = temp_fv1 - gObj114Node6Z;
            }
            if ((var_fa1 + var_ft4) > 50.0f) {
                D_8025C704 = 0;
                camera_changeEX(D_8025C414, 0x59D, arg0, 0, 1, 4.0f, p->unk2C->f[0], p->unk2C->f[1], p->unk2C->f[2], 4294967296.0f, gObj114Node6X, gObj114Node6Y, gObj114Node6Z, 0.0f, 35.0f, -1, -1);
            }
            gobjSetMidProc(arg0, obj114CamLine5AE);
        }
        objTurnToPlayer(arg0, 0x80);
    }
}
#undef D_801BBCD8
#undef D_80258F3C
#undef D_80258FD8
#undef D_8025C414
#undef objMotionStep
#undef obj114BlendMotion16_StructGlobal
#undef obj114CamLine47F_StructA
#undef obj114CamLine47F_StructB
#undef obj114CamLine5AE





/* Readonly diagnostics, formerly frozen rodata_80244AB0_8025C000. */
const u8 D_8025C468[0x58] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/enemy/e_f40.c\000"
    "\315\360\244\354\302\307\244\301\244\300\244\267\303\346------%f %f %f \r\000";

#define D_801BBCD8 D_801BBCD8__obj114CamLine5AE

typedef struct obj114CamLine5AE_StructB {
    u8 pad0[0x78];
    s16 unk78;
} obj114CamLine5AE_StructB;
typedef struct obj114CamLine5AE_StructV {
    u8 pad0[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
} obj114CamLine5AE_StructV;
typedef struct obj114CamLine5AE_StructG {
    u8 pad0[0x2C];
    obj114CamLine5AE_StructV *unk2C;
} obj114CamLine5AE_StructG;
typedef struct obj114CamLine5AE_StructP {
    u8 pad0[0x24];
    struct obj114CamLine5AE_StructP2 *unk24;
    s32 unk28;
    s32 unk2C;
    u8 pad30[0x2C];
    obj114CamLine5AE_StructB *unk5C;
    u8 pad60[0x30];
    s16 unk90;
} obj114CamLine5AE_StructP;
typedef struct obj114CamLine5AE_StructQ {
    u8 pad0[0x2C];
    struct { u8 pad0[4]; f32 unk4; f32 unk8; s32 unkC; } *unk2C;
} obj114CamLine5AE_StructQ;
extern obj114CamLine5AE_StructG *D_801BBCD8;
extern obj114BlendMotion16_StructGlobal gObj114Motion0E;


void obj114CamLine5AE(obj114CamLine5AE_StructP *arg0, s32 arg1) {
    obj114CamLine5AE_StructB *sp5C;
    obj114CamLine5AE_StructV *v;
    f32 a, b;
    s16 t;

    sp5C = arg0->unk5C;
    arg0->unk2C |= 0x80;
    v = D_801BBCD8->unk2C;
    if (v->unk30 < gObj114Node6X) {
        a = -(v->unk30 - gObj114Node6X);
    } else {
        a = v->unk30 - gObj114Node6X;
    }
    if (v->unk38 < gObj114Node6Z) {
        b = -(v->unk38 - gObj114Node6Z);
    } else {
        b = v->unk38 - gObj114Node6Z;
    }
    if (b + a > 50.0f) {
        camera_changeEX(&D_8025C468, 0x5AE, arg0, 0, 1, 4.0f, v->unk30, v->unk34, v->unk38, 4294967296.0f, gObj114Node6X, gObj114Node6Y, gObj114Node6Z, 0.0f, 35.0f, -1, -1);
    }
    if (obj114FightUpdate(arg0) == 0 && objMotionStep(arg1, sp5C, gObj114Motion0E, 0xA) == 0) {
        motionPlay(arg1, sp5C);
        t = arg0->unk90;
        arg0->unk90 = t - 1;
        if (t == 0) {
            sp5C->unk78 = 1;
            arg0->unk2C &= ~0x80;
            arg0->unk90 = 0x28;
            sndPlayPositional(((obj114CamLine5AE_StructQ *)arg0->unk24)->unk2C->unk4, ((obj114CamLine5AE_StructQ *)arg0->unk24)->unk2C->unk8, ((obj114CamLine5AE_StructQ *)arg0->unk24)->unk2C->unkC, 0x6C9, 1.79999995f, 1.0f);
            gobjSetMidProc(arg0, obj114CamLine5C9);
        }
    }
}
#undef D_801BBCD8

#undef obj114CamLine5C9
#undef obj114Motion2




/* Readonly diagnostics, formerly frozen rodata_80244AB0_8025C000. */
const u8 D_8025C4C0[0xBC] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/enemy/e_f40.c\000"
    "\313\244\267\342\244\316\270\345\310\276-------\r\000\000"
    "\313\244\267\342\244\316\270\345\310\276-------\r\000\000"
    "tama gire\r\000\000"
    "tama gire\r\000\000"
    "tama NO %d \r\000\000\000\000"
    "tama VY %f %f\r\000\000"
    "tama_xyz   %f %f %f \r\000\000\000"
    "end gire\r\000\000";

#define D_80258EB8 D_80258EB8__obj114CamLine5C9
#define D_80258FD8 D_80258FD8__obj114CamLine5C9
#define D_8025C4C0 D_8025C4C0__obj114CamLine5C9
#define gObj114ChildSlots gObj114ChildSlots__obj114CamLine5C9
#define obj114Motion3 obj114Motion3__obj114CamLine5C9
#define obj114ChildAHit_StructTbl obj114ChildAHit_StructTbl__obj114CamLine5C9
typedef struct obj114ChildAHit_StructTbl {
    u8 unk0;
    u8 pad1[0x13];
} obj114ChildAHit_StructTbl;
extern obj114ChildAHit_StructTbl gObj114ChildSlots[];

typedef struct obj114CamLine5C9_Struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x2C];
    s32 unk5C;
    u8 pad60[0x30];
    s16 unk90;
} obj114CamLine5C9_Struct;

typedef struct obj114CamLine5C9_Obj {
    u8 pad0[0x90];
    s16 unk90;
    u8 pad92[0x8];
    s16 unk9A;
} obj114CamLine5C9_Obj;

typedef struct obj114CamLine5C9_Node {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} obj114CamLine5C9_Node;

extern obj114BlendMotion21_Struct5 D_80258EB8;
extern s32 D_80258FD8;
extern const u8 D_8025C4C0[];
extern void obj114Motion3();

#undef D_80258EB8
#undef D_80258FD8
#undef D_8025C4C0
#undef gObj114ChildSlots
#undef obj114Motion3
#undef obj114ChildAHit_StructTbl
#define D_801BBCD0 D_801BBCD0__obj114CamLine5C9_f5ae0272
#define D_801BBCD8 D_801BBCD8__obj114CamLine5C9_f5ae0272
#define D_80258EB8 D_80258EB8__obj114CamLine5C9_f5ae0272
#define D_80258FD8 D_80258FD8__obj114CamLine5C9_f5ae0272
#define D_8025C4C0 D_8025C4C0__obj114CamLine5C9_f5ae0272
#define gObj114ChildSlots gObj114ChildSlots__obj114CamLine5C9_f5ae0272
#define objCreate objCreate__obj114CamLine5C9_f5ae0272
#define obj114CamLine47F_StructA obj114CamLine47F_StructA__obj114CamLine5C9_f5ae0272
#define obj114CamLine47F_StructB obj114CamLine47F_StructB__obj114CamLine5C9_f5ae0272
#define obj114BlendMotion20_StructMid obj114BlendMotion20_StructMid__obj114CamLine5C9_f5ae0272
#define obj114BlendMotion20_StructNode obj114BlendMotion20_StructNode__obj114CamLine5C9_f5ae0272
#define obj114BlendMotion21_Struct5 obj114BlendMotion21_Struct5__obj114CamLine5C9_f5ae0272
#define obj114BlendMotion21_StructE obj114BlendMotion21_StructE__obj114CamLine5C9_f5ae0272
#define obj114CamLine5C9_Node obj114CamLine5C9_Node__obj114CamLine5C9_f5ae0272
#define obj114CamLine5C9_Obj obj114CamLine5C9_Obj__obj114CamLine5C9_f5ae0272
#define obj114CamLine5C9_Struct obj114CamLine5C9_Struct__obj114CamLine5C9_f5ae0272
#define obj114Motion3 obj114Motion3__obj114CamLine5C9_f5ae0272
#define obj114ChildAHit_StructTbl obj114ChildAHit_StructTbl__obj114CamLine5C9_f5ae0272
typedef struct obj114BlendMotion20_StructNode {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} obj114BlendMotion20_StructNode;
typedef struct obj114BlendMotion20_StructMid {
    u8 pad0[0x2C];
    obj114BlendMotion20_StructNode *unk2C;
} obj114BlendMotion20_StructMid;
extern struct obj114BlendMotion20_StructMid *D_801BBCD0;
typedef struct obj114CamLine47F_StructB {
    u8 pad0[0x30];
    f32 f[6];
} obj114CamLine47F_StructB;
typedef struct obj114CamLine47F_StructA {
    u8 pad0[0x2C];
    obj114CamLine47F_StructB *unk2C;
} obj114CamLine47F_StructA;
extern obj114CamLine47F_StructA *D_801BBCD8;
typedef struct obj114ChildAHit_StructTbl {
    u8 unk0;
    u8 pad1[0x13];
} obj114ChildAHit_StructTbl;
extern struct obj114ChildAHit_StructTbl gObj114ChildSlots[];
typedef struct obj114BlendMotion21_Struct5 {
    s32 a, b, c, d, e;
} obj114BlendMotion21_Struct5;
extern void *objCreate(void *, obj114BlendMotion21_Struct5, s32);
typedef struct obj114BlendMotion21_StructE {
    u8 unk0;
    u8 pad1[3];
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} obj114BlendMotion21_StructE;


typedef struct obj114CamLine5C9_Struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x2C];
    s32 unk5C;
    u8 pad60[0x30];
    s16 unk90;
} obj114CamLine5C9_Struct;

typedef struct obj114CamLine5C9_Obj {
    u8 pad0[0x90];
    s16 unk90;
    u8 pad92[0x8];
    s16 unk9A;
} obj114CamLine5C9_Obj;

typedef struct obj114CamLine5C9_Node {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} obj114CamLine5C9_Node;

extern obj114BlendMotion21_Struct5 D_80258EB8;
extern s32 D_80258FD8;
extern const u8 D_8025C4C0[];
extern void obj114Motion3();

void obj114CamLine5C9(obj114CamLine5C9_Struct *arg0, s32 arg1) {
    s32 sp7C;
    obj114BlendMotion20_StructMid *m;
    obj114CamLine5C9_Obj *obj;
    f32 a;
    f32 b;
    s32 i;
    f32 dx;
    f32 dz;
    obj114CamLine47F_StructB *v;
    obj114BlendMotion21_StructE *e;
    s16 t;

    sp7C = arg0->unk5C;
    arg0->unk2C |= 0x80;
    v = D_801BBCD8->unk2C;
    a = v->f[0];
    if (a < gObj114Node6X) {
        dx = -(a - gObj114Node6X);
    } else {
        dx = a - gObj114Node6X;
    }
    b = v->f[2];
    if (b < gObj114Node6Z) {
        dz = -(b - gObj114Node6Z);
    } else {
        dz = b - gObj114Node6Z;
    }
    if ((dz + dx) > 50.0f && D_8025C7E8 == 0) {
        camera_changeEX(D_8025C4C0, 0x5C9, arg0, 0, 1, 4.0f, a, v->f[1], b, 4294967296.0f, gObj114Node6X, gObj114Node6Y, gObj114Node6Z, 0.0f, 35.0f, -1, -1);
    }
    motionPlay(arg1, sp7C);
    if (D_80258FD8 != 4) {
        if ((arg0->unk90 % 12) == 0) {
            e = (obj114BlendMotion21_StructE *)gObj114ChildSlots;
            for (i = 0; i != 8; i++, e++) {
                if (e->unk0 == 0) {
                    break;
                }
            }
            if (i != 8) {
                obj = objCreate(arg0, D_80258EB8, 3);
                if (obj != NULL) {
                    obj->unk90 = i;
                    obj->unk9A = D_80258FD8;
                    D_80258FD8++;
                    m = D_801BBCD0;
                    e->unk4 = ((obj114CamLine5C9_Node *)m->unk2C)->unk4;
                    e->unk8 = ((obj114CamLine5C9_Node *)m->unk2C)->unk8;
                    e->unkC = ((obj114CamLine5C9_Node *)m->unk2C)->unkC;
                    e->unk10 = ((obj114CamLine5C9_Node *)m->unk2C)->unk12;
                    e->unk0 = 1;
                }
            }
        }
    }
    t = arg0->unk90;
    arg0->unk90 = t - 1;
    if (t == 0) {
        gobjSetMidProc(arg0, obj114Motion3);
    }
}
#undef D_801BBCD0
#undef D_801BBCD8
#undef D_80258EB8
#undef D_80258FD8
#undef D_8025C4C0
#undef gObj114ChildSlots
#undef objCreate
#undef obj114CamLine47F_StructA
#undef obj114CamLine47F_StructB
#undef obj114BlendMotion20_StructMid
#undef obj114BlendMotion20_StructNode
#undef obj114BlendMotion21_Struct5
#undef obj114BlendMotion21_StructE
#undef obj114CamLine5C9_Node
#undef obj114CamLine5C9_Obj
#undef obj114CamLine5C9_Struct
#undef obj114Motion3
#undef obj114ChildAHit_StructTbl
#define D_80258EB8 D_80258EB8__obj114CamLine5C9
#define D_80258FD8 D_80258FD8__obj114CamLine5C9
#define D_8025C4C0 D_8025C4C0__obj114CamLine5C9
#define gObj114ChildSlots gObj114ChildSlots__obj114CamLine5C9
#define obj114Motion3 obj114Motion3__obj114CamLine5C9
#define obj114ChildAHit_StructTbl obj114ChildAHit_StructTbl__obj114CamLine5C9
#undef D_80258EB8
#undef D_80258FD8
#undef D_8025C4C0
#undef gObj114ChildSlots
#undef obj114Motion3
#undef obj114ChildAHit_StructTbl
#define obj114Motion2 obj114Motion2__decl
#define obj114CamLine5C9 obj114CamLine5C9__decl

#define obj114BlendMotion23 obj114BlendMotion23__obj114Motion3

typedef struct obj114Motion3_StructInner {
    u8 pad0[0x78];
    s16 unk78;
} obj114Motion3_StructInner;

typedef struct obj114Motion3_Struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x2C];
    obj114Motion3_StructInner *unk5C;
} obj114Motion3_Struct;

extern void obj114BlendMotion23();

void obj114Motion3(obj114Motion3_Struct *arg0, s32 arg1) {
    obj114Motion3_StructInner *temp_a3;

    temp_a3 = arg0->unk5C;
    if (motionPlay(arg1, temp_a3) != 0) {
        temp_a3->unk78 = 1;
        arg0->unk2C = arg0->unk2C & ~0x80;
        D_8025C704 = 1;
        gobjSetMidProc(arg0, obj114BlendMotion23);
    }
}
#undef obj114BlendMotion23

#define randInt randInt__obj114BlendMotion23
#define objMotionStep objMotionStep__obj114BlendMotion23
#define obj114WaitRestart obj114WaitRestart__obj114BlendMotion23

struct obj114BlendMotion23_StructB {
    u8 pad0[0x78];
    s16 unk78;
};

struct obj114BlendMotion23_StructA {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x5C - 0x30];
    struct obj114BlendMotion23_StructB *unk5C;
    u8 pad2[0x94 - 0x60];
    s16 unk94;
};


extern s32 objMotionStep(s32, void *, struct obj114BlendMotion23_StructC, s32);
extern s16 randInt(s32);
extern void obj114WaitRestart();

void obj114BlendMotion23(struct obj114BlendMotion23_StructA *arg0, s32 arg1) {
    struct obj114BlendMotion23_StructB *sp2C;

    sp2C = arg0->unk5C;
    arg0->unk2C = (s32) (arg0->unk2C | 0x80);
    if (obj114FightUpdate() == 0) {
        if (objMotionStep(arg1, (void *) sp2C, D_80258F0C, 0xA) == 0) {
            motionPlay(arg1, sp2C);
            arg0->unk94 = randInt(0x40);
            sp2C->unk78 = 1;
            gobjSetMidProc(arg0, obj114WaitRestart);
        }
    }
}
#undef randInt
#undef objMotionStep
#undef obj114WaitRestart

#define obj114WaitFlag140 obj114WaitFlag140__obj114WaitRestart

typedef struct obj114WaitRestart_StructInner {
    u8 pad0[0x78];
    s16 unk78;
} obj114WaitRestart_StructInner;

typedef struct obj114WaitRestart_Struct {
    u8 pad0[0x5C];
    obj114WaitRestart_StructInner *unk5C;
    u8 pad60[0x34];
    s16 unk94;
} obj114WaitRestart_Struct;

extern void obj114WaitFlag140();

#undef obj114WaitFlag140
#define obj114WaitFlag140 obj114WaitFlag140__obj114WaitRestart_9318b360
#define obj114WaitRestart_Struct obj114WaitRestart_Struct__obj114WaitRestart_9318b360
#define obj114WaitRestart_StructInner obj114WaitRestart_StructInner__obj114WaitRestart_9318b360

typedef struct obj114WaitRestart_StructInner {
    u8 pad0[0x78];
    s16 unk78;
} obj114WaitRestart_StructInner;

typedef struct obj114WaitRestart_Struct {
    u8 pad0[0x5C];
    obj114WaitRestart_StructInner *unk5C;
    u8 pad60[0x34];
    s16 unk94;
} obj114WaitRestart_Struct;
extern void obj114WaitFlag140();

#undef obj114WaitFlag140
#undef obj114WaitRestart_Struct
#undef obj114WaitRestart_StructInner
#define obj114WaitFlag140 obj114WaitFlag140__obj114WaitRestart_03cc5077
#define obj114BlendMotion3 obj114BlendMotion3__obj114WaitRestart_03cc5077
#define obj114WaitRestart_Struct obj114WaitRestart_Struct__obj114WaitRestart_03cc5077
#define obj114WaitRestart_StructInner obj114WaitRestart_StructInner__obj114WaitRestart_03cc5077
extern void obj114BlendMotion3();


typedef struct obj114WaitRestart_StructInner {
    u8 pad0[0x78];
    s16 unk78;
} obj114WaitRestart_StructInner;

typedef struct obj114WaitRestart_Struct {
    u8 pad0[0x5C];
    obj114WaitRestart_StructInner *unk5C;
    u8 pad60[0x34];
    s16 unk94;
} obj114WaitRestart_Struct;
extern void obj114WaitFlag140();

void obj114WaitRestart(obj114WaitRestart_Struct *arg0, s32 arg1)
{
    void (*new_var)();
    unsigned int new_var2;
    obj114WaitRestart_StructInner *temp_a1;

    temp_a1 = arg0->unk5C;
    new_var2 = arg0->unk94;
    new_var = &obj114WaitFlag140;
    arg0->unk94 = arg0->unk94 - 1;
    if (new_var2 == 0) {
        temp_a1->unk78 = 1;
        if (D_8025C7E8 != 0) {
            gobjSetMidProc(arg0, new_var);
            return;
        }
        D_8025C708 = 1;
        gobjSetMidProc(arg0, &obj114BlendMotion3);
    }
}
#undef obj114WaitFlag140
#undef obj114BlendMotion3
#undef obj114WaitRestart_Struct
#undef obj114WaitRestart_StructInner
#define obj114WaitFlag140 obj114WaitFlag140__obj114WaitRestart_9318b360
#define obj114WaitRestart_Struct obj114WaitRestart_Struct__obj114WaitRestart_9318b360
#define obj114WaitRestart_StructInner obj114WaitRestart_StructInner__obj114WaitRestart_9318b360
#undef obj114WaitFlag140
#undef obj114WaitRestart_Struct
#undef obj114WaitRestart_StructInner
#define obj114WaitFlag140 obj114WaitFlag140__obj114WaitRestart
#undef obj114WaitFlag140

#define objCommonHumanDestruct objCommonHumanDestruct__obj114Destroy
#define mapViewRemoveMarker mapViewRemoveMarker__obj114Destroy


struct obj114Destroy_StructInner {
    u8 pad0[0x2C];
    u8 *unk2C;
};

struct obj114Destroy_Struct {
    u8 pad0[0x24];
    struct obj114Destroy_StructInner *unk24;
};
extern void objCommonHumanDestruct();
extern s32 mapViewRemoveMarker(s32, s32, s32, s32, s32);

void obj114Destroy(struct obj114Destroy_Struct *arg0, s32 *arg1) {
    u8 *temp_v0;

    s32 a;
    gObj114Instance = 0;
    a = *arg1;
    temp_v0 = arg0->unk24->unk2C;
    mapViewRemoveMarker(a, 0, temp_v0 + 4, temp_v0 + 8, temp_v0 + 0xC);
    gobjSetMidProc(arg0, objCommonHumanDestruct);
}
#undef objCommonHumanDestruct
#undef mapViewRemoveMarker

void func_80248930(void) {
}

#define obj119Main obj119Main__obj119Init
typedef struct obj119Main_StructInner {
    u8 pad0[0x10];
    s16 unk10;
    u8 pad12[0x6];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[0x8];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
} obj119Main_StructInner;
typedef struct obj119Main_StructOuter {
    u8 pad0[0x30];
    obj119Main_StructInner *unk30;
} obj119Main_StructOuter;
void obj119Main(void *arg0, obj119Main_StructOuter **arg1);


#undef obj119Main
#define D_8025C6E8 D_8025C6E8__obj119Init_aeced895
#define objStructStartSelfSet objStructStartSelfSet__obj119Init_aeced895
#define obj119Main obj119Main__obj119Init_aeced895
void obj119Main(void *arg0, struct obj119Main_StructOuter **arg1);


extern void *D_8025C6E8;
extern s32 objStructStartSelfSet(void *, void *, u16, s32);

void obj119Init(void *arg0, s32 arg1)
{
  D_8025C6E8 = arg0;
  gobjSetPausable(arg0);
  if (objStructStartSelfSet(arg0, objCommonDestruct, *((u16 *) (gObj114Instance + 0x72)), 0x3D0) != 0)
  {
    gobjSetMidProc(arg0, obj119Main);
  }
}
#undef D_8025C6E8
#undef objStructStartSelfSet
#undef obj119Main
#define obj119Main obj119Main__obj119Init
#undef obj119Main

#define gobjSetMidProc gobjSetMidProc__obj119Main



extern void gobjSetMidProc(void *, s32);


void obj119Main(void *arg0, obj119Main_StructOuter **arg1) {
    f32 fv;

    dobjCreateWrapper(arg0, gSdataModelDobjDesc);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 3, 2);
    kindGetSegAddr(arg0, (s32)(*arg1)->unk30 + 0x40, 0x3D0, 0);
    (*arg1)->unk30->unk24 = 0x100;
    (*arg1)->unk30->unk30 = (s32)gRenderSilhouetteDecalDl | 0x40000000;
    dobjSetPriority(*arg1, 0x80000A00);
    fv = 0.100000001f;
    (*arg1)->unk30->unk18 = fv;
    (*arg1)->unk30->unk1C = fv;
    (*arg1)->unk30->unk20 = fv;
    (*arg1)->unk30->unk10 = 0x1800;
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0xFF;
    (*arg1)->unk30->unk4A = 0xFF;
    (*arg1)->unk30->unk4B = 0xFF;
    ((u32 *)arg0)[0x2C / 4] |= 0x20;
    gobjSetMidProc(arg0, obj119WaitShow);
}
#undef gobjSetMidProc

#undef obj119WaitShow
#undef obj114Motion2
#define obj119Follow obj119Follow__obj119WaitShow
#define obj119WaitShow D_80248AD0
#undef obj119WaitShow

typedef struct obj119WaitShow_StructInner {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} obj119WaitShow_StructInner;

typedef struct obj119WaitShow_StructOuter {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    obj119WaitShow_StructInner *unk30;
} obj119WaitShow_StructOuter;
extern void obj119Follow();

void obj119WaitShow(void *arg0, obj119WaitShow_StructOuter **arg1) {
    if (D_8025C708 != 0) {
        if (gObj114Instance != 0) {
            (*arg1)->unk22 = 1;
            (*arg1)->unk30->unk4 = 0.0f;
            (*arg1)->unk30->unk8 = 200.0f;
            (*arg1)->unk30->unkC = 0.0f;
        }
        gobjSetMidProc(arg0, obj119Follow);
    }
}
#undef obj119Follow
#define obj114Motion2 obj114Motion2__decl
#define obj119WaitShow obj119WaitShow__decl

#define D_801BBCD0 D_801BBCD0__obj119Follow
#define objSetVelFromYaw objSetVelFromYaw__obj119Follow
#define obj114BlendMotion20_StructMid obj114BlendMotion20_StructMid__obj119Follow
#define obj114BlendMotion20_StructNode obj114BlendMotion20_StructNode__obj119Follow
typedef struct obj114BlendMotion20_StructNode {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} obj114BlendMotion20_StructNode;
typedef struct obj114BlendMotion20_StructMid {
    u8 pad0[0x2C];
    obj114BlendMotion20_StructNode *unk2C;
} obj114BlendMotion20_StructMid;
extern obj114BlendMotion20_StructMid *D_801BBCD0;
extern void objSetVelFromYaw(void *, f32);

typedef struct obj119Follow_StructN {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} obj119Follow_StructN;
typedef struct obj119Follow_StructM {
    u8 pad0[0x30];
    obj119Follow_StructN *unk30;
} obj119Follow_StructM;
typedef struct obj119Follow_StructA {
    u8 pad0[0x24];
    obj119Follow_StructM *unk24;
    u8 pad28[0x18];
    f32 unk40;
    u8 pad44[0x4];
    f32 unk48;
} obj119Follow_StructA;
typedef struct obj119Follow_StructO {
    u8 pad0[0x22];
    u8 unk22;
} obj119Follow_StructO;

void obj119Follow(obj119Follow_StructA *arg0, obj119Follow_StructO **arg1) {
    if (gObj114Instance != 0) {
        if (objPlayerWithinXZ(arg0, 2e+01f) == 0) {
            obj114BlendMotion20_StructNode *n = D_801BBCD0->unk2C;
            objTurnToPoint(arg0, n->unk4, n->unkC, 0x100);
            objSetVelFromYaw(arg0, 3.0f);
        }
        if (objPlayerWithinXZ(arg0, 5.0f) != 0) {
            arg0->unk40 = 0.0f;
            arg0->unk48 = 0.0f;
        }
        if (arg0->unk24->unk30->unk4 <= -390.0f) {
            arg0->unk24->unk30->unk4 = -390.0f;
        }
        if (arg0->unk24->unk30->unk4 >= 390.0f) {
            arg0->unk24->unk30->unk4 = 390.0f;
        }
        if (arg0->unk24->unk30->unkC >= 390.0f) {
            arg0->unk24->unk30->unkC = 390.0f;
        }
        if (arg0->unk24->unk30->unkC <= -390.0f) {
            arg0->unk24->unk30->unkC = -390.0f;
        }
        D_8025C70C = arg0->unk24->unk30->unk4;
        D_8025C710 = arg0->unk24->unk30->unk8;
        D_8025C714 = arg0->unk24->unk30->unkC;
        D_8025C718 = (f32)arg0->unk24->unk30->unk12;
    } else {
        (*arg1)->unk22 = 0;
    }
    if (D_8025C708 != 0) {
        (*arg1)->unk22 = 1;
        return;
    }
    (*arg1)->unk22 = 0;
}
#undef D_801BBCD0
#undef objSetVelFromYaw
#undef obj114BlendMotion20_StructMid
#undef obj114BlendMotion20_StructNode

void func_80248D08(void) {
}



struct obj114ChildTakeSlot_Struct {
    u8 pad[0x98];
    s16 unk98;
};

void obj114ChildTakeSlot(struct obj114ChildTakeSlot_Struct *arg0) {
    arg0->unk98 = D_8025C705 & 3;
    D_8025C705 += 1;
}



typedef struct obj114ChildLaunchSound_Struct {
    u8 pad[0x98];
    u16 unk98;
} obj114ChildLaunchSound_Struct;

void obj114ChildLaunchSound(obj114ChildLaunchSound_Struct *arg0) {
    if (D_8025C7E8 != 0) {
        if (arg0->unk98 == 0) goto case0a;
        if (arg0->unk98 == 1) goto case1a;
        if (arg0->unk98 == 2) goto case2a;
        if (arg0->unk98 != 3) return;
        goto case3a;
case0a:
        sndPlay2(0x5C8);
        return;
case1a:
        sndPlay2(0x5C9);
        return;
case2a:
        sndPlay2(0x5CA);
        return;
case3a:
        sndPlay2(0x5CB);
        return;
    } else {
        if (arg0->unk98 == 0) goto case0b;
        if (arg0->unk98 == 1) goto case1b;
        if (arg0->unk98 == 2) goto case2b;
        if (arg0->unk98 != 3) return;
        goto case3b;
case0b:
        sndPlay2(0x6CA);
        return;
case1b:
        sndPlay2(0x6CB);
        return;
case2b:
        sndPlay2(0x6CC);
        return;
case3b:
        sndPlay2(0x6CD);
        return;
    }
}


typedef struct obj114ChildCSoundPan_StructB {
    u8 pad0[0x30];
    obj114BlendMotion20_StructNode *unk30;
} obj114ChildCSoundPan_StructB;
typedef struct obj114ChildCSoundPan_StructA {
    u8 pad0[0x24];
    obj114ChildCSoundPan_StructB *unk24;
} obj114ChildCSoundPan_StructA;


#define D_801BBCD8 D_801BBCD8__obj114ChildCSoundPan
#define func_8002FC20 func_8002FC20__obj114ChildCSoundPan
#define obj114CamLine47F_StructA obj114CamLine47F_StructA__obj114ChildCSoundPan
#define obj114CamLine47F_StructB obj114CamLine47F_StructB__obj114ChildCSoundPan
#define obj114BlendMotion20_StructNode obj114BlendMotion20_StructNode__obj114ChildCSoundPan
#define obj114ChildCSoundPan_StructA obj114ChildCSoundPan_StructA__obj114ChildCSoundPan
#define obj114ChildCSoundPan_StructB obj114ChildCSoundPan_StructB__obj114ChildCSoundPan
typedef struct obj114CamLine47F_StructB {
    u8 pad0[0x30];
    f32 f[6];
} obj114CamLine47F_StructB;
typedef struct obj114CamLine47F_StructA {
    u8 pad0[0x2C];
    obj114CamLine47F_StructB *unk2C;
} obj114CamLine47F_StructA;
extern obj114CamLine47F_StructA *D_801BBCD8;
typedef struct obj114BlendMotion20_StructNode {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} obj114BlendMotion20_StructNode;


typedef struct obj114ChildCSoundPan_StructB {
    u8 pad0[0x30];
    obj114BlendMotion20_StructNode *unk30;
} obj114ChildCSoundPan_StructB;
typedef struct obj114ChildCSoundPan_StructA {
    u8 pad0[0x24];
    obj114ChildCSoundPan_StructB *unk24;
} obj114ChildCSoundPan_StructA;
extern f32 func_8002FC20(f32);

void obj114ChildCSoundPan(obj114ChildCSoundPan_StructA *arg0) {
    s32 angle;
    obj114CamLine47F_StructB *p;
    obj114BlendMotion20_StructNode *n;
    f32 dx;
    f32 dz;
    s32 angle2;
    s32 vol;
    f32 dist;

    p = D_801BBCD8->unk2C;
    angle = (s16)(mathAtan2Tbl13(p->f[0] - arg0->unk24->unk30->unk4, p->f[2] - arg0->unk24->unk30->unkC) - arg0->unk24->unk30->unk12) & 0x1FFF;
    n = arg0->unk24->unk30;
    p = D_801BBCD8->unk2C;
    dx = n->unk4 - p->f[0];
    dz = n->unkC - p->f[2];
    dist = func_8002FC20(dx * dx + dz * dz);
    vol = ((mathSinTbl13(angle) * dist) / 50.0f) * -64.0f;
    sndSetParam(0x238, 1, vol);
    p = D_801BBCD8->unk2C;
    angle2 = (s16)(mathAtan2Tbl13(p->f[3] - p->f[0], p->f[5] - p->f[2]) - arg0->unk24->unk30->unk12) & 0x1FFF;
    vol = mathCosTbl13(angle2) * 127.0f;
    sndSetParam(0x238, 2, vol);
}
#undef D_801BBCD8
#undef func_8002FC20
#undef obj114CamLine47F_StructA
#undef obj114CamLine47F_StructB
#undef obj114BlendMotion20_StructNode
#undef obj114ChildCSoundPan_StructA
#undef obj114ChildCSoundPan_StructB


typedef struct obj114ChildFlySound_StructB { u8 pad0[4]; f32 unk4; f32 unk8; s32 unkC; } obj114ChildFlySound_StructB;
typedef struct obj114ChildFlySound_StructA { u8 pad0[0x30]; obj114ChildFlySound_StructB *unk30; } obj114ChildFlySound_StructA;
typedef struct obj114ChildFlySound_Struct { u8 pad0[0x24]; obj114ChildFlySound_StructA *unk24; u8 pad28[0x70]; u16 unk98; } obj114ChildFlySound_Struct;

#define obj114ChildFlySound_Struct obj114ChildFlySound_Struct__obj114ChildFlySound
#define obj114ChildFlySound_StructA obj114ChildFlySound_StructA__obj114ChildFlySound
#define obj114ChildFlySound_StructB obj114ChildFlySound_StructB__obj114ChildFlySound


typedef struct obj114ChildFlySound_StructB { u8 pad0[4]; f32 unk4; f32 unk8; s32 unkC; } obj114ChildFlySound_StructB;
typedef struct obj114ChildFlySound_StructA { u8 pad0[0x30]; obj114ChildFlySound_StructB *unk30; } obj114ChildFlySound_StructA;
typedef struct obj114ChildFlySound_Struct { u8 pad0[0x24]; obj114ChildFlySound_StructA *unk24; u8 pad28[0x70]; u16 unk98; } obj114ChildFlySound_Struct;

void obj114ChildFlySound(obj114ChildFlySound_Struct *arg0) {
    obj114ChildFlySound_StructB *firstPos;
    obj114ChildFlySound_StructB *secondPos;
    f32 x;
    f32 y;
    s32 z;
    s32 v;
    u16 sp26;

    if (D_8025C7E8 != 0) {
        v = arg0->unk98;
        switch (v) {
        case 0: sp26 = 0x5C8; break;
        case 1: sp26 = 0x5C9; break;
        case 2: sp26 = 0x5CA; break;
        case 3: sp26 = 0x5CB; break;
        }
    } else {
        v = arg0->unk98;
        switch (v) {
        case 0: sp26 = 0x6CA; break;
        case 1: sp26 = 0x6CB; break;
        case 2: sp26 = 0x6CC; break;
        case 3: sp26 = 0x6CD; break;
        }
    }
    firstPos = arg0->unk24->unk30;
    x = firstPos->unk4;
    y = firstPos->unk8;
    z = firstPos->unkC;
    sndSetVolByDist(x, y, z, 700.0f, sp26);
    secondPos = arg0->unk24->unk30;
    x = secondPos->unk4;
    y = secondPos->unk8;
    z = secondPos->unkC;
    sndSetPanByDir(x, y, z, sp26);
}
#undef obj114ChildFlySound_Struct
#undef obj114ChildFlySound_StructA
#undef obj114ChildFlySound_StructB



typedef struct obj114ChildHitSound_Struct {
    u8 pad[0x98];
    u16 unk98;
} obj114ChildHitSound_Struct;

void obj114ChildHitSound(obj114ChildHitSound_Struct *arg0) {
    if (D_8025C7E8 != 0) {
        if (arg0->unk98 == 0) goto case0a;
        if (arg0->unk98 == 1) goto case1a;
        if (arg0->unk98 == 2) goto case2a;
        if (arg0->unk98 != 3) return;
        goto case3a;
case0a:
        sndPlay2(0x5CC);
        return;
case1a:
        sndPlay2(0x5CD);
        return;
case2a:
        sndPlay2(0x5CE);
        return;
case3a:
        sndPlay2(0x5CF);
        return;
    } else {
        if (arg0->unk98 == 0) goto case0b;
        if (arg0->unk98 == 1) goto case1b;
        if (arg0->unk98 == 2) goto case2b;
        if (arg0->unk98 != 3) return;
        goto case3b;
case0b:
        sndPlay2(0x577);
        return;
case1b:
        sndPlay2(0x578);
        return;
case2b:
        sndPlay2(0x579);
        return;
case3b:
        sndPlay2(0x57A);
        return;
    }
}


typedef struct obj114ChildExplodeSound_StructNode {
    u8 pad[4];
    f32 x, y;
    s32 z;
} obj114ChildExplodeSound_StructNode;
typedef struct obj114ChildExplodeSound_StructMid {
    u8 pad[0x30];
    obj114ChildExplodeSound_StructNode *node;
} obj114ChildExplodeSound_StructMid;
typedef struct obj114ChildExplodeSound_Struct {
    u8 pad[0x24];
    obj114ChildExplodeSound_StructMid *mid;
    u8 pad28[0x70];
    u16 kind;
} obj114ChildExplodeSound_Struct;

#define obj114ChildExplodeSound_Struct obj114ChildExplodeSound_Struct__obj114ChildExplodeSound
#define obj114ChildExplodeSound_StructMid obj114ChildExplodeSound_StructMid__obj114ChildExplodeSound
#define obj114ChildExplodeSound_StructNode obj114ChildExplodeSound_StructNode__obj114ChildExplodeSound
typedef struct obj114ChildExplodeSound_StructNode {
    u8 pad[4];
    f32 x, y;
    s32 z;
} obj114ChildExplodeSound_StructNode;
typedef struct obj114ChildExplodeSound_StructMid {
    u8 pad[0x30];
    obj114ChildExplodeSound_StructNode *node;
} obj114ChildExplodeSound_StructMid;
typedef struct obj114ChildExplodeSound_Struct {
    u8 pad[0x24];
    obj114ChildExplodeSound_StructMid *mid;
    u8 pad28[0x70];
    u16 kind;
} obj114ChildExplodeSound_Struct;


typedef struct obj114ChildExplodeSound_StructPosition {
    f32 x;
    f32 y;
    s32 z;
} obj114ChildExplodeSound_StructPosition;

void obj114ChildExplodeSound(obj114ChildExplodeSound_Struct *arg0) {
    obj114ChildExplodeSound_StructPosition firstPosition;
    obj114ChildExplodeSound_StructPosition secondPosition;
    u16 id;
    s32 k;
    obj114ChildExplodeSound_StructNode *node;

    if (D_8025C7E8 != 0) {
        k = arg0->kind;
        if (k == 0) goto a0;
        if (k == 1) goto a1;
        if (k == 2) goto a2;
        if (k != 3) goto done;
        goto a3;
a0:     id = 0x5CC; if (1) goto done;
a1:     id = 0x5CD; if (1) goto done;
a2:     id = 0x5CE; if (1) goto done;
a3:     id = 0x5CF; if (1) goto done;
    } else {
        k = arg0->kind;
        if (k == 0) goto b0;
        if (k == 1) goto b1;
        if (k == 2) goto b2;
        if (k != 3) goto done;
        goto b3;
b0:     id = 0x577; if (1) goto done;
b1:     id = 0x578; if (1) goto done;
b2:     id = 0x579; if (1) goto done;
b3:     id = 0x57A;
    }
done:
    node = arg0->mid->node;
    firstPosition.x = node->x;
    firstPosition.y = node->y;
    firstPosition.z = node->z;
    sndSetVolByDist(firstPosition.x, firstPosition.y, firstPosition.z, 700.0f, id);
    node = arg0->mid->node;
    secondPosition.x = node->x;
    secondPosition.y = node->y;
    secondPosition.z = node->z;
    sndSetPanByDir(secondPosition.x, secondPosition.y, secondPosition.z, id);
}
#undef obj114ChildExplodeSound_Struct
#undef obj114ChildExplodeSound_StructMid
#undef obj114ChildExplodeSound_StructNode

#define obj114ChildTakeSlot obj114ChildTakeSlot__obj114ChildAEnd
#define obj114ChildAAppear obj114ChildAAppear__obj114ChildAEnd
void obj114ChildTakeSlot(struct obj114ChildTakeSlot_Struct *arg0);
typedef struct obj114ChildAHit_StructTbl {
    u8 unk0;
    u8 pad1[0x13];
} obj114ChildAHit_StructTbl;
extern obj114ChildAHit_StructTbl gObj114ChildSlots[];
typedef struct obj114ChildAAppear_S30 {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[0x8];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} obj114ChildAAppear_S30;
typedef struct obj114ChildAAppear_Obj {
    u8 pad0[0x30];
    obj114ChildAAppear_S30 *unk30;
} obj114ChildAAppear_Obj;
typedef struct obj114ChildAAppear_StructA {
    u8 pad0[0x2C];
    u32 unk2C;
    u8 pad30[0x60];
    s16 unk90;
    s16 unk92;
    s16 unk94;
} obj114ChildAAppear_StructA;
void obj114ChildAAppear(obj114ChildAAppear_StructA *arg0, obj114ChildAAppear_Obj **arg1);

typedef struct obj114ChildAInit_StructObj {
    u8 pad0[0x4];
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
    u8 pad28[0x8];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
} obj114ChildAInit_StructObj;
typedef struct obj114ChildAInit_StructMid {
    u8 pad0[0x30];
    obj114ChildAInit_StructObj *unk30;
} obj114ChildAInit_StructMid;
typedef struct obj114ChildAInit_StructA1 {
    u8 pad0[0x4];
    obj114ChildAInit_StructMid *unk4;
} obj114ChildAInit_StructA1;
typedef struct obj114ChildAInit_StructEnt {
    u8 pad0[0x4];
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} obj114ChildAInit_StructEnt;
typedef struct obj114ChildAInit_StructA0 {
    u8 pad0[0x35];
    u8 unk35;
    u8 pad36[0x5A];
    s16 unk90;
    s16 unk92;
} obj114ChildAInit_StructA0;


void obj114ChildAInit(obj114ChildAInit_StructA0 *arg0, obj114ChildAInit_StructA1 *arg1) {
    s32 i;
    f32 k;
    s32 c;
    obj114ChildAInit_StructEnt *e;

    arg0->unk35 = gGameWork.unk104;
    gGameWork.unk104 = gGameWork.unk104 + 1;
    gobjSetPausable();
    i = 0;
    for (i = 0; i != 0xB; ) {
        if (dobjCreateWrapper(arg0, gSdataModelDobjDesc) == 0) {
            gobjDestroy(arg0);
            gObj114ChildSlots[arg0->unk90].unk0 = 0;
            return;
        }
        i++;
    }
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 1, 3, 2);
    kindGetSegAddr(arg0, (s32)arg1->unk4->unk30 + 0x40, 0x3D0, 0);
    arg1->unk4->unk30->unk24 = 0x100;
    arg1->unk4->unk30->unk30 = (s32)gRenderSilhouetteDecalDl | 0x40000000;
    D_800062F8(arg1->unk4, 0x80000A00);
    k = 0.100000001f;
    arg1->unk4->unk30->unk18 = k;
    arg1->unk4->unk30->unk1C = k;
    arg1->unk4->unk30->unk20 = k;
    arg1->unk4->unk30->unk10 = 0x1800;
    arg1->unk4->unk30->unk48 = 0xFF;
    arg1->unk4->unk30->unk49 = 0;
    arg1->unk4->unk30->unk4A = 0;
    arg1->unk4->unk30->unk4B = 0xFF;
    c = arg0->unk90;
    e = (obj114ChildAInit_StructEnt *)((u8 *)gObj114ChildSlots + c * 0x14);
    arg1->unk4->unk30->unk4 = e->unk4;
    arg1->unk4->unk30->unk8 = e->unk8;
    arg1->unk4->unk30->unkC = e->unkC;
    arg1->unk4->unk30->unk12 = e->unk10;
    obj114ChildTakeSlot((void *)arg0);
    arg0->unk92 = 8;
    gobjSetMidProc(arg0, obj114ChildAAppear);
}
#undef obj114ChildTakeSlot
#undef obj114ChildAAppear

#define obj114ChildLaunchSound obj114ChildLaunchSound__obj114ChildAAppear
void obj114ChildLaunchSound(obj114ChildLaunchSound_Struct *arg0);


void obj114ChildAAppear(obj114ChildAAppear_StructA *arg0, obj114ChildAAppear_Obj **arg1) {
    f32 k;
    s32 t;
    s32 sp34;
    f32 sp28[3];

    t = arg0->unk92;
    arg0->unk92 = t - 1;
    if (t == 0) {
        arg0->unk2C |= 0x20;
        if (gObj114Instance != NULL) {
            sp34 = *(s32 *)(gObj114Instance + 0x5C);
            gobjCollectDobjs(gObj114Instance);
            humanoidGetNodePos(sp28, (s32)arg1, sp34, 6);
            gobjCollectDobjs(arg0);
        }
        objSetDobjKindModel(arg0, 0, 3, 4);
        kindGetSegAddr(arg0, (s32)(*arg1)->unk30 + 0x40, 0x3D0, 6);
        (*arg1)->unk30->unk24 = 0x60300;
        (*arg1)->unk30->unk30 = (s32)gObj114ChildGfx | 0x40000000;
        dobjSetPriority(*arg1, 0x80000600);
        k = 0.200000003f;
        (*arg1)->unk30->unk18 = k;
        (*arg1)->unk30->unk1C = k;
        (*arg1)->unk30->unk20 = k;
        (*arg1)->unk30->unk48 = 0xFF;
        (*arg1)->unk30->unk49 = 0xFF;
        (*arg1)->unk30->unk4A = 0xFF;
        (*arg1)->unk30->unk4B = 0xFF;
        (*arg1)->unk30->unk4C = 0xFF;
        (*arg1)->unk30->unk4D = 0;
        (*arg1)->unk30->unk4E = 0;
        (*arg1)->unk30->unk4 = sp28[0];
        (*arg1)->unk30->unk8 = sp28[1];
        (*arg1)->unk30->unkC = sp28[2];
        gObj114ChildSlots[arg0->unk90].unk0 = 1;
        arg0->unk92 = 2;
        arg0->unk94 = 0;
        obj114ChildLaunchSound((void *)arg0);
        gobjSetMidProc(arg0, obj114ChildAMoveToPoint);
    }
}
#undef obj114ChildLaunchSound

#undef obj114ChildAMoveToPoint
#define D_801BBCD0 D_801BBCD0__obj114ChildAMoveToPoint
#define D_8025C6EC D_8025C6EC__obj114ChildAMoveToPoint
#define D_8025C6FD D_8025C6FD__obj114ChildAMoveToPoint
#define gObj114ChildSlots gObj114ChildSlots__obj114ChildAMoveToPoint
#define D_8025C7E2 D_8025C7E2__obj114ChildAMoveToPoint
#define obj114BlendMotion20_StructMid obj114BlendMotion20_StructMid__obj114ChildAMoveToPoint
#define obj114BlendMotion20_StructNode obj114BlendMotion20_StructNode__obj114ChildAMoveToPoint
#define obj114ChildFlySound obj114ChildFlySound__obj114ChildAMoveToPoint
#define obj114ChildAHit obj114ChildAHit__obj114ChildAMoveToPoint
#define obj114ChildAHit_StructArg0 obj114ChildAHit_StructArg0__obj114ChildAMoveToPoint
#define obj114ChildAHit_StructInner obj114ChildAHit_StructInner__obj114ChildAMoveToPoint
#define obj114ChildAHit_StructObj obj114ChildAHit_StructObj__obj114ChildAMoveToPoint
#define obj114ChildAHit_StructTbl obj114ChildAHit_StructTbl__obj114ChildAMoveToPoint
typedef struct obj114BlendMotion20_StructNode {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} obj114BlendMotion20_StructNode;
typedef struct obj114BlendMotion20_StructMid {
    u8 pad0[0x2C];
    obj114BlendMotion20_StructNode *unk2C;
} obj114BlendMotion20_StructMid;
extern obj114BlendMotion20_StructMid *D_801BBCD0;
typedef struct obj114ChildAHit_StructTbl {
    u8 unk0;
    u8 pad1[0x13];
} obj114ChildAHit_StructTbl;
extern obj114ChildAHit_StructTbl gObj114ChildSlots[];
typedef struct obj114ChildAHit_StructArg0 {
    u8 pad0[0x90];
    s16 unk90;
    s16 unk92;
    u8 pad94[0x2];
    s16 unk96;
} obj114ChildAHit_StructArg0;
typedef struct obj114ChildAHit_StructInner {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[0x2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[0x8];
    s32 unk30;
    u8 pad34[0x6];
    u8 unk3A;
    u8 pad3B[0xD];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} obj114ChildAHit_StructInner;
typedef struct obj114ChildAHit_StructObj {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    obj114ChildAHit_StructInner *unk30;
} obj114ChildAHit_StructObj;
void obj114ChildAHit(obj114ChildAHit_StructArg0 *arg0, obj114ChildAHit_StructObj **arg1);


typedef struct obj114ChildAMoveToPoint_StructInner {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
    u8 pad14[0x4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[0x8];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} obj114ChildAMoveToPoint_StructInner;
typedef struct obj114ChildAMoveToPoint_StructObj {
    u8 pad0[0x2C];
    obj114BlendMotion20_StructNode *unk2C;
    obj114ChildAMoveToPoint_StructInner *unk30;
} obj114ChildAMoveToPoint_StructObj;
typedef struct obj114ChildAMoveToPoint_StructArg0 {
    u8 pad0[0x24];
    obj114ChildAMoveToPoint_StructObj *unk24;
    u8 pad28[0x68];
    s16 unk90;
    s16 unk92;
    s16 unk94;
} obj114ChildAMoveToPoint_StructArg0;
typedef struct obj114ChildAMoveToPoint_StructGlob {
    u8 pad0[0x24];
    obj114ChildAMoveToPoint_StructObj *unk24;
} obj114ChildAMoveToPoint_StructGlob;
extern void obj114ChildFlySound();
extern obj114ChildAMoveToPoint_StructGlob *D_8025C6EC;
extern s8 D_8025C6FD;
extern s16 D_8025C7E2;

void obj114ChildAMoveToPoint(obj114ChildAMoveToPoint_StructArg0 *arg0, obj114ChildAMoveToPoint_StructObj **arg1) {
    obj114ChildAMoveToPoint_StructObj **p;
    s32 i;

    obj114ChildFlySound();
    for (i = 6; i < 11; i++) {
        arg1[i]->unk30->unk4C -= 0x1E;
        arg1[i]->unk30->unk4E += 0x1E;
    }
    if ((D_801BBCD0->unk2C->unk4 - arg1[0]->unk30->unk4) * (D_801BBCD0->unk2C->unk4 - arg1[0]->unk30->unk4) + (D_801BBCD0->unk2C->unkC - arg1[0]->unk30->unkC) * (D_801BBCD0->unk2C->unkC - arg1[0]->unk30->unkC) < 100.0f) {
        playerDamageRequestAngle(arg0->unk24->unk30->unk12, 2.0f, 2.0f, D_8025C7E2);
    }
    if (D_8025C6EC != NULL && (D_8025C6EC->unk24->unk2C->unk4 - arg1[0]->unk30->unk4) * (D_8025C6EC->unk24->unk2C->unk4 - arg1[0]->unk30->unk4) + (D_8025C6EC->unk24->unk2C->unkC - arg1[0]->unk30->unkC) * (D_8025C6EC->unk24->unk2C->unkC - arg1[0]->unk30->unkC) < 400.0f) {
        D_8025C6FD = 1;
    }
    if (objSetVelToPoint(arg0, ((s32 *)arg1[1]->unk30)[1], ((s32 *)arg1[1]->unk30)[2], ((s32 *)arg1[1]->unk30)[3], 8.0f) != 0) {
        if (!(arg0->unk94++ & 1)) {
            i = arg0->unk92;
            objSetDobjKindModel(arg0, i, 3, 4);
            p = (obj114ChildAMoveToPoint_StructObj **)((u8 *)arg1 + i * 4);
            (*p)->unk30->unk24 = 0x60300;
            (*p)->unk30->unk30 = (s32)gObj114ChildGfx | 0x40000000;
            dobjSetPriority(*p, 0x80000600);
            objTexAnimStart(arg0, 0x3D0, 7, 0.45f, 2, i);
            (*p)->unk30->unk18 = 0.5f;
            (*p)->unk30->unk1C = 0.5f;
            (*p)->unk30->unk20 = 0.5f;
            (*p)->unk30->unk48 = 0xFF;
            (*p)->unk30->unk49 = 0xFF;
            (*p)->unk30->unk4A = 0xFF;
            (*p)->unk30->unk4B = 0xFF;
            (*p)->unk30->unk4C = 0xFF;
            (*p)->unk30->unk4D = 0;
            (*p)->unk30->unk4E = 0;
            (*p)->unk30->unk4 = arg1[0]->unk30->unk4;
            (*p)->unk30->unk8 = arg1[0]->unk30->unk8;
            (*p)->unk30->unkC = arg1[0]->unk30->unkC;
            arg0->unk92 = arg0->unk92 + 1;
            if (arg0->unk92 == 0xB) {
                arg0->unk92 = 2;
            }
        }
    } else {
        gObj114ChildSlots[arg0->unk90].unk0 = 2;
        gobjSetMidProc(arg0, (void *)obj114ChildAHit);
    }
}
#undef D_801BBCD0
#undef D_8025C6EC
#undef D_8025C6FD
#undef gObj114ChildSlots
#undef D_8025C7E2
#undef obj114BlendMotion20_StructMid
#undef obj114BlendMotion20_StructNode
#undef obj114ChildFlySound
#undef obj114ChildAHit
#undef obj114ChildAHit_StructArg0
#undef obj114ChildAHit_StructInner
#undef obj114ChildAHit_StructObj
#undef obj114ChildAHit_StructTbl
#define obj114ChildAMoveToPoint obj114ChildAMoveToPoint__decl


typedef struct obj114ChildAHit_StructInner {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[0x2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[0x8];
    s32 unk30;
    u8 pad34[0x6];
    u8 unk3A;
    u8 pad3B[0xD];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} obj114ChildAHit_StructInner;

typedef struct obj114ChildAHit_StructObj {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    obj114ChildAHit_StructInner *unk30;
} obj114ChildAHit_StructObj;

typedef struct obj114ChildAHit_StructArg0 {
    u8 pad0[0x90];
    s16 unk90;
    s16 unk92;
    u8 pad94[0x2];
    s16 unk96;
} obj114ChildAHit_StructArg0;



#define gObj114ChildSlots gObj114ChildSlots__obj114ChildAHit
#define obj114ChildHitSound obj114ChildHitSound__obj114ChildAHit
#define obj114ChildHitSound_Struct obj114ChildHitSound_Struct__obj114ChildAHit
#define obj114ChildAHit_StructArg0 obj114ChildAHit_StructArg0__obj114ChildAHit
#define obj114ChildAHit_StructInner obj114ChildAHit_StructInner__obj114ChildAHit
#define obj114ChildAHit_StructObj obj114ChildAHit_StructObj__obj114ChildAHit
#define obj114ChildAHit_StructTbl obj114ChildAHit_StructTbl__obj114ChildAHit
#define obj114ChildAExplode obj114ChildAExplode__obj114ChildAHit
#define sp38 ((s32)gObj114ChildGfx | 0x40000000)
typedef struct obj114ChildHitSound_Struct {
    u8 pad[0x98];
    u16 unk98;
} obj114ChildHitSound_Struct;
void obj114ChildHitSound(obj114ChildHitSound_Struct *arg0);
typedef struct obj114ChildAHit_StructArg0 {
    u8 pad0[0x90];
    s16 unk90;
    s16 unk92;
    u8 pad94[0x2];
    s16 unk96;
} obj114ChildAHit_StructArg0;
typedef struct obj114ChildAHit_StructInner {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[0x2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[0x8];
    s32 unk30;
    u8 pad34[0x6];
    u8 unk3A;
    u8 pad3B[0xD];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} obj114ChildAHit_StructInner;
typedef struct obj114ChildAHit_StructObj {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    obj114ChildAHit_StructInner *unk30;
} obj114ChildAHit_StructObj;
typedef struct obj114ChildAHit_StructTbl {
    u8 unk0;
    u8 pad1[0x13];
} obj114ChildAHit_StructTbl;
extern obj114ChildAHit_StructTbl gObj114ChildSlots[];
extern void obj114ChildAExplode();

void obj114ChildAHit(obj114ChildAHit_StructArg0 *arg0, obj114ChildAHit_StructObj **arg1) {
    f32 f;
    s32 objectDataAddress;

    objSetDobjKindModel(arg0, 1, 3, 4);
    kindGetSegAddr(arg0, (s32)arg1[1]->unk30 + 0x40, 0x3D0, 5);
    arg1[1]->unk30->unk3A = 0;
    arg1[1]->unk30->unk24 = 0x300;
    objectDataAddress = (s32)D_80259098 | 0x40000000;
    arg1[1]->unk30->unk30 = objectDataAddress;
    dobjSetPriority(arg1[1], 0x80000A00);
    arg1[1]->unk30->unk18 = 0.0f;
    arg1[1]->unk30->unk1C = 0.0f;
    arg1[1]->unk30->unk20 = 0.0f;
    arg1[1]->unk30->unk48 = 0xFF;
    arg1[1]->unk30->unk49 = 0xFF;
    arg1[1]->unk30->unk4A = 0xFF;
    arg1[1]->unk30->unk4B = 0xFF;
    arg1[1]->unk30->unk4C = 0xFF;
    arg1[1]->unk30->unk4D = 0;
    arg1[1]->unk30->unk4E = 0;

    objSetDobjKindModel(arg0, 0, 0x3D0, 1);
    kindGetSegAddr(arg0, (s32)arg1[0]->unk30 + 0x40, 0x3D0, 2);
    arg1[0]->unk30->unk3A = 0;
    arg1[0]->unk30->unk24 = 0x300;
    arg1[0]->unk30->unk30 = ((s32)gObj114ChildGfx | 0x40000000);
    dobjSetPriority(arg1[0], 0x800005EF);
    arg1[0]->unk30->unk18 = 0.0f;
    arg1[0]->unk30->unk1C = 0.0f;
    arg1[0]->unk30->unk20 = 0.0f;
    arg1[0]->unk30->unk48 = 0xFF;
    arg1[0]->unk30->unk49 = 0xFF;
    arg1[0]->unk30->unk4A = 0xFF;
    arg1[0]->unk30->unk4B = 0xFF;
    arg1[0]->unk30->unk4C = 0xFF;
    arg1[0]->unk30->unk4D = 0;
    arg1[0]->unk30->unk4E = 0;
    arg1[0]->unk30->unk4 = arg1[1]->unk30->unk4;
    arg1[0]->unk30->unk8 = arg1[1]->unk30->unk8;
    arg1[0]->unk30->unkC = arg1[1]->unk30->unkC;
    arg1[0]->unk30->unk10 = 0;
    arg1[0]->unk30->unk12 = arg1[1]->unk30->unk12;
    arg1[0]->unk30->unk14 = 0;
    arg1[2]->unk22 = 1;

    objSetDobjKindModel(arg0, 2, 0x3D0, 1);
    kindGetSegAddr(arg0, (s32)arg1[2]->unk30 + 0x40, 0x3D0, 3);
    arg1[2]->unk30->unk3A = 0;
    arg1[2]->unk30->unk24 = 0x300;
    arg1[2]->unk30->unk30 = ((s32)gObj114ChildGfx | 0x40000000);
    dobjSetPriority(arg1[2], 0x800005F0);
    arg1[2]->unk30->unk18 = 0.0f;
    arg1[2]->unk30->unk1C = 0.0f;
    arg1[2]->unk30->unk20 = 0.0f;
    arg1[2]->unk30->unk48 = 0xFF;
    arg1[2]->unk30->unk49 = 0xFF;
    arg1[2]->unk30->unk4A = 0xFF;
    arg1[2]->unk30->unk4B = 0xFF;
    arg1[2]->unk30->unk4C = 0xFF;
    arg1[2]->unk30->unk4D = 0;
    arg1[2]->unk30->unk4E = 0;
    arg1[2]->unk30->unk4 = arg1[1]->unk30->unk4;
    arg1[2]->unk30->unk8 = arg1[1]->unk30->unk8;
    arg1[2]->unk30->unkC = arg1[1]->unk30->unkC;
    arg1[2]->unk30->unk14 = 0;
    arg1[2]->unk30->unk12 = arg1[1]->unk30->unk12;
    arg1[2]->unk30->unk14 = 0;
    arg1[3]->unk22 = 1;

    objSetDobjKindModel(arg0, 3, 3, 2);
    kindGetSegAddr(arg0, (s32)arg1[3]->unk30 + 0x40, 0x3D0, 4);
    arg1[3]->unk30->unk3A = 0;
    arg1[3]->unk30->unk24 = 0x300;
    arg1[3]->unk30->unk30 = objectDataAddress;
    dobjSetPriority(arg1[3], 0x80000A00);
    arg1[3]->unk30->unk18 = 0.0f;
    arg1[3]->unk30->unk1C = 0.0f;
    arg1[3]->unk30->unk20 = 0.0f;
    arg1[3]->unk30->unk48 = 0xFF;
    arg1[3]->unk30->unk49 = 0xFF;
    arg1[3]->unk30->unk4A = 0xFF;
    arg1[3]->unk30->unk4B = 0xFF;
    arg1[3]->unk30->unk4C = 0xFF;
    arg1[3]->unk30->unk4D = 0;
    arg1[3]->unk30->unk4E = 0;
    arg1[3]->unk30->unk4 = arg1[1]->unk30->unk4;
    arg1[3]->unk30->unk8 = arg1[1]->unk30->unk8;
    arg1[3]->unk30->unkC = arg1[1]->unk30->unkC;
    arg1[3]->unk30->unk10 = arg1[1]->unk30->unk10;
    arg1[3]->unk30->unk12 = arg1[1]->unk30->unk12;
    arg1[3]->unk30->unk14 = arg1[1]->unk30->unk14;

    objSetDobjKindModel(arg0, 4, 3, 2);
    objTexAnimStart(arg0, 0x3D0, 9, 0.5f, 2, 4);
    arg1[4]->unk30->unk24 = 0x80300;
    arg1[4]->unk30->unk30 = ((s32)gObj114ChildGfx | 0x40000000);
    dobjSetPriority(arg1[4], 0x80000600);
    f = 0.200000003f;
    arg1[4]->unk30->unk18 = f;
    arg1[4]->unk30->unk1C = f;
    arg1[4]->unk30->unk20 = f;
    arg1[4]->unk30->unk48 = 0xFF;
    arg1[4]->unk30->unk49 = 0xFF;
    arg1[4]->unk30->unk4A = 0xFF;
    arg1[4]->unk30->unk4B = 0xFF;
    arg1[4]->unk30->unk4C = 0xFF;
    arg1[4]->unk30->unk4D = 0;
    arg1[4]->unk30->unk4E = 0;
    arg1[4]->unk30->unk4 = arg1[1]->unk30->unk4;
    arg1[4]->unk30->unk8 = arg1[1]->unk30->unk8 + 13.0f;
    arg1[4]->unk30->unkC = arg1[1]->unk30->unkC;
    arg0->unk92 = 0x40;
    gObj114ChildSlots[arg0->unk90].unk0 = 2;
    arg0->unk96 = 6;
    obj114ChildHitSound((obj114ChildHitSound_Struct *)arg0);
    gobjSetMidProc(arg0, obj114ChildAExplode);
}
#undef gObj114ChildSlots
#undef obj114ChildHitSound
#undef obj114ChildHitSound_Struct
#undef obj114ChildAHit_StructArg0
#undef obj114ChildAHit_StructInner
#undef obj114ChildAHit_StructObj
#undef obj114ChildAHit_StructTbl
#undef obj114ChildAExplode



#define D_8012D8C8 D_8012D8C8__obj114ChildAEnd2
#define D_801BBCD0 D_801BBCD0__obj114ChildAEnd2
#define D_8025C6EC D_8025C6EC__obj114ChildAEnd2
#define D_8025C6FD D_8025C6FD__obj114ChildAEnd2
#define gObj114ChildSlots gObj114ChildSlots__obj114ChildAEnd2
#define D_8025C7E2 D_8025C7E2__obj114ChildAEnd2
#define objMotionStep objMotionStep__obj114ChildAEnd2
#define obj114BlendMotion16_StructGlobal obj114BlendMotion16_StructGlobal__obj114ChildAEnd2
#define obj114BlendMotion20_StructMid obj114BlendMotion20_StructMid__obj114ChildAEnd2
#define obj114BlendMotion20_StructNode obj114BlendMotion20_StructNode__obj114ChildAEnd2
#define obj114ChildExplodeSound obj114ChildExplodeSound__obj114ChildAEnd2
#define obj114ChildExplodeSound_Struct obj114ChildExplodeSound_Struct__obj114ChildAEnd2
#define obj114ChildExplodeSound_StructMid obj114ChildExplodeSound_StructMid__obj114ChildAEnd2
#define obj114ChildExplodeSound_StructNode obj114ChildExplodeSound_StructNode__obj114ChildAEnd2
#define obj114ChildAMoveToPoint_StructGlob obj114ChildAMoveToPoint_StructGlob__obj114ChildAEnd2
#define obj114ChildAMoveToPoint_StructInner obj114ChildAMoveToPoint_StructInner__obj114ChildAEnd2
#define obj114ChildAMoveToPoint_StructObj obj114ChildAMoveToPoint_StructObj__obj114ChildAEnd2
#define obj114ChildAHit_StructTbl obj114ChildAHit_StructTbl__obj114ChildAEnd2
#define N (arg0->mid->node)
extern void D_8012D8C8(void *, s32, s32, f32, s32, s32);
typedef struct obj114BlendMotion20_StructNode {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} obj114BlendMotion20_StructNode;
typedef struct obj114BlendMotion20_StructMid {
    u8 pad0[0x2C];
    obj114BlendMotion20_StructNode *unk2C;
} obj114BlendMotion20_StructMid;
extern struct obj114BlendMotion20_StructMid *D_801BBCD0;
typedef struct obj114ChildAMoveToPoint_StructInner {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
    u8 pad14[0x4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[0x8];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} obj114ChildAMoveToPoint_StructInner;
typedef struct obj114ChildAMoveToPoint_StructObj {
    u8 pad0[0x2C];
    obj114BlendMotion20_StructNode *unk2C;
    obj114ChildAMoveToPoint_StructInner *unk30;
} obj114ChildAMoveToPoint_StructObj;
typedef struct obj114ChildAMoveToPoint_StructGlob {
    u8 pad0[0x24];
    obj114ChildAMoveToPoint_StructObj *unk24;
} obj114ChildAMoveToPoint_StructGlob;
extern obj114ChildAMoveToPoint_StructGlob *D_8025C6EC;
extern s8 D_8025C6FD;
typedef struct obj114ChildAHit_StructTbl {
    u8 unk0;
    u8 pad1[0x13];
} obj114ChildAHit_StructTbl;
extern struct obj114ChildAHit_StructTbl gObj114ChildSlots[];
extern s16 D_8025C7E2;
#define N (arg0->unk24->unk2C)
typedef struct obj114BlendMotion16_StructGlobal {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} obj114BlendMotion16_StructGlobal;
extern s32 objMotionStep(s32, void *, obj114BlendMotion16_StructGlobal, s32);
typedef struct obj114ChildExplodeSound_StructNode {
    u8 pad[4];
    f32 x, y;
    s32 z;
} obj114ChildExplodeSound_StructNode;
typedef struct obj114ChildExplodeSound_StructMid {
    u8 pad[0x30];
    obj114ChildExplodeSound_StructNode *node;
} obj114ChildExplodeSound_StructMid;
typedef struct obj114ChildExplodeSound_Struct {
    u8 pad[0x24];
    obj114ChildExplodeSound_StructMid *mid;
    u8 pad28[0x70];
    u16 kind;
} obj114ChildExplodeSound_Struct;
void obj114ChildExplodeSound(obj114ChildExplodeSound_Struct *arg0);


typedef struct obj114ChildAExplode_StructS {
    u8 pad0[4];
    f32 f4;
    f32 f8;
    f32 fC;
    s16 s10;
    s16 s12;
    s16 s14;
    u8 pad16[2];
    f32 f18;
    f32 f1C;
    f32 f20;
    s32 w24;
    u8 pad28[8];
    s32 w30;
    u8 pad34[0x14];
    u8 b48;
    u8 b49;
    u8 b4A;
    u8 b4B;
    u8 b4C;
    u8 b4D;
    u8 b4E;
} obj114ChildAExplode_StructS;
typedef struct obj114ChildAExplode_StructO {
    u8 pad0[0x30];
    obj114ChildAExplode_StructS *p;
} obj114ChildAExplode_StructO;
typedef struct obj114ChildAExplode_StructA {
    u8 pad0[0x24];
    obj114ChildAExplode_StructO *o24;
    u8 pad28[0x68];
    s16 s90;
    s16 s92;
    s16 s94;
    s16 s96;
} obj114ChildAExplode_StructA;
typedef struct obj114ChildAExplode_StructN {
    u8 pad0[4];
    f32 f4;
    f32 f8;
    f32 fC;
} obj114ChildAExplode_StructN;
typedef struct obj114ChildAExplode_StructM {
    u8 pad0[0x2C];
    obj114ChildAExplode_StructN *n2C;
} obj114ChildAExplode_StructM;
typedef struct obj114ChildAExplode_StructG {
    u8 pad0[0x24];
    obj114ChildAExplode_StructM *m24;
} obj114ChildAExplode_StructG;
typedef struct obj114ChildAExplode_StructB {
    obj114ChildAExplode_StructO *o[6];
} obj114ChildAExplode_StructB;

#define NG ((obj114ChildAExplode_StructG *)D_8025C6EC)->m24->n2C
#define NB ((obj114ChildAExplode_StructM *)D_801BBCD0)->n2C
#define VV arg1->o[5]->p
#define DD(N) (((N)->f4 - VV->f4) * ((N)->f4 - VV->f4) + ((N)->fC - VV->fC) * ((N)->fC - VV->fC))

void obj114ChildAExplode(obj114ChildAExplode_StructA *arg0, obj114ChildAExplode_StructB *arg1) {
    s32 k;

    obj114ChildExplodeSound((void *)arg0);
    if ((k = 6, arg1->o[1]->p->f18) < 0.4) {
        arg1->o[1]->p->f18 += 0.05;
        arg1->o[1]->p->f1C += 0.05;
        arg1->o[1]->p->f20 += 0.05;
    }
    arg1->o[0]->p->f18 += 0.005;
    arg1->o[0]->p->f1C += 0.005;
    arg1->o[0]->p->f20 += 0.005;
    if (arg1->o[0]->p->b4B >= 0x11) {
        arg1->o[0]->p->b4B -= 0x10;
        arg1->o[0]->p->s12 -= 0x300;
    } else {
        arg1->o[0]->p->b4B = 0;
    }
    arg1->o[2]->p->f18 += 0.01;
    arg1->o[2]->p->f1C += 0.01;
    arg1->o[2]->p->f20 += 0.01;
    if (arg1->o[2]->p->b4B >= 0x11) {
        arg1->o[2]->p->b4B -= 0x10;
        arg1->o[2]->p->s10 = 0;
        arg1->o[2]->p->s12 += 0x800;
        arg1->o[2]->p->s14 = 0;
    } else {
        arg1->o[0]->p->b4B = 0;
    }
    if (arg1->o[3]->p->f18 < 3.0) {
        arg1->o[3]->p->f18 += 0.05;
        arg1->o[3]->p->f1C += 0.05;
        arg1->o[3]->p->f20 += 0.05;
    }
    if (arg1->o[3]->p->b4B >= 9) {
        arg1->o[3]->p->b4B -= 7;
    } else {
        arg1->o[3]->p->b4B = 0;
    }
    k = 6;
    do {
        arg1->o[k]->p->f8 -= 0.5;
        k += 1;
    } while (k < 0xB);
    if ((arg0->s94++ % 3) == 0) {
        k = arg0->s96;
        objSetDobjKindModel(arg0, k, 3, 4);
        D_8012D8C8(arg0, 0x3D0, 7, (f32)(k * 0.010), 2, k);
        arg1->o[k]->p->w24 = 0x60300;
        arg1->o[k]->p->w30 = (s32)gObj114ChildGfx | 0x40000000;
        dobjSetPriority(arg1->o[k], 0x800005FF);
        arg1->o[k]->p->f18 = 0.1f;
        arg1->o[k]->p->f1C = 0.1f;
        arg1->o[k]->p->f20 = 0.1f;
        arg1->o[k]->p->b48 = 0xFF;
        arg1->o[k]->p->b49 = 0xFF;
        arg1->o[k]->p->b4A = 0xFF;
        arg1->o[k]->p->b4B = arg1->o[3]->p->b4B;
        arg1->o[k]->p->b4C = 0xFF;
        arg1->o[k]->p->b4D = 0;
        arg1->o[k]->p->b4E = 0;
        arg1->o[k]->p->f4 = arg1->o[1]->p->f4 + ((f32)randInt(0xC8) - 100.0) / 5.0;
        arg1->o[k]->p->f8 = (arg1->o[1]->p->f8 + 10.0f) + ((f32)randInt(0xC8) - 100.0) / 5.0;
        arg1->o[k]->p->fC = arg1->o[1]->p->fC + ((f32)randInt(0xC8) - 100.0) / 5.0;
        arg0->s96 = arg0->s96 + 1;
        if (arg0->s96 == 0xB) {
            arg0->s96 = 6;
        }
    }
    if (arg0->s92 == 0) {
        arg0->s92 = arg0->s92 + 1;
        if (arg1->o[5]->p->b4B >= 0x21) {
            arg1->o[5]->p->b4B -= 4;
            arg1->o[1]->p->b4B -= 4;
        } else {
            arg1->o[1]->p->b4B = 0;
            arg1->o[5]->p->b4B = 0;
        }
        if (D_8025C6EC != NULL) {
            if (DD(NG) < 900.0f) {
                D_8025C6FD = 1;
            }
        }
        if (DD(NB) < 100.0f) {
            playerDamageRequestAngle(arg0->o24->p->s12, 2.0f, 2.0f, D_8025C7E2);
        }
    } else {
        arg0->s92 = arg0->s92 - 1;
        if (arg0->s92 < 0x38) {
            if (arg1->o[5]->p->f1C < 0.4) {
                arg1->o[5]->p->f1C += 0.04;
            }
        }
        if (D_8025C6EC != NULL) {
            if (DD(NG) < 900.0f) {
                D_8025C6FD = 1;
            }
        }
        if (DD(NB) < 400.0f) {
            playerDamageRequestAngle(arg0->o24->p->s12, 2.0f, 2.0f, D_8025C7E2);
        }
        if (arg0->s92 == 0x38) {
            objSetDobjKindModel(arg0, 5, 0x3D0, 0xB);
            D_8012D8C8(arg0, 0x3D0, 10, 0.5f, 1, 5);
            arg1->o[5]->p->w24 = 0x80300;
            arg1->o[5]->p->w30 = (s32)gObj114ChildGfx | 0x40000000;
            dobjSetPriority(arg1->o[5], 0x80000600);
            arg1->o[5]->p->f18 = 0.2f;
            arg1->o[5]->p->f1C = 0.0f;
            arg1->o[5]->p->f20 = 0.2f;
            arg1->o[5]->p->b48 = 0xFF;
            arg1->o[5]->p->b49 = 0xFF;
            arg1->o[5]->p->b4A = 0xFF;
            arg1->o[5]->p->b4B = 0xFF;
            arg1->o[5]->p->b4C = 0xFF;
            arg1->o[5]->p->b4D = 0;
            arg1->o[5]->p->b4E = 0;
            arg1->o[5]->p->f4 = arg1->o[1]->p->f4;
            arg1->o[5]->p->f8 = arg1->o[1]->p->f8;
            arg1->o[5]->p->fC = arg1->o[1]->p->fC;
        }
    }
    if (arg1->o[5]->p->b4B == 0) {
        gobjDestroy(arg0);
        ((u8 *)gObj114ChildSlots)[arg0->s90 * 0x14] = 0;
    }
}
#undef N
#undef NG
#undef NB
#undef VV
#undef DD
#undef D_8012D8C8
#undef D_801BBCD0
#undef D_8025C6EC
#undef D_8025C6FD
#undef gObj114ChildSlots
#undef D_8025C7E2
#undef objMotionStep
#undef obj114BlendMotion16_StructGlobal
#undef obj114BlendMotion20_StructMid
#undef obj114BlendMotion20_StructNode
#undef obj114ChildExplodeSound
#undef obj114ChildExplodeSound_Struct
#undef obj114ChildExplodeSound_StructMid
#undef obj114ChildExplodeSound_StructNode
#undef obj114ChildAMoveToPoint_StructGlob
#undef obj114ChildAMoveToPoint_StructInner
#undef obj114ChildAMoveToPoint_StructObj
#undef obj114ChildAHit_StructTbl

#define gGameWork gGameWork__obj114ChildBEnd
#define gObj114ChildSlots gObj114ChildSlots__obj114ChildBEnd
#define obj114FightUpdate_Mid obj114FightUpdate_Mid__obj114ChildBEnd
#define obj114FightUpdate_Node obj114FightUpdate_Node__obj114ChildBEnd
#define obj114ChildTakeSlot obj114ChildTakeSlot__obj114ChildBEnd
#define obj114ChildTakeSlot_Struct obj114ChildTakeSlot_Struct__obj114ChildBEnd
#define obj114ChildAHit_StructTbl obj114ChildAHit_StructTbl__obj114ChildBEnd
#define obj114ChildBDelay obj114ChildBDelay__obj114ChildBEnd
#define obj114ChildBDelay_StructA0 obj114ChildBDelay_StructA0__obj114ChildBEnd
#define obj114ChildBDelay_StructA1 obj114ChildBDelay_StructA1__obj114ChildBEnd
#define obj114ChildBDelay_StructIn obj114ChildBDelay_StructIn__obj114ChildBEnd
#define obj114ChildBDelay_StructObj obj114ChildBDelay_StructObj__obj114ChildBEnd
#define obj114ChildCInit_StructGlobal obj114ChildCInit_StructGlobal__obj114ChildBEnd
typedef struct obj114ChildCInit_StructGlobal {
    u8 pad0[0x104];
    u16 unk104;
    u8 pad106[0xBA2 - 0x106];
    u8 unkBA2;
} obj114ChildCInit_StructGlobal;
extern obj114ChildCInit_StructGlobal gGameWork;
typedef struct obj114ChildAHit_StructTbl {
    u8 unk0;
    u8 pad1[0x13];
} obj114ChildAHit_StructTbl;
extern struct obj114ChildAHit_StructTbl gObj114ChildSlots[];
typedef struct obj114FightUpdate_Node {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} obj114FightUpdate_Node;
typedef struct obj114FightUpdate_Mid {
    u8 pad0[0x2C];
    obj114FightUpdate_Node *unk2C;
} obj114FightUpdate_Mid;
struct obj114ChildTakeSlot_Struct {
    u8 pad[0x98];
    s16 unk98;
};
void obj114ChildTakeSlot(struct obj114ChildTakeSlot_Struct *arg0);
typedef struct obj114ChildBDelay_StructA0 {
    u8 pad0[0x44];
    f32 unk44;
    u8 pad48[0x92 - 0x48];
    s16 unk92;
    s16 unk94;
    u8 pad96[4];
    s16 unk9A;
} obj114ChildBDelay_StructA0;
typedef struct obj114ChildBDelay_StructIn {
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
} obj114ChildBDelay_StructIn;
typedef struct obj114ChildBDelay_StructObj {
    u8 pad0[0x30];
    obj114ChildBDelay_StructIn *unk30;
} obj114ChildBDelay_StructObj;
typedef struct obj114ChildBDelay_StructA1 {
    obj114ChildBDelay_StructObj *objs[11];
} obj114ChildBDelay_StructA1;
void obj114ChildBDelay(obj114ChildBDelay_StructA0 *arg0, obj114ChildBDelay_StructA1 *arg1);



typedef struct obj114ChildBInit_StructArg {
    u8 pad0[0x2C];
    u32 unk2C;
    u8 pad30[5];
    u8 unk35;
    u8 pad36[0xA];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x44];
    s16 unk90;
    s16 unk92;
    s16 unk94;
} obj114ChildBInit_StructArg;

typedef struct obj114ChildBInit_StructInner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[6];
    u8 unk3A;
    u8 pad3B[5];
    u8 unk40[8];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} obj114ChildBInit_StructInner;

typedef struct obj114ChildBInit_StructObj {
    u8 pad0[0x30];
    obj114ChildBInit_StructInner *unk30;
} obj114ChildBInit_StructObj;

typedef struct obj114ChildBInit_StructGlobal {
    u8 pad0[0x24];
    obj114FightUpdate_Mid *unk24;
    u8 pad28[0x34];
    s32 unk5C;
} obj114ChildBInit_StructGlobal;

void obj114ChildBInit(obj114ChildBInit_StructArg *arg0, obj114ChildBInit_StructObj **arg1) {
    f32 pos[4];
    s32 i;
    s16 base;
    s16 angle;
    s32 value;
    f32 scale;

    gobjSetPausable();
    i = 0;
    arg0->unk35 = gGameWork.unk104;
    gGameWork.unk104++;
loop:
    if (dobjCreateWrapper(arg0, gSdataModelDobjDesc) == 0) {
        gobjDestroy(arg0);
        gObj114ChildSlots[arg0->unk90].unk0 = 0;
        return;
    }
    i++;
    if (i != 11) {
        goto loop;
    }
    gobjCollectDobjs(arg0);
    arg0->unk44 = 10.0f;
    base = ((obj114ChildBInit_StructGlobal *)gObj114Instance)->unk24->unk2C->unk12;
    switch (arg0->unk92) {
    case 0:
        angle = base + -256.0;
        arg0->unk40 = mathSinTbl13(angle) * 10.0;
        arg0->unk48 = mathCosTbl13(angle) * 10.0;
        break;
    case 1:
        angle = base + -128.0;
        arg0->unk40 = mathSinTbl13(angle) * 10.0;
        arg0->unk48 = mathCosTbl13(angle) * 10.0;
        break;
    case 2:
        angle = base + 128.0;
        arg0->unk40 = mathSinTbl13(angle) * 10.0;
        arg0->unk48 = mathCosTbl13(angle) * 10.0;
        break;
    case 3:
        angle = base + 0x100;
        arg0->unk40 = mathSinTbl13(angle) * 10.0;
        arg0->unk48 = mathCosTbl13(angle) * 10.0;
        break;
    }
    arg0->unk2C |= 0x60;
    if (gObj114Instance != NULL) {
        value = ((obj114ChildBInit_StructGlobal *)gObj114Instance)->unk5C;
        gobjCollectDobjs(gObj114Instance);
        humanoidGetNodePos(pos, (s32)arg1, value, 6);
        gobjCollectDobjs(arg0);
    }
    objSetDobjKindModel(arg0, 0, 3, 4);
    kindGetSegAddr(arg0, (s32)(*arg1)->unk30->unk40, 0x3D0, 6);
    (*arg1)->unk30->unk3A = 0;
    (*arg1)->unk30->unk24 = 0x60300;
    (*arg1)->unk30->unk30 = (s32)gObj114ChildGfx | 0x40000000;
    D_800062F8(*arg1, 0x80000600);
    scale = (0.10000000149011612f);
    (*arg1)->unk30->unk18 = scale;
    (*arg1)->unk30->unk1C = scale;
    (*arg1)->unk30->unk20 = scale;
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0xFF;
    (*arg1)->unk30->unk4A = 0xFF;
    (*arg1)->unk30->unk4B = 0xFF;
    (*arg1)->unk30->unk4C = 0xFF;
    (*arg1)->unk30->unk4D = 0;
    (*arg1)->unk30->unk4E = 0;
    (*arg1)->unk30->unk4 = pos[0];
    (*arg1)->unk30->unk8 = pos[1];
    (*arg1)->unk30->unkC = pos[2];
    gObj114ChildSlots[arg0->unk90].unk0 = 1;
    arg0->unk92 = 2;
    arg0->unk94 = 0;
    obj114ChildTakeSlot((struct obj114ChildTakeSlot_Struct *)arg0);
    gobjSetMidProc(arg0, (void *)obj114ChildBDelay);
}
#undef gGameWork
#undef gObj114ChildSlots
#undef obj114FightUpdate_Mid
#undef obj114FightUpdate_Node
#undef obj114ChildTakeSlot
#undef obj114ChildTakeSlot_Struct
#undef obj114ChildAHit_StructTbl
#undef obj114ChildBDelay
#undef obj114ChildBDelay_StructA0
#undef obj114ChildBDelay_StructA1
#undef obj114ChildBDelay_StructIn
#undef obj114ChildBDelay_StructObj
#undef obj114ChildCInit_StructGlobal

#define obj114ChildAAppear_Obj obj114ChildAAppear_Obj__obj114ChildBDelay
#define obj114ChildAAppear_S30 obj114ChildAAppear_S30__obj114ChildBDelay
#define obj114ChildBMoveToPoint obj114ChildBMoveToPoint__obj114ChildBDelay
#define obj114ChildBMoveToPoint_StructA obj114ChildBMoveToPoint_StructA__obj114ChildBDelay
typedef struct obj114ChildAAppear_S30 {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[0x8];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} obj114ChildAAppear_S30;
typedef struct obj114ChildAAppear_Obj {
    u8 pad0[0x30];
    obj114ChildAAppear_S30 *unk30;
} obj114ChildAAppear_Obj;
typedef struct obj114ChildBMoveToPoint_StructA {
    u8 pad0[0x90];
    s16 unk90;
    s16 unk92;
    s16 unk94;
    u8 pad96[0x4];
    s16 unk9A;
} obj114ChildBMoveToPoint_StructA;
extern void obj114ChildBMoveToPoint(obj114ChildBMoveToPoint_StructA *arg0, obj114ChildAAppear_Obj **arg1);

typedef struct obj114ChildBDelay_StructIn {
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
} obj114ChildBDelay_StructIn;
typedef struct obj114ChildBDelay_StructObj {
    u8 pad0[0x30];
    obj114ChildBDelay_StructIn *unk30;
} obj114ChildBDelay_StructObj;
typedef struct obj114ChildBDelay_StructA0 {
    u8 pad0[0x44];
    f32 unk44;
    u8 pad48[0x92 - 0x48];
    s16 unk92;
    s16 unk94;
    u8 pad96[4];
    s16 unk9A;
} obj114ChildBDelay_StructA0;
typedef struct obj114ChildBDelay_StructG {
    u8 pad0[0xE0];
    struct { u8 pad0[0x2C]; obj114ChildBDelay_StructIn *unk2C; } *unkE0;
} obj114ChildBDelay_StructG;

typedef struct obj114ChildBDelay_StructA1 {
    obj114ChildBDelay_StructObj *objs[11];
} obj114ChildBDelay_StructA1;

void obj114ChildBDelay(obj114ChildBDelay_StructA0 *arg0, obj114ChildBDelay_StructA1 *arg1) {
    obj114ChildBDelay_StructIn *x;
    s32 i;

    i = 6;
loop:
    i++;
    x = arg1->objs[i - 1]->unk30;
    x->unk4C -= 0x1E;
    x = arg1->objs[i - 1]->unk30;
    x->unk4E += 0x1E;
    if (i < 11) goto loop;
    if (arg0->unk9A == 0) {
        gObj114Node6X = arg1->objs[0]->unk30->unk4;
        gObj114Node6Y = arg1->objs[0]->unk30->unk8;
        gObj114Node6Z = arg1->objs[0]->unk30->unkC;
    }
    if (0.0f < arg0->unk44) {
        if (!(arg0->unk94++ & 1)) {
            i = arg0->unk92;
            objSetDobjKindModel(arg0, i, 3, 4);
            arg1->objs[i]->unk30->unk24 = 0x60300;
            arg1->objs[i]->unk30->unk30 = (u32)gObj114ChildGfx | 0x40000000;
            dobjSetPriority(arg1->objs[i], 0x80000600);
            objTexAnimStart(arg0, 0x3D0, 7, 0.45f, 2, i);
            arg1->objs[i]->unk30->unk18 = 0.5f;
            arg1->objs[i]->unk30->unk1C = 0.5f;
            arg1->objs[i]->unk30->unk20 = 0.5f;
            arg1->objs[i]->unk30->unk48 = 0xFF;
            arg1->objs[i]->unk30->unk49 = 0xFF;
            arg1->objs[i]->unk30->unk4A = 0xFF;
            arg1->objs[i]->unk30->unk4B = 0xFF;
            arg1->objs[i]->unk30->unk4C = 0xFF;
            arg1->objs[i]->unk30->unk4D = 0;
            arg1->objs[i]->unk30->unk4E = 0;
            arg1->objs[i]->unk30->unk4 = arg1->objs[0]->unk30->unk4;
            arg1->objs[i]->unk30->unk8 = arg1->objs[0]->unk30->unk8;
            arg1->objs[i]->unk30->unkC = arg1->objs[0]->unk30->unkC;
            arg0->unk92 = arg0->unk92 + 1;
            if (arg0->unk92 == 0xB) {
                arg0->unk92 = 2;
            }
        }
    } else {
        if (D_8025C7E8 != 0) {
            arg1->objs[1]->unk30->unk4 = 0.0f;
            arg1->objs[1]->unk30->unk8 = 200.0f;
            arg1->objs[1]->unk30->unkC = (f32)(arg0->unk9A * 0x28);
            arg1->objs[1]->unk30->unk10 = 0x1800;
            arg1->objs[1]->unk30->unk12 = 0;
            arg1->objs[1]->unk30->unk14 = 0;
        } else {
            arg1->objs[1]->unk30->unk4 = ((obj114ChildBDelay_StructG *)&gGameWork)->unkE0->unk2C->unk4;
            arg1->objs[1]->unk30->unk8 = 200.0f;
            arg1->objs[1]->unk30->unkC = ((obj114ChildBDelay_StructG *)&gGameWork)->unkE0->unk2C->unkC;
            arg1->objs[1]->unk30->unk10 = 0x1800;
            arg1->objs[1]->unk30->unk12 = 0;
            arg1->objs[1]->unk30->unk14 = 0;
        }
        obj114ChildLaunchSound((void *)arg0);
        gobjSetMidProc(arg0, obj114ChildBMoveToPoint);
    }
}
#undef obj114ChildAAppear_Obj
#undef obj114ChildAAppear_S30
#undef obj114ChildBMoveToPoint
#undef obj114ChildBMoveToPoint_StructA

#define obj114ChildFlySound obj114ChildFlySound__obj114ChildBMoveToPoint
#define obj114ChildBHit obj114ChildBHit__obj114ChildBMoveToPoint
typedef struct obj114ChildBHit_StructInner {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[0x2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[0x8];
    s32 unk30;
    u8 pad34[0x6];
    u8 unk3A;
    u8 pad3B[0xD];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} obj114ChildBHit_StructInner;
typedef struct obj114ChildBHit_StructObj {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    obj114ChildBHit_StructInner *unk30;
} obj114ChildBHit_StructObj;
typedef struct obj114ChildBHit_StructArg0 {
    u8 pad0[0x90];
    s16 unk90;
    s16 unk92;
    u8 pad94[0x2];
    s16 unk96;
} obj114ChildBHit_StructArg0;
void obj114ChildBHit(obj114ChildBHit_StructArg0 *arg0, obj114ChildBHit_StructObj **arg1);

typedef struct obj114ChildBMoveToPoint_StructA {
    u8 pad0[0x90];
    s16 unk90;
    s16 unk92;
    s16 unk94;
    u8 pad96[0x4];
    s16 unk9A;
} obj114ChildBMoveToPoint_StructA;

extern void obj114ChildFlySound();

#undef obj114ChildFlySound
#undef obj114ChildBHit
#define gObj114ChildSlots gObj114ChildSlots__obj114ChildBMoveToPoint_2fe5f9a5
#define obj114ChildFlySound obj114ChildFlySound__obj114ChildBMoveToPoint_2fe5f9a5
#define obj114ChildAAppear_Obj obj114ChildAAppear_Obj__obj114ChildBMoveToPoint_2fe5f9a5
#define obj114ChildAAppear_S30 obj114ChildAAppear_S30__obj114ChildBMoveToPoint_2fe5f9a5
#define obj114ChildAHit_StructTbl obj114ChildAHit_StructTbl__obj114ChildBMoveToPoint_2fe5f9a5
#define obj114ChildBMoveToPoint_StructA obj114ChildBMoveToPoint_StructA__obj114ChildBMoveToPoint_2fe5f9a5
#define obj114ChildBHit obj114ChildBHit__obj114ChildBMoveToPoint_2fe5f9a5
#define obj114ChildBHit_StructArg0 obj114ChildBHit_StructArg0__obj114ChildBMoveToPoint_2fe5f9a5
#define obj114ChildBHit_StructInner obj114ChildBHit_StructInner__obj114ChildBMoveToPoint_2fe5f9a5
#define obj114ChildBHit_StructObj obj114ChildBHit_StructObj__obj114ChildBMoveToPoint_2fe5f9a5
typedef struct obj114ChildAHit_StructTbl {
    u8 unk0;
    u8 pad1[0x13];
} obj114ChildAHit_StructTbl;
extern struct obj114ChildAHit_StructTbl gObj114ChildSlots[];
typedef struct obj114ChildAAppear_S30 {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[0x8];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} obj114ChildAAppear_S30;
typedef struct obj114ChildAAppear_Obj {
    u8 pad0[0x30];
    obj114ChildAAppear_S30 *unk30;
} obj114ChildAAppear_Obj;

typedef struct obj114ChildBHit_StructInner {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[0x2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[0x8];
    s32 unk30;
    u8 pad34[0x6];
    u8 unk3A;
    u8 pad3B[0xD];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} obj114ChildBHit_StructInner;
typedef struct obj114ChildBHit_StructObj {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    obj114ChildBHit_StructInner *unk30;
} obj114ChildBHit_StructObj;
typedef struct obj114ChildBHit_StructArg0 {
    u8 pad0[0x90];
    s16 unk90;
    s16 unk92;
    u8 pad94[0x2];
    s16 unk96;
} obj114ChildBHit_StructArg0;
void obj114ChildBHit(obj114ChildBHit_StructArg0 *arg0, obj114ChildBHit_StructObj **arg1);

typedef struct obj114ChildBMoveToPoint_StructA {
    u8 pad0[0x90];
    s16 unk90;
    s16 unk92;
    s16 unk94;
    u8 pad96[0x4];
    s16 unk9A;
} obj114ChildBMoveToPoint_StructA;
extern void obj114ChildFlySound();

void obj114ChildBMoveToPoint(obj114ChildBMoveToPoint_StructA *arg0, obj114ChildAAppear_Obj **arg1) {
    s32 s;
    s32 result;

    obj114ChildFlySound();
    if (arg0->unk9A == 0) {
        gObj114Node6X = arg1[0]->unk30->unk4;
        gObj114Node6Y = arg1[0]->unk30->unk8;
        gObj114Node6Z = arg1[0]->unk30->unkC;
    }
    for (s = 6; s < 0xB; s++) {
        arg1[s]->unk30->unk4C -= 0x1E;
        arg1[s]->unk30->unk4E += 0x1E;
    }
    result = objSetVelToPoint(arg0, *(s32 *)&arg1[1]->unk30->unk4, *(s32 *)&arg1[1]->unk30->unk8, *(s32 *)&arg1[1]->unk30->unkC, 6.4000001f);
    if (result != 0) {
        if (!(arg0->unk94++ & 1)) {
            s = arg0->unk92;
            objSetDobjKindModel(arg0, s, 3, 4);
            arg1[s]->unk30->unk24 = 0x60300;
            arg1[s]->unk30->unk30 = (s32)gObj114ChildGfx | 0x40000000;
            dobjSetPriority(arg1[s],0x80000600);
            objTexAnimStart(arg0, 0x3D0, 7, 0.45f, 2, s);
            arg1[s]->unk30->unk18 = 0.5f;
            arg1[s]->unk30->unk1C = 0.5f;
            arg1[s]->unk30->unk20 = 0.5f;
            arg1[s]->unk30->unk48 = 0xFF;
            arg1[s]->unk30->unk49 = 0xFF;
            arg1[s]->unk30->unk4A = 0xFF;
            arg1[s]->unk30->unk4B = 0xFF;
            arg1[s]->unk30->unk4C = 0xFF;
            arg1[s]->unk30->unk4D = 0;
            arg1[s]->unk30->unk4E = 0;
            arg1[s]->unk30->unk4 = arg1[0]->unk30->unk4;
            arg1[s]->unk30->unk8 = arg1[0]->unk30->unk8;
            arg1[s]->unk30->unkC = arg1[0]->unk30->unkC;
            arg0->unk92 = arg0->unk92 + 1;
            if (arg0->unk92 == 0xB) {
                arg0->unk92 = 2;
            }
        }
    } else {
        gObj114ChildSlots[arg0->unk90].unk0 = 2;
        gobjSetMidProc(arg0, obj114ChildBHit);
    }
}
#undef gObj114ChildSlots
#undef obj114ChildFlySound
#undef obj114ChildAAppear_Obj
#undef obj114ChildAAppear_S30
#undef obj114ChildAHit_StructTbl
#undef obj114ChildBMoveToPoint_StructA
#undef obj114ChildBHit
#undef obj114ChildBHit_StructArg0
#undef obj114ChildBHit_StructInner
#undef obj114ChildBHit_StructObj
#define obj114ChildFlySound obj114ChildFlySound__obj114ChildBMoveToPoint
#define obj114ChildBHit obj114ChildBHit__obj114ChildBMoveToPoint
#undef obj114ChildFlySound
#undef obj114ChildBHit






#define gObj114ChildSlots gObj114ChildSlots__obj114ChildBHit
#define obj114ChildHitSound obj114ChildHitSound__obj114ChildBHit
#define obj114ChildHitSound_Struct obj114ChildHitSound_Struct__obj114ChildBHit
#define obj114ChildAHit_StructTbl obj114ChildAHit_StructTbl__obj114ChildBHit
#define obj114ChildBHit_StructArg0 obj114ChildBHit_StructArg0__obj114ChildBHit
#define obj114ChildBHit_StructInner obj114ChildBHit_StructInner__obj114ChildBHit
#define obj114ChildBHit_StructObj obj114ChildBHit_StructObj__obj114ChildBHit
#define obj114ChildBExplode obj114ChildBExplode__obj114ChildBHit
#define sp38 ((s32)gObj114ChildGfx | 0x40000000)
typedef struct obj114ChildAHit_StructTbl {
    u8 unk0;
    u8 pad1[0x13];
} obj114ChildAHit_StructTbl;
extern struct obj114ChildAHit_StructTbl gObj114ChildSlots[];
typedef struct obj114ChildHitSound_Struct {
    u8 pad[0x98];
    u16 unk98;
} obj114ChildHitSound_Struct;
void obj114ChildHitSound(obj114ChildHitSound_Struct *arg0);
typedef struct obj114ChildBHit_StructArg0 {
    u8 pad0[0x90];
    s16 unk90;
    s16 unk92;
    u8 pad94[0x2];
    s16 unk96;
} obj114ChildBHit_StructArg0;
typedef struct obj114ChildBHit_StructInner {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[0x2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[0x8];
    s32 unk30;
    u8 pad34[0x6];
    u8 unk3A;
    u8 pad3B[0xD];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} obj114ChildBHit_StructInner;
typedef struct obj114ChildBHit_StructObj {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    obj114ChildBHit_StructInner *unk30;
} obj114ChildBHit_StructObj;
extern void obj114ChildBExplode();

void obj114ChildBHit(obj114ChildBHit_StructArg0 *arg0, obj114ChildBHit_StructObj **arg1) {
    f32 f;
    s32 resourceA;

    objSetDobjKindModel(arg0, 1, 3, 4);
    kindGetSegAddr(arg0, (s32)arg1[1]->unk30 + 0x40, 0x3D0, 5);
    arg1[1]->unk30->unk3A = 0;
    arg1[1]->unk30->unk24 = 0x300;
    arg1[1]->unk30->unk30 = (s32)gRenderSilhouetteDecalDl | 0x40000000;
    resourceA = (s32)D_80259098 | 0x40000000;
    arg1[1]->unk30->unk30 = resourceA;
    dobjSetPriority(arg1[1], 0x80000A00);
    arg1[1]->unk30->unk18 = 0.0f;
    arg1[1]->unk30->unk1C = 0.0f;
    arg1[1]->unk30->unk20 = 0.0f;
    arg1[1]->unk30->unk48 = 0xFF;
    arg1[1]->unk30->unk49 = 0xFF;
    arg1[1]->unk30->unk4A = 0xFF;
    arg1[1]->unk30->unk4B = 0xFF;
    arg1[1]->unk30->unk4C = 0xFF;
    arg1[1]->unk30->unk4D = 0;
    arg1[1]->unk30->unk4E = 0;

    objSetDobjKindModel(arg0, 0, 0x3D0, 1);
    kindGetSegAddr(arg0, (s32)arg1[0]->unk30 + 0x40, 0x3D0, 2);
    arg1[0]->unk30->unk3A = 0;
    arg1[0]->unk30->unk24 = 0x300;
    arg1[0]->unk30->unk30 = ((s32)gObj114ChildGfx | 0x40000000);
    dobjSetPriority(arg1[0], 0x800005EF);
    arg1[0]->unk30->unk18 = 0.0f;
    arg1[0]->unk30->unk1C = 0.0f;
    arg1[0]->unk30->unk20 = 0.0f;
    arg1[0]->unk30->unk48 = 0xFF;
    arg1[0]->unk30->unk49 = 0xFF;
    arg1[0]->unk30->unk4A = 0xFF;
    arg1[0]->unk30->unk4B = 0xFF;
    arg1[0]->unk30->unk4C = 0xFF;
    arg1[0]->unk30->unk4D = 0;
    arg1[0]->unk30->unk4E = 0;
    arg1[0]->unk30->unk4 = arg1[1]->unk30->unk4;
    arg1[0]->unk30->unk8 = arg1[1]->unk30->unk8;
    arg1[0]->unk30->unkC = arg1[1]->unk30->unkC;
    arg1[0]->unk30->unk10 = 0;
    arg1[0]->unk30->unk12 = arg1[1]->unk30->unk12;
    arg1[0]->unk30->unk14 = 0;
    arg1[2]->unk22 = 1;
    arg1[2]->unk30->unk3A = 0;

    objSetDobjKindModel(arg0, 2, 0x3D0, 1);
    kindGetSegAddr(arg0, (s32)arg1[2]->unk30 + 0x40, 0x3D0, 3);
    arg1[2]->unk30->unk24 = 0x300;
    arg1[2]->unk30->unk30 = ((s32)gObj114ChildGfx | 0x40000000);
    dobjSetPriority(arg1[2], 0x800005F0);
    arg1[2]->unk30->unk3A = 0;
    arg1[2]->unk30->unk18 = 0.0f;
    arg1[2]->unk30->unk1C = 0.0f;
    arg1[2]->unk30->unk20 = 0.0f;
    arg1[2]->unk30->unk48 = 0xFF;
    arg1[2]->unk30->unk49 = 0xFF;
    arg1[2]->unk30->unk4A = 0xFF;
    arg1[2]->unk30->unk4B = 0xFF;
    arg1[2]->unk30->unk4C = 0xFF;
    arg1[2]->unk30->unk4D = 0;
    arg1[2]->unk30->unk4E = 0;
    arg1[2]->unk30->unk4 = arg1[1]->unk30->unk4;
    arg1[2]->unk30->unk8 = arg1[1]->unk30->unk8;
    arg1[2]->unk30->unkC = arg1[1]->unk30->unkC;
    arg1[2]->unk30->unk14 = 0;
    arg1[2]->unk30->unk12 = arg1[1]->unk30->unk12;
    arg1[2]->unk30->unk14 = 0;
    arg1[3]->unk22 = 1;

    objSetDobjKindModel(arg0, 3, 3, 2);
    kindGetSegAddr(arg0, (s32)arg1[3]->unk30 + 0x40, 0x3D0, 4);
    arg1[3]->unk30->unk3A = 0;
    arg1[3]->unk30->unk24 = 0x300;
    arg1[3]->unk30->unk30 = resourceA;
    dobjSetPriority(arg1[3], 0x80000A00);
    arg1[3]->unk30->unk18 = 0.0f;
    arg1[3]->unk30->unk1C = 0.0f;
    arg1[3]->unk30->unk20 = 0.0f;
    arg1[3]->unk30->unk48 = 0xFF;
    arg1[3]->unk30->unk49 = 0xFF;
    arg1[3]->unk30->unk4A = 0xFF;
    arg1[3]->unk30->unk4B = 0xFF;
    arg1[3]->unk30->unk4C = 0xFF;
    arg1[3]->unk30->unk4D = 0;
    arg1[3]->unk30->unk4E = 0;
    arg1[3]->unk30->unk4 = arg1[1]->unk30->unk4;
    arg1[3]->unk30->unk8 = arg1[1]->unk30->unk8;
    arg1[3]->unk30->unkC = arg1[1]->unk30->unkC;
    arg1[3]->unk30->unk10 = arg1[1]->unk30->unk10;
    arg1[3]->unk30->unk12 = arg1[1]->unk30->unk12;
    arg1[3]->unk30->unk14 = arg1[1]->unk30->unk14;

    objSetDobjKindModel(arg0, 4, 3, 2);
    objTexAnimStart(arg0, 0x3D0, 9, 0.5f, 2, 4);
    arg1[4]->unk30->unk24 = 0x80300;
    arg1[4]->unk30->unk30 = ((s32)gObj114ChildGfx | 0x40000000);
    dobjSetPriority(arg1[4], 0x80000600);
    f = 0.200000003f;
    arg1[4]->unk30->unk18 = f;
    arg1[4]->unk30->unk1C = f;
    arg1[4]->unk30->unk20 = f;
    arg1[4]->unk30->unk48 = 0xFF;
    arg1[4]->unk30->unk49 = 0xFF;
    arg1[4]->unk30->unk4A = 0xFF;
    arg1[4]->unk30->unk4B = 0xFF;
    arg1[4]->unk30->unk4C = 0xFF;
    arg1[4]->unk30->unk4D = 0;
    arg1[4]->unk30->unk4E = 0;
    arg1[4]->unk30->unk4 = arg1[1]->unk30->unk4;
    arg1[4]->unk30->unk8 = arg1[1]->unk30->unk8 + 13.0f;
    arg1[4]->unk30->unkC = arg1[1]->unk30->unkC;
    arg0->unk92 = 0x40;
    gObj114ChildSlots[arg0->unk90].unk0 = 2;
    arg0->unk96 = 6;
    obj114ChildHitSound((obj114ChildHitSound_Struct *)arg0);
    gobjSetMidProc(arg0, obj114ChildBExplode);
}
#undef gObj114ChildSlots
#undef obj114ChildHitSound
#undef obj114ChildHitSound_Struct
#undef obj114ChildAHit_StructTbl
#undef obj114ChildBHit_StructArg0
#undef obj114ChildBHit_StructInner
#undef obj114ChildBHit_StructObj
#undef obj114ChildBExplode


#define D_8012D8C8 D_8012D8C8__obj114ChildBEnd2
#define D_801BBCD0 D_801BBCD0__obj114ChildBEnd2
#define gObj114ChildSlots gObj114ChildSlots__obj114ChildBEnd2
#define D_8025C7E2 D_8025C7E2__obj114ChildBEnd2
#define obj114BlendMotion20_StructMid obj114BlendMotion20_StructMid__obj114ChildBEnd2
#define obj114BlendMotion20_StructNode obj114BlendMotion20_StructNode__obj114ChildBEnd2
#define obj114ChildExplodeSound obj114ChildExplodeSound__obj114ChildBEnd2
#define obj114ChildExplodeSound_Struct obj114ChildExplodeSound_Struct__obj114ChildBEnd2
#define obj114ChildExplodeSound_StructMid obj114ChildExplodeSound_StructMid__obj114ChildBEnd2
#define obj114ChildExplodeSound_StructNode obj114ChildExplodeSound_StructNode__obj114ChildBEnd2
#define obj114ChildAHit_StructTbl obj114ChildAHit_StructTbl__obj114ChildBEnd2
typedef struct obj114BlendMotion20_StructNode {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} obj114BlendMotion20_StructNode;
typedef struct obj114BlendMotion20_StructMid {
    u8 pad0[0x2C];
    obj114BlendMotion20_StructNode *unk2C;
} obj114BlendMotion20_StructMid;
extern struct obj114BlendMotion20_StructMid *D_801BBCD0;
typedef struct obj114ChildAHit_StructTbl {
    u8 unk0;
    u8 pad1[0x13];
} obj114ChildAHit_StructTbl;
extern struct obj114ChildAHit_StructTbl gObj114ChildSlots[];
typedef struct obj114ChildExplodeSound_StructNode {
    u8 pad[4];
    f32 x, y;
    s32 z;
} obj114ChildExplodeSound_StructNode;
typedef struct obj114ChildExplodeSound_StructMid {
    u8 pad[0x30];
    obj114ChildExplodeSound_StructNode *node;
} obj114ChildExplodeSound_StructMid;
typedef struct obj114ChildExplodeSound_Struct {
    u8 pad[0x24];
    obj114ChildExplodeSound_StructMid *mid;
    u8 pad28[0x70];
    u16 kind;
} obj114ChildExplodeSound_Struct;
void obj114ChildExplodeSound(obj114ChildExplodeSound_Struct *arg0);


typedef struct obj114ChildBExplode_Fx {
    u8 pad0[4];
    f32 unk4, unk8, unkC;
    s16 unk10, unk12, unk14;
    u8 pad16[2];
    f32 unk18, unk1C, unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48, unk49, unk4A, unk4B, unk4C, unk4D, unk4E;
} obj114ChildBExplode_Fx;
typedef struct obj114ChildBExplode_Obj {
    u8 pad0[0x30];
    obj114ChildBExplode_Fx *unk30;
} obj114ChildBExplode_Obj;
typedef struct obj114ChildBExplode_A0 {
    u8 pad0[0x24];
    obj114ChildBExplode_Obj *unk24;
    u8 pad28[0x68];
    s16 unk90, unk92, unk94, unk96;
} obj114ChildBExplode_A0;
extern void D_8012D8C8(void *, s32, s32, f32, s32, s32);
typedef struct obj114ChildBExplode_Tbl {
    u8 unk0;
    u8 pad1[0x13];
} obj114ChildBExplode_Tbl;
extern s16 D_8025C7E2;

void obj114ChildBExplode(obj114ChildBExplode_A0 *arg0, obj114ChildBExplode_Obj **arg1) {
    s32 i;
    obj114ChildExplodeSound((obj114ChildExplodeSound_Struct *)arg0);
    if (arg1[1]->unk30->unk18 < 0.4) {
        arg1[1]->unk30->unk18 += 0.05;
        arg1[1]->unk30->unk1C += 0.05;
        arg1[1]->unk30->unk20 += 0.05;
    }
    arg1[0]->unk30->unk18 += 0.005;
    arg1[0]->unk30->unk1C += 0.005;
    arg1[0]->unk30->unk20 += 0.005;
    if (arg1[0]->unk30->unk4B >= 0x11) {
        arg1[0]->unk30->unk4B -= 0x10;
        arg1[0]->unk30->unk12 -= 0x300;
    } else {
        arg1[0]->unk30->unk4B = 0;
    }
    arg1[2]->unk30->unk18 += 0.01;
    arg1[2]->unk30->unk1C += 0.01;
    arg1[2]->unk30->unk20 += 0.01;
    if (arg1[2]->unk30->unk4B >= 0x11) {
        arg1[2]->unk30->unk4B -= 0x10;
        arg1[2]->unk30->unk10 = 0;
        arg1[2]->unk30->unk12 += 0x800;
        arg1[2]->unk30->unk14 = 0;
    } else {
        arg1[2]->unk30->unk4B = 0;
    }
    if (arg1[3]->unk30->unk18 < 3.0) {
        arg1[3]->unk30->unk18 += 0.05;
        arg1[3]->unk30->unk1C += 0.05;
        arg1[3]->unk30->unk20 += 0.05;
    }
    if (arg1[3]->unk30->unk4B >= 9) {
        arg1[3]->unk30->unk4B -= 7;
    } else {
        arg1[3]->unk30->unk4B = 0;
    }
    for (i = 6; i < 0xB; i++) {
        arg1[i]->unk30->unk8 -= 0.5;
    }
    if (arg0->unk94++ % 3 == 0) {
        i = arg0->unk96;
        objSetDobjKindModel(arg0, i, 3, 4);
        D_8012D8C8(arg0, 0x3D0, 7, i * 0.010, 2, i);
        arg1[i]->unk30->unk24 = 0x60300;
        arg1[i]->unk30->unk30 = (s32)gObj114ChildGfx | 0x40000000;
        dobjSetPriority(arg1[i], 0x800005FF);
        arg1[i]->unk30->unk18 = 0.1f;
        arg1[i]->unk30->unk1C = 0.1f;
        arg1[i]->unk30->unk20 = 0.1f;
        arg1[i]->unk30->unk48 = 0xFF;
        arg1[i]->unk30->unk49 = 0xFF;
        arg1[i]->unk30->unk4A = 0xFF;
        arg1[i]->unk30->unk4B = arg1[3]->unk30->unk4B;
        arg1[i]->unk30->unk4C = 0xFF;
        arg1[i]->unk30->unk4D = 0;
        arg1[i]->unk30->unk4E = 0;
        arg1[i]->unk30->unk4 = arg1[1]->unk30->unk4 + ((f32)randInt(0xC8) - 100.0) / 5.0;
        arg1[i]->unk30->unk8 = (arg1[1]->unk30->unk8 + 10.0f) + ((f32)randInt(0xC8) - 100.0) / 5.0;
        arg1[i]->unk30->unkC = arg1[1]->unk30->unkC + ((f32)randInt(0xC8) - 100.0) / 5.0;
        arg0->unk96++;
        if (arg0->unk96 == 0xB) {
            arg0->unk96 = 6;
        }
    }
    if (arg0->unk92 == 0) {
        arg0->unk92++;
        if (arg1[5]->unk30->unk4B >= 0x21) {
            arg1[5]->unk30->unk4B -= 4;
            arg1[1]->unk30->unk4B -= 4;
        } else {
            arg1[1]->unk30->unk4B = 0;
            arg1[5]->unk30->unk4B = 0;
        }
        if ((D_801BBCD0->unk2C->unk4 - arg1[5]->unk30->unk4) * (D_801BBCD0->unk2C->unk4 - arg1[5]->unk30->unk4) +
            (D_801BBCD0->unk2C->unkC - arg1[5]->unk30->unkC) * (D_801BBCD0->unk2C->unkC - arg1[5]->unk30->unkC) < 100.0f) {
            playerDamageRequestAngle(arg0->unk24->unk30->unk12, 2.0f, 2.0f, D_8025C7E2);
        }
    } else {
        arg0->unk92--;
        if (arg0->unk92 < 0x38) {
            if (arg1[5]->unk30->unk1C < 0.4) {
                arg1[5]->unk30->unk1C += 0.04;
            }
        }
        if ((D_801BBCD0->unk2C->unk4 - arg1[5]->unk30->unk4) * (D_801BBCD0->unk2C->unk4 - arg1[5]->unk30->unk4) +
            (D_801BBCD0->unk2C->unkC - arg1[5]->unk30->unkC) * (D_801BBCD0->unk2C->unkC - arg1[5]->unk30->unkC) < 400.0f) {
            playerDamageRequestAngle(arg0->unk24->unk30->unk12, 2.0f, 2.0f, D_8025C7E2);
        }
        if (arg0->unk92 == 0x38) {
            objSetDobjKindModel(arg0, 5, 0x3D0, 0xB);
            D_8012D8C8(arg0, 0x3D0, 0xA, 0.5f, 1, 5);
            arg1[5]->unk30->unk24 = 0x80300;
            arg1[5]->unk30->unk30 = (s32)gObj114ChildGfx | 0x40000000;
            dobjSetPriority(arg1[5], 0x80000600);
            arg1[5]->unk30->unk18 = 0.2f;
            arg1[5]->unk30->unk1C = 0.0f;
            arg1[5]->unk30->unk20 = 0.2f;
            arg1[5]->unk30->unk48 = 0xFF;
            arg1[5]->unk30->unk49 = 0xFF;
            arg1[5]->unk30->unk4A = 0xFF;
            arg1[5]->unk30->unk4B = 0xFF;
            arg1[5]->unk30->unk4C = 0xFF;
            arg1[5]->unk30->unk4D = 0;
            arg1[5]->unk30->unk4E = 0;
            arg1[5]->unk30->unk4 = arg1[1]->unk30->unk4;
            arg1[5]->unk30->unk8 = arg1[1]->unk30->unk8;
            arg1[5]->unk30->unkC = arg1[1]->unk30->unkC;
        }
    }
    if (arg1[5]->unk30->unk4B == 0) {
        gobjDestroy(arg0);
        ((obj114ChildBExplode_Tbl *)gObj114ChildSlots)[arg0->unk90].unk0 = 0;
    }
}
#undef D_8012D8C8
#undef D_801BBCD0
#undef gObj114ChildSlots
#undef D_8025C7E2
#undef obj114BlendMotion20_StructMid
#undef obj114BlendMotion20_StructNode
#undef obj114ChildExplodeSound
#undef obj114ChildExplodeSound_Struct
#undef obj114ChildExplodeSound_StructMid
#undef obj114ChildExplodeSound_StructNode
#undef obj114ChildAHit_StructTbl


typedef struct obj114ChildCInit_StructInner {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[0x2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[0x8];
    s32 unk30;
    u8 pad34[0x6];
    u8 unk3A;
    u8 pad3B[0xD];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} obj114ChildCInit_StructInner;

typedef struct obj114ChildCInit_StructObj {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    obj114ChildCInit_StructInner *unk30;
} obj114ChildCInit_StructObj;

typedef struct obj114ChildCInit_StructArg0 {
    u8 pad0[0x35];
    u8 unk35;
    u8 pad36[0x5C];
    s16 unk92;
    u8 pad94[0x2];
    s16 unk96;
} obj114ChildCInit_StructArg0;



void obj114ChildCInit(obj114ChildCInit_StructArg0 *arg0, obj114ChildCInit_StructObj **arg1) {
    s32 i;
    f32 f;

    gobjSetPausable();
    arg0->unk35 = gGameWork.unk104;
    gGameWork.unkBA2 = 0;
    gGameWork.unk104++;
    for (i = 0; i != 11; i++) {
        if (dobjCreateWrapper(arg0, gSdataModelDobjDesc) == 0) {
            return;
        }
    }
    gobjCollectDobjs(arg0);

    objSetDobjKindModel(arg0, 0, 0x3D0, 1);
    kindGetSegAddr(arg0, (s32)arg1[0]->unk30 + 0x40, 0x3D0, 2);
    arg1[0]->unk30->unk3A = 0;
    arg1[0]->unk30->unk24 = 0x300;
    arg1[0]->unk30->unk30 = ((s32)gObj114ChildGfx | 0x40000000);
    dobjSetPriority(arg1[0], 0x800005EF);
    arg1[0]->unk30->unk18 = 0.0f;
    arg1[0]->unk30->unk1C = 0.0f;
    arg1[0]->unk30->unk20 = 0.0f;
    arg1[0]->unk30->unk48 = 0xFF;
    arg1[0]->unk30->unk49 = 0xFF;
    arg1[0]->unk30->unk4A = 0xFF;
    arg1[0]->unk30->unk4B = 0xFF;
    arg1[0]->unk30->unk4C = 0xFF;
    arg1[0]->unk30->unk4D = 0;
    arg1[0]->unk30->unk4E = 0xFF;
    arg1[0]->unk30->unk4 = 0.0f;
    arg1[0]->unk30->unk8 = 150.0f;
    arg1[0]->unk30->unkC = 442.0f;
    arg1[0]->unk30->unk10 = 0;
    arg1[0]->unk30->unk12 = 0;
    arg1[0]->unk30->unk14 = 0;
    arg1[1]->unk30->unk4 = 0.0f;
    arg1[1]->unk30->unk8 = 150.0f;
    arg1[1]->unk30->unkC = 442.0f;
    arg1[1]->unk30->unk10 = 0;
    arg1[1]->unk30->unk12 = 0;
    arg1[1]->unk30->unk14 = 0;
    arg1[2]->unk22 = 1;

    objSetDobjKindModel(arg0, 2, 0x3D0, 1);
    kindGetSegAddr(arg0, (s32)arg1[2]->unk30 + 0x40, 0x3D0, 3);
    arg1[2]->unk30->unk3A = 0;
    arg1[2]->unk30->unk24 = 0x300;
    arg1[2]->unk30->unk30 = ((s32)gObj114ChildGfx | 0x40000000);
    dobjSetPriority(arg1[2], 0x800005F0);
    arg1[2]->unk30->unk18 = 0.0f;
    arg1[2]->unk30->unk1C = 0.0f;
    arg1[2]->unk30->unk20 = 0.0f;
    arg1[2]->unk30->unk48 = 0xFF;
    arg1[2]->unk30->unk49 = 0xFF;
    arg1[2]->unk30->unk4A = 0xFF;
    arg1[2]->unk30->unk4B = 0xFF;
    arg1[2]->unk30->unk4C = 0xFF;
    arg1[2]->unk30->unk4D = 0;
    arg1[2]->unk30->unk4E = 0xFF;
    arg1[2]->unk30->unk4 = 0.0f;
    arg1[2]->unk30->unk8 = 150.0f;
    arg1[2]->unk30->unkC = 442.0f;
    arg1[2]->unk30->unk14 = 0;
    arg1[2]->unk30->unk12 = 0;
    arg1[2]->unk30->unk14 = 0;

    objSetDobjKindModel(arg0, 4, 3, 2);
    objTexAnimStart(arg0, 0x3D0, 9, 0.5f, 2, 4);
    arg1[4]->unk30->unk24 = 0x80300;
    arg1[4]->unk30->unk30 = ((s32)gObj114ChildGfx | 0x40000000);
    dobjSetPriority(arg1[4], 0x80000600);
    f = 0.200000003f;
    arg1[4]->unk30->unk18 = f;
    arg1[4]->unk30->unk1C = f;
    arg1[4]->unk30->unk20 = f;
    arg1[4]->unk30->unk48 = 0xFF;
    arg1[4]->unk30->unk49 = 0xFF;
    arg1[4]->unk30->unk4A = 0xFF;
    arg1[4]->unk30->unk4B = 0xFF;
    arg1[4]->unk30->unk4C = 0xFF;
    arg1[4]->unk30->unk4D = 0;
    arg1[4]->unk30->unk4E = 0xFF;
    arg1[4]->unk30->unk4 = 0.0f;
    arg1[4]->unk30->unk8 = 150.0f;
    arg1[4]->unk30->unkC = 442.0f;
    arg0->unk92 = 0x40;
    arg0->unk96 = 6;
    sndPlay2(0x238);
    gobjSetMidProc(arg0, obj114ChildCRun);
}


#define D_8012C89C D_8012C89C__obj114ChildCRun
#define D_8012D8C8 D_8012D8C8__obj114ChildCRun
#define obj114ChildCCamIfPlayerLow obj114ChildCCamIfPlayerLow__obj114ChildCRun
#define obj114BlendMotion20_StructNode obj114BlendMotion20_StructNode__obj114ChildCRun
#define obj114ChildCSoundPan obj114ChildCSoundPan__obj114ChildCRun
#define obj114ChildCSoundPan_StructA obj114ChildCSoundPan_StructA__obj114ChildCRun
#define obj114ChildCSoundPan_StructB obj114ChildCSoundPan_StructB__obj114ChildCRun
s32 obj114ChildCCamIfPlayerLow(s32 arg0);
typedef struct obj114BlendMotion20_StructNode {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} obj114BlendMotion20_StructNode;
typedef struct obj114ChildCSoundPan_StructB {
    u8 pad0[0x30];
    obj114BlendMotion20_StructNode *unk30;
} obj114ChildCSoundPan_StructB;
typedef struct obj114ChildCSoundPan_StructA {
    u8 pad0[0x24];
    obj114ChildCSoundPan_StructB *unk24;
} obj114ChildCSoundPan_StructA;
void obj114ChildCSoundPan(obj114ChildCSoundPan_StructA *arg0);


typedef struct obj114ChildCRun_Sub {
    u8 pad0[4];
    f32 f4;
    f32 f8;
    f32 fC;
    s16 f10;
    s16 f12;
    s16 f14;
    u8 pad16[2];
    f32 f18;
    f32 f1C;
    f32 f20;
    s32 f24;
    u8 pad28[8];
    s32 f30;
    u8 pad34[0x14];
    u8 b48;
    u8 b49;
    u8 b4A;
    u8 b4B;
    u8 b4C;
    u8 b4D;
    u8 b4E;
} obj114ChildCRun_Sub;

typedef struct obj114ChildCRun_Obj {
    u8 pad0[0x30];
    obj114ChildCRun_Sub *p;
} obj114ChildCRun_Obj;

typedef struct obj114ChildCRun_Arg0 {
    u8 pad0[0x92];
    s16 s92;
    s16 s94;
    s16 s96;
} obj114ChildCRun_Arg0;

extern void D_8012C89C(void *, s32, s32, s32);
extern void D_8012D8C8(void *, s32, s32, f32, s32, s32);

void obj114ChildCRun(obj114ChildCRun_Arg0 *arg0, obj114ChildCRun_Obj **arg1) {
    s32 i;

    if (obj114ChildCCamIfPlayerLow((s32)arg0) != 0) {
        return;
    }
    obj114ChildCSoundPan((void *)arg0);
    if (arg1[0]->p->b4B >= 0x11) {
        arg1[0]->p->f18 = arg1[0]->p->f18 + 0.005;
        arg1[0]->p->f1C = arg1[0]->p->f1C + 0.005;
        arg1[0]->p->f20 = arg1[0]->p->f20 + 0.005;
        arg1[0]->p->b4B -= 8;
        arg1[0]->p->f12 -= 0x300;
    } else {
        arg1[0]->p->b4B = 0;
    }
    if (arg1[2]->p->b4B >= 0x11) {
        arg1[2]->p->f18 = arg1[2]->p->f18 + 0.01;
        arg1[2]->p->f1C = arg1[2]->p->f1C + 0.01;
        arg1[2]->p->f20 = arg1[2]->p->f20 + 0.01;
        arg1[2]->p->b4B -= 8;
        arg1[2]->p->f10 = 0;
        arg1[2]->p->f12 += 0x800;
        arg1[2]->p->f14 = 0;
    } else {
        arg1[2]->p->b4B = 0;
    }
    if (arg0->s94++ % 3 == 0) {
        i = arg0->s96;
        D_8012C89C(arg0, i, 3, 4);
        D_8012D8C8(arg0, 0x3D0, 7, i * 1e-2, 2, i);
        arg1[i]->p->f24 = 0x60300;
        arg1[i]->p->f30 = (s32)gObj114ChildGfx | 0x40000000;
        dobjSetPriority(arg1[i], 0x800005FF);
        arg1[i]->p->f18 = 0.4f;
        arg1[i]->p->f1C = 0.4f;
        arg1[i]->p->f20 = 0.4f;
        arg1[i]->p->b48 = 0xFF;
        arg1[i]->p->b49 = 0xFF;
        arg1[i]->p->b4A = 0xFF;
        arg1[i]->p->b4B = arg1[3]->p->b4B;
        arg1[i]->p->b4C = 0xFF;
        arg1[i]->p->b4D = 0;
        arg1[i]->p->b4E = 0;
        arg1[i]->p->f4 = arg1[1]->p->f4 + ((f32)randInt(200) - 100.0) / 5.0;
        arg1[i]->p->f8 = (arg1[1]->p->f8 + 10.0f) + ((f32)randInt(200) - 100.0) / 5.0 + 40.0;
        arg1[i]->p->fC = arg1[1]->p->fC + ((f32)randInt(200) - 100.0) / 5.0;
        arg0->s96 += 1;
        if (arg0->s96 == 0xB) {
            arg0->s96 = 6;
        }
    }
    if (arg0->s92-- == 0) {
        arg0->s92 += 1;
        arg1[5]->p->f18 = arg1[5]->p->f18 - (arg1[5]->p->f18 - 1.26) / 30.0;
        arg1[5]->p->f1C = arg1[5]->p->f1C - (arg1[5]->p->f1C - 0.525) / 30.0;
        arg1[5]->p->f8 = (142.0 - arg1[5]->p->f8) / 30.0 + arg1[5]->p->f8;
        arg1[5]->p->b4B = 0xFF;
        return;
    }
    if (arg0->s92 < 0x38) {
        if (arg1[5]->p->f1C < 2.0) {
            arg1[5]->p->f1C = arg1[5]->p->f1C + 0.2;
            arg1[5]->p->f18 = arg1[5]->p->f18 + 0.2;
        }
    }
    if (arg0->s92 == 0x38) {
        D_8012C89C(arg0, 5, 0x3D0, 0xB);
        D_8012D8C8(arg0, 0x3D0, 0xA, 0.5f, 1, 5);
        arg1[5]->p->f24 = 0x80300;
        arg1[5]->p->f30 = (s32)gObj114ChildGfx | 0x40000000;
        dobjSetPriority(arg1[5], 0x80000600);
        arg1[5]->p->f18 = 0.2f;
        arg1[5]->p->f1C = 0.0f;
        arg1[5]->p->f20 = 0.2f;
        arg1[5]->p->b48 = 0xFF;
        arg1[5]->p->b49 = 0xFF;
        arg1[5]->p->b4A = 0xFF;
        arg1[5]->p->b4B = 0xFF;
        arg1[5]->p->b4C = 0xFF;
        arg1[5]->p->b4D = 0;
        arg1[5]->p->b4E = 0xFF;
        arg1[5]->p->f4 = arg1[1]->p->f4;
        arg1[5]->p->f8 = arg1[1]->p->f8;
        arg1[5]->p->fC = arg1[1]->p->fC;
    }
}
#undef D_8012C89C
#undef D_8012D8C8
#undef obj114ChildCCamIfPlayerLow
#undef obj114BlendMotion20_StructNode
#undef obj114ChildCSoundPan
#undef obj114ChildCSoundPan_StructA
#undef obj114ChildCSoundPan_StructB


/* C-owned readonly prefix; private load aliases retain IDO scheduling. */


























/* Readonly constants retained after the last ASM donor became C. */
























































/* Readonly constants retained after the last ASM donor became C. */































/* hh-owned-pool obj114CamIfPlayerLow 8025C584 8025C588 */
/* hh-owned-pool obj114ChildCCamIfPlayerLow 8025C588 8025C590 */
/* hh-owned-pool obj114BlendMotion 8025C590 8025C594 */
/* hh-owned-pool obj114BlendMotion3 8025C594 8025C59C */
/* hh-owned-pool obj114BlendMotion4 8025C59C 8025C5A0 */
/* hh-owned-pool obj114BlendMotion7 8025C5A0 8025C5A4 */
/* hh-owned-pool obj114CamLine310 8025C5A4 8025C5A8 */
/* hh-owned-pool obj114BlendMotion9 8025C5A8 8025C5AC */
/* hh-owned-pool obj114CamLine370 8025C5AC 8025C5B0 */
/* hh-owned-pool obj114BlendMotion11 8025C5B0 8025C5B4 */
/* hh-owned-pool obj114BlendMotion14 8025C5B4 8025C5B8 */
/* hh-owned-pool obj114BlendMotion17 8025C5B8 8025C5BC */
/* hh-owned-pool obj114Motion 8025C5BC 8025C5C0 */
/* hh-owned-pool obj114CamLine4C0 8025C5C0 8025C5C4 */
/* hh-owned-pool obj114Motion2 8025C5C4 8025C5C8 */
/* hh-owned-pool obj114CamLine4F5 8025C5C8 8025C5CC */
/* hh-owned-pool obj114CamLine505 8025C5CC 8025C5D0 */
/* hh-owned-pool obj114BlendMotion21 8025C5D0 8025C5D4 */
/* hh-owned-pool obj114CamLine5AE 8025C5D8 8025C5DC */
/* hh-owned-pool obj119Main 8025C5DC 8025C5E0 */
/* hh-owned-pool obj114ChildAInit 8025C5E0 8025C5E4 */
/* hh-owned-pool obj114ChildAAppear 8025C5E4 8025C5E8 */
/* hh-owned-pool obj114ChildAHit 8025C5E8 8025C5EC */
/* hh-owned-pool obj114ChildAExplode 8025C5F0 8025C63C */
/* hh-owned-pool obj114ChildBInit 8025C63C 8025C640 */
/* hh-owned-pool obj114ChildBMoveToPoint 8025C640 8025C644 */
/* hh-owned-pool obj114ChildBHit 8025C644 8025C648 */
/* hh-owned-pool obj114ChildBExplode 8025C648 8025C694 */
/* hh-owned-pool obj114ChildCInit 8025C694 8025C698 */
/* hh-owned-pool obj114ChildCRun 8025C698 8025C6DC */




/* hh-layout-unit file018/80244AB0 */
/* hh-placed-function obj114FightUpdate */
/* hh-placed-function obj114FightUpdate2 */
/* hh-placed-function obj114CamLine521 */
/* hh-placed-function obj114BlendMotion22 */
