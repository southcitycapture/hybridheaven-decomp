#include "common.h"
struct battleUpdatePowerStocks_Struct {
    u8 pad0[0xE];
    u16 unkE;
    u8 pad1[0x48 - 0x10];
    u16 unk48;
};
extern struct battleUpdatePowerStocks_Struct gPlayerParams;
extern u8 gGameWork[];
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
struct battleFighterSetFactor308_Struct {
    u8 pad0[0x30];
    u32 pad30 : 9;
    u32 unk30 : 2;
    u32 pad30b : 21;
    u8 pad1[0x75 - 0x34];
    u8 unk75;
    u8 pad2[0x8A - 0x76];
    u16 unk8A;
    s16 unk8C;
    u8 pad3[2];
    u16 unk90;
    u16 unk92;
    u16 unk94;
    u8 pad4[0x308 - 0x96];
    f32 unk308;
};
void battleFighterSetFactor308(struct battleFighterSetFactor308_Struct *arg0);
struct battleFighterResetParts_Struct {
    u8 b[12];
};
struct battleFighterResetParts_Obj {
    s16 unk0;
    u8 pad2[0x2AC - 2];
    struct battleFighterResetParts_Struct unk2AC;
    s16 unk2B8[6];
    s16 unk2C4[6];
    u8 unk2D0;
};
void battleFighterResetParts(struct battleFighterResetParts_Obj *arg0);


typedef struct battleFighterInitEnemy_StructEnt {
    s8 unk0;
    u8 unk1;
    s16 unk2;
    u8 unk4;
    u8 unk5;
} battleFighterInitEnemy_StructEnt;

typedef struct battleFighterInitEnemy_StructV6 {
    s16 v[6];
} battleFighterInitEnemy_StructV6;

typedef struct battleFighterInitEnemy_StructTbl {
    u8 pad0[0xC];
    u16 unkC;
    u8 unkE;
    u8 padF;
    u16 unk10;
    u8 unk12;
    u8 pad13;
    u16 unk14;
    s16 unk16;
    u16 unk18;
    s16 unk1A;
    u16 unk1C;
    s16 unk1E;
    u16 unk20;
    s16 unk22;
    u8 unk24;
    s8 unk25;
    u8 unk26;
    u8 unk27[6];
    s8 unk2D[6];
    u8 unk33[6];
    s8 unk39[6];
    u8 pad3F;
    battleFighterInitEnemy_StructV6 unk40;
    u8 pad4C[2];
    u16 unk4E;
    s8 unk50;
    s8 unk51;
    s16 unk52;
    u8 unk54;
    u8 unk55;
    u8 pad56;
    u8 unk57;
    u8 unk58;
    u8 unk59;
    u8 unk5A;
    u8 pad5B[0x66 - 0x5B];
    u8 unk66[29];
    u8 unk83[29];
} battleFighterInitEnemy_StructTbl;

typedef struct battleFighterInitEnemy_StructObj {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    u8 pad6[2];
    s16 unk8;
    s16 unkA;
    u8 padC[4];
    f32 unk10;
    f32 unk14;
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[0x46 - 0x24];
    s16 unk46;
    u8 pad48[2];
    s16 unk4A;
    u8 pad4C[2];
    u16 unk4E;
    u16 unk50;
    u16 unk52;
    u16 unk54;
    u8 pad56[2];
    u16 unk58;
    u16 unk5A;
    u16 unk5C;
    u8 pad5E[4];
    u16 unk62;
    u16 unk64;
    u8 pad66[0x82 - 0x66];
    s16 unk82[6];
    s16 unk8E[6];
    u8 pad9A[0xA2 - 0x9A];
    u8 unkA2;
    u8 unkA3;
    u8 unkA4;
    u8 unkA5;
    u8 padA6[2];
    battleFighterInitEnemy_StructEnt ent[0x56];
    u8 pad2AC[0x2C4 - 0x2AC];
    battleFighterInitEnemy_StructV6 unk2C4;
    u8 pad2D0[0x310 - 0x2D0];
    s16 unk310;
    u8 pad312[0x332 - 0x312];
    u8 unk332;
    u8 pad333;
    battleFighterInitEnemy_StructTbl *unk334;
    u8 pad338[0x384 - 0x338];
    u8 unk384;
    u8 unk385;
    u8 unk386;
    u8 unk387;
    u8 unk388;
    u8 unk389;
    u8 unk38A;
    u8 unk38B;
    u8 unk38C;
    u8 unk38D;
    u8 unk38E;
    u8 unk38F;
    u8 pad390[0x395 - 0x390];
    s8 unk395;
} battleFighterInitEnemy_StructObj;

typedef struct battleFighterInitEnemy_StructArg {
    u8 pad0[0x36];
    u16 unk36;
} battleFighterInitEnemy_StructArg;

typedef struct battleFighterInitEnemy_StructDC {
    u16 unk0;
    u8 pad2[6];
    u16 unk8;
    u8 padA[4];
    u16 unkE;
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u16 unk16;
    u16 unk18;
    u16 unk1A;
    u16 unk1C;
    u16 unk1E;
    u16 unk20;
    u16 unk22;
    u16 unk24;
    u16 unk26;
    u8 pad28[0x40 - 0x28];
    u16 unk40;
    u16 unk42;
    u16 unk44;
    u16 unk46;
} battleFighterInitEnemy_StructDC;

typedef struct battleFighterInitEnemy_StructGS {
    u8 pad0[0x1D];
    u8 unk1D;
    u8 pad1E[0xDC - 0x1E];
    battleFighterInitEnemy_StructArg *unkDC;
} battleFighterInitEnemy_StructGS;

#define DCX ((battleFighterInitEnemy_StructDC *)&gPlayerParams)
#define GX ((battleFighterInitEnemy_StructGS *)gGameWork)

extern battleFighterInitEnemy_StructTbl D_8023C940[];
extern battleFighterInitEnemy_StructEnt D_8023E314;
extern u8 D_801BBC0D;
void battleSetAttackPartExpForLevel(void *);

#define DPRINT(args)

void battleFighterInitEnemy(battleFighterInitEnemy_StructArg *self) {
    battleFighterInitEnemy_StructObj *o;
    battleFighterInitEnemy_StructObj *e;
    u8 moveid;
    u8 mode;
    s16 i;
    s16 avg;
    s16 *p;

    s8 *q;
    u8 *r;


    battleFighterInitEnemy_StructEnt ent;
    s16 avgB;
    u8 *rB;
    u8 *r2;
    if (self == GX->unkDC) {
        o = (battleFighterInitEnemy_StructObj *)D_801BC03C;
    } else {
        o = (battleFighterInitEnemy_StructObj *)D_801BC3D8;
    }
    if (o == (battleFighterInitEnemy_StructObj *)(gGameWork + 0x44C)) {
        e = (battleFighterInitEnemy_StructObj *)D_801BC3D8;
    } else {
        e = (battleFighterInitEnemy_StructObj *)D_801BC03C;
    }
    ent = D_8023E314;
    o->unk334 = D_8023C940;
    i = 0;
    if (self->unk36 != o->unk334->unk4E) {
        do {
            o->unk334++;
            i++;
            if (self->unk36 == o->unk334->unk4E) {
                break;
            }
        } while (i < 41);
    }
    if (i >= 41) {
        DPRINT(("no data %d\n", self->unk36));
    }
    o->unk395 = i;
    o->unk0 = DCX->unk0 * o->unk334->unk1E / 100;
    if (o->unk0 > o->unk334->unk1C) {
        o->unk0 = o->unk334->unk1C;
    }
    o->unk2 = o->unk46 = o->unk0;
    o->unk8 = DCX->unk8 + o->unk334->unk22;

    if (o->unk8 > o->unk334->unk20) {
        o->unk8 = o->unk334->unk20;

    }
    o->unkA = o->unk8;
    o->unk4 = DCX->unkE + o->unk334->unk25;
    if (o->unk4 > o->unk334->unk24) {
        o->unk4 = o->unk334->unk24;
    }

    o->unk4 *= 100;
    o->unk4E = o->unk58 = DCX->unk42 * o->unk334->unkE / 100;
    if (o->unk58 > o->unk334->unkC) {
        o->unk4E = o->unk58 = o->unk334->unkC;
    }
    mode = GX->unk1D;
    if (mode) {
        DPRINT(("mode %d\n", mode));
    }
    o->unk50 = o->unk5A = DCX->unk40 * o->unk334->unk12 / 100;
    if (o->unk5A > o->unk334->unk10) {
        o->unk50 = o->unk5A = o->unk334->unk10;
    }
    o->unk54 = o->unk5C = DCX->unk46 + o->unk334->unk16;
    if (o->unk5C > o->unk334->unk14) {
        o->unk54 = o->unk5C = o->unk334->unk14;
    }
    o->unk52 = DCX->unk44 + o->unk334->unk1A;
    if (o->unk52 > o->unk334->unk18) {
        o->unk52 = o->unk334->unk18;
    }

    avg = (DCX->unk26 + DCX->unk1E + DCX->unk20 + DCX->unk22 + DCX->unk24) / 5;
    p = o->unk82;
    r = o->unk334->unk27;
    q = o->unk334->unk2D;
    i = 0;
    do {
        if (i == 0) {
            *p = *q + DCX->unk1C;
        } else {
            *p = *q + avg;
        }
        i++;
        if (*r < *p) {
            *p = *r;
        }
        r++;
        if (*p < 1) {
            *p = 1;
        }
        p++;
        q++;
    } while (i < 6);
    avgB = (DCX->unk1A + DCX->unk12 + DCX->unk14 + DCX->unk16 + DCX->unk18) / 5;
    i = 0;
    p = o->unk8E;
    r = o->unk334->unk33;
    q = o->unk334->unk39;
    do {
        if (i == 0) {
            *p = *q + DCX->unk10;
        } else {
            *p = *q + avgB;
        }
        i++;
        if (*r < *p) {
            *p = *r;
        }
        r++;
        if (*p < 1) {
            *p = 1;
        }
        p++;
        q++;
    } while (i < 6);

    battleSetAttackPartExpForLevel(o);
    o->unk2C4 = o->unk334->unk40;
    battleFighterResetParts((struct battleFighterResetParts_Obj *)o);

    if (o->unk334->unk4E == 0x11D) {
        o->unk10 = o->unk20 = 1.0f;
        o->unk14 = 0.3f;
        o->unk1C = o->unk18 = 1.0f;
    } else if (o->unk334->unk4E == 0x148) {
        o->unk10 = o->unk20 = 0.6f;
        o->unk14 = 0.3f;
        o->unk1C = o->unk18 = 1.0f;
    } else {
        i = o->unk54 - e->unk54;
        if (i < -100) {
            o->unk10 = 1.4f;
            o->unk14 = 1.0f;
            e->unk14 = 0.5f;
        } else if (i < -60) {
            o->unk10 = 1.2 - (i + 60) * 0.2 / 40.0;
            o->unk14 = 1.0f;
            e->unk14 = 0.8f;
        } else if (i < 0) {
            o->unk10 = 1.0 - i * 0.2 / 60.0;
            o->unk14 = 1.0f;
            e->unk14 = 0.9f;
        } else if (i == 0) {
            o->unk10 = 1.0f;
            e->unk14 = 1.0f;
            o->unk14 = 1.0f;
        } else if (i < 60) {
            o->unk10 = i * 0.1 / 60.0 + 0.9;
            o->unk14 = 0.9f;
            e->unk14 = 1.0f;
        } else if (i < 100) {
            o->unk10 = (100 - i) * 0.1 / 40.0 + 0.8;
            o->unk14 = 0.8f;
            e->unk14 = 1.0f;
        } else {
            o->unk10 = 0.8f;
            o->unk14 = 0.5f;
            e->unk14 = 1.0f;
        }
        o->unk1C = o->unk18 = o->unk20 = o->unk10;
        if (D_801BBC0D == 1U) {
            o->unk10 *= 0.9;
            if (o->unk10 < 0.6) {
                o->unk10 = 0.6f;
            }
        } else if (D_801BBC0D == 2) {
            o->unk10 *= 0.8;
            if (o->unk10 < 0.6) {
                o->unk10 = 0.6f;
            }
        }
        o->unk20 = o->unk10;
    }

    for (i = 0; i < 0x56; i++) {
        o->ent[i] = ent;
        if (i < 0x22) {
            o->ent[i].unk2 = o->unk334->unk26;
        }
    }

    o->unk385 = o->unk388 = o->unk38B = o->unk386 = o->unk389 = o->unk38C = o->unk387 = o->unk38A = o->unk38D = o->unk38E = o->unk38F = 0;
    rB = o->unk334->unk66;
    r2 = o->unk334->unk83;
    for (i = 0; i < 29; i++) {
        moveid = *rB;
        if (moveid != 0x57) {
            if (((i < 0x11 && moveid >= 0x25) ||
                 (i >= 0x11 && i < 0x17 && moveid >= 0x4E && moveid != 0x4E) ||
                 (i >= 0x19 && moveid < 0x3E) ||
                 ((i == 0x17 || i == 0x18) && (moveid < 0x4E || moveid >= 0x3E))) &&
                *r2 < 200) {
                o->ent[moveid].unk2 = *r2;
            } else if (*r2 < 200) {
                if (i < 3) {
                    o->unk385++;
                } else if (i < 6) {
                    o->unk386++;
                } else if (i < 7) {
                    o->unk387++;
                } else if (i < 12) {
                    o->unk388++;
                } else if (i < 16) {
                    o->unk389++;
                } else if (i < 17) {
                    o->unk38A++;
                } else if (i < 20) {
                    o->unk38B++;
                } else if (i < 22) {
                    o->unk38C++;
                } else if (i < 23) {
                    o->unk38D++;
                } else if (i < 25) {
                    o->unk38E++;
                } else {
                    o->unk38F++;
                }
                o->ent[*rB].unk0 = 1;
                o->ent[*rB].unk2 = *r2;
            } else {
                o->ent[moveid].unk2 = 200 - *r2;
            }
        }
        rB++;
        r2++;
    }

    o->unk62 = o->unk334->unk50;
    o->unk64 = o->unk334->unk51;
    if (D_801BBC0D == 1U) {
        o->unk62 = o->unk62 * 1.5;
        o->unk64 = o->unk64 * 1.5;
    } else if (D_801BBC0D == 2) {
        o->unk62 = 2.0 * o->unk62;
        o->unk64 = 2.0 * o->unk64;
    }
    o->unk4A = o->unk8;
    o->unk310 = (s16)(o->unk334->unk52 / 0.0439453125) / 2;
    o->unk332 = o->unk334->unk54;
    battleFighterSetFactor308((struct battleFighterSetFactor308_Struct *)o);
    o->unk384 = o->unk334->unk55;
    o->unkA2 = o->unk334->unk57;
    o->unkA3 = o->unk334->unk58;
    o->unkA4 = o->unk334->unk59;
    o->unkA5 = o->unk334->unk5A;
}
