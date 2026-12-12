#include "common.h"

#define obj054Start obj054Start__obj054Init
#define obj054EndStart obj054EndStart__obj054Init
extern void gobjSetMidProc();
extern u8 objCommonDestruct[];
extern s32 (*D_802171F0[])();
extern s32 evtFlagTest();
struct obj054Start_Struct {
    u8 pad0[0x38];
    s32 unk38;
    u8 pad1[0x91 - 0x3C];
    u8 unk91;
    u8 pad2[0xB0 - 0x92];
    u8 unkB0;
};
void obj054Start(struct obj054Start_Struct *arg0, s32 arg1);
void obj054EndStart(u8 *arg0, void *arg1);


struct obj054Init_Struct {
    u8 pad0[6];
    s16 src6, src8, srcA, srcC;
    u8 padE[2];
    s32 src10;
    u32 src14, src18;
    u8 pad1C[0x1C];
    struct obj054Init_Struct *unk38;
    s16 unk3C;
    u8 pad3E[2];
    f32 unk40, unk44, unk48;
    u8 pad4C[0x44];
    u8 unk90, unk91;
    s16 unk92;
    f32 unk94, unk98, unk9C;
    s16 unkA0, unkA2, unkA4, unkA6;
    u32 unkA8;
    u8 unkAC;
};
extern s32 objStructStart(void *, void *);

void obj054Init(struct obj054Init_Struct *arg0, s32 arg1) {
    struct obj054Init_Struct *inner;
    u32 upper;
    u32 bits;
    s32 id;
    u16 flag;

    if (objStructStart(arg0, objCommonDestruct) != 0) {
        inner = arg0->unk38;
        upper = inner->src18 >> 16;
        id = (u16)upper;
        if (upper == 0) {
            bits = inner->src10;
            id = (u16)((bits >> 8) & 0xFF);
        } else {
            bits = inner->src10;
        }
        flag = (u16)(bits >> 16);
        if ((flag & 4) && id != 0 &&
            (bits = bits % 1U + (u32)id, evtFlagTest(bits, (void *)upper) != 0)) {
                    gobjSetMidProc(arg0, obj054EndStart);
                    return;
        }
        inner = arg0->unk38;
        arg0->unk90 = 2;
        arg0->unk91 = (u32)inner->src10 >> 24;
        arg0->unk94 = (f32)((f64)(f32)inner->src6 / 10.0);
        arg0->unk98 = (f32)((f64)(f32)inner->src8 / 10.0);
        arg0->unk9C = (f32)((f64)(f32)inner->srcA / 10.0);
        arg0->unkA0 = 0;
        arg0->unk40 = 0.0f;
        arg0->unk44 = 0.0f;
        arg0->unk48 = 0.0f;
        arg0->unkA2 = inner->srcC;
        arg0->unkA4 = 0;
        arg0->unk3C = 0;
        arg0->unk92 = 0;
        arg0->unkA6 = 0;
        arg0->unkAC = (u16)((u32)inner->src10 >> 16);
        arg0->unkA8 = inner->src14;
        gobjSetMidProc(arg0, obj054Start);
    }
}
#undef obj054Start
#undef obj054EndStart

#define obj054Start_Struct obj054Start_Struct__obj054Start
#define obj054Run obj054Run__obj054Start
extern u8 D_801BBC0D;
extern u8 D_80217434[];
struct obj054Start_Struct {
    u8 pad0[0x38];
    s32 unk38;
    u8 pad1[0x91 - 0x3C];
    u8 unk91;
    u8 pad2[0xB0 - 0x92];
    u8 unkB0;
};

extern s32 gobjCountFreeChecked(void);
extern void gobjDestroy();
extern void gobjSetPausable(void *);
extern void obj054Run();
extern u8 D_80217150[];

void obj054Start(struct obj054Start_Struct *arg0, s32 arg1)
{
    if ((arg0->unk38 == 0) && (gobjCountFreeChecked() < 0x19)) {
        gobjDestroy(arg0);
        return;
    }
    gobjSetPausable(arg0);
    if (((u8 **) D_80217434)[arg0->unk91] != 0) {
        arg0->unkB0 = ((u8 **) D_80217434)[arg0->unk91][D_801BBC0D];
    }
    if (((void (**)(struct obj054Start_Struct *, s32)) D_80217150)[arg0->unk91] != 0) {
        ((void (**)(struct obj054Start_Struct *, s32)) D_80217150)[arg0->unk91](arg0, arg1);
    }
    gobjSetMidProc(arg0, obj054Run);
}
#undef obj054Start_Struct
#undef obj054Run

#define obj054EndStart obj054EndStart__obj054Run
#define obj054OutOfRange obj054OutOfRange__obj054Run

struct obj054Run_Struct {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad1[0x40 - 0x38];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad2[0x91 - 0x4C];
    u8 unk91;
    u8 pad3[0x94 - 0x92];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u8 padA0[0x2];
    u16 unkA2;
};
extern s32 doorIsPassing();
void obj054EndStart(u8 *arg0, void *arg1);
s32 obj054OutOfRange(f32 arg0, f32 arg1, f32 arg2);

void obj054Run(struct obj054Run_Struct *arg0) {
    s32 (*fn)();

    fn = D_802171F0[arg0->unk91];
    if (fn != NULL) {
        if (fn() == 0) {
            if (arg0->unk36 == 0) {
                gobjDestroy(arg0);
                return;
            }
            gobjSetMidProc(arg0, obj054EndStart);
            return;
        }
        if (obj054OutOfRange(arg0->unk94, arg0->unk98, arg0->unk9C) != 0) {
            if (arg0->unk36 == 0) {
                gobjDestroy(arg0);
            } else {
                gobjSetMidProc(arg0, obj054EndStart);
            }
        }
        if (doorIsPassing() == 0) {
            arg0->unk94 = arg0->unk94 + arg0->unk40;
            arg0->unk98 = arg0->unk98 + arg0->unk44;
            arg0->unk9C = arg0->unk9C + arg0->unk48;
        }
    }
}
#undef obj054EndStart
#undef obj054OutOfRange

#define obj054EndWait obj054EndWait__obj054EndStart

extern void obj054EndWait();

void obj054EndStart(u8 *arg0, void *arg1) {
    *(u16 *)(arg0 + 0x3C) = 0;
    gobjSetMidProc(arg0, obj054EndWait);
}
#undef obj054EndWait


struct obj054EndWait_Struct {
    u8 pad0[0x18];
    s32 unk18;
    u8 pad1[4];
    s32 unk20;
    u8 pad2[0x3C - 0x24];
    u16 unk3C;
};

extern u8 D_801BBD6E[];

void obj054EndWait(struct obj054EndWait_Struct *arg0, s32 arg1) {
    if ((arg0->unk3C++ >= 0x1E) && (D_801BBD6E[3] == 0)) {
        arg0->unk18 = 0;
        arg0->unk20 = 0;
        gobjSetMidProc(arg0, objCommonDestruct);
    }
}



struct obj054DropItem_Inner {
    u8 pad0[0x10];
    u32 unk10;
    u8 pad14[4];
    u32 unk18;
};
struct obj054DropItem_Struct {
    u8 pad0[0x38];
    struct obj054DropItem_Inner *unk38;
    u8 pad3C[0x94 - 0x3C];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u8 padA0[2];
    s16 unkA2;
};
extern void evtFlagSet(s32);
extern s32 itemObjSpawn(f32, f32, f32, s32, s32, s32, s32);
extern s32 itemObjMarkRemove(s32);

void obj054DropItem(struct obj054DropItem_Struct *arg0) {
    u16 pad;
    u16 sp;
    u8 a3;
    s32 arg2;
    u32 hi;
    u32 lo;

    if (arg0->unk38 != NULL) {
        hi = arg0->unk38->unk18 >> 16;
        if (hi == 0) {
            a3 = 3;
            sp = (arg0->unk38->unk10 >> 8) & 0xFF;
        } else {
            sp = hi;
            arg2 = (arg0->unk38->unk10 >> 8) & 0xFF;
            if (arg2 == 0) {
                a3 = 3;
            } else {
                a3 = arg2;
            }
        }
        pad = sp;
        if ((arg0->unk38->unk10 & 0xFF) &&
            (sp == 0 || evtFlagTest(sp, arg0) == 0 || !((u16)(arg0->unk38->unk10 >> 16) & 8)) &&
            a3 >= D_801BBC0D + 1) {
            lo = arg0->unk38->unk18 & 0xFFFF;
            if (lo == 0) {
                itemObjMarkRemove(itemObjSpawn(arg0->unk94, arg0->unk98, arg0->unk9C, arg0->unkA2, 0, arg0->unk38->unk10 & 0xFF, 3) & 0xFFFF);
            } else {
                itemObjSpawn(arg0->unk94, arg0->unk98, arg0->unk9C, arg0->unkA2, lo, arg0->unk38->unk10 & 0xFF, 0);
            }
        }
        if (pad) {
            evtFlagSet(pad);
        }
    }
}

#define gobjDestroy gobjDestroy__obj054ChildDestruct

extern void gobjDestroy();

void obj054ChildDestruct(s32 arg0, s32 arg1) {
    s32 *p;
    p = &arg1;
    gobjDestroy(arg0, *p);
}
#undef gobjDestroy


struct obj054Kind27Destruct_Inner {
    u8 pad0[0x30];
    s32 unk30;
};

struct obj054Kind27Destruct_Struct {
    u8 pad0[0x24];
    struct obj054Kind27Destruct_Inner *unk24;
};

extern s32 mapViewRemoveMarker(s32, s32, s32, s32, s32);

void obj054Kind27Destruct(struct obj054Kind27Destruct_Struct *arg0, s32 *arg1) {
    s32 temp_a0;
    s32 temp_v0;

    temp_a0 = *arg1;
    temp_v0 = arg0->unk24->unk30;
    mapViewRemoveMarker(temp_a0, 0, temp_v0 + 4, temp_v0 + 8, temp_v0 + 0xC);
    gobjSetMidProc(arg0, objCommonDestruct);
}


struct obj054Spawn_Struct {
    u8 pad0[0x3C];
    s16 unk3C;
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad1[0x90 - 0x4C];
    u8 unk90;
    u8 unk91;
    s16 unk92;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    s16 unkA0;
    s16 unkA2;
    s16 unkA4;
    s16 unkA6;
    s32 unkA8;
    u8 unkAC;
};

struct obj054Spawn_Src {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
};

extern s32 D_801BBC2C;
extern struct obj054Spawn_Src D_802172A4;
void *objCreate(s32, struct obj054Spawn_Src, s32);

void *obj054Spawn(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, s16 arg6, s16 arg7, s16 arg8, u8 arg9, u8 arg10, s32 arg11) {
    struct obj054Spawn_Struct *temp_v0;

    temp_v0 = objCreate(D_801BBC2C, D_802172A4, 1);
    if (temp_v0 != NULL) {
        temp_v0->unk90 = 2;
        temp_v0->unk91 = arg9;
        temp_v0->unk94 = arg0;
        temp_v0->unk98 = arg1;
        temp_v0->unk9C = arg2;
        temp_v0->unk40 = arg3;
        temp_v0->unk44 = arg4;
        temp_v0->unk48 = arg5;
        temp_v0->unkA0 = arg6;
        temp_v0->unkA2 = arg7;
        temp_v0->unkA4 = arg8;
        temp_v0->unk3C = 0;
        temp_v0->unk92 = 0;
        temp_v0->unkA6 = 0;
        temp_v0->unkAC = arg10;
        temp_v0->unkA8 = arg11;
        return temp_v0;
    }
    return NULL;
}

#define obj054ChildDestruct obj054ChildDestruct__obj054AdoptChild

extern void obj054ChildDestruct();

struct obj054AdoptChild_Struct {
    u8 pad0[0x2C];
    u32 unk2C;
    u8 pad1[0x72 - 0x30];
    u16 unk72;
    u8 pad2[0x8C - 0x74];
    void (*unk8C)(void);
};

void obj054AdoptChild(struct obj054AdoptChild_Struct *arg0, struct obj054AdoptChild_Struct *arg1) {
    void (*temp)(void);

    temp = obj054ChildDestruct;
    arg0->unk2C = arg0->unk2C | 0x8000;
    arg0->unk72 = arg1->unk72;
    arg0->unk8C = temp;
}
#undef obj054ChildDestruct


s16 mathAngleLerp(s16 arg0, s16 arg1, f32 arg2) {
    s16 d;

    arg0 &= 0x1FFF;
    arg1 &= 0x1FFF;
    if (arg0 < arg1) {
        d = arg1 - arg0;
        if (d < 0x1000) {
            return (s16)(s32)((f32)arg0 + (f32)d * arg2) & 0x1FFF;
        }
        return (s16)(s32)((f32)arg0 - (f32)(0x2000 - d) * arg2) & 0x1FFF;
    }
    d = arg0 - arg1;
    if (d < 0x1000) {
        return (s16)(s32)((f32)arg0 - (f32)d * arg2) & 0x1FFF;
    }
    return (s16)(s32)((f32)arg0 + (f32)(0x2000 - d) * arg2) & 0x1FFF;
}


s16 mathAngleStep(s16 arg0, s16 arg1, s16 arg2) {
    s16 d;
    s16 r;

    arg0 = arg0 & 0x1FFF;
    arg1 = arg1 & 0x1FFF;
    if (arg0 < arg1) {
        d = arg1 - arg0;
        if (d < 0x1000) {
            r = (s16)(arg0 + arg2) & 0x1FFF;
        } else {
            r = (s16)(arg0 - arg2) & 0x1FFF;
        }
        if (d < arg2) {
            r = arg1;
        }
    } else {
        d = arg0 - arg1;
        if (d < 0x1000) {
            r = (s16)(arg0 - arg2) & 0x1FFF;
        } else {
            r = (s16)(arg0 + arg2) & 0x1FFF;
        }
        if (d < arg2) {
            r = arg1;
        }
    }
    return r;
}


s32 mathAngleWithin(s16 arg0, s16 arg1, s16 arg2) {
    s32 temp_v0;
    s32 temp_a2;

    temp_a2 = arg2;
    arg0 = arg0 & 0x1FFF;
    arg1 = arg1 & 0x1FFF;
    if (arg0 < arg1) {
        temp_v0 = arg1 - arg0;
        if (temp_v0 < 0x1000) {
            if (temp_a2 < temp_v0) {
                goto block_end;
            }
            return 1;
        }
        if (temp_v0 < (0x2000 - temp_a2)) {
            goto block_end;
        }
        return 1;
    }
    temp_v0 = arg0 - arg1;
    if (temp_v0 < 0x1000) {
        if (temp_a2 < temp_v0) {
            goto block_end;
        }
        return 1;
    }
    if (temp_v0 < (0x2000 - temp_a2)) {
        goto block_end;
    }
    return 1;
block_end:
    return 0;
}


s32 obj054OutOfRange(f32 arg0, f32 arg1, f32 arg2) {
    if ((arg0 < -1000.0f) || (arg0 > 1000.0f) || (arg1 < -1000.0f) || (arg1 > 1000.0f) || (arg2 < -1000.0f) || (arg2 > 1000.0f)) {
        return 1;
    }
    return 0;
}


extern s32 func_801C80CC(f32, f32, f32, f32);
extern void playerDamageRequestAngle(s16, f32, f32, s16);

s32 obj054HitPlayer(f32 arg0, f32 arg1, f32 arg2, f32 arg3, s16 arg4, f32 arg5, f32 arg6, s16 arg7) {
    if (func_801C80CC(arg0, arg1, arg2, arg3) != 0) {
        playerDamageRequestAngle(arg4, arg5, arg6, arg7);
        return 1;
    }
    return 0;
}

#define playerShotFindHit playerShotFindHit__obj054CheckShotHit

extern f32 mathCosTbl13(s16);
extern f32 D_8001EAD0(s16);
void *playerShotFindHit(f32 arg0, f32 arg1, f32 arg2, f32 arg3);

struct obj054CheckShotHit_Struct {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    f32 unk10;
};

void *obj054CheckShotHit(struct obj054Run_Struct *arg0) {
    u16 t;
    void *r;
    struct obj054CheckShotHit_Struct *s1;

    t = arg0->unkA2;
    s1 = ((struct obj054CheckShotHit_Struct **)D_80217434)[arg0->unk91];
    r = playerShotFindHit(s1->unkC * D_8001EAD0((s16)t) + mathCosTbl13((s16)t) * s1->unk4 + arg0->unk94, arg0->unk98 + s1->unk8, s1->unkC * mathCosTbl13((s16)t) - D_8001EAD0((s16)t) * s1->unk4 + arg0->unk9C, s1->unk10);
    if (r != 0) {
        return r;
    }
    return 0;
}
#undef playerShotFindHit


extern u8 D_802174D4[];

f32 obj054DamageForLevel(u16 arg0) {
    return *(f32 *)(D_802174D4 + ((arg0 * 0xC) + (D_801BBC0D * 4)));
}

/* Readonly diagnostics, formerly D_80218F80.s. */
const u8 D_80218F80[0x2AC] =
    "mapenemy : \245\325\245\351\245\260\243\261\273\310\315\321  \310\326\271\346 : %d\n\000"
    "mapenemy : \245\325\245\351\245\260\243\262\273\310\315\321  \310\326\271\346 : %d\n\000"
    "mapenemy : \243\262\305\331\244\310\275\320\244\265\244\312\244\244\245\325\245\351\245\260\244\254\245\273\245\303\245\310\244\265\244\354\244\306\244\244\244\353\244\316\244\307\245\307\245\271\245\310\245\351\245\257\245\310\244\267\244\336\244\271  [RomNo : %d]\n\000\000"
    "mapenemy : \245\336\245\303\245\327\305\250\275\351\264\374\262\275\n\000\000"
    "mapenemy : \266\365\244\255\243\307\243\317\243\302\243\312\244\254%d\244\350\244\352\276\257\244\312\244\244\244\316\244\307\245\273\245\303\245\310\244\267\244\336\244\273\244\363\n\000\000\000\000"
    "mapenemy : \245\336\245\303\245\327\305\250\244\254\314\265\270\372\244\312\272\302\311\270\303\315\244\362\274\350\244\303\244\306\244\244\244\353\244\316\244\307\276\303\265\356\244\267\244\336\244\271\n\000\000\000\000"
    "mapenemy : \245\271\245\310\245\351\245\257\245\301\245\343\303\346\244\312\244\316\244\307\245\307\245\271\245\310\245\351\245\257\245\310\244\267\244\336\244\273\244\363  [RomNo : %d]\n\000\000"
    "mapenemy : \245\325\245\351\245\260\243\261\273\310\315\321  \310\326\271\346 : %d\n\000"
    "mapenemy : \245\325\245\351\245\260\243\262\273\310\315\321  \310\326\271\346 : %d\n\000"
    "mapenemy : \306\303\274\354\245\242\245\244\245\306\245\340\243\311\243\304\244\254\273\330\304\352\244\265\244\354\244\336\244\267\244\277  ID : %xh\n\000\000"
    "mapenemy : \275\320\270\275\245\242\245\244\245\306\245\340\245\354\245\331\245\353\244\254\245\262\241\274\245\340\245\354\245\331\245\353\244\350\244\352\276\256\244\265\244\244\244\316\244\307\245\242\245\244\245\306\245\340\244\362\275\320\270\275\244\265\244\273\244\336\244\273\244\363\n\000\000"
    "mapenemy : \245\325\245\351\245\260\243\317\243\316\n\000\000"
    "\241\343\266\257\300\251\304\344\273\337\245\352\245\342\245\263\245\363\310\257\274\315\241\344\n\000\000\000"
    "\266\257\300\251\304\344\273\337\245\352\245\342\245\263\245\363\276\303\265\356\000\000\000\000"
    "\300\256\270\371\n\000\000\000"
    "\274\272\307\324\n\000\000";

#define playerShotMove playerShotMove__playerShotInit

struct playerShotInit_Struct {
    u8 pad0[0x3C];
    s16 unk3C;
    u8 pad1[0x90 - 0x3E];
    f32 unk90;
    f32 unk94;
    s32 unk98;
    u8 pad2[0xA0 - 0x9C];
    f32 unkA0;
};

extern void fxSpawnParticle(f32, f32, s32, f32, f32, f32, f32, s32, s32, s32, s32, s32, s32, s32, s32, f32, s32, s32);
extern void sndPlayAtRange(f32, f32, s32, f32, s32);
extern void playerShotMove();

void playerShotInit(struct playerShotInit_Struct *arg0, s32 arg1) {
    f32 zero = 0.0f;

    fxSpawnParticle(arg0->unk90, arg0->unk94, arg0->unk98, zero, zero, zero, zero, 0xFF, 0xFF, 0xFF, 0, 0xFF, 0, 0xB4, -4, (0.03f), 0x14, 0);
    sndPlayAtRange(arg0->unk90, arg0->unk94, arg0->unk98, 150.0f, 0x3A8);
    arg0->unk3C = 0;
    arg0->unkA0 = 0.0f;
    gobjSetMidProc(arg0, playerShotMove);
}
#undef playerShotMove

#define playerShotRemove playerShotRemove__playerShotMove
s32 playerShotRemove(s32 arg0);


struct playerShotMove_Struct {
    u8 pad0[0x40];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad1[0x90 - 0x4C];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    f32 unkA0;
};
s32 colLineTestPlayer(f32, f32, f32, f32, f32, f32);

void playerShotMove(struct playerShotMove_Struct *arg0, s32 arg1) {
    f32 d[6];
    f32 two;
    f32 temp_ft4;
    f32 temp_ft5;
    f32 temp_fv0;
    f32 temp_fv1;

    two = 2.0f;
    arg0->unk90 += (temp_ft5 = arg0->unk40);
    d[2] = arg0->unk44;
    arg0->unk94 += d[2];
    d[1] = arg0->unk48;
    arg0->unk98 += d[1];
    arg0->unkA0 = arg0->unkA0 + arg0->unk9C;
    if ((arg0->unkA0 >= 150.0f) || (temp_fv0 = arg0->unk90, temp_fv1 = arg0->unk94, temp_ft4 = arg0->unk98, (colLineTestPlayer(temp_fv0 - (temp_ft5 * two), temp_fv1 - (d[2] * two), temp_ft4 - (d[1] * two), temp_fv0 - temp_ft5, temp_fv1 - d[2], temp_ft4 - d[1]) != 0))) {
        playerShotRemove((s32)arg0);
    }
}
#undef playerShotRemove

#define D_802172B8 D_802172B8__playerShotSpawn
#define objCreate objCreate__playerShotSpawn
#define obj054Spawn_Src obj054Spawn_Src__playerShotSpawn
extern u8 gGameWork[];
extern s16 mathAtan2Tbl13(f32, f32);
extern f32 func_8002FC20(f32);
struct obj054Spawn_Src {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
};
void *objCreate(s32, struct obj054Spawn_Src, s32);


extern struct obj054Spawn_Src D_802172B8;

struct playerShotSpawn_Struct {
    u8 pad0[0x40];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad1[0x90 - 0x4C];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u8 pad2[0xA4 - 0xA0];
    f32 unkA4;
    f32 unkA8;
    f32 unkAC;
};

void *playerShotSpawn(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5) {
    struct playerShotSpawn_Struct *o;
    u16 a;
    s32 i;
    f32 d;

    for (i = 0; i < 4; i++) {
        if (((void **)(gGameWork + 0x20C))[i] == NULL) {
            o = objCreate(*(s32 *)(gGameWork + 0x3C), D_802172B8, 3);
            if (o != NULL) {
                o->unk90 = arg0;
                o->unk94 = arg1;
                o->unk98 = arg2;
                a = mathAtan2Tbl13(arg3, arg5);
                o->unkA4 = arg0 - D_8001EAD0(a) * 3.0f;
                o->unkA8 = arg1;
                o->unkAC = arg2 - mathCosTbl13(a) * 3.0f;
                d = func_8002FC20(arg3 * arg3 + arg4 * arg4 + arg5 * arg5);
                o->unk40 = arg3 / d * 15.0f;
                o->unk44 = arg4 / d * 15.0f;
                o->unk48 = arg5 / d * 15.0f;
                o->unk9C = 15.0f;
                ((void **)(gGameWork + 0x20C))[i] = o;
                return o;
            }
        }
    }
    return NULL;
}
#undef D_802172B8
#undef objCreate
#undef obj054Spawn_Src


extern u8 D_801BBC00[];

s32 playerShotRemove(s32 arg0)
{
  u8 *var_v0;
 var_v0 = gGameWork; do {
    if (arg0 == (*((s32 *) (var_v0 + 0x20C))))
    {
      *((s32 *) (var_v0 + 0x20C)) = 0;
      gobjDestroy();
      return 1;
    }
    var_v0 += 4;
  }
  while (((s32) var_v0) != ((s32) D_801BBC00));
  return 0;
}

struct playerShotFindHit_Struct {
    u8 pad0[0x40];
    f32 unk40;
    u8 pad1[4];
    f32 unk48;
    u8 pad2[0x90 - 0x4C];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    u8 pad3[0xA4 - 0x9C];
    f32 unkA4;
    u8 pad4[4];
    f32 unkAC;
};

void *playerShotFindHit(f32 arg0, f32 arg1, f32 arg2, f32 arg3)
{
  u8 *e;
  u8 *p;
  struct playerShotFindHit_Struct *o;
  f32 dx;
  f32 dy;
  f32 dz;
  s16 a;
 p = gGameWork; e = D_801BBC00;
  do
  {
    o = *((struct playerShotFindHit_Struct **) (p + 0x20C));
    if (o != 0)
    {
      dx = o->unk90 - arg0;
      dy = o->unk94 - arg1;
      dz = o->unk98 - arg2;
      if (((f64) func_8002FC20(((dx * dx) + (dy * dy)) + (dz * dz))) <= (((f64) arg3) + 12.0))
      {
        a = mathAtan2Tbl13(o->unk40, o->unk48);
        if (mathAngleWithin(a, mathAtan2Tbl13(arg0 - o->unkA4, arg2 - o->unkAC), 0x555) != 0)
        {
          return *((void **) (p + 0x20C));
        }
      }
    }
    p += 4;
  }
  while (p != e);
  return 0;
}

extern u8 D_802176C0[];
extern void dobjCreateCount(void *, void *, s8 *);

struct obj056AddSprite_Struct {
    s16 u24, u26, u28, u2A;
    s8 u2C; u8 u2D, u2E, u2F, u30, u31, u32, u33;
    s16 u34, u36; u8 pad38[4]; u16 u3C; u8 pad3E[2]; s32 u40;
    u8 pad44[8];
    s16 u4C, u4E, u50, u52, u54, u56;
    u8 pad58[8];
};
extern u8 **D_80172578;

void obj056AddSprite(void *arg0, s16 arg1, s16 arg2, u8 arg3, u8 arg4, u8 arg5, u8 arg6, s8 *arg7) {
    struct obj056AddSprite_Struct s;
    s32 height;

    height = 0x40;
    s.u24 = arg1;
    s.u26 = arg2;
    s.u54 = s.u28 = s.u4C = 0x20;
    s.u4E = height;
    s.u56 = s.u2A = height;
    s.u2C = arg3;
    s.u2D = arg4;
    s.u2E = arg5;
    s.u2F = 0xFF;
    s.u30 = s.u31 = s.u32 = 0xFF;
    s.u33 = 0xFF;
    s.u34 = 0x66;
    s.u36 = 0;
    s.u3C = **(u16 **)D_80172578;
    s.u40 = ((s32 *)((void **)D_80172578)[1])[arg6];
    s.u52 = 0;
    s.u50 = 0;
    *(void **)(D_802176C0 + 0xC) = &s;
    dobjCreateCount(arg0, D_802176C0, arg7);
}



struct obj056AddRect_Struct {
    s16 s1C; s16 s1E; s16 s20; s16 s22; u8 b24; u8 b25; u8 b26; u8 b27;
    u8 pad[4]; s16 s2C; u16 s2E; u8 b30; u8 b31; u8 b32; u8 b33; u8 tail[0x24];
};

void obj056AddRect(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14)
void *a0; s8 *a1; s16 a2; s16 a3; s16 a4; s16 a5; u8 a6; u8 a7; u8 a8; u8 a9; u16 a10; u8 a11; u8 a12; u8 a13; u8 a14;
{
    struct obj056AddRect_Struct s;
    s.s1C = a2;
    s.s1E = a3;
    s.s20 = a4;
    s.s22 = a5;
    s.b24 = a6;
    s.b25 = a7;
    s.b26 = a8;
    s.b27 = a9;
    s.b30 = a11;
    s.b31 = a12;
    s.b32 = a13, s.b33 = a14;
    s.s2C = 0xB;
    s.s2E = a10;
    *(void **)(D_802176C0 + 0xC) = &s;
    dobjCreateCount(a0, D_802176C0, a1);
}

#define obj056Main obj056Main__obj056Init

struct obj056Init_Struct {
    u8 pad0[0xB0];
    u16 unkB0;
};

extern s32 contPakRumbleStop(s32);
extern void sndPlay(s32);
extern void obj056Main();

void obj056Init(struct obj056Init_Struct *arg0, void *arg1) {
    s32 var_s0;

    arg0->unkB0 = 0;
    var_s0 = 0;
    do {
        contPakRumbleStop(var_s0 & 0xFF);
        var_s0 = (var_s0 + 1) & 0xFF;
    } while (var_s0 < 4);
    sndPlay(0xF);
    gobjSetMidProc(arg0, obj056Main);
}
#undef obj056Main

#define obj056Begin obj056Begin__obj056Main

struct obj056Main_Struct {
    u8 pad0[0xB0];
    s16 unkB0;
};

extern void obj056Begin();

void obj056Main(struct obj056Main_Struct *arg0, s32 arg1) {
    if (arg0->unkB0++ >= 0x1F) {
        gobjSetMidProc(arg0, obj056Begin);
    }
}
#undef obj056Begin

#define obj056AddRect obj056AddRect__obj056Begin
#define obj056FadeIn obj056FadeIn__obj056Begin


struct obj056Begin_Struct { u8 pad[0x16]; u8 unk16; u8 unk17; };
struct obj056Begin_Obj { u8 pad[0x90]; u8 unk90; u8 pad2[0xB0-0x91]; u16 unkB0; };
extern s32 gobjCollectDobjs(void *);
extern s32 camera_create(u16);
extern u16 paramGetP1Word9C(void);
extern s32 demoGetMode();
extern void obj056AddRect();
extern struct obj056Begin_Struct gBattleModeRecord;
extern u16 gPlayerBattleStats;
extern u16 D_801BBC1C;
extern u8 obj056FadeIn[];

void obj056Begin(struct obj056Begin_Obj *arg0, s32 arg1) {
    u8 sp57;

    sp57 = 0;
    if ((gPlayerBattleStats < 0xFFFF) && (demoGetMode() != 2) && ((gBattleModeRecord.unk16 == 0) || ((gBattleModeRecord.unk16 != 0) && (gBattleModeRecord.unk17 != 0))) && (D_801BBC1C != 0xA)) {
        gPlayerBattleStats += 1;
    }
    paramGetP1Word9C();
    paramGetP1Word9C();
    camera_create(0x80);
    arg0->unk90 = 0xFF;
    obj056AddRect(arg0, &sp57, 0, 0, 1, 1, 0, 0, 0, 0xFF, 0, 0, 0, 0, 0);
    obj056AddRect(arg0, &sp57, 0, 0, 0x140, 0x100, 0xFF, 0xFF, 0xFF, 0, 0, 0, 0, 0, 0);
    gobjCollectDobjs(arg0);
    arg0->unkB0 = 0;
    gobjSetMidProc(arg0, obj056FadeIn);
}
#undef obj056AddRect
#undef obj056FadeIn

void func_801FE09C(void) {}

#define obj056AddLetters obj056AddLetters__obj056FadeIn
struct obj056AddLetters_Sub {
    u8 pad0[4];
    s16 unk4;
    s16 unk6;
};
struct obj056AddLetters_Obj {
    u8 pad0[0x30];
    struct obj056AddLetters_Sub *unk30;
};
struct obj056AddLetters_Struct {
    u8 pad0[0xAB];
    u8 unkAB;
    u8 pad1[0xB0 - 0xAC];
    s16 unkB0;
};
void obj056AddLetters(struct obj056AddLetters_Struct *arg0, struct obj056AddLetters_Obj **arg1);

struct obj056FadeIn_Inner { u8 pad[0xB]; u8 unkB; };
struct obj056FadeIn_Mid { u8 pad[0x30]; struct obj056FadeIn_Inner *unk30; };
struct obj056FadeIn_Obj {
    u8 pad[0xAA];
    u8 unkAA;
    u8 unkAB;
    u8 pad2[4];
    s16 unkB0;
};
extern s32 fileRelease(s32);
extern f32 mathSinTbl13();
extern u8 fileLoadThrottled();

void obj056FadeIn(struct obj056FadeIn_Obj *arg0, struct obj056FadeIn_Mid **arg1) {
    if (arg0->unkB0 == 0x34) {
        fileRelease(0x127);
        fileRelease(0x125);
    }
    if ((arg0->unkB0 >= 0x35) && (arg0->unkAA == 0)) {
        arg0->unkAA = fileLoadThrottled(arg0, 0x128, 0);
    }
    if (arg0->unkB0 == 0x32) {
        sndPlay(0x82);
    }
    if (arg1[arg0->unkAB + 1]->unk30->unkB == 0xFF) {
        arg0->unkB0 = 0;
        gobjSetMidProc(arg0, obj056AddLetters);
        return;
    }
    arg1[arg0->unkAB + 1]->unk30->unkB = (u32)(mathSinTbl13((s16)((arg0->unkB0++ << 6) / 4)) * 255.0f);
}
#undef obj056AddLetters

#define gobjCollectDobjs gobjCollectDobjs__obj056AddLetters
#define obj056AddSprite obj056AddSprite__obj056AddLetters
#define obj056LettersColor obj056LettersColor__obj056AddLetters
struct obj056LettersColor_Struct {
    u8 pad0[0xAB];
    u8 unkAB;
    u8 pad1[0xB0 - 0xAC];
    s16 unkB0;
};
void obj056LettersColor(struct obj056LettersColor_Struct *arg0, s32 arg1);

extern void obj056AddSprite(void *, s32, s32, s32, s32, s32, s32, s8 *);
extern s32 gobjCollectDobjs(void *);

void obj056AddLetters(struct obj056AddLetters_Struct *arg0, struct obj056AddLetters_Obj **arg1) {
    s8 sp3F;

    sp3F = 0;
    if (arg0->unkB0++ > 0x20) {
        obj056AddSprite(arg0, 0x20, 0x5A, 0xFF, 0xFF, 0xFF, 8, &sp3F);
        obj056AddSprite(arg0, 0x40, 0x5A, 0xFF, 0xFF, 0xFF, 9, &sp3F);
        obj056AddSprite(arg0, 0x60, 0x5A, 0xFF, 0xFF, 0xFF, 10, &sp3F);
        obj056AddSprite(arg0, 0x80, 0x5A, 0xFF, 0xFF, 0xFF, 11, &sp3F);
        obj056AddSprite(arg0, 0xA0, 0x5A, 0xFF, 0xFF, 0xFF, 12, &sp3F);
        obj056AddSprite(arg0, 0xC0, 0x5A, 0xFF, 0xFF, 0xFF, 13, &sp3F);
        obj056AddSprite(arg0, 0xE0, 0x5A, 0xFF, 0xFF, 0xFF, 14, &sp3F);
        obj056AddSprite(arg0, 0x100, 0x5A, 0xFF, 0xFF, 0xFF, 15, &sp3F);
        obj056AddSprite(arg0, 0x20, 0x5A, 0xFF, 0xFF, 0xFF, 0, &sp3F);
        obj056AddSprite(arg0, 0x40, 0x5A, 0xFF, 0xFF, 0xFF, 1, &sp3F);
        obj056AddSprite(arg0, 0x60, 0x5A, 0xFF, 0xFF, 0xFF, 2, &sp3F);
        obj056AddSprite(arg0, 0x80, 0x5A, 0xFF, 0xFF, 0xFF, 3, &sp3F);
        obj056AddSprite(arg0, 0xA0, 0x5A, 0xFF, 0xFF, 0xFF, 4, &sp3F);
        obj056AddSprite(arg0, 0xC0, 0x5A, 0xFF, 0xFF, 0xFF, 5, &sp3F);
        obj056AddSprite(arg0, 0xE0, 0x5A, 0xFF, 0xFF, 0xFF, 6, &sp3F);
        obj056AddSprite(arg0, 0x100, 0x5A, 0xFF, 0xFF, 0xFF, 7, &sp3F);
        gobjCollectDobjs(arg0);
        arg1[arg0->unkAB]->unk30->unk4 = 0x140;
        arg1[arg0->unkAB]->unk30->unk6 = 0x100;
        arg0->unkB0 = 0xF0;
        gobjSetMidProc(arg0, obj056LettersColor);
    }
}
#undef gobjCollectDobjs
#undef obj056AddSprite
#undef obj056LettersColor

#define obj056LettersColor_Struct obj056LettersColor_Struct__obj056LettersColor
#define obj056LettersStepA obj056LettersStepA__obj056LettersColor
struct obj056LettersColor_Sub {
    u8 pad0[0x8];
    u8 unk8;
    u8 unk9;
    u8 unkA;
    u8 padB;
    u8 unkC;
    u8 unkD;
    u8 unkE;
};
struct obj056LettersColor_Obj {
    u8 pad0[0x30];
    struct obj056LettersColor_Sub *unk30;
};
struct obj056LettersColor_Struct {
    u8 pad0[0xAB];
    u8 unkAB;
    u8 pad1[0xB0 - 0xAC];
    s16 unkB0;
};

extern void obj056LettersStepA();

void obj056LettersColor(struct obj056LettersColor_Struct *arg0, s32 arg1) {
    s32 var_a2;
    s32 var_a3;
    u8 temp_v0;
    s32 temp_v1;
    s16 temp_v0_3;

    var_a2 = 2;
    var_a3 = 2;
    do {
        temp_v1 = var_a3 * 4;
        temp_v0 = ((u8 *) arg0)[0xB1];
        var_a2 = (var_a2 + 1) & 0xFF;
        var_a3 = var_a2;
        (*(struct obj056LettersColor_Obj **)(arg1 + (arg0->unkAB * 4) + temp_v1))->unk30->unkA = temp_v0;
        (*(struct obj056LettersColor_Obj **)(arg1 + (arg0->unkAB * 4) + temp_v1))->unk30->unk9 = temp_v0;
        (*(struct obj056LettersColor_Obj **)(arg1 + (arg0->unkAB * 4) + temp_v1))->unk30->unk8 = temp_v0;
        temp_v0 = ((u8 *) arg0)[0xB1];
        (*(struct obj056LettersColor_Obj **)(arg1 + (arg0->unkAB * 4) + temp_v1))->unk30->unkE = temp_v0;
        (*(struct obj056LettersColor_Obj **)(arg1 + (arg0->unkAB * 4) + temp_v1))->unk30->unkD = temp_v0;
        (*(struct obj056LettersColor_Obj **)(arg1 + (arg0->unkAB * 4) + temp_v1))->unk30->unkC = temp_v0;
    } while (var_a2 < 0xA);
    temp_v0_3 = arg0->unkB0;
    if (temp_v0_3 == 0) {
        arg0->unkB0 = 0;
        gobjSetMidProc(arg0, obj056LettersStepA, var_a2);
        return;
    }
    arg0->unkB0 = temp_v0_3 - 4;
}
#undef obj056LettersColor_Struct
#undef obj056LettersStepA

#define obj056LettersStepB obj056LettersStepB__obj056LettersStepA
struct obj056LettersStepB_Struct {
    u8 pad[0xAB];
    u8 unkAB;
    u8 padAC[4];
    s16 unkB0;
};
struct obj056LettersStepB_StructObj {
    u8 pad[0x30];
    s16 *unk30;
};
void obj056LettersStepB(struct obj056LettersStepB_Struct *arg0, struct obj056LettersStepB_StructObj **arg1);

struct obj056LettersStepA_Struct {
    u8 pad0[0xAB];
    u8 unkAB;
    u8 pad1[4];
    s16 unkB0;
};
struct obj056LettersStepA_Inner {
    u8 pad0[0x30];
    s16 *unk30;
};

void obj056LettersStepA(struct obj056LettersStepA_Struct *arg0, u8 *arg1) {
    u8 i;
    s16 *p;

    if (arg0->unkB0++ < 6) {
        i = 2;
        do {
            p = (*(struct obj056LettersStepA_Inner **)((s32)arg1 + arg0->unkAB * 4 + i * 4))->unk30;
            i++;
            p[1] += 1;
        } while (i < 10);
        return;
    }
    arg0->unkB0 = 0;
    gobjSetMidProc(arg0, obj056LettersStepB);
}
#undef obj056LettersStepB

#define obj056LettersStepB_Struct obj056LettersStepB_Struct__obj056LettersStepB
#define obj056LettersStepB_StructObj obj056LettersStepB_StructObj__obj056LettersStepB
#define obj056FadeOut obj056FadeOut__obj056LettersStepB
struct obj056LettersStepB_Struct {
    u8 pad[0xAB];
    u8 unkAB;
    u8 padAC[4];
    s16 unkB0;
};
struct obj056LettersStepB_StructObj {
    u8 pad[0x30];
    s16 *unk30;
};


extern u16 D_801BBC20;
extern void obj056FadeOut();

void obj056LettersStepB(struct obj056LettersStepB_Struct *arg0, struct obj056LettersStepB_StructObj **arg1) {
    s16 *temp;
    s32 index;
    s32 i;

    if (arg0->unkB0++ < 8) {
        i = 2;
        index = 2;
        if ((s32)D_801BBC20 % 3 == 0) {
            do {
                i = (i + 1) & 0xFF;
                temp = (arg1 + arg0->unkAB)[index]->unk30;
                index = i;
                *temp += 1;
            } while (i < 10);
        }
    } else {
        arg0->unkB0 = 0xF8;
        gobjSetMidProc(arg0, obj056FadeOut);
    }
}
#undef obj056LettersStepB_Struct
#undef obj056LettersStepB_StructObj
#undef obj056FadeOut

#define obj056LettersColor_Obj obj056LettersColor_Obj__obj056FadeOut
#define obj056LettersColor_Struct obj056LettersColor_Struct__obj056FadeOut
#define obj056LettersColor_Sub obj056LettersColor_Sub__obj056FadeOut
#define obj056SetRepeat obj056SetRepeat__obj056FadeOut
struct obj056LettersColor_Sub {
    u8 pad0[0x8];
    u8 unk8;
    u8 unk9;
    u8 unkA;
    u8 padB;
    u8 unkC;
    u8 unkD;
    u8 unkE;
};
struct obj056LettersColor_Obj {
    u8 pad0[0x30];
    struct obj056LettersColor_Sub *unk30;
};
struct obj056LettersColor_Struct {
    u8 pad0[0xAB];
    u8 unkAB;
    u8 pad1[0xB0 - 0xAC];
    s16 unkB0;
};
typedef struct obj056SetRepeat_Struct {
    u8 pad0[0x90];
    u8 unk90;
    u8 pad91[0xB0 - 0x91];
    s16 unkB0;
} obj056SetRepeat_Struct;
void obj056SetRepeat(obj056SetRepeat_Struct *arg0, s32 arg1);


#define ENTRY(n) (arg1[arg0->unkAB + (n)]->unk30)
void obj056FadeOut(struct obj056LettersColor_Struct *arg0, struct obj056LettersColor_Obj **arg1) {
    struct obj056LettersColor_Sub *b;
    u8 i;
    b = ENTRY(1);
    if (b->padB != 0) {
        b->padB = arg0->unkB0 * 4;
        for (i=2; i<10; i++) {
            ENTRY(i)->unk8 = (0xFF - arg0->unkB0) * 2;
        }
        for (i=10; i<18; i++) {
            ENTRY(i)->unkC = 0xFF - arg0->unkB0;
            ENTRY(i)->unkD = 0xFF - arg0->unkB0;
            ENTRY(i)->unkE = 0xFF - arg0->unkB0;
        }
        for (i=10; i<18; i++) {
            s32 t = arg0->unkB0 * 4;
            ENTRY(i)->unkE = t;
            ENTRY(i)->unkD = t;
            ENTRY(i)->unkC = t;
        }
        arg0->unkB0--;
        return;
    }
    arg0->unkB0 = 0;
    gobjSetMidProc(arg0, obj056SetRepeat);
}
#undef obj056LettersColor_Obj
#undef obj056LettersColor_Struct
#undef obj056LettersColor_Sub
#undef obj056SetRepeat

void func_801FE9FC(void) {}

#define obj056SetRepeat_Struct obj056SetRepeat_Struct__obj056SetRepeat
#define obj056Leave obj056Leave__obj056SetRepeat

extern void joySetRepeat(u32 a0, s32 a1, s32 a2, s32 a3);
extern void obj056Leave();

typedef struct obj056SetRepeat_Struct {
    u8 pad0[0x90];
    u8 unk90;
    u8 pad91[0xB0 - 0x91];
    s16 unkB0;
} obj056SetRepeat_Struct;

void obj056SetRepeat(obj056SetRepeat_Struct *arg0, s32 arg1)
{
  s16 temp_v0;
  u32 flag;
  temp_v0 = arg0->unkB0;
  flag = temp_v0 >= 0x1F;
  arg0->unkB0 = temp_v0 + 1;
  temp_v0 = 0;
  if (flag != temp_v0)
  {
    joySetRepeat(0x0C000C00, 0xA, 3, 0);
    arg0->unkB0 = 0;
    arg0->unk90 = 0;
    gobjSetMidProc(arg0, obj056Leave);
  }
}
#undef obj056SetRepeat_Struct
#undef obj056Leave


extern void sndPlay2(s32);
extern void joyResetRepeatAll(void);
extern s32 roomRequestChange(u8, u16, u8, u8, u8);
extern s16 D_80089356;

struct obj056Leave_Struct {
    u8 pad[0xB0];
    s16 unkB0;
};

void obj056Leave(struct obj056Leave_Struct *arg0, s32 arg1) {
    if (arg0->unkB0++ >= 0x33) {
        sndPlay2(0xA);
        D_80089356 = 0;
        joyResetRepeatAll();
        roomRequestChange(0xE, 0x73, 1, 1, 0);
    }
}

