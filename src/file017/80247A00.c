#include "common.h"

/* Readonly diagnostics, formerly D_8025C9B0.s. */
const u8 D_8025C9B0[0x20] =
    "\311\364\262\260\243\261\245\273\245\303\245\310\n\000\000\000"
    "\311\364\262\260\243\262\245\273\245\303\245\310\n\000\000";

/* Readonly diagnostics, formerly D_8025C9D0.s. */
const u8 D_8025C9D0[0x38] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s06demo.c";

/* Readonly diagnostics, formerly D_8025CA08.s. */
const u8 D_8025CA08[0x7C] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s06demo.c\000"
    "\245\323\241\274\245\340\245\267\241\274\245\353\245\311\244\316\277\364 : %d\n\000\000\000\000"
    "\311\364\262\260\243\262\244\330\302\263\244\257\310\342\312\304\272\277\n\000"
    "\311\364\262\260\243\261\244\330\302\263\244\257\310\342\312\304\272\277\n";

#define obj091ChangeRoom obj091ChangeRoom__obj091Init
#define obj091WaitFlag124 obj091WaitFlag124__obj091Init

typedef struct obj091Init_StructV {
    s32 a, b, c, d;
} obj091Init_StructV;
extern obj091Init_StructV gSdataModelDobjDesc;
extern u8 gRenderFogOpaDl[];
extern u8 gGameWork[];
extern u8 gObj091Node1Gfx[];
extern u8 gObj091Node2Gfx[];
extern void gobjSetMidProc(void *arg0, void *arg1);
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(void *, s32, s32, s32);
extern s32 kindGetAddr(s32, s32);
extern void dobjSetSegFromKind(s32, s32, s32, s32, s32);
extern s32 evtFlagTest(s32);
extern void *a05DemoCreateChild2(f32, f32, f32, u16, u16, u16, u16);
typedef struct obj091Init_StructT {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[0xC];
    u8 unk22;
    u8 pad23;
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
    u8 unk4F;
} obj091Init_StructT;
typedef struct obj091Init_StructN {
    u8 pad[0x22];
    u8 unk22;
    u8 pad23[0xD];
    obj091Init_StructT *unk30;
} obj091Init_StructN;
typedef struct obj091Init_StructA {
    obj091Init_StructN *n[8];
} obj091Init_StructA;
typedef struct obj091Init_StructO {
    u8 pad0[0x2C];
    u32 unk2C;
    u8 pad30[0xC];
    s16 unk3C;
    u8 pad3E[0x36];
    s32 unk74;
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    s16 unk84;
    s16 unk86;
    s16 unk88;
    u8 pad8A[6];
    s16 unk90;
    u8 unk92;
} obj091Init_StructO;
void obj091WaitFlag124(struct obj091WaitFlag124_StructObj *arg0, s32 arg1);
void obj091ChangeRoom(struct obj091ChangeRoom_Struct *arg0, s32 *arg1);
void obj091Init(obj091Init_StructO *arg0, obj091Init_StructA *arg1) {
    obj091Init_StructV sp40;
    s32 t;
    s32 i;
    s32 sp34;

    sp40 = gSdataModelDobjDesc;
    dobjCreate(arg0, &sp40);
    sp40.b = 0x80000900;
    dobjCreate(arg0, &sp40);
    sp40.b = 0x80000600;
    dobjCreate(arg0, &sp40);
    sp40.b = 0x80000600;
    dobjCreate(arg0, &sp40);
    sp40.b = 0x80000C00;
    dobjCreate(arg0, &sp40);
    sp40.b = 0x80000C00;
    dobjCreate(arg0, &sp40);
    sp40.b = 0x80000600;
    dobjCreate(arg0, &sp40);
    sp40.b = 0x80000600;
    dobjCreate(arg0, &sp40);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 1, 0x2FF, 6);
    dobjSetSegFromKind((s32)arg0, 0x2F8, 0xA, 1, 0);
    arg1->n[1]->unk30->unk24 |= 0x4000;
    arg1->n[1]->unk30->unk30 = (u32)gObj091Node1Gfx | 0x40000000;
    arg1->n[1]->unk30->unk4C = 0;
    arg1->n[1]->unk30->unk4D = 0;
    arg1->n[1]->unk30->unk4E = 0xFF;
    arg1->n[1]->unk30->unk4F = 0xFF;
    objSetDobjKindModel(arg0, 2, 0x306, 0);
    dobjSetSegFromKind((s32)arg0, 0x306, 4, 2, 0);
    arg1->n[2]->unk30->unk24 |= 0x4100;
#define sp30 ((u32)gObj091Node2Gfx | 0x40000000)
    arg1->n[2]->unk30->unk30 = sp30;
    arg1->n[2]->unk30->unk4 = -360.0f;
    arg1->n[2]->unk30->unk8 = -200.0f;
    arg1->n[2]->unk30->unkC = 0.0f;
    arg1->n[2]->unk30->unk12 = 0;
    arg1->n[2]->unk30->unk48 = 0xFA;
    arg1->n[2]->unk30->unk49 = 2;
    arg1->n[2]->unk30->unk4A = 0x4F;
    arg1->n[2]->unk30->unk4B = 0xE6;
    arg1->n[2]->unk30->unk4C = 0;
    arg1->n[2]->unk30->unk4D = 0;
    arg1->n[2]->unk30->unk4E = 0xFF;
    arg1->n[2]->unk30->unk4F = 0xFF;
    objSetDobjKindModel(arg0, 3, 0x306, 1);
    dobjSetSegFromKind((s32)arg0, 0x306, 4, 3, 0);
    arg1->n[3]->unk30->unk24 |= 0x4100;
    arg1->n[3]->unk30->unk30 = sp30;
    arg1->n[3]->unk30->unk4 = -370.0f;
    arg1->n[3]->unk30->unk8 = -200.0f;
    arg1->n[3]->unk30->unkC = 0.0f;
    arg1->n[3]->unk30->unk12 = 0;
    arg1->n[3]->unk30->unk48 = 0x1B;
    arg1->n[3]->unk30->unk49 = 0xFA;
    arg1->n[3]->unk30->unk4A = 0;
    arg1->n[3]->unk30->unk4B = 0xE6;
    arg1->n[3]->unk30->unk4C = 0;
    arg1->n[3]->unk30->unk4D = 0;
    arg1->n[3]->unk30->unk4E = 0xFF;
    arg1->n[3]->unk30->unk4F = 0xFF;
    objSetDobjKindModel(arg0, 4, 0x2FF, 2);
    dobjSetSegFromKind((s32)arg0, 0x2F8, 1, 4, 0);
    arg1->n[4]->unk30->unk24 |= 0x400;
#undef sp30
#define sp30 ((u32)gRenderFogOpaDl | 0x40000000)
    arg1->n[4]->unk30->unk30 = sp30;
    arg1->n[4]->unk30->unk4C = gGameWork[0xF32];
    arg1->n[4]->unk30->unk4D = gGameWork[0xF33];
    arg1->n[4]->unk30->unk4E = gGameWork[0xF34];
    arg1->n[4]->unk30->unk4F = gGameWork[0xF35];
    objSetDobjKindModel(arg0, 5, 0x2FF, 3);
    dobjSetSegFromKind((s32)arg0, 0x2F8, 1, 5, 0);
    arg1->n[5]->unk30->unk24 |= 0x400;
    arg1->n[5]->unk30->unk30 = sp30;
    arg1->n[5]->unk30->unk4C = gGameWork[0xF32];
    arg1->n[5]->unk30->unk4D = gGameWork[0xF33];
    arg1->n[5]->unk30->unk4E = gGameWork[0xF34];
    arg1->n[5]->unk30->unk4F = gGameWork[0xF35];
    objSetDobjKindModel(arg0, 6, 0x2FF, 4);
    if (evtFlagTest(0x125) != 0) {
        dobjSetSegFromKind((s32)arg0, 0x2F8, 1, 6, 0);
    } else {
        dobjSetSegFromKind((s32)arg0, 0x2F8, 0, 6, 0);
    }
    arg1->n[6]->unk30->unk24 |= 0x400;
    arg1->n[6]->unk30->unk30 = sp30;
    arg1->n[6]->unk30->unk4C = gGameWork[0xF32];
    arg1->n[6]->unk30->unk4D = gGameWork[0xF33];
    arg1->n[6]->unk30->unk4E = gGameWork[0xF34];
    arg1->n[6]->unk30->unk4F = gGameWork[0xF35];
    objSetDobjKindModel(arg0, 7, 0x2FF, 5);
    if (evtFlagTest(0x124) != 0) {
        dobjSetSegFromKind((s32)arg0, 0x2F8, 1, 7, 0);
    } else {
        dobjSetSegFromKind((s32)arg0, 0x2F8, 0, 7, 0);
    }
    arg1->n[7]->unk30->unk24 |= 0x400;
    arg1->n[7]->unk30->unk30 = sp30;
    arg1->n[7]->unk30->unk4C = gGameWork[0xF32];
    arg1->n[7]->unk30->unk4D = gGameWork[0xF33];
    arg1->n[7]->unk30->unk4E = gGameWork[0xF34];
    arg1->n[7]->unk30->unk4F = gGameWork[0xF35];
    a05DemoCreateChild2((-385.0f), -200.0f, 20.0f, 0x1000, 0x2FF, 9, 0x122);
    a05DemoCreateChild2((-385.0f), -200.0f, -20.0f, 0, 0x2FF, 8, 0x123);
    sp34 = evtFlagTest(0x126) == 0;
    t = (evtFlagTest(0x127) == 0) + sp34;
    arg0->unk92 = t;
    arg0->unk3C = 0;
    arg0->unk90 = 0;
    if (arg0->unk92 != 0) {
        for (i = 0; i < 2 - arg0->unk92; i++) {
            arg1->n[i + 2]->unk22 = 0;
        }
        arg0->unk2C |= 0x800;
        arg0->unk74 = kindGetAddr(0x306, 5);
        arg0->unk78 = (f32)(arg0->unk92 * 10 - 0x17C);
        arg0->unk84 = 0;
        arg0->unk86 = 0;
        arg0->unk88 = 0;
        arg0->unk7C = -200.0f;
        arg0->unk80 = 0.0f;
        arg1->n[0]->unk30->unk4 = arg0->unk78;
        arg1->n[0]->unk30->unk8 = arg0->unk7C;
        arg1->n[0]->unk30->unkC = arg0->unk80;
        arg1->n[0]->unk30->unk10 = arg0->unk84;
        arg1->n[0]->unk30->unk12 = arg0->unk86;
        arg1->n[0]->unk30->unk14 = arg0->unk88;
    } else {
        for (i = 2; i < 4; i++) {
            arg1->n[i]->unk22 = 0;
        }
    }
    if (evtFlagTest(0x128) != 0 || evtFlagTest(0x129) != 0) {
        arg1->n[3 - arg0->unk92]->unk22 = 1;
        gobjSetMidProc(arg0, (void *)obj091ChangeRoom);
        return;
    }
    gobjSetMidProc(arg0, (void *)obj091WaitFlag124);
}
#undef obj091ChangeRoom
#undef obj091WaitFlag124

#define obj091IdleUpdate obj091IdleUpdate__obj091WaitFlag124

extern void *doorGetByIndex(s32 arg0);
void obj091IdleUpdate(void);

typedef struct obj091WaitFlag124_StructObj {
    u8 pad[0x3C];
    u16 unk3C;
} obj091WaitFlag124_StructObj;

typedef struct obj091WaitFlag124_StructSub {
    u8 pad[0x91];
    u8 unk91;
} obj091WaitFlag124_StructSub;

void obj091WaitFlag124(obj091WaitFlag124_StructObj *arg0, s32 arg1) {
    s32 temp_v0;
    s32 temp_v1;
    obj091WaitFlag124_StructSub *temp_v0_2;
    obj091WaitFlag124_StructSub *temp_v0_3;

    temp_v0 = arg0->unk3C;
    temp_v1 = arg0->unk3C < 2;
    arg0->unk3C = temp_v0 + 1;
    if (!temp_v1) {
        if (evtFlagTest(0x125) != 0) {
            temp_v0_2 = doorGetByIndex(3);
            temp_v0_2->unk91 = temp_v0_2->unk91 | 0x40;
        }
        if (evtFlagTest(0x124) != 0) {
            temp_v0_3 = doorGetByIndex(2);
            temp_v0_3->unk91 = temp_v0_3->unk91 | 0x40;
        }
        gobjSetMidProc(arg0, &obj091IdleUpdate);
    }
}
#undef obj091IdleUpdate


extern void a05Sound189Update3d(f32 a, f32 b, f32 c);

void obj091IdleUpdate(void) {
    extern void obj091CheckFlag122();

    obj091CheckFlag122();
    a05Sound189Update3d(0.0f, -200.0f, 0.0f);
}

/* Readonly diagnostics, formerly _ro_obj091ChangeRoom.s. */
const u8 D_8025CA84[0x38] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s07demo.c";

#define obj091CheckFlag122 obj091CheckFlag122__obj091ChangeRoom
struct obj091CheckFlag122_Target {
    u8 pad[0x4C];
    u8 unk4C;
};
struct obj091CheckFlag122_Node {
    u8 pad[0x30];
    struct obj091CheckFlag122_Target *unk30;
};
struct obj091CheckFlag122_Args {
    u8 pad[4];
    struct obj091CheckFlag122_Node *unk4;
    struct obj091CheckFlag122_Node *unk8;
    struct obj091CheckFlag122_Node *unkC;
};

typedef struct obj091ChangeRoom_Struct {
    u8 pad[0x30];
    struct obj091ChangeRoom_Struct *unk30;
    u8 pad34[8];
    u16 unk3C;
    u8 pad3E[0x4B - 0x3E];
    u8 unk4B;
    u8 pad4C[0x92 - 0x4C];
    u8 unk92;
} obj091ChangeRoom_Struct;
extern void sndPlay(s32);
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 roomRequestChange(u8, u16, u8, u8, u8);
extern void func_801C3B10(s32);
extern void func_801C3B2C(s32);
struct obj091CheckFlag122_Args;
void obj091CheckFlag122(s32 arg0, struct obj091CheckFlag122_Args *arg1);
extern const u8 D_8025CA84[];


void obj091ChangeRoom(obj091ChangeRoom_Struct *arg0, s32 *arg1) {
    obj091ChangeRoom_Struct *v;
    s32 sp50;
    s32 i;

    sp50 = arg0->unk3C;
    arg0->unk3C = arg0->unk3C + 1;
    obj091CheckFlag122((s32)arg0, (struct obj091CheckFlag122_Args *)arg1);
    if (sp50 == 0) {
        func_801C3B2C(2);
        func_801C3B10(1);
        camera_changeEX(D_8025CA84, 0x1B5, arg0, 0, 1, 0.0f, -302.0f, -196.0f, 35.0f, 0.0f, (-351.0f), -183.0f, 2.0f, 0.0f, 35.0f, -1, -1);
    }
    if (sp50 >= 0x2D) {
        if (sp50 == 0x2D) {
            sndPlay(0x14F);
        }
        i = 3 - arg0->unk92;
        v = ((obj091ChangeRoom_Struct **)arg1)[i]->unk30;
        if (v->unk4B >= 5) {
            v->unk4B -= 4;
        }
        if (sp50 == 0x96) {
            if (evtFlagTest(0x128) != 0) {
                *(s16 *)(gGameWork + 6) = 2;
            } else if (evtFlagTest(0x129) != 0) {
                *(s16 *)(gGameWork + 6) = 1;
            } else {
                *(s16 *)(gGameWork + 6) = 0;
            }
            sndPlay(0x65C);
            gGameWork[0x3A6] = 0;
            *(u16 *)(gGameWork + 4) = 0x2F;
            roomRequestChange(0x1E, *(u16 *)(gGameWork + 4), 1, 1, 1);
        }
    }
}
#undef obj091CheckFlag122

#define obj091CheckFlag122_Args obj091CheckFlag122_Args__obj091CheckFlag122
#define obj091CheckFlag122_Node obj091CheckFlag122_Node__obj091CheckFlag122
#define obj091CheckFlag122_Target obj091CheckFlag122_Target__obj091CheckFlag122


struct obj091CheckFlag122_Target {
    u8 pad[0x4C];
    u8 unk4C;
};

struct obj091CheckFlag122_Node {
    u8 pad[0x30];
    struct obj091CheckFlag122_Target *unk30;
};

struct obj091CheckFlag122_Args {
    u8 pad[4];
    struct obj091CheckFlag122_Node *unk4;
    struct obj091CheckFlag122_Node *unk8;
    struct obj091CheckFlag122_Node *unkC;
};

void obj091CheckFlag122(s32 arg0, struct obj091CheckFlag122_Args *arg1) {
    struct obj091CheckFlag122_Target *temp_a2;
    struct obj091CheckFlag122_Target *temp_v0;
    struct obj091CheckFlag122_Target *temp_v1;

    temp_v0 = arg1->unk4->unk30;
    temp_v0->unk4C = temp_v0->unk4C + 1;
    temp_v1 = arg1->unk8->unk30;
    temp_v1->unk4C = temp_v1->unk4C + 2;
    temp_a2 = arg1->unkC->unk30;
    temp_a2->unk4C = temp_a2->unk4C - 2;
    if (evtFlagTest(0x122) == 0) {
        dobjSetSegFromKind(arg0, 0x2F8, 1, 4, 0);
    } else {
        dobjSetSegFromKind(arg0, 0x2F8, 0, 4, 0);
    }
    if (evtFlagTest(0x123) == 0) {
        dobjSetSegFromKind(arg0, 0x2F8, 1, 5, 0);
        return;
    }
    dobjSetSegFromKind(arg0, 0x2F8, 0, 5, 0);
}
#undef obj091CheckFlag122_Args
#undef obj091CheckFlag122_Node
#undef obj091CheckFlag122_Target

