#include "common.h"

#define obj088ChangeRoom obj088ChangeRoom__obj088Init
#define obj088WaitFlag11E obj088WaitFlag11E__obj088Init
extern u8 gSdataModelDobjDesc[];

struct obj088Init_StructB {
    u8 pad0[4];
    f32 unk4, unk8, unkC;
    s16 unk10, unk12, unk14;
    u8 pad1[0x24 - 0x16];
    u32 unk24;
    u8 pad2[0x30 - 0x28];
    u32 unk30;
    u8 pad3[0x48 - 0x34];
    u8 unk48, unk49, unk4A, unk4B, unk4C, unk4D, unk4E, unk4F;
};
struct obj088Init_StructN {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad1[0x30 - 0x23];
    struct obj088Init_StructB *unk30;
};
struct obj088Init_StructA {
    u8 pad0[0x2C];
    u32 unk2C;
    u8 pad1[0x3C - 0x30];
    s16 unk3C;
    u8 pad2[0x74 - 0x3E];
    s32 unk74;
    f32 unk78, unk7C, unk80;
    s16 unk84, unk86, unk88;
    u8 pad3[0x90 - 0x8A];
    s16 unk90;
    u8 unk92;
};
struct obj088Init_Sq { u32 a, b, c, d; };
struct obj088Init_Glob { u8 pad[0xF32]; u8 unkF32, unkF33, unkF34, unkF35; };
extern struct obj088Init_Glob gGameWork;
struct obj088WaitFlag11E_StructObj;
void obj088WaitFlag11E(struct obj088WaitFlag11E_StructObj *arg0, s32 arg1);
extern void dobjSetSegFromKind(s32, s32, s32, s32, s32);
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel();
extern s32 kindGetAddr(s32, s32);
extern void *a05DemoCreateChild2(f32, f32, f32, u16, u16, u16, u16);
extern u8 D_80258918[];
extern u8 D_802589B8[];
extern u8 gRenderFogOpaDl[];
extern u8 obj088ChangeRoom[];

void obj088Init(struct obj088Init_StructA *arg0, struct obj088Init_StructN **arg1) {
    struct obj088Init_Sq sp;
    u32 sp30;

    sp = *(struct obj088Init_Sq *)gSdataModelDobjDesc;
    dobjCreate(arg0, &sp);
    sp.b = 0x80000900;
    dobjCreate(arg0, &sp);
    sp.b = 0x80000600;
    dobjCreate(arg0, &sp);
    sp.b = 0x80000600;
    dobjCreate(arg0, &sp);
    sp.b = 0x80000C00;
    dobjCreate(arg0, &sp);
    sp.b = 0x80000C00;
    dobjCreate(arg0, &sp);
    sp.b = 0x80000600;
    dobjCreate(arg0, &sp);
    sp.b = 0x80000600;
    dobjCreate(arg0, &sp);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 1, 0x2FD, 6);
    dobjSetSegFromKind((s32)arg0, 0x2F8, 0xA, 1, 0);
    arg1[1]->unk30->unk24 |= 0x4000;
    arg1[1]->unk30->unk30 = (u32)D_80258918 | 0x40000000;
    arg1[1]->unk30->unk4C = 0;
    arg1[1]->unk30->unk4D = 0;
    arg1[1]->unk30->unk4E = 0xFF;
    arg1[1]->unk30->unk4F = 0xFF;
    objSetDobjKindModel(arg0, 2, 0x306, 0);
    dobjSetSegFromKind((s32)arg0, 0x306, 4, 2, 0);
    sp30 = (u32)D_802589B8 | 0x40000000;
    arg1[2]->unk30->unk24 |= 0x4100;
    arg1[2]->unk30->unk30 = sp30;
    arg1[2]->unk30->unk4 = 364.0f;
    arg1[2]->unk30->unk8 = -100.0f;
    arg1[2]->unk30->unkC = 0.0f;
    arg1[2]->unk30->unk12 = 0x1000;
    arg1[2]->unk30->unk48 = 0xFA;
    arg1[2]->unk30->unk49 = 2;
    arg1[2]->unk30->unk4A = 0x4F;
    arg1[2]->unk30->unk4B = 0xE6;
    arg1[2]->unk30->unk4C = 0;
    arg1[2]->unk30->unk4D = 0;
    arg1[2]->unk30->unk4E = 0xFF;
    arg1[2]->unk30->unk4F = 0xFF;
    objSetDobjKindModel(arg0, 3, 0x306, 1);
    dobjSetSegFromKind((s32)arg0, 0x306, 4, 3, 0);
    arg1[3]->unk30->unk24 |= 0x4100;
    arg1[3]->unk30->unk30 = sp30;
    arg1[3]->unk30->unk4 = 374.0f;
    arg1[3]->unk30->unk8 = -100.0f;
    arg1[3]->unk30->unkC = 0.0f;
    arg1[3]->unk30->unk12 = 0x1000;
    arg1[3]->unk30->unk48 = 0x1B;
    arg1[3]->unk30->unk49 = 0xFA;
    arg1[3]->unk30->unk4A = 0;
    arg1[3]->unk30->unk4B = 0xE6;
    arg1[3]->unk30->unk4C = 0;
    arg1[3]->unk30->unk4D = 0;
    arg1[3]->unk30->unk4E = 0xFF;
    arg1[3]->unk30->unk4F = 0xFF;
    objSetDobjKindModel(arg0, 4, 0x2FD, 2);
    dobjSetSegFromKind((s32)arg0, 0x2F8, 1, 4, 0);
    sp30 = (u32)gRenderFogOpaDl | 0x40000000;
    arg1[4]->unk30->unk24 |= 0x400;
    arg1[4]->unk30->unk30 = sp30;
    arg1[4]->unk30->unk4C = gGameWork.unkF32;
    arg1[4]->unk30->unk4D = gGameWork.unkF33;
    arg1[4]->unk30->unk4E = gGameWork.unkF34;
    arg1[4]->unk30->unk4F = gGameWork.unkF35;
    objSetDobjKindModel(arg0, 5, 0x2FD, 3);
    dobjSetSegFromKind((s32)arg0, 0x2F8, 1, 5, 0);
    arg1[5]->unk30->unk24 |= 0x400;
    arg1[5]->unk30->unk30 = sp30;
    arg1[5]->unk30->unk4C = gGameWork.unkF32;
    arg1[5]->unk30->unk4D = gGameWork.unkF33;
    arg1[5]->unk30->unk4E = gGameWork.unkF34;
    arg1[5]->unk30->unk4F = gGameWork.unkF35;
    objSetDobjKindModel(arg0, 6, 0x2FD, 4);
    if (evtFlagTest(0x11E) != 0) {
        dobjSetSegFromKind((s32)arg0, 0x2F8, 1, 6, 0);
    } else {
        dobjSetSegFromKind((s32)arg0, 0x2F8, 0, 6, 0);
    }
    arg1[6]->unk30->unk24 |= 0x400;
    arg1[6]->unk30->unk30 = sp30;
    arg1[6]->unk30->unk4C = gGameWork.unkF32;
    arg1[6]->unk30->unk4D = gGameWork.unkF33;
    arg1[6]->unk30->unk4E = gGameWork.unkF34;
    arg1[6]->unk30->unk4F = gGameWork.unkF35;
    objSetDobjKindModel(arg0, 7, 0x2FD, 5);
    if (evtFlagTest(0x11F) != 0) {
        dobjSetSegFromKind((s32)arg0, 0x2F8, 1, 7, 0);
    } else {
        dobjSetSegFromKind((s32)arg0, 0x2F8, 0, 7, 0);
    }
    arg1[7]->unk30->unk24 |= 0x400;
    arg1[7]->unk30->unk30 = sp30;
    arg1[7]->unk30->unk4C = gGameWork.unkF32;
    arg1[7]->unk30->unk4D = gGameWork.unkF33;
    arg1[7]->unk30->unk4E = gGameWork.unkF34;
    arg1[7]->unk30->unk4F = gGameWork.unkF35;
    a05DemoCreateChild2(390.0f, -100.0f, 20.0f, 0x1000, 0x2FD, 8, 0x11C);
    a05DemoCreateChild2(390.0f, -100.0f, -20.0f, 0, 0x2FD, 9, 0x11D);
    arg0->unk92 = !evtFlagTest(0x120) + !evtFlagTest(0x121);
    arg0->unk3C = 0;
    arg0->unk90 = 0;
    if (arg0->unk92 != 0) {
        for (sp30 = 0; (s32)sp30 < 2 - arg0->unk92; sp30++) {
            arg1[2 + sp30]->unk22 = 0;
        }
        arg0->unk2C |= 0x800;
        arg0->unk74 = kindGetAddr(0x306, 5);
        arg0->unk78 = (f32)(0x180 - arg0->unk92 * 10);
        arg0->unk84 = 0;
        arg0->unk86 = 0x1000;
        arg0->unk88 = 0;
        arg0->unk7C = -100.0f;
        arg0->unk80 = 0.0f;
        arg1[0]->unk30->unk4 = arg0->unk78;
        arg1[0]->unk30->unk8 = arg0->unk7C;
        arg1[0]->unk30->unkC = arg0->unk80;
        arg1[0]->unk30->unk10 = arg0->unk84;
        arg1[0]->unk30->unk12 = arg0->unk86;
        arg1[0]->unk30->unk14 = arg0->unk88;
    } else {
        for (sp30 = 2; sp30 != 4; sp30++) {
            arg1[sp30]->unk22 = 0;
        }
    }
    if (evtFlagTest(0x128) != 0 || evtFlagTest(0x129) != 0) {
        arg1[3 - arg0->unk92]->unk22 = 1;
        gobjSetMidProc(arg0, obj088ChangeRoom);
        return;
    }
    gobjSetMidProc(arg0, (void *)obj088WaitFlag11E);
}
#undef obj088ChangeRoom
#undef obj088WaitFlag11E

#define obj088IdleUpdate obj088IdleUpdate__obj088WaitFlag11E
void obj088IdleUpdate(void);

extern void *doorGetByIndex(s32 arg0);

typedef struct obj088WaitFlag11E_StructObj {
    u8 pad[0x3C];
    u16 unk3C;
} obj088WaitFlag11E_StructObj;

typedef struct obj088WaitFlag11E_StructSub {
    u8 pad[0x91];
    u8 unk91;
} obj088WaitFlag11E_StructSub;

void obj088WaitFlag11E(obj088WaitFlag11E_StructObj *arg0, s32 arg1) {
    s32 temp_v0;
    s32 temp_v1;
    obj088WaitFlag11E_StructSub *temp_v0_2;
    obj088WaitFlag11E_StructSub *temp_v0_3;

    temp_v0 = arg0->unk3C;
    temp_v1 = arg0->unk3C < 2;
    arg0->unk3C = temp_v0 + 1;
    if (!temp_v1) {
        if (evtFlagTest(0x11E) != 0) {
            temp_v0_2 = doorGetByIndex(4);
            temp_v0_2->unk91 = temp_v0_2->unk91 | 0x40;
        }
        if (evtFlagTest(0x11F) != 0) {
            temp_v0_3 = doorGetByIndex(2);
            temp_v0_3->unk91 = temp_v0_3->unk91 | 0x40;
        }
        gobjSetMidProc(arg0, &obj088IdleUpdate);
    }
}
#undef obj088IdleUpdate

#define obj088CheckFlag11C obj088CheckFlag11C__obj088IdleUpdate

void a05Sound189Update3d(f32 a, f32 b, f32 c);
extern void obj088CheckFlag11C();

void obj088IdleUpdate(void) {
    obj088CheckFlag11C();
    a05Sound189Update3d(0.0f, -100.0f, 0.0f);
}
#undef obj088CheckFlag11C

/* Readonly diagnostics, formerly D_8025C930.s. */
const u8 D_8025C930[0x44] =
    "\245\323\241\274\245\340\245\267\241\274\245\353\245\311\244\316\277\364 : %d\n\000\000\000\000"
    "\311\364\262\260\243\261\244\330\302\263\244\257\310\342\312\304\272\277\n\000"
    "\311\364\262\260\243\262\244\330\302\263\244\257\310\342\312\304\272\277\n";

#pragma GLOBAL_ASM("asm/nonmatchings/file017/80246290/_ro_obj088ChangeRoom.s")

#define gGameWork gGameWork__obj088ChangeRoom
#define evtFlagTest evtFlagTest__obj088ChangeRoom
#define obj088CheckFlag11C obj088CheckFlag11C__obj088ChangeRoom
struct obj085Init_StructG {
    u8 pad0[0x32];
    s16 unk32;
    u8 pad1[0x198 - 0x34];
    f32 unk198;
    f32 unk19C;
    f32 unk1A0;
    u8 pad2[0x29C - 0x1A4];
    f32 unk29C;
    f32 unk2A0;
    u8 pad3[0xF20 - 0x2A4];
    u8 unkF20, unkF21, unkF22, unkF23, unkF24, unkF25, unkF26, unkF27, unkF28, unkF29, unkF2A, unkF2B;
    s8 unkF2C, unkF2D, unkF2E;
    u8 padF2F[3];
    u8 unkF32, unkF33, unkF34, unkF35;
};
extern struct obj085Init_StructG gGameWork;
extern void sndPlay(s32);
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 evtFlagTest(u16);
extern void func_801C3B10(s32);
extern void func_801C3B2C(s32);
extern void obj088CheckFlag11C();
struct obj088CheckFlag11C_Target {
    u8 pad[0x4C];
    u8 unk4C;
};
struct obj088CheckFlag11C_Node {
    u8 pad[0x30];
    struct obj088CheckFlag11C_Target *unk30;
};
struct obj088CheckFlag11C_Args {
    u8 pad[4];
    struct obj088CheckFlag11C_Node *unk4;
    struct obj088CheckFlag11C_Node *unk8;
    struct obj088CheckFlag11C_Node *unkC;
};

struct obj088ChangeRoom_Obj { u8 pad[0x3C]; u16 unk3C; u8 pad2[0x92-0x3E]; u8 unk92; };
struct obj088ChangeRoom_T { u8 pad[0x4B]; u8 unk4B; };
struct obj088ChangeRoom_N { u8 pad[0x30]; struct obj088ChangeRoom_T *unk30; };
struct obj088ChangeRoom_G { u8 pad[4]; u16 unk4; s16 unk6; u8 pad2[0x3A6 - 8]; u8 unk3A6; };
extern s32 roomRequestChange(u8, u16, u8, u8, u8);
extern const u8 D_8025C974[];

void obj088ChangeRoom(struct obj088ChangeRoom_Obj *arg0, struct obj088ChangeRoom_N **arg1) {
    s32 idx;
    s32 sp50;
    struct obj088ChangeRoom_T *t;

    sp50 = arg0->unk3C++;
    obj088CheckFlag11C((s32)arg0, (struct obj088CheckFlag11C_Args *)arg1);
    if (sp50 == 0) {
        func_801C3B2C(2);
        func_801C3B10(1);
        camera_changeEX(D_8025C974, 0x1B4, arg0, 0, 1, 0.0f, 291.0f, -80.0f, 28.0f, 0.0f, 308.0f, -81.0f, 20.0f, 0.0f, 35.0f, -1, -1);
    }
    if (sp50 >= 0x2D) {
        if (sp50 == 0x2D) {
            sndPlay(0x14F);
        }
        idx = 3 - arg0->unk92;
        t = arg1[idx]->unk30;
        if (t->unk4B >= 5) {
            t->unk4B -= 4;
        }
        if (sp50 == 0x96) {
            if (evtFlagTest(0x128)) {
                ((struct obj088ChangeRoom_G *)&gGameWork)->unk6 = 1;
            } else if (evtFlagTest(0x129)) {
                ((struct obj088ChangeRoom_G *)&gGameWork)->unk6 = 2;
            } else {
                ((struct obj088ChangeRoom_G *)&gGameWork)->unk6 = 0;
            }
            sndPlay(0x65C);
            ((struct obj088ChangeRoom_G *)&gGameWork)->unk3A6 = 0;
            ((struct obj088ChangeRoom_G *)&gGameWork)->unk4 = 0x2D;
            roomRequestChange(0x1E, ((struct obj088ChangeRoom_G *)&gGameWork)->unk4, 1, 1, 1);
        }
    }
}
#undef gGameWork
#undef evtFlagTest
#undef obj088CheckFlag11C

#define obj088CheckFlag11C_Args obj088CheckFlag11C_Args__obj088CheckFlag11C
#define obj088CheckFlag11C_Node obj088CheckFlag11C_Node__obj088CheckFlag11C
#define obj088CheckFlag11C_Target obj088CheckFlag11C_Target__obj088CheckFlag11C


struct obj088CheckFlag11C_Target {
    u8 pad[0x4C];
    u8 unk4C;
};

struct obj088CheckFlag11C_Node {
    u8 pad[0x30];
    struct obj088CheckFlag11C_Target *unk30;
};

struct obj088CheckFlag11C_Args {
    u8 pad[4];
    struct obj088CheckFlag11C_Node *unk4;
    struct obj088CheckFlag11C_Node *unk8;
    struct obj088CheckFlag11C_Node *unkC;
};

void obj088CheckFlag11C(s32 arg0, struct obj088CheckFlag11C_Args *arg1) {
    struct obj088CheckFlag11C_Target *temp_a2;
    struct obj088CheckFlag11C_Target *temp_v0;
    struct obj088CheckFlag11C_Target *temp_v1;

    temp_v0 = arg1->unk4->unk30;
    temp_v0->unk4C = temp_v0->unk4C + 1;
    temp_v1 = arg1->unk8->unk30;
    temp_v1->unk4C = temp_v1->unk4C + 2;
    temp_a2 = arg1->unkC->unk30;
    temp_a2->unk4C = temp_a2->unk4C - 2;
    if (evtFlagTest(0x11C) == 0) {
        dobjSetSegFromKind(arg0, 0x2F8, 1, 4, 0);
    } else {
        dobjSetSegFromKind(arg0, 0x2F8, 0, 4, 0);
    }
    if (evtFlagTest(0x11D) == 0) {
        dobjSetSegFromKind(arg0, 0x2F8, 1, 5, 0);
        return;
    }
    dobjSetSegFromKind(arg0, 0x2F8, 0, 5, 0);
}
#undef obj088CheckFlag11C_Args
#undef obj088CheckFlag11C_Node
#undef obj088CheckFlag11C_Target

#define a05S06DemoCamLine14E a05S06DemoCamLine14E__obj089Init
#define a05S06DemoIdle a05S06DemoIdle__obj089Init

typedef struct obj089Init_StructG {
    u8 pad0[0x32];
    s16 unk32;
    u8 pad1[0x198 - 0x34];
    f32 unk198, unk19C, unk1A0;
    u8 pad2[0x29C - 0x1A4];
    f32 unk29C, unk2A0;
    u8 pad3[0xF20 - 0x2A4];
    u8 unkF20, unkF21, unkF22, unkF23, unkF24, unkF25, unkF26;
    s8 unkF27;
    u8 unkF28, unkF29, unkF2A, unkF2B;
    s8 unkF2C, unkF2D, unkF2E;
    u8 unkF2F, unkF30, unkF31, unkF32, unkF33, unkF34, unkF35;
} obj089Init_StructG;
typedef struct obj089Init_StructS {
    u8 pad0[4];
    f32 unk4, unk8, unkC;
    s16 unk10, unk12;
    u8 pad1[0x24 - 0x14];
    u32 unk24;
    u8 pad2[0x30 - 0x28];
    u32 unk30;
    u8 pad3[0x4C - 0x34];
    u8 unk4C, unk4D, unk4E, unk4F;
} obj089Init_StructS;
typedef struct obj089Init_StructN {
    u8 pad[0x30];
    obj089Init_StructS *unk30;
} obj089Init_StructN;
typedef struct obj089Init_StructP {
    obj089Init_StructN *unk0;
} obj089Init_StructP;
typedef struct obj089Init_StructO {
    u8 pad0[0x90];
    f32 unk90, unk94, unk98;
    s16 unk9C;
    u8 pad1[2];
    f32 unkA0, unkA4, unkA8;
} obj089Init_StructO;

extern u8 objCommonDestruct[];
extern u8 a05S06DemoCamLine14E[];
extern u8 gModelSetupDlLitFog[];
extern s32 objStructStart();
extern void evtFlagClear();
extern f32 mathCosTbl13();
extern f32 mathSinTbl13();
extern s32 a05DemoCreateChild(f32, f32, f32, s32, s32, s32, s32, s32);
struct a05S06DemoWaitBattle_StructGlobal;
extern struct a05S06DemoWaitBattle_StructGlobal *D_8025DDC0;
extern void a05S06DemoIdle(s32 arg0, s32 arg1);

#define GG (*(obj089Init_StructG *)&gGameWork)

void obj089Init(obj089Init_StructO *arg0, obj089Init_StructP *arg1) {
    struct obj088Init_Sq sp38;

    if (evtFlagTest(0x128) != 0) {
        evtFlagClear(0x128);
        GG.unk32 = 0;
        GG.unk198 = 0.0f;
        GG.unk19C = -100.0f;
        GG.unk1A0 = 520.0f;
    }
    if (objStructStart(arg0, objCommonDestruct) != 0) {
        sp38 = *(struct obj088Init_Sq *)gSdataModelDobjDesc;
        sp38.b = 0x80000900;
        dobjCreate(arg0, &sp38);
        gobjCollectDobjs(arg0);
        arg0->unk9C = 0;
        arg0->unk90 = 0.0f;
        arg0->unk94 = -100.0f;
        arg0->unk98 = 402.0f;
        objSetDobjKindModel(arg0, 0, 0x30A, 0);
        arg1->unk0->unk30->unk24 |= 0x400;
        arg1->unk0->unk30->unk30 = (u32)gModelSetupDlLitFog | 0x40000000;
        arg1->unk0->unk30->unk4 = (f64)mathCosTbl13(arg0->unk9C) * 46.0 + (f64)arg0->unk90;
        arg1->unk0->unk30->unk8 = arg0->unk94;
        arg1->unk0->unk30->unkC = (f64)arg0->unk98 - (f64)mathSinTbl13(arg0->unk9C) * 46.0;
        arg1->unk0->unk30->unk12 = *(u16 *)&arg0->unk9C;
        arg1->unk0->unk30->unk4C = GG.unkF32;
        arg1->unk0->unk30->unk4D = GG.unkF33;
        arg1->unk0->unk30->unk4E = GG.unkF34;
        arg1->unk0->unk30->unk4F = GG.unkF35;
        GG.unkF20 = 0xA;
        GG.unkF21 = 0x14;
        GG.unkF22 = 0x28;
        GG.unkF23 = 0xFF;
        GG.unkF24 = 0xFF;
        GG.unkF25 = 0xFF;
        GG.unkF26 = 0;
        GG.unkF27 = -0x7D;
        GG.unkF28 = 0x1E;
        GG.unkF29 = 0x64;
        GG.unkF2A = 0x3C;
        GG.unkF2B = 0x14;
        GG.unkF2C = 0xA;
        GG.unkF2D = -0x7D;
        GG.unkF2E = -0x28;
        GG.unkF32 = 1;
        GG.unkF33 = 1;
        GG.unkF34 = 1;
        GG.unkF35 = 0xA0;
        GG.unk29C = 5.0f;
        GG.unk2A0 = 200.0f;
        arg0->unkA4 = 0.0f;
        arg0->unkA8 = 408.0f;
        *(s32 *)&D_8025DDC0 = a05DemoCreateChild(0.0f, -100.0f, 529.0f, 0, 0x120, 0x128, 0x11E, 0x2C);
        if (evtFlagTest(0x120) == 0) {
            gobjSetMidProc(arg0, a05S06DemoCamLine14E);
            return;
        }
        gobjSetMidProc(arg0, a05S06DemoIdle);
    }
}
#undef a05S06DemoCamLine14E
#undef a05S06DemoIdle
#undef GG

#define gGameWork gGameWork__obj090Init
#define a05S06DemoCamLine14E a05S06DemoCamLine14E__obj090Init
#define a05S06DemoIdle a05S06DemoIdle__obj090Init
#define evtFlagTest evtFlagTest__obj090Init
#define gobjSetMidProc gobjSetMidProc__obj090Init
extern u8 gGameWork[];
typedef struct a05S06DemoWaitBattle_StructGlobal {
    u8 pad[0xA2];
    u16 unkA2;
} a05S06DemoWaitBattle_StructGlobal;
extern void gobjSetMidProc(void *, void *);
extern s32 evtFlagTest(u16);
extern u8 a05S06DemoCamLine14E[];
void a05S06DemoIdle(s32 arg0, s32 arg1);


struct obj090Init_StructG {
    u8 pad0[0x32];
    s16 unk32;
    u8 pad1[0x198 - 0x34];
    f32 unk198, unk19C, unk1A0;
    u8 pad2[0x29C - 0x1A4];
    f32 unk29C, unk2A0;
    u8 pad3[0xF20 - 0x2A4];
    u8 unkF20, unkF21, unkF22, unkF23, unkF24, unkF25, unkF26;
    s8 unkF27;
    u8 unkF28, unkF29, unkF2A, unkF2B;
    s8 unkF2C, unkF2D, unkF2E;
    u8 unkF2F, unkF30, unkF31, unkF32, unkF33, unkF34, unkF35;
};
struct obj090Init_StructS {
    u8 pad0[4];
    f32 unk4, unk8, unkC;
    s16 unk10, unk12;
    u8 pad1[0x24 - 0x14];
    u32 unk24;
    u8 pad2[0x30 - 0x28];
    u32 unk30;
    u8 pad3[0x4C - 0x34];
    u8 unk4C, unk4D, unk4E, unk4F;
};
struct obj090Init_StructN {
    u8 pad[0x30];
    struct obj090Init_StructS *unk30;
};
struct obj090Init_StructP {
    struct obj090Init_StructN *unk0;
};
struct obj090Init_StructO {
    u8 pad0[0x90];
    f32 unk90, unk94, unk98;
    s16 unk9C;
    u8 pad1[2];
    f32 unkA0, unkA4, unkA8;
};
struct obj085Init_Sq { u32 a; u32 b; u32 c; u32 d; };
struct obj090Init_Sq { u32 a; u32 b; u32 c; u32 d; };
#define G (*(struct obj090Init_StructG *)gGameWork)

void obj090Init(struct obj090Init_StructO *arg0, struct obj090Init_StructP *arg1) {
    struct obj090Init_Sq sp38;

    if (evtFlagTest(0x129) != 0) {
        evtFlagClear(0x129);
        G.unk32 = 0x1000;
        G.unk198 = 0.0f;
        G.unk19C = -100.0f;
        G.unk1A0 = -520.0f;
    }
    if (objStructStart(arg0, objCommonDestruct) != 0) {
        sp38 = *(struct obj090Init_Sq *)gSdataModelDobjDesc;
        sp38.b = 0x80000900;
        dobjCreate(arg0, &sp38);
        gobjCollectDobjs(arg0);
        arg0->unk9C = 0x1000;
        arg0->unk90 = 0.0f;
        arg0->unk94 = -100.0f;
        arg0->unk98 = -402.0f;
        objSetDobjKindModel(arg0, 0, 0x30A, 0);
        arg1->unk0->unk30->unk24 |= 0x400;
        arg1->unk0->unk30->unk30 = (u32)gModelSetupDlLitFog | 0x40000000;
        arg1->unk0->unk30->unk4 = mathCosTbl13(arg0->unk9C) * 46.0 + arg0->unk90;
        arg1->unk0->unk30->unk8 = arg0->unk94;
        arg1->unk0->unk30->unkC = arg0->unk98 - mathSinTbl13(arg0->unk9C) * 46.0;
        arg1->unk0->unk30->unk12 = *(u16 *)&arg0->unk9C;
        arg1->unk0->unk30->unk4C = G.unkF32;
        arg1->unk0->unk30->unk4D = G.unkF33;
        arg1->unk0->unk30->unk4E = G.unkF34;
        arg1->unk0->unk30->unk4F = G.unkF35;
        G.unkF20 = 10;
        G.unkF21 = 20;
        G.unkF22 = 40;
        G.unkF23 = 255;
        G.unkF24 = 255;
        G.unkF25 = 255;
        G.unkF26 = 0;
        G.unkF27 = -125;
        G.unkF28 = 30;
        G.unkF29 = 100;
        G.unkF2A = 60;
        G.unkF2B = 20;
        G.unkF2C = 10;
        G.unkF2D = -125;
        G.unkF2E = -40;
        G.unkF32 = 1;
        G.unkF33 = 1;
        G.unkF34 = 1;
        G.unkF35 = 160;
        G.unk29C = 5.0f;
        G.unk2A0 = 200.0f;
        arg0->unkA4 = 0.0f;
        arg0->unkA8 = -408.0f;
        D_8025DDC0 = a05DemoCreateChild(0.0f, -100.0f, -529.0f, 0x1000, 0x121, 0x129, 0x11F, 0x2C);
        if (evtFlagTest(0x121) == 0) {
            gobjSetMidProc(arg0, a05S06DemoCamLine14E);
            return;
        }
        gobjSetMidProc(arg0, a05S06DemoIdle);
    }
}
#undef gGameWork
#undef a05S06DemoCamLine14E
#undef a05S06DemoIdle
#undef evtFlagTest
#undef gobjSetMidProc
#undef G

#define a05S06DemoPlayerAct4 a05S06DemoPlayerAct4__a05S06DemoCamLine14E
#define mathSinTbl13 mathSinTbl13__a05S06DemoCamLine14E
#define mathCosTbl13 mathCosTbl13__a05S06DemoCamLine14E
#define gobjSetMidProc gobjSetMidProc__a05S06DemoCamLine14E
struct a05S04DemoCamLine227_Struct3 { u8 pad[4]; f32 unk4; u8 pad2[4]; f32 unkC; };
struct a05S04DemoCamLine227_Struct2 { u8 pad[0x2C]; struct a05S04DemoCamLine227_Struct3 *unk2C; };
extern struct a05S04DemoCamLine227_Struct2 *D_801BBCD0;
extern s32 D_80258A88;
extern void gobjSetMidProc(void *, void *);
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern void sndPlayMusic(s32);
extern s32 func_801C3D20(f32, f32, f32);


struct a05S06DemoCamLine14E_Struct { u8 pad[0x9C]; s16 unk9C; u8 pad2[2]; f32 unkA0; f32 unkA4; f32 unkA8; };
extern u8 D_8025C9D0[];
void a05S06DemoPlayerAct4();

void a05S06DemoCamLine14E(struct a05S06DemoCamLine14E_Struct *arg0, s32 arg1)
{
    s32 i;
    s16 a;
    s32 t;
    f32 s;
    f32 f;

    for (i = -0x28; i != 0x2C; i += 4) {
        s = mathCosTbl13(arg0->unk9C);
        f = (f32) i;
        if (func_801C3D20(arg0->unkA4 - (s * f), (mathSinTbl13(arg0->unk9C) * f) + arg0->unkA8, 3.0f) != 0) {
            func_801C3B2C(2);
            func_801C3B10(1);
            t = (s16) ((u16) arg0->unk9C - 0x2AA) & 0x1FFF;
            a = t;
            s = mathSinTbl13(a), f = mathCosTbl13(a);
            camera_changeEX(D_8025C9D0, 0x14E, arg0, 0, 1, 0.0f, (s * 30.0f) + D_801BBCD0->unk2C->unk4, -70.0f,
                          (f * 30.0f) + D_801BBCD0->unk2C->unkC, 0.0f, D_801BBCD0->unk2C->unk4, -90.0f, D_801BBCD0->unk2C->unkC, 0.0f, 35.0f, -1, -1);
            arg0->unkA0 = 0.0f;
            sndPlayMusic(0x44);
            sndPlay(0x12F);
            D_80258A88 = 0;
            gobjSetMidProc(arg0, a05S06DemoPlayerAct4);
            return;
        }
    }
}
#undef a05S06DemoPlayerAct4
#undef mathSinTbl13
#undef mathCosTbl13
#undef gobjSetMidProc

#define a05S06DemoPlayerAct1 a05S06DemoPlayerAct1__a05S06DemoPlayerAct4
#define gobjSetMidProc gobjSetMidProc__a05S06DemoPlayerAct4
#define obj088Init_StructB obj088Init_StructB__a05S06DemoPlayerAct4
#define obj088Init_StructN obj088Init_StructN__a05S06DemoPlayerAct4
extern void gobjSetMidProc(void *, void *);
extern s32 func_801C2F0C(u16, void *);
struct obj088Init_StructB {
    u8 pad0[4];
    f32 unk4, unk8, unkC;
    s16 unk10, unk12, unk14;
    u8 pad1[0x24 - 0x16];
    u32 unk24;
    u8 pad2[0x30 - 0x28];
    u32 unk30;
    u8 pad3[0x48 - 0x34];
    u8 unk48, unk49, unk4A, unk4B, unk4C, unk4D, unk4E, unk4F;
};
struct obj088Init_StructN {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad1[0x30 - 0x23];
    struct obj088Init_StructB *unk30;
};
struct a05S06DemoPlayerAct1_Struct {
    u8 pad[0x3C];
    s16 unk3C;
};
void a05S06DemoPlayerAct1(struct a05S06DemoPlayerAct1_Struct *arg0, s32 arg1);


struct a05S06DemoPlayerAct4_StructObj {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x74 - 0x30];
    s32 unk74;
    f32 unk78, unk7C, unk80;
    s16 unk84, unk86, unk88;
    u8 pad2[6];
    f32 unk90, unk94, unk98;
    s16 unk9C;
    u8 pad3[2];
    f32 unkA0;
};
struct a05S06DemoPlayerAct4_StructTransform {
    u8 pad[0x30];
    f32 unk30, unk34, unk38, unk3C, unk40, unk44;
};
struct a05S06DemoPlayerAct4_StructGlobal {
    u8 pad[0x2C];
    struct a05S06DemoPlayerAct4_StructTransform *unk2C;
};
extern struct a05S06DemoPlayerAct4_StructGlobal *D_801BBCD8;
extern u8 D_8025CA08[];
extern s32 func_801C2FF8(void);
struct a05S06DemoPlayerAct4_StructParams {
    s16 flag;
    s32 value;
    f32 scale;
    s16 duration;
};

void a05S06DemoPlayerAct4(struct a05S06DemoPlayerAct4_StructObj *arg0,struct obj088Init_StructN **arg1) {
    f32 offsetX;
    f32 offsetZ;
    struct obj088Init_StructB *modelX;
    struct obj088Init_StructB *modelZ;
    struct a05S06DemoPlayerAct4_StructParams params;

    if ((D_80258A88 == 0) && (func_801C2FF8() != 0)) {
        params.flag = 0x1000;
        params.value = 0x03480042;
        params.scale = 3.0f;
        func_801C2F0C(4, &params);
        D_80258A88 = 1;
    }
    offsetX = mathCosTbl13(arg0->unk9C);
    modelX = (*arg1)->unk30;
    modelX->unk4 = (f64) modelX->unk4 - (f64) offsetX;
    offsetZ = mathSinTbl13(arg0->unk9C);
    modelZ = (*arg1)->unk30;
    modelZ->unkC = (f64) modelZ->unkC + (f64) offsetZ;
    arg0->unkA0 = (f64) arg0->unkA0 + 1.0;
    if ((f64) arg0->unkA0 >= 46.0) {
        camera_changeEX(D_8025CA08, 0x172, arg0, 2, 1, 0.0f, D_801BBCD8->unk2C->unk30, D_801BBCD8->unk2C->unk34, D_801BBCD8->unk2C->unk38, 0.0f, D_801BBCD8->unk2C->unk3C, D_801BBCD8->unk2C->unk40, D_801BBCD8->unk2C->unk44, 0.0f, 35.0f, -1, -1);
        arg0->unk2C = 0x800;
        arg0->unk74 = kindGetAddr(0x30A, 1);
        arg0->unk84 = 0;
        arg0->unk88 = 0;
        arg0->unk78 = arg0->unk90;
        arg0->unk7C = arg0->unk94;
        arg0->unk80 = arg0->unk98;
        arg0->unk86 = *(u16 *) &arg0->unk9C;
        (*arg1)->unk30->unk4 = arg0->unk90;
        (*arg1)->unk30->unkC = arg0->unk98;
        params.flag = 0;
        params.value = 0x01680041;
        params.duration = 0x14;
        params.scale = 1.0f;
        func_801C2F0C(3, &params);
        gobjSetMidProc(arg0, a05S06DemoPlayerAct1);
    }
}
#undef a05S06DemoPlayerAct1
#undef gobjSetMidProc
#undef obj088Init_StructB
#undef obj088Init_StructN

#define a05S06DemoPlayerAct1_Struct a05S06DemoPlayerAct1_Struct__a05S06DemoPlayerAct1
#define a05S06DemoWaitBattle a05S06DemoWaitBattle__a05S06DemoPlayerAct1
#define gobjSetMidProc gobjSetMidProc__a05S06DemoPlayerAct1

struct a05S06DemoPlayerAct1_Struct {
    u8 pad[0x3C];
    s16 unk3C;
};

extern s32 func_801C3044();
extern void gobjSetMidProc(void *, void *);
extern void a05S06DemoWaitBattle();

void a05S06DemoPlayerAct1(struct a05S06DemoPlayerAct1_Struct *arg0, s32 arg1) {
    if (func_801C3044() == 0) {
        func_801C2F0C(1, 0);
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, a05S06DemoWaitBattle);
    }
}
#undef a05S06DemoPlayerAct1_Struct
#undef a05S06DemoWaitBattle
#undef gobjSetMidProc

#define D_8025DDC0 D_8025DDC0__a05S06DemoWaitBattle
#define a05S06DemoIdle a05S06DemoIdle__a05S06DemoWaitBattle
#define a05S06DemoWaitBattle_StructGlobal a05S06DemoWaitBattle_StructGlobal__a05S06DemoWaitBattle
#define evtFlagTest evtFlagTest__a05S06DemoWaitBattle
#define gobjSetMidProc gobjSetMidProc__a05S06DemoWaitBattle
typedef struct a05S06DemoWaitBattle_StructGlobal {
    u8 pad[0xA2];
    u16 unkA2;
} a05S06DemoWaitBattle_StructGlobal;
extern a05S06DemoWaitBattle_StructGlobal *D_8025DDC0;
extern void gobjSetMidProc(void *, void *);
extern s32 evtFlagTest(u16);
extern void a05S06DemoIdle(s32 arg0, s32 arg1);


typedef struct a05S06DemoWaitBattle_StructObj {
    u8 pad[0x3C];
    u16 unk3C;
} a05S06DemoWaitBattle_StructObj;
extern s32 battleIsActive(void);

void a05S06DemoWaitBattle(a05S06DemoWaitBattle_StructObj *arg0, s32 arg1)
{
  if (evtFlagTest(D_8025DDC0->unkA2) == 0)
  {
    return;
  }
  if (battleIsActive() == 1)
  {
    return;
  }
  if (arg0->unk3C++ >= 0x1E)
  {
    gobjSetMidProc(arg0, a05S06DemoIdle);
  }
}
#undef D_8025DDC0
#undef a05S06DemoIdle
#undef a05S06DemoWaitBattle_StructGlobal
#undef evtFlagTest
#undef gobjSetMidProc


void a05S06DemoIdle(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

