#define battleCmdCButtonPrintLabels battleCmdCButtonPrintLabels__merge_frozen
#define battleCmdCButtonSetTechEntry battleCmdCButtonSetTechEntry__merge_frozen
#include "common.h"
/* hh-data-storage begin (tools/hh/data_splits.json) */
extern s32 D_80000000;
extern void battleCmdFailMarkInit(void *arg0, s32 arg1);
extern const char D_802405EC[];
extern const char D_802405F4[];
extern const char D_802405FC[];
extern const char D_80240604[];
extern const char D_80240608[];
extern const char D_8024060C[];
extern const char D_80240614[];
extern const char D_80240618[];
extern const char D_80240620[];
extern const char D_80240628[];
extern const char D_80240630[];
extern const char D_80240634[];
extern const char D_80240638[];
extern const char D_80240644[];
extern const char D_8024064C[];
extern const char D_80240654[];
extern const char D_8024065C[];
extern const char D_80240664[];
extern const char D_8024066C[];
extern const char D_80240674[];
extern const char D_802406B4[];
extern const char D_802406B8[];
extern const char D_802406C0[];
extern const char D_802406CC[];
u32 D_8023E530[5] = { 0, (u32)&D_80000000, 0, (u32)battleCmdFailMarkInit, 0 };
s32 D_8023E544 = 0;
s32 D_8023E548 = 0x00020103;
char *D_8023E54C[0x18] = { D_802405EC, D_802405F4, D_802405FC, D_80240604, D_80240608, D_8024060C, D_80240614, D_80240618, D_80240620, D_80240628, D_80240630, D_80240634, D_80240638, D_80240644, D_8024064C, D_80240654, D_8024065C, D_80240664, D_8024066C, D_80240674, D_802406B4, D_802406B8, D_802406C0, D_802406CC };
u32 D_8023E5AC = 0x002D00D3;
u32 D_8023E5B0 = 0xE0F70EF7;
/* hh-data-storage end */
#define D_8023E530 D_8023E530__unit

extern void (*gObj022KindSetupProcs[])(void *, s32);

extern s32 D_8023E544;

s32 battleCmdFailMarkExists(void) {
    if (D_8023E544 != 0) {
        return 1;
    }
    return 0;
}


typedef struct battleCmdFailMarkCreate_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} battleCmdFailMarkCreate_Struct;

s32 objCreate(s32, battleCmdFailMarkCreate_Struct, s32); /* extern */
extern s32 D_801BBC2C;
extern battleCmdFailMarkCreate_Struct D_8023E530;

s32 battleCmdFailMarkCreate(void) {
    if (D_8023E544 == 0) {
        D_8023E544 = objCreate(D_801BBC2C, D_8023E530, 8);
        return 1;
    }
    return 0;
}


struct battleCmdCButtonSetLayout_Struct {
    u8 pad0[0x10];
    s16 unk10;
    s16 unk12;
    s16 unk14;
    s16 unk16;
    u8 unk18;
    u8 unk19;
    u8 unk1A;
    u8 pad1B[0x6A - 0x1B];
    u8 unk6A;
    u8 unk6B;
};

s32 gameFlag1ASet();
extern u8 D_801BCC20;
extern struct battleCmdCButtonSetLayout_Struct D_80240880;
extern s16 D_80240894;

void battleCmdCButtonSetLayout(void) {
    if (D_801BCC20 == 0) {
        D_80240880.unk10 = 0x1A;
        D_80240880.unk12 = 0x34;
        D_80240894 = D_80240880.unk10 + 0x64;
        D_80240880.unk16 = 0x47;
        if (gameFlag1ASet() != 0) {
            D_80240880.unk14 = 0xC8;
            D_80240880.unk16 = 0xC3;
        }
        D_80240880.unk1A = 0;
        D_80240880.unk18 = 3;
        D_80240880.unk19 = 4;
    } else {
        D_80240880.unk10 = 0x105;
        D_80240880.unk12 = 0xA3;
        D_80240894 = D_80240880.unk10 - 0x4B;
        D_80240880.unk16 = 0xAA;
        D_80240880.unk1A = 1;
        D_80240880.unk18 = 0xD;
        D_80240880.unk19 = 0x20;
    }
    D_80240880.unk6A = 0xFF;
    D_80240880.unk6B = 0xFF;
}

#undef battleCmdCButtonSetTechEntry
#define D_8023A398 D_8023A398__battleCmdCButtonSetTechEntry
#define D_8024088C D_8024088C__battleCmdCButtonSetTechEntry


typedef struct battleCmdCButtonSetTechEntry_StructData {
    u8 pad[0xA];
    u8 value;
} battleCmdCButtonSetTechEntry_StructData;

typedef struct battleCmdCButtonSetTechEntry_StructInner {
    u8 pad[0x2D4];
    battleCmdCButtonSetTechEntry_StructData *data;
} battleCmdCButtonSetTechEntry_StructInner;

typedef struct battleCmdCButtonSetTechEntry_StructOuter {
    u8 pad[0x98];
    battleCmdCButtonSetTechEntry_StructInner *inner;
} battleCmdCButtonSetTechEntry_StructOuter;

typedef struct battleCmdCButtonSetTechEntry_StructEntry {
    battleCmdCButtonSetTechEntry_StructData *data;
    u32 pad4;
} battleCmdCButtonSetTechEntry_StructEntry;

typedef struct battleCmdCButtonSetTechEntry_StructTable {
    u8 pad[8];
    battleCmdCButtonSetTechEntry_StructEntry entries[1];
} battleCmdCButtonSetTechEntry_StructTable;

extern battleCmdCButtonSetTechEntry_StructTable *D_8024088C;

u8 battleCmdCButtonSetTechEntry(battleCmdCButtonSetTechEntry_StructOuter *arg0, u8 arg1) {
    battleCmdCButtonSetTechEntry_StructInner *inner;

    inner = arg0->inner;
    inner->data = D_8024088C->entries[arg1].data;
    return inner->data->value;
}

extern s8 D_8023A398(void *, s32);
#undef D_8023A398
#undef D_8024088C
#define battleCmdCButtonSetTechEntry battleCmdCButtonSetTechEntry__merge_frozen


#define D_80240880 D_80240880__battleCmdCButtonFindCode
#define battleCmdCButtonSetLayout_Struct battleCmdCButtonSetLayout_Struct__battleCmdCButtonFindCode
struct battleCmdCButtonSetLayout_Struct {
    u8 pad0[0x10];
    s16 unk10;
    s16 unk12;
    s16 unk14;
    s16 unk16;
    u8 unk18;
    u8 unk19;
    u8 unk1A;
    u8 pad1B[0x6A - 0x1B];
    u8 unk6A;
    u8 unk6B;
};
extern struct battleCmdCButtonSetLayout_Struct D_80240880;


s32 battleCmdCButtonFindCode(u8 arg0) {
    s32 i;
    s32 n;

    n = ((u8 *)&D_80240880)[0x23];
    for (i = 0; i < n; i = (i + 1) & 0xFF) {
        if (arg0 == ((u8 *)&D_80240880)[0x51 + i]) {
            break;
        }
    }
    if (n == i) {
        return 0xFF;
    }
    return i;
}
#undef D_80240880
#undef battleCmdCButtonSetLayout_Struct


extern s32 battlePartIntact(s32, u8);
extern u8 D_8024089B;

struct battleCmdCButtonPartUsable_Struct {
    u8 pad[0x98];
    s32 unk98;
};

s32 battleCmdCButtonPartUsable(struct battleCmdCButtonPartUsable_Struct *arg0, u8 arg1) {
    s32 temp;
    u8 value;

    temp = arg0->unk98;
    value = 2;
    if (D_8024089B == 1) {
        value = 4;
    }
    if ((arg1 == 0) || (arg1 == 2)) {
        return 0;
    }
    if (arg1 == 3) {
        value++;
    }
    if (battlePartIntact(temp, value) != 0) {
        return 1;
    }
    return 0;
}


struct battleCmdCButtonComboUsable_Struct {
    u8 pad0[0x98];
    s32 unk98;
};

extern s32 battleComboCanUse(s32, s32);

s32 battleCmdCButtonComboUsable(struct battleCmdCButtonComboUsable_Struct *arg0, u8 arg1) {
    s32 field;

    field = arg0->unk98;
    return battleComboCanUse(field, ((arg1 + 2) & 0xFF) % 5 & 0xFF);
}


extern u8 D_802408B8[];




s32 battleCmdTableB8Set(u8 arg0) {
    if (D_802408B8[arg0] != 0) {
        return 1;
    }
    return 0;
}


extern s8 func_80243E50(u8, s32, u8, u8);

#define D_80240880 D_80240880__battleCmdCButtonTechKnown
#define battleCmdCButtonSetLayout_Struct battleCmdCButtonSetLayout_Struct__battleCmdCButtonTechKnown
struct battleCmdCButtonSetLayout_Struct {
    u8 pad0[0x10];
    s16 unk10;
    s16 unk12;
    s16 unk14;
    s16 unk16;
    u8 unk18;
    u8 unk19;
    u8 unk1A;
    u8 pad1B[0x6A - 0x1B];
    u8 unk6A;
    u8 unk6B;
};
extern struct battleCmdCButtonSetLayout_Struct D_80240880;

s32 battleCmdCButtonTechKnown(s32 arg0, u8 arg1) {
    s32 p;
    s32 i;
    p = *(s32 *)(arg0 + 0x98);
    i = func_80243E50(((u8 *)&D_80240880)[0x1B], (((u8 *)&D_80240880)[0x1C] - 1) / 2 & 0xFF, ((u8 *)&D_80240880)[0x1D], arg1);
    if (*(u8 *)(p + 0xA8 + i * 6) == 1) {
        return 1;
    }
    return 0;
}
#undef D_80240880
#undef battleCmdCButtonSetLayout_Struct

#define battleCmdCButtonTechKnown battleCmdCButtonTechKnown__battleCmdCButtonCurTechKnown

s32 battleCmdCButtonTechKnown(s32, u8);
extern u8 D_8024089E;

s32 battleCmdCButtonCurTechKnown(s32 a) {
    if (battleCmdCButtonTechKnown(a, D_8024089E) != 0) {
        return 1;
    }
    return 0;
}
#undef battleCmdCButtonTechKnown

extern u8 dobjCreateSprite(s32, s8 *, u16, s16, s16, s16, s16, u16, u16, u8, u16, volatile u16);

extern u8 gobjCollectDobjs(s32);
extern s32 gProcDobjs[];

void battleCmdCButtonCreateIcons(s32 arg0) {
    u8 sp47;
    u8 sp46;

    sp46 = gobjCollectDobjs(arg0);
    dobjCreateSprite((void *) arg0, &sp47, 6, (s16) (D_80240880.unk14 - 8), D_80240880.unk16 - 0x12, 0x10, 0x10, 0, 0, 0xFF, 0x20B, 0);
    dobjCreateSprite((void *) arg0, &sp47, 6, (s16) (D_80240880.unk14 + 2), D_80240880.unk16 - 8, 0x10, 0x10, 0, 0, 0xFF, 0x20B, 2);
    dobjCreateSprite((void *) arg0, &sp47, 6, (s16) (D_80240880.unk14 - 8), D_80240880.unk16 + 2, 0x10, 0x10, 0, 0, 0xFF, 0x20B, 1);
    dobjCreateSprite((void *) arg0, &sp47, 6, (s16) (D_80240880.unk14 - 0x12), D_80240880.unk16 - 8, 0x10, 0x10, 0, 0, 0xFF, 0x20B, 3);
    *(s32 *) ((u8 *) &D_80240880 + 8) = gProcDobjs[sp46];
}

#define D_8023E548 D_8023E548__battleCmdCButtonCreateCodeRows
#define D_80240880 D_80240880__battleCmdCButtonCreateCodeRows
#define battleCmdCButtonSetLayout_Struct battleCmdCButtonSetLayout_Struct__battleCmdCButtonCreateCodeRows
#define B ((u8 *)&D_80240880)
struct battleCmdCButtonSetLayout_Struct {
    u8 pad0[0x10];
    s16 unk10;
    s16 unk12;
    s16 unk14;
    s16 unk16;
    u8 unk18;
    u8 unk19;
    u8 unk1A;
    u8 pad1B[0x6A - 0x1B];
    u8 unk6A;
    u8 unk6B;
};
extern struct battleCmdCButtonSetLayout_Struct D_80240880;
#define B ((u8 *)&D_80240880)

extern s32 D_8023E548;
typedef struct battleCmdCButtonCreateCodeRows_StructEntry {
    u8 pad0[0x38];
    u8 active;
    u8 pad39[0x18];
    u8 value;
} battleCmdCButtonCreateCodeRows_StructEntry;
void battleCmdCButtonCreateCodeRows(s32 arg0) {
    u8 q;
    u8 output;
    u8 saved;
    s32 colors;
    u8 off;
    u8 n;

    off = B[0x20] * 4;
    colors = D_8023E548;
    saved = gobjCollectDobjs(arg0);
    for (n = 0; n < 4; n++) {
    u8 r;
    u8 idx;
    q = ((battleCmdCButtonCreateCodeRows_StructEntry *)(B + off + (s32)n))->value / 10;
    r = ((battleCmdCButtonCreateCodeRows_StructEntry *)(B + off + (s32)n))->value % 10;
    q = (s32)q % 4;
    idx = gobjCollectDobjs(arg0);
    dobjCreateSprite((void *)arg0, &output, 6, 0xE1, (s16)((s32)n * 0x14 + 0x51), 0x10, 0x10, 0, 0, 0xFF, 0x20B, ((u8 *)&colors)[q]);
    dobjCreateSprite((void *)arg0, &output, 6, 0xF2, (s16)((s32)n * 0x14 + 0x51), 0x10, 0x10, 0, 0, 0xFF, 0x20B, ((u8 *)&colors)[r]);
    if (((battleCmdCButtonCreateCodeRows_StructEntry *)(B + off + (s32)n))->active == 0) {
        ((u8 *)gProcDobjs[idx + 1])[0x22] = 0;
        ((u8 *)gProcDobjs[idx])[0x22] = ((u8 *)gProcDobjs[idx + 1])[0x22];
    }
    if (B[0x22] == B[0x20] && (s32)n >= B[0x23] - B[0x20] * 4 - 1) {
        break;
    }
    }
    *(s32 *)(B + 8) = gProcDobjs[saved];
}
#undef B
#undef D_8023E548
#undef D_80240880
#undef battleCmdCButtonSetLayout_Struct

/* Readonly diagnostics, formerly _ro_battleCmdCButtonPrintZMarks.s. */
const u8 D_802405E0[0x8] =
    "%a%p%s\000";
const u8 D_802405E8[0x4] =
    "Z+\000";

extern s32 msgPrintf(s32, s32, s16, void *, ...);
extern void msgClearLines(s32);
extern const u8 D_802405E0[];
extern const u8 D_802405E8[];
#define B ((u8 *)&D_80240880)

void battleCmdCButtonPrintZMarks(u8 arg0) {
    u8 idx = B[0x20] * 4;
    u8 *p;
    s32 i;
    s32 j;

    msgClearLines(8);
    p = B + idx;
    for (i = 0, j = 0; i < 4; j = i) {
        u8 *e = p + j;
        u8 q = e[0x51] / 10;
        if (q >= 4 && e[0x38] != 0) {
            msgPrintf((u8)(j + 4), 0xD1, j * 0x14 + 0x50, D_802405E0, arg0, 4, (s32)D_802405E8);
        }
        i = (i + 1) & 0xFF;
        if (B[0x22] == B[0x20] && j >= B[0x23] - B[0x20] * 4 - 1) {
            break;
        }
    }
}


s32 dobjCreateFillRect(s32 a0, u8 *buf, s32 a2, s32 a3, s32 s4, s32 s5, s32 s6, s32 s7, s32 s8, s32 s9, s32 s10);

void battleCmdCButtonListBackdrop(s32 a0) {
    u8 buf[4];

    dobjCreateFillRect(a0, &buf[3],0x3A, 0x4D, 0xCC, 0x54, 2, 0, 0, 0, 0x66);
}

extern void gobjSetLastDobjColors(void *, s32, s32);

extern s32 D_80240884;

void battleCmdCButtonCreatePageArrows(s32 arg0) {
    u8 sp47;
    u8 sp46;

    sp46 = gobjCollectDobjs(arg0);
    dobjCreateSprite((void *)arg0, &sp47, 0xE6, 0x2E, 0x70, 8, 8, 8, 0, 0xFF, 0x209, 6);
    gobjSetLastDobjColors((void *)arg0, 0x1A, 3);
    dobjCreateSprite((void *)arg0, &sp47, 0x66, 0x10A, 0x70, 8, 8, 0, 0, 0xFF, 0x209, 6);
    gobjSetLastDobjColors((void *)arg0, 0x1A, 3);
    D_80240884 = gProcDobjs[sp46];
}

extern s32 dobjPulseColors(s32, s32, s32, u8, s32, s32, s32);


struct battleCmdCButtonUpdatePageArrows_Obj {
    u8 pad0[0x10];
    struct battleCmdCButtonUpdatePageArrows_Obj *unk10;
    u8 pad14[0x22 - 0x14];
    u8 unk22;
};

struct battleCmdCButtonUpdatePageArrows_Top {
    u8 pad0[0x4];
    struct battleCmdCButtonUpdatePageArrows_Obj *unk4;
    u8 pad8[0x20 - 0x8];
    u8 unk20;
    u8 unk21;
    u8 unk22;
};

void battleCmdCButtonUpdatePageArrows(void) {
    dobjPulseColors((s32)((struct battleCmdCButtonUpdatePageArrows_Top *)&D_80240880)->unk4, 0x180, 5, 0x1A, 1, 3, 0x1A);
    dobjPulseColors((s32)((struct battleCmdCButtonUpdatePageArrows_Top *)&D_80240880)->unk4->unk10, 0, 5, 0x1A, 1, 3, 0x1A);
    if (((struct battleCmdCButtonUpdatePageArrows_Top *)&D_80240880)->unk20 == 0) {
        ((struct battleCmdCButtonUpdatePageArrows_Top *)&D_80240880)->unk4->unk22 = 0;
    } else {
        ((struct battleCmdCButtonUpdatePageArrows_Top *)&D_80240880)->unk4->unk22 = 1;
    }
    if (((struct battleCmdCButtonUpdatePageArrows_Top *)&D_80240880)->unk20 == ((struct battleCmdCButtonUpdatePageArrows_Top *)&D_80240880)->unk22) {
        ((struct battleCmdCButtonUpdatePageArrows_Top *)&D_80240880)->unk4->unk10->unk22 = 0;
        return;
    }
    ((struct battleCmdCButtonUpdatePageArrows_Top *)&D_80240880)->unk4->unk10->unk22 = 1;
}



void battleCmdCButtonPulseCursor(void) {
    if (*(s32 *) &D_80240880 != 0) {
        dobjPulseColors(*(s32 *) &D_80240880, 0x100, 4, D_80240880.unk19, (s32) D_80240880.unk18, 0, 0);
    }
}


extern u8 D_802408A0;

struct battleCmdCButtonRead_Sub {
    u16 unk0;
    u16 unk2;
    u16 unk4;
};

struct battleCmdCButtonRead_Struct {
    u8 pad0[0x94];
    struct battleCmdCButtonRead_Sub *unk94;
};

s32 battleCmdCButtonRead(void *arg0) {
    struct battleCmdCButtonRead_Sub *v0;
    s32 v1 = 0;
    s32 a0;
    s32 a1;

    v0 = ((struct battleCmdCButtonRead_Struct *)arg0)->unk94;
    a1 = v0->unk4;
    if (a1 & 8) {
        v1 = 1;
    }
    if (a1 & 1) {
        v1 = 2;
    }
    a0 = a1 & 2;
    if (a1 & 4) {
        v1 = 3;
    }
    if (a0) {
        v1 = 4;
    }
    if (D_802408A0 == 4 && a0 && (v0->unk2 & 0x2000)) {
        v1 = 5;
    }
    return v1;
}

#define D_8023A3C4 D_8023A3C4__battleCmdCButtonReadCode
#define D_8023A4EC D_8023A4EC__battleCmdCButtonReadCode
#define D_80240880 D_80240880__battleCmdCButtonReadCode
#define battleCmdFailMarkExists battleCmdFailMarkExists__battleCmdCButtonReadCode
#define battleCmdFailMarkCreate battleCmdFailMarkCreate__battleCmdCButtonReadCode
#define battleCmdCButtonSetLayout_Struct battleCmdCButtonSetLayout_Struct__battleCmdCButtonReadCode
struct battleCmdCButtonSetLayout_Struct {
    u8 pad0[0x10];
    s16 unk10;
    s16 unk12;
    s16 unk14;
    s16 unk16;
    u8 unk18;
    u8 unk19;
    u8 unk1A;
    u8 pad1B[0x6A - 0x1B];
    u8 unk6A;
    u8 unk6B;
};
extern struct battleCmdCButtonSetLayout_Struct D_80240880;
s32 battleCmdFailMarkExists(void);
s32 battleCmdFailMarkCreate(void);


typedef struct battleCmdCButtonReadCode_Struct2 {
    u8 pad[2];
    u16 unk2;
    u16 unk4;
} battleCmdCButtonReadCode_Struct2;

typedef struct battleCmdCButtonReadCode_Struct {
    u8 pad[0x94];
    battleCmdCButtonReadCode_Struct2 *unk94;
} battleCmdCButtonReadCode_Struct;

extern s32 D_8023A3C4(u8);
extern s32 D_8023A4EC(u8);

#undef D_8023A3C4
#undef D_8023A4EC
#undef D_80240880
#undef battleCmdFailMarkExists
#undef battleCmdFailMarkCreate
#undef battleCmdCButtonSetLayout_Struct
#define D_8023A3C4 D_8023A3C4__battleCmdCButtonReadCode_305c8d83
#define D_8023A4EC D_8023A4EC__battleCmdCButtonReadCode_305c8d83
#define D_80240880 D_80240880__battleCmdCButtonReadCode_305c8d83
#define battleCmdFailMarkExists battleCmdFailMarkExists__battleCmdCButtonReadCode_305c8d83
#define battleCmdFailMarkCreate battleCmdFailMarkCreate__battleCmdCButtonReadCode_305c8d83
#define battleCmdCButtonSetLayout_Struct battleCmdCButtonSetLayout_Struct__battleCmdCButtonReadCode_305c8d83
#define battleCmdCButtonReadCode_Struct battleCmdCButtonReadCode_Struct__battleCmdCButtonReadCode_305c8d83
#define battleCmdCButtonReadCode_Struct2 battleCmdCButtonReadCode_Struct2__battleCmdCButtonReadCode_305c8d83
struct battleCmdCButtonSetLayout_Struct {
    u8 pad0[0x10];
    s16 unk10;
    s16 unk12;
    s16 unk14;
    s16 unk16;
    u8 unk18;
    u8 unk19;
    u8 unk1A;
    u8 pad1B[0x6A - 0x1B];
    u8 unk6A;
    u8 unk6B;
};
extern struct battleCmdCButtonSetLayout_Struct D_80240880;
s32 battleCmdFailMarkExists(void);
s32 battleCmdFailMarkCreate(void);


typedef struct battleCmdCButtonReadCode_Struct2 {
    u8 pad[2];
    u16 unk2;
    u16 unk4;
} battleCmdCButtonReadCode_Struct2;

typedef struct battleCmdCButtonReadCode_Struct {
    u8 pad[0x94];
    battleCmdCButtonReadCode_Struct2 *unk94;
} battleCmdCButtonReadCode_Struct;

extern u8 D_8023A3C4(u8, u16, void *);
extern s32 D_8023A4EC(u8);

s32 battleCmdCButtonReadCode(void *arg0) {
    battleCmdCButtonReadCode_Struct2 *temp_v0;
    u16 sp22;
    u16 sp20;
    u16 sp1E;
    u8 idx;

    temp_v0 = ((battleCmdCButtonReadCode_Struct *)arg0)->unk94;
    sp1E = 0xFF;
    sp22 = temp_v0->unk4;
    sp20 = temp_v0->unk2;
    if (battleCmdFailMarkExists() != 0) {
        return 0;
    }
    if (D_80240880.unk6A == 0xFF) {
        if (sp22 & 8) {
            sp1E = 0;
        } else if (sp22 & 1) {
            sp1E = 1;
        } else if (sp22 & 4) {
            sp1E = 2;
        } else if (sp22 & 2) {
            sp1E = 3;
        }
        if ((sp20 & 0x2000) || (sp20 & 0x10)) {
            sp1E = sp1E + 4;
        }
        if (sp1E < 0x100) {
            D_80240880.unk6A = sp1E;
        }
        return 0;
    }
    if (D_80240880.unk6B == 0xFF) {
        if (sp22 & 8) {
            sp1E = 0;
        } else if (sp22 & 1) {
            sp1E = 1;
        } else if (sp22 & 4) {
            sp1E = 2;
        } else if (sp22 & 2) {
            sp1E = 3;
        }
        if (sp1E != 0xFF) {
            D_80240880.unk6B = sp1E & 0xFF;
            idx = D_8023A3C4(sp1E + (D_80240880.unk6A * 0xA), sp22, &D_80240880);
            if (idx != 0xFF) {
                if (D_8023A4EC(idx) != 0) {
                    goto ret1;
                }
            }
            D_80240880.unk6A = D_80240880.unk6B = 0xFF;
            battleCmdFailMarkCreate();
            return 0;
        ret1:
            return 1;
        }
    }
    return 0;
}
#undef D_8023A3C4
#undef D_8023A4EC
#undef D_80240880
#undef battleCmdFailMarkExists
#undef battleCmdFailMarkCreate
#undef battleCmdCButtonSetLayout_Struct
#undef battleCmdCButtonReadCode_Struct
#undef battleCmdCButtonReadCode_Struct2
#define D_8023A3C4 D_8023A3C4__battleCmdCButtonReadCode
#define D_8023A4EC D_8023A4EC__battleCmdCButtonReadCode
#define D_80240880 D_80240880__battleCmdCButtonReadCode
#define battleCmdFailMarkExists battleCmdFailMarkExists__battleCmdCButtonReadCode
#define battleCmdFailMarkCreate battleCmdFailMarkCreate__battleCmdCButtonReadCode
#define battleCmdCButtonSetLayout_Struct battleCmdCButtonSetLayout_Struct__battleCmdCButtonReadCode
#undef D_8023A3C4
#undef D_8023A4EC
#undef D_80240880
#undef battleCmdFailMarkExists
#undef battleCmdFailMarkCreate
#undef battleCmdCButtonSetLayout_Struct

/* Readonly diagnostics, formerly D_802405EC.s. */
const char D_802405EC[0x8] =
    "PUNCH\000\000";

/* Readonly diagnostics, formerly D_802405F4.s. */
const char D_802405F4[0x8] =
    "KICK\000\000\000";

/* Readonly diagnostics, formerly D_802405FC.s. */
const char D_802405FC[0x8] =
    "COMBO\000\000";

/* Readonly diagnostics, formerly D_80240604.s. */
const char D_80240604[0x4] =
    "\000\000\000";

/* Readonly diagnostics, formerly D_80240608.s. */
const char D_80240608[0x4] =
    "\000\000\000";

/* Readonly diagnostics, formerly D_8024060C.s. */
const char D_8024060C[0x8] =
    "RIGHT\000\000";

/* Readonly diagnostics, formerly D_80240614.s. */
const char D_80240614[0x4] =
    "\000\000\000";

/* Readonly diagnostics, formerly D_80240618.s. */
const char D_80240618[0x8] =
    "LEFT\000\000\000";

/* Readonly diagnostics, formerly D_80240620.s. */
const char D_80240620[0x8] =
    "UPPER\000\000";

/* Readonly diagnostics, formerly D_80240628.s. */
const char D_80240628[0x8] =
    "MIDDLE\000";

/* Readonly diagnostics, formerly D_80240630.s. */
const char D_80240630[0x4] =
    "LOW";

/* Readonly diagnostics, formerly D_80240634.s. */
const char D_80240634[0x4] =
    "\000\000\000";

/* Readonly diagnostics, formerly D_80240638.s. */
const char D_80240638[0xC] =
    "STRAIGHT\000\000\000";

/* Readonly diagnostics, formerly D_80240644.s. */
const char D_80240644[0x8] =
    "SWING\000\000";

/* Readonly diagnostics, formerly D_8024064C.s. */
const char D_8024064C[0x8] =
    "TURN\000\000\000";

/* Readonly diagnostics, formerly D_80240654.s. */
const char D_80240654[0x8] =
    "PUSH\000\000\000";

/* Readonly diagnostics, formerly D_8024065C.s. */
const char D_8024065C[0x8] =
    "CUSTOM1";

/* Readonly diagnostics, formerly D_80240664.s. */
const char D_80240664[0x8] =
    "CUSTOM2";

/* Readonly diagnostics, formerly D_8024066C.s. */
const char D_8024066C[0x8] =
    "CUSTOM3";

/* Readonly diagnostics, formerly D_80240674.s. */
const char D_80240674[0x4] =
    "SET";

/* Readonly objects, formerly D_80240678.s. */
/* a blank menu label: the functions store it among the label strings */
const u8 D_80240678[0x4] = "";
/* end readonly objects */

/* Readonly diagnostics, formerly _ro_battleCmdCButtonSetLabels.s. */
const u8 D_8024067C[0x8] =
    "COMBO\000\000";

#define gBattleCmdObj gBattleCmdObj__battleCmdCButtonSetLabels
#define D_8023E54C D_8023E54C__battleCmdCButtonSetLabels
#define D_80240678 D_80240678__battleCmdCButtonSetLabels
#define D_8024067C D_8024067C__battleCmdCButtonSetLabels
#define D_80240684 D_80240684__battleCmdCButtonSetLabels
#define D_80240688 D_80240688__battleCmdCButtonSetLabels
#define D_80240690 D_80240690__battleCmdCButtonSetLabels
#define D_8024069C D_8024069C__battleCmdCButtonSetLabels
#define D_802406A0 D_802406A0__battleCmdCButtonSetLabels
#define D_802406A8 D_802406A8__battleCmdCButtonSetLabels
#define D_802406AC D_802406AC__battleCmdCButtonSetLabels
#define D_80240880 D_80240880__battleCmdCButtonSetLabels
#define battleCmdAvailability battleCmdAvailability__battleCmdCButtonSetLabels
#define battleCmdHasTwoPowerStocks battleCmdHasTwoPowerStocks__battleCmdCButtonSetLabels
#define battleCmdOtherFlag19Set battleCmdOtherFlag19Set__battleCmdCButtonSetLabels
#define battleCmdCButtonSetLayout_Struct battleCmdCButtonSetLayout_Struct__battleCmdCButtonSetLabels
#define battleCmdCButtonSetPageLabels_Struct battleCmdCButtonSetPageLabels_Struct__battleCmdCButtonSetLabels
typedef struct battleCmdCButtonSetPageLabels_Struct {
    u8 pad[0xC];
    u8 *unkC;
    u8 pad10[0x10];
    u8 unk20;
    u8 unk21;
    u8 unk22;
    u8 unk23;
    s32 *unk24[4];
} battleCmdCButtonSetPageLabels_Struct;
#define S ((battleCmdCButtonSetPageLabels_Struct *)&D_80240880)
struct battleCmdCButtonSetLayout_Struct {
    u8 pad0[0x10];
    s16 unk10;
    s16 unk12;
    s16 unk14;
    s16 unk16;
    u8 unk18;
    u8 unk19;
    u8 unk1A;
    u8 pad1B[0x6A - 0x1B];
    u8 unk6A;
    u8 unk6B;
};
extern struct battleCmdCButtonSetLayout_Struct D_80240880;
extern s32 battleCmdOtherFlag19Set();
extern s32 battleCmdHasTwoPowerStocks();
extern s32 battleCmdAvailability();
extern s32 gBattleCmdObj;
extern u32 D_8023E54C[];
extern u8 D_80240678[];
extern const u8 D_8024067C[];
extern u8 D_80240684[];
extern const u8 D_80240688[];
extern const u8 D_80240690[];
extern u8 D_8024069C[];
extern const u8 D_802406A0[];
extern u8 D_802406A8[];
extern const u8 D_802406AC[];

typedef struct battleCmdCButtonSetLabels_Struct {
    u8 pad0[0x24];
    u8 *unk24[5];
} battleCmdCButtonSetLabels_Struct;

#define S (((battleCmdCButtonSetLabels_Struct *)&D_80240880)->unk24)

void battleCmdCButtonSetLabels(u8 arg0) {
    u8 i;
    s32 j;
    u32 *src;

    src = &D_8023E54C[(u8)(arg0 * 4)];
    for (i = 0; i < 4; i++) {
        j = i;
        S[i] = (u8 *)src[j];
    }
    if (arg0 == 0) {
        if (battleCmdHasTwoPowerStocks(gBattleCmdObj) == 0) {
            S[2] = D_80240678;
        } else {
            S[2] = D_8024067C;
        }
        if (battleCmdOtherFlag19Set(gBattleCmdObj) != 0) {
            S[0] = D_80240684;
            S[1] = D_80240688;
            S[2] = D_80240690;
        }
        if (gameFlag1ASet() != 0) {
            j = battleCmdAvailability(gBattleCmdObj);
            if (!(j & 1)) {
                S[2] = D_8024069C;
                S[1] = D_8024069C;
                S[0] = S[1];
            }
            if (j & 2) {
                S[3] = D_802406A0;
            } else {
                S[3] = D_802406A8;
            }
        }
    }
    if (arg0 == 4) {
        S[4] = D_802406AC;
    }
}
#undef S
#undef gBattleCmdObj
#undef D_8023E54C
#undef D_80240678
#undef D_8024067C
#undef D_80240684
#undef D_80240688
#undef D_80240690
#undef D_8024069C
#undef D_802406A0
#undef D_802406A8
#undef D_802406AC
#undef D_80240880
#undef battleCmdAvailability
#undef battleCmdHasTwoPowerStocks
#undef battleCmdOtherFlag19Set
#undef battleCmdCButtonSetLayout_Struct
#undef battleCmdCButtonSetPageLabels_Struct

void func_8023B140(void) {
}

/* Readonly objects, formerly D_80240684.s. */
/* a blank menu label: the functions store it among the label strings */
const u8 D_80240684[0x4] = "";
/* end readonly objects */

/* Readonly diagnostics, formerly D_80240688.s. */
const u8 D_80240688[0x8] =
    "KICK\000\000\000";

/* Readonly diagnostics, formerly D_80240690.s. */
const u8 D_80240690[0xC] =
    "TECHNIQUE\000\000";

/* Readonly objects, formerly D_8024069C.s. */
/* a blank menu label: the functions store it among the label strings */
const u8 D_8024069C[0x4] = "";
/* end readonly objects */

/* Readonly diagnostics, formerly D_802406A0.s. */
const u8 D_802406A0[0x8] =
    "ITEM\000\000\000";

/* Readonly objects, formerly D_802406A8.s. */
/* a blank menu label: the functions store it among the label strings */
const u8 D_802406A8[0x4] = "";
/* end readonly objects */

/* Readonly diagnostics, formerly D_802406AC.s. */
const u8 D_802406AC[0x8] =
    "COMBO\000\000";

/* Readonly diagnostics, formerly D_802406B4.s. */
const char D_802406B4[0x4] =
    "\000\000\000";

/* Readonly diagnostics, formerly D_802406B8.s. */
const char D_802406B8[0x8] =
    "KICK\000\000\000";

/* Readonly diagnostics, formerly D_802406C0.s. */
const char D_802406C0[0xC] =
    "TECHNIQUE\000\000";

/* Readonly diagnostics, formerly D_802406CC.s. */
const char D_802406CC[0x4] =
    "\000\000\000";

#undef B
#undef battleCmdCButtonPrintLabels
/* Readonly diagnostics, formerly _ro_battleCmdCButtonPrintLabels.s. */
const u8 D_802406D0[0x8] =
    "%a%s\000\000\000";

#define D_8001B204 D_8001B204__battleCmdCButtonPrintLabels
#define D_8023A4AC D_8023A4AC__battleCmdCButtonPrintLabels
#define D_8023E5AC D_8023E5AC__battleCmdCButtonPrintLabels
#define D_8023E5B0 D_8023E5B0__battleCmdCButtonPrintLabels
#define D_802406D0 D_802406D0__battleCmdCButtonPrintLabels
#define D_80240880 D_80240880__battleCmdCButtonPrintLabels
#define battleCmdCButtonSetLayout_Struct battleCmdCButtonSetLayout_Struct__battleCmdCButtonPrintLabels
#define battleCmdCButtonPartUsable battleCmdCButtonPartUsable__battleCmdCButtonPrintLabels
#define battleCmdCButtonPartUsable_Struct battleCmdCButtonPartUsable_Struct__battleCmdCButtonPrintLabels
#define battleCmdCButtonTechKnown battleCmdCButtonTechKnown__battleCmdCButtonPrintLabels
#define B ((u8 *)&D_80240880)
struct battleCmdCButtonSetLayout_Struct {
    u8 pad0[0x10];
    s16 unk10;
    s16 unk12;
    s16 unk14;
    s16 unk16;
    u8 unk18;
    u8 unk19;
    u8 unk1A;
    u8 pad1B[0x6A - 0x1B];
    u8 unk6A;
    u8 unk6B;
};
extern struct battleCmdCButtonSetLayout_Struct D_80240880;
#define B ((u8 *)&D_80240880)
struct battleCmdCButtonPartUsable_Struct {
    u8 pad[0x98];
    s32 unk98;
};
s32 battleCmdCButtonPartUsable(struct battleCmdCButtonPartUsable_Struct *arg0, u8 arg1);
s32 battleCmdCButtonTechKnown(s32 arg0, u8 arg1);

typedef struct { s8 v[4]; } battleCmdCButtonPrintLabels_S4;
extern const u8 D_802406D0[];
extern battleCmdCButtonPrintLabels_S4 D_8023E5AC;
extern battleCmdCButtonPrintLabels_S4 D_8023E5B0;
extern s32 D_8023A4AC(void *, u8);
extern s32 D_8001B204(s32, s16, s16, void *, ...);

void battleCmdCButtonPrintLabels(void *arg0, u8 arg1) {
    battleCmdCButtonPrintLabels_S4 sp5C;
    battleCmdCButtonPrintLabels_S4 sp58;
    u8 v;
    s32 i;
    s16 s2;

    sp5C = D_8023E5AC;
    sp58 = D_8023E5B0;
    s2 = arg1 - 0x96;
    if (s2 < 0) {
        s2 = 0;
    }
    for (i = 0; i < 4; i = (i + 1) & 0xFF) {
        if ((B[0x20] == 3) && (battleCmdCButtonTechKnown((s32)arg0, i) == 0)) {
            v = (u8)s2;
        } else if ((B[0x20] == 4) && (D_8023A4AC(arg0, i) == 0)) {
            v = (u8)s2;
        } else if ((B[0x20] == 1) && (battleCmdCButtonPartUsable(arg0, i) == 0)) {
            v = (u8)s2;
        } else {
            v = (u8)arg1;
        }
        D_8001B204(i & 0xFF, sp5C.v[i] + D_80240880.unk14 + 0x3E8, sp58.v[i] + D_80240880.unk16, D_802406D0, v, *(s32 *)(B + i * 4 + 0x24));
    }
}
#undef B
#undef D_8001B204
#undef D_8023A4AC
#undef D_8023E5AC
#undef D_8023E5B0
#undef D_802406D0
#undef D_80240880
#undef battleCmdCButtonSetLayout_Struct
#undef battleCmdCButtonPartUsable
#undef battleCmdCButtonPartUsable_Struct
#undef battleCmdCButtonTechKnown
#define B ((u8 *)&D_80240880)
#define battleCmdCButtonPrintLabels battleCmdCButtonPrintLabels__merge_frozen

#define D_802406D8 D_802406D8__battleCmdCButtonSetPageLabels

typedef struct battleCmdCButtonSetPageLabels_StructEntry {
    s32 unk0;
    s32 **unk4;
} battleCmdCButtonSetPageLabels_StructEntry;

typedef struct battleCmdCButtonSetPageLabels_Struct {
    u8 pad[0xC];
    u8 *unkC;
    u8 pad10[0x10];
    u8 unk20;
    u8 unk21;
    u8 unk22;
    u8 unk23;
    s32 *unk24[4];
} battleCmdCButtonSetPageLabels_Struct;

extern s32 D_802406D8[];

#define S ((battleCmdCButtonSetPageLabels_Struct *)&D_80240880)

void battleCmdCButtonSetPageLabels(void) {
    battleCmdCButtonSetPageLabels_StructEntry *sp1C;
    u8 sp1B;
    u8 i;
    s32 j;

    sp1C = (battleCmdCButtonSetPageLabels_StructEntry *)(S->unkC + 4);
    sp1B = S->unk20 * 4;
    msgClearLines(4);
    for (i = 0; i < 4; i++) {
        S->unk24[i] = D_802406D8;
    }
    for (i = 0; i < 4; i++) {
        j = i;
        S->unk24[i] = (s32 *) **(sp1C + sp1B)[j].unk4;
        if (S->unk20 == S->unk22 && j >= S->unk23 - S->unk20 * 4 - 1) {
            break;
        }
    }
}
#undef S
#undef D_802406D8

/* Readonly objects, formerly D_802406D8.s. */
/* a blank menu label: the functions store it among the label strings */
const u8 D_802406D8[0x4] = "";
/* end readonly objects */

/* Readonly diagnostics, formerly _ro_battleCmdCButtonPrintTechRows.s. */
const u8 D_802406DC[0x8] =
    "%a%m%s\000";
const u8 D_802406E4[0x4C] =
    "%p%m%s\000\000"
    "page %d lastpage %d techtotal%d\n\000\000\000\000"
    "Cbutton\244\307\267\350\244\336\244\352! %d %d %d %d\n\000\000";

extern const u8 D_802406DC[];
extern const u8 D_802406E4[];

void battleCmdCButtonPrintTechRows(u8 arg0)
{
  u8 *base;
  u8 *temp_s3;
  u8 *temp_p;
  s32 temp_v3;
  s32 var_s0;
  s32 var_v0;
  base = (u8 *) (&D_80240880);
  temp_v3 = base[0x20];
  temp_v3 = temp_v3 << 2;
 temp_v3 &= 0xFF; temp_s3 = base + temp_v3; var_v0 = 0; var_s0 = 0; do {
    temp_p = temp_s3 + var_v0;
    if (temp_p[0x38] != 0)
    {
      msgPrintf(var_s0 & 0xFF, 0x3F, (s16) ((var_v0 * 0x14) + 0x50), D_802406DC, arg0, 0, *((s32 *) ((base + 0x24) + (var_s0 * 4))));
    }
    else
    {
      msgPrintf(var_s0 & 0xFF, 0x3F, (s16) ((var_v0 * 0x14) + 0x50), D_802406E4, 3, 0, *((s32 *) ((base + 0x24) + ((var_s0 * 2) * 2))));
    }
    var_s0 = (var_s0 + 1) & 0xFF;
    var_v0 = var_s0;
  }
  while (var_s0 < 4);
}



s32 battleCmdCButtonNextLevel(u8 arg0) {
    u8 val;
    s32 ret;

    val = D_802408A0;
    ret = val;
    if (val == 0 && arg0 == 3) {
        return 4;
    }
    if (ret == 3 || ret == 4) {
        return 5;
    }
    val++;
    return val;
}



s32 battleCmdCButtonPrevLevel(void) {
    u8 v;

    v = D_802408A0;
    if (v == 4) {
        return 0;
    }
    v--;
    return v;
}


s32 battleCmdCButtonLevelTest(u8 arg0) {
    if (*((u8 **)&D_802408A0)[arg0] == 0) {
        return 0;
    }
    return 1;
}


void battleCmdCButtonSetLevelChoice(s32 arg0) {
    s32 *ptr = &arg0;
    u8 *base;
    u8 off;

    base = (u8 *) &D_80240880;
    off = base[0x20];
    base[off + 0x1B] = (s8) (arg0 - 1);
}


extern void dobjSetPaletteColors(s32, u8, s32);

void battleCmdCButtonStopPulse(void) {
    if (*(s32 *)&D_80240880 != 0) {
        dobjSetPaletteColors(*(s32 *)&D_80240880, D_80240880.unk18, 1);
    }
}


extern s8 func_8024402C(u8);
extern void battleCmdCButtonCreateCodeRows(s32);
extern void battleCmdCButtonSetPageLabels(void);
extern s8 battleCmdCButtonSetTechEntry(void *, s32);

typedef struct battleCmdCButtonTechListSetup_Ent {
    u8 unk0;
    u8 pad1[7];
} battleCmdCButtonTechListSetup_Ent;

#undef B
#undef battleCmdCButtonSetTechEntry
#define battleCmdCButtonSetTechEntry battleCmdCButtonSetTechEntry__battleCmdCButtonTechListSetup
#define battleCmdCButtonCreateCodeRows battleCmdCButtonCreateCodeRows__battleCmdCButtonTechListSetup
#define battleCmdCButtonSetPageLabels battleCmdCButtonSetPageLabels__battleCmdCButtonTechListSetup
#define battleCmdCButtonTechListSetup_Ent battleCmdCButtonTechListSetup_Ent__battleCmdCButtonTechListSetup
#define B ((u8 *)&D_80240880)
extern void battleCmdCButtonCreateCodeRows(s32);
extern void battleCmdCButtonSetPageLabels(void);
extern s8 battleCmdCButtonSetTechEntry(void *, s32);

typedef struct battleCmdCButtonTechListSetup_Ent {
    u8 unk0;
    u8 pad1[7];
} battleCmdCButtonTechListSetup_Ent;

#undef battleCmdCButtonTechListSetup_Ent
#undef battleCmdCButtonSetTechEntry
#undef battleCmdCButtonCreateCodeRows
#undef battleCmdCButtonSetPageLabels
#define battleCmdCButtonTechListSetup_Ent battleCmdCButtonTechListSetup_Ent__battleCmdCButtonTechListSetup_feab4837
#define battleCmdCButtonSetTechEntry battleCmdCButtonSetTechEntry__battleCmdCButtonTechListSetup_feab4837
#define battleCmdCButtonCreateCodeRows battleCmdCButtonCreateCodeRows__battleCmdCButtonTechListSetup_feab4837
#define battleCmdCButtonSetPageLabels battleCmdCButtonSetPageLabels__battleCmdCButtonTechListSetup_feab4837
extern void battleCmdCButtonCreateCodeRows(s32);
extern void battleCmdCButtonSetPageLabels(void);
extern s8 battleCmdCButtonSetTechEntry(void *, s32);

typedef struct battleCmdCButtonTechListSetup_Ent {
    u8 unk0;
    u8 pad1[7];
} battleCmdCButtonTechListSetup_Ent;

/* arg1: a count byte (also stored at B + 0x23), then 8-byte entries from +4 */
typedef struct battleCmdCButtonTechListSetup_List {
    u8 count;
    u8 pad1[3];
    battleCmdCButtonTechListSetup_Ent ents[1];
} battleCmdCButtonTechListSetup_List;

void battleCmdCButtonTechListSetup(void *arg0, void *arg1) {
    s32 v;
    s32 i;
    battleCmdCButtonTechListSetup_Ent *data;

    D_80240880.unk6A = D_80240880.unk6B = 0xFF;
    *(void **)(B + 0xC) = arg1;
    B[0x23] = *(u8 *)arg1;
    B[0x20] = 0;
    v = B[0x23];
    i = 0;
    B[0x22] = (v - 1) / 4;
    if (v > 0) {
        data = ((battleCmdCButtonTechListSetup_List *)arg1)->ents;
        do {
            B[0x38 + i] = data[i].unk0;
            B[0x51 + i] = func_8024402C(battleCmdCButtonSetTechEntry(arg0, i & 0xFF));
            i = (i + 1) & 0xFF;
        } while (i < B[0x23]);
    }
    battleCmdCButtonListBackdrop((s32)arg0);
    battleCmdCButtonCreatePageArrows((s32)arg0);
    battleCmdCButtonUpdatePageArrows();
    battleCmdCButtonSetPageLabels();
    battleCmdCButtonCreateCodeRows((s32)arg0);
}
#undef battleCmdCButtonTechListSetup_Ent
#undef battleCmdCButtonSetTechEntry
#undef battleCmdCButtonCreateCodeRows
#undef battleCmdCButtonSetPageLabels
#define battleCmdCButtonTechListSetup_Ent battleCmdCButtonTechListSetup_Ent__battleCmdCButtonTechListSetup
#define battleCmdCButtonSetTechEntry battleCmdCButtonSetTechEntry__battleCmdCButtonTechListSetup
#define battleCmdCButtonCreateCodeRows battleCmdCButtonCreateCodeRows__battleCmdCButtonTechListSetup
#define battleCmdCButtonSetPageLabels battleCmdCButtonSetPageLabels__battleCmdCButtonTechListSetup
#undef B
#undef battleCmdCButtonSetTechEntry
#undef battleCmdCButtonCreateCodeRows
#undef battleCmdCButtonSetPageLabels
#undef battleCmdCButtonTechListSetup_Ent
#define B ((u8 *)&D_80240880)
#define battleCmdCButtonSetTechEntry battleCmdCButtonSetTechEntry__merge_frozen

#define battleCmdCButtonTechListSetup battleCmdCButtonTechListSetup__battleCmdCButtonInit
#define battleCmdCButtonMenu battleCmdCButtonMenu__battleCmdCButtonInit
extern u8 gBattleTechList[];
extern u8 gGameWork[];
extern s8 battleFighterFacingOpponent(s32);
extern s32 battleCmdSelfFlag38Bit31(void *);
extern void battleCmdCButtonSetLabels(u8);
extern void D_80145310(void *, u8, u8);
extern void battleCmdCButtonPrintLabels(void *, s32);
extern void battleCmdCButtonTechListSetup(void *, void *);
extern void gobjSetMidProc(void *, void *);
extern void battleCmdCButtonTechList();
struct battleCmdCButtonMenu_Struct;
void battleCmdCButtonMenu(struct battleCmdCButtonMenu_Struct *arg0, s32 arg1);

void battleCmdCButtonInit(u8 *arg0, s32 *arg1) {
    u8 sp4F;
    u8 sp4E;

    battleCmdCButtonSetLayout();
    arg0[0xA8] = battleFighterFacingOpponent(gGameWork[0x1030] == 0 ? *(s32 *)(gGameWork + 0xDC) : *(s32 *)(gGameWork + 0xEC));
    if (gameFlag1ASet() == 0) {
        sp4E = gobjCollectDobjs((s32)arg0);
        dobjCreateSprite(arg0, &sp4F, 0x66, D_80240880.unk10, D_80240880.unk12, 0x20, 0x18, 0, 0, 0xFF, 0x20C, D_80240880.unk1A);
        D_80145310(arg1[sp4E], D_80240880.unk19, 0);
        *(s32 *)B = arg1[sp4E];
    } else {
        *(s32 *)B = 0;
    }
    if (battleCmdSelfFlag38Bit31(arg0) != 0) {
        battleCmdCButtonTechListSetup(arg0, gBattleTechList);
        gobjSetMidProc(arg0, (void *)battleCmdCButtonTechList);
        return;
    }
    B[0x20] = 0;
    battleCmdCButtonCreateIcons((s32)arg0);
    battleCmdCButtonSetLabels(B[0x20]);
    battleCmdCButtonPrintLabels(arg0, 0xFF);
    gobjSetMidProc(arg0, (void *)battleCmdCButtonMenu);
}
#undef battleCmdCButtonTechListSetup
#undef battleCmdCButtonMenu

#define battleCmdCButtonTechListSetup battleCmdCButtonTechListSetup__battleCmdCButtonMenu
#define battleCmdCButtonCancelFade battleCmdCButtonCancelFade__battleCmdCButtonMenu

struct battleCmdCButtonMenu_Struct {
    u8 pad0[0x24];
    s32 unk24;
};

extern void dobjListSetVisible(s32, s32);
extern void sndPlay2(s32);
extern void dobjListDestroy(s32);
extern void itemMenuSetProcDelayed(void *, void *, s32, s32);
extern void battleSetOutsideItemScreen(s32);
extern void battleCmdItemReloadReset(void);
extern s32 battleCmdDimmerCreate(void);
extern void battleCmdCButtonTechListSetup(void *, void *);
extern s32 battleCmdOtherFlag19Set();
extern void battleCmdItemScreenOpen(void *, s32);
extern void battleCmdCButtonLevelChange();
extern void battleCmdCButtonCancelFade();
extern s32 D_80240888;
extern u8 D_802408A1;
extern u8 D_8038CE18[];

void battleCmdCButtonMenu(struct battleCmdCButtonMenu_Struct *arg0, s32 arg1) {
    struct battleCmdCButtonRead_Sub *sp24;
    u8 sp23x[4];
#define sp23 sp23x[3]
    u8 a;

    sp24 = ((struct battleCmdCButtonRead_Struct *)arg0)->unk94;
    sp23 = battleCmdCButtonRead(arg0);
    battleCmdCButtonPulseCursor();
    battleCmdCButtonPrintLabels(arg0, 0xFF);
    dobjListSetVisible(arg0->unk24, 1);
    a = sp23;
    if ((a != 0) && (battleCmdCButtonLevelTest(a) != 0)) {
        sndPlay2(0x104);
        if (D_802408A0 == 0) {
            if (battleCmdOtherFlag19Set(arg0) != 0) {
                if (sp23 == 3) {
                    dobjListDestroy(D_80240888);
                    battleCmdCButtonTechListSetup(arg0, gBattleTechList);
                    gobjSetMidProc(arg0, battleCmdCButtonTechList);
                    return;
                }
                if (sp23 == 2) {
                    dobjListDestroy(D_80240888);
                    battleCmdCButtonTechListSetup(arg0, D_8038CE18);
                    gobjSetMidProc(arg0, battleCmdCButtonTechList);
                    return;
                }
            }
            if (sp23 == 4) {
                dobjListSetVisible(arg0->unk24, 0);
                msgClearLines(4);
                battleSetOutsideItemScreen(0);
                battleCmdItemReloadReset();
                battleCmdDimmerCreate();
                itemMenuSetProcDelayed(arg0, battleCmdItemScreenOpen, 6, 0);
                return;
            }
        }
        battleCmdCButtonSetLevelChoice(sp23);
        D_802408A1 = battleCmdCButtonNextLevel(sp23);
        gobjSetMidProc(arg0, battleCmdCButtonLevelChange);
        return;
    }
    if (sp24->unk4 & 0x4000) {
        if (D_802408A0 == 0) {
            gobjSetMidProc(arg0, battleCmdCButtonCancelFade);
            return;
        }
        D_802408A1 = battleCmdCButtonPrevLevel();
        gobjSetMidProc(arg0, battleCmdCButtonLevelChange);
    }
}
#undef battleCmdCButtonTechListSetup
#undef battleCmdCButtonCancelFade

#undef B
#undef battleCmdCButtonPrintLabels
#define D_80240880 D_80240880__battleCmdCButtonLevelChange
#define battleCmdFailMarkCreate battleCmdFailMarkCreate__battleCmdCButtonLevelChange
#define battleCmdCButtonSetLayout_Struct battleCmdCButtonSetLayout_Struct__battleCmdCButtonLevelChange
#define battleCmdCButtonPartUsable battleCmdCButtonPartUsable__battleCmdCButtonLevelChange
#define battleCmdCButtonPartUsable_Struct battleCmdCButtonPartUsable_Struct__battleCmdCButtonLevelChange
#define battleCmdCButtonComboUsable battleCmdCButtonComboUsable__battleCmdCButtonLevelChange
#define battleCmdCButtonComboUsable_Struct battleCmdCButtonComboUsable_Struct__battleCmdCButtonLevelChange
#define battleCmdCButtonCurTechKnown battleCmdCButtonCurTechKnown__battleCmdCButtonLevelChange
#define battleCmdCButtonPulseCursor battleCmdCButtonPulseCursor__battleCmdCButtonLevelChange
#define battleCmdCButtonSetLabels battleCmdCButtonSetLabels__battleCmdCButtonLevelChange
#define battleCmdCButtonPrintLabels battleCmdCButtonPrintLabels__battleCmdCButtonLevelChange
#define battleCmdCButtonSetPageLabels_Struct battleCmdCButtonSetPageLabels_Struct__battleCmdCButtonLevelChange
#define battleCmdCButtonStopPulse battleCmdCButtonStopPulse__battleCmdCButtonLevelChange
#define battleCmdCButtonMenu battleCmdCButtonMenu__battleCmdCButtonLevelChange
#define battleCmdCButtonMenu_Struct battleCmdCButtonMenu_Struct__battleCmdCButtonLevelChange
#define battleCmdCButtonAttackChosen battleCmdCButtonAttackChosen__battleCmdCButtonLevelChange
#define battleCmdCButtonComboChosen battleCmdCButtonComboChosen__battleCmdCButtonLevelChange
#define battleCmdCButtonComboChosen_Inner battleCmdCButtonComboChosen_Inner__battleCmdCButtonLevelChange
#define battleCmdCButtonComboChosen_Struct battleCmdCButtonComboChosen_Struct__battleCmdCButtonLevelChange
#define B ((u8 *)&D_80240880)
#define S ((battleCmdCButtonSetPageLabels_Struct *)&D_80240880)
struct battleCmdCButtonSetLayout_Struct {
    u8 pad0[0x10];
    s16 unk10;
    s16 unk12;
    s16 unk14;
    s16 unk16;
    u8 unk18;
    u8 unk19;
    u8 unk1A;
    u8 pad1B[0x6A - 0x1B];
    u8 unk6A;
    u8 unk6B;
};
extern struct battleCmdCButtonSetLayout_Struct D_80240880;
#define B ((u8 *)&D_80240880)
typedef struct battleCmdCButtonSetPageLabels_Struct {
    u8 pad[0xC];
    u8 *unkC;
    u8 pad10[0x10];
    u8 unk20;
    u8 unk21;
    u8 unk22;
    u8 unk23;
    s32 *unk24[4];
} battleCmdCButtonSetPageLabels_Struct;
#define S ((battleCmdCButtonSetPageLabels_Struct *)&D_80240880)
s32 battleCmdFailMarkCreate(void);
struct battleCmdCButtonPartUsable_Struct {
    u8 pad[0x98];
    s32 unk98;
};
s32 battleCmdCButtonPartUsable(struct battleCmdCButtonPartUsable_Struct *arg0, u8 arg1);
struct battleCmdCButtonComboUsable_Struct {
    u8 pad0[0x98];
    s32 unk98;
};
s32 battleCmdCButtonComboUsable(struct battleCmdCButtonComboUsable_Struct *arg0, u8 arg1);
s32 battleCmdCButtonCurTechKnown(s32 a);
void battleCmdCButtonPulseCursor(void);
extern void battleCmdCButtonSetLabels(u8);
extern void battleCmdCButtonPrintLabels(void *, s32);
void battleCmdCButtonStopPulse(void);
struct battleCmdCButtonMenu_Struct {
    u8 pad0[0x24];
    s32 unk24;
};
void battleCmdCButtonMenu(struct battleCmdCButtonMenu_Struct *arg0, s32 arg1);
void battleCmdCButtonAttackChosen(void *arg0, void *arg1);
struct battleCmdCButtonComboChosen_Inner {
    u8 pad0[0x2D8];
    u8 unk2D8;
};
struct battleCmdCButtonComboChosen_Struct {
    u8 pad0[0x98];
    struct battleCmdCButtonComboChosen_Inner *unk98;
};
void battleCmdCButtonComboChosen(struct battleCmdCButtonComboChosen_Struct *arg0, s32 arg1);



void battleCmdCButtonLevelChange(struct battleCmdCButtonComboUsable_Struct *arg0, s32 arg1) {
    static s16 countdown = 240;
    if (countdown >= 0x79) {
        battleCmdCButtonStopPulse();
    } else {
        battleCmdCButtonPulseCursor();
    }
    battleCmdCButtonPrintLabels(arg0, (u8)countdown);
    if ((countdown -= 0x18) > 0) {
        return;
    }
    countdown = 240;
    msgClearLines(4);
    if (S->unk21 == 5) {
        if (S->unk20 == 4) {
            if (battleCmdCButtonComboUsable(arg0, B[0x1F]) != 0) {
                gobjSetMidProc(arg0, battleCmdCButtonComboChosen);
                return;
            }
            S->unk21 = 0;
            battleCmdFailMarkCreate();
        } else {
            if (battleCmdCButtonCurTechKnown((s32)arg0) != 0) {
                gobjSetMidProc(arg0, battleCmdCButtonAttackChosen);
                return;
            }
            S->unk21 = 0;
            battleCmdFailMarkCreate();
        }
    } else if (S->unk21 == 2 && battleCmdCButtonPartUsable((struct battleCmdCButtonPartUsable_Struct *)arg0, B[0x1C]) == 0) {
        S->unk21 = 0;
        battleCmdFailMarkCreate();
    }
    battleCmdCButtonSetLabels(S->unk21);
    S->unk20 = S->unk21;
    gobjSetMidProc(arg0, battleCmdCButtonMenu);
}
#undef B
#undef S
#undef D_80240880
#undef battleCmdFailMarkCreate
#undef battleCmdCButtonSetLayout_Struct
#undef battleCmdCButtonPartUsable
#undef battleCmdCButtonPartUsable_Struct
#undef battleCmdCButtonComboUsable
#undef battleCmdCButtonComboUsable_Struct
#undef battleCmdCButtonCurTechKnown
#undef battleCmdCButtonPulseCursor
#undef battleCmdCButtonSetLabels
#undef battleCmdCButtonPrintLabels
#undef battleCmdCButtonSetPageLabels_Struct
#undef battleCmdCButtonStopPulse
#undef battleCmdCButtonMenu
#undef battleCmdCButtonMenu_Struct
#undef battleCmdCButtonAttackChosen
#undef battleCmdCButtonComboChosen
#undef battleCmdCButtonComboChosen_Inner
#undef battleCmdCButtonComboChosen_Struct
#define B ((u8 *)&D_80240880)
#define battleCmdCButtonPrintLabels battleCmdCButtonPrintLabels__merge_frozen

/* hh-data-storage after battleCmdCButtonLevelChange begin (tools/hh/data_splits.json) */
s32 D_8023E5B8[2] = { 0, 0 };
char D_8023E5C0[] = "★★★★★★★★★★★★★★★★★★★★★★★★★★★★★★★★★★★★★★★★★★★５マッチモード %d/%d 面です\n";
char D_8023E634[] = "★★★★★★★★★★★★★★★★★★★★★★★★★★★★★★★★★★★★★★★★★★★サバイバルモード %d/%d 面です\n";
char D_8023E6AC[] = "１Ｐハンデ %d ２Ｐハンデ %d\n";
char D_8023E6CC[] = "クリーチャーで１面ならＭＡＸＨＰで始める\n";
char D_8023E6F8[] = "メモリー内の戦闘回数をカウントアップしました %d\n";
char D_8023E72C[] = "ゲージのセットにはいります by kohira\n";
char D_8023E754[] = "敵のパワーが満たんです\n";
char D_8023E76C[] = "プレーヤーのパワーが満たんです\n";
char D_8023E78C[] = " エフェクトデータ展開 %d\n";
char D_8023E7A8[] = "ＣＰＵの思考を展開します by kohira\n";
char D_8023E7CC[] = "攻撃側ポインターの技がセットされていない！！強制的にパンチ\n";
char D_8023E808[] = "防御側ポインターの技がセットされていない！！強制的にパンチ\n";
char D_8023E844[] = "リトライ\n";
char D_8023E850[] = "キャラチェンジします\n";
char D_8023E868[] = "さよなら 対戦成績をクリアします\n";
char D_8023E88C[] = "戦闘ステップ終了\n";
char D_8023E8A0[] = "固定MOVE領域を転送中\n";
char D_8023E8B8[] = "battle_save_init\n";
char D_8023E8CC[] = "battle_save_init2\n";
/* hh-data-storage after battleCmdCButtonLevelChange end */



typedef struct battleCmdCButtonCancelFade_StructData {
    u8 pad[0xB];
    u8 value;
} battleCmdCButtonCancelFade_StructData;

typedef struct battleCmdCButtonCancelFade_StructNode {
    u8 pad[0x10];
    struct battleCmdCButtonCancelFade_StructNode *next;
    u8 pad14[0x1C];
    battleCmdCButtonCancelFade_StructData *data;
} battleCmdCButtonCancelFade_StructNode;

typedef struct battleCmdCButtonCancelFade_StructState {
    u8 pad[0x44];
    s16 timer;
} battleCmdCButtonCancelFade_StructState;

typedef struct battleCmdCButtonCancelFade_Struct {
    u8 pad[0x24];
    battleCmdCButtonCancelFade_StructNode *node;
    u8 pad28[0x70];
    battleCmdCButtonCancelFade_StructState *state;
} battleCmdCButtonCancelFade_Struct;

extern void battleCmdCancel(void *, s32);

void battleCmdCButtonCancelFade(battleCmdCButtonCancelFade_Struct *arg0, s32 arg1) {
    battleCmdCButtonCancelFade_StructState *state;
    s16 value;
    battleCmdCButtonCancelFade_StructNode *node;
    extern void battleCmdCButtonPrintLabels();

    node = arg0->node;
    state = arg0->state;
    if (node != NULL) {
        value = node->data->value;
    }
    value -= 25;
    if (value > 0) {
        battleCmdCButtonPrintLabels(arg0, (u8)value, value);
        while (node != NULL) {
            node->data->value = (u8)value;
            node = node->next;
        }
    } else {
        msgClearLines(4);
        state->timer = 20;
        gobjSetMidProc(arg0, battleCmdCancel);
    }
}

#define D_80147D60 D_80147D60__battleCmdCButtonTechListCancelFade
#define D_8023A9D8 D_8023A9D8__battleCmdCButtonTechListCancelFade
#define D_8023B3CC D_8023B3CC__battleCmdCButtonTechListCancelFade

struct battleCmdCButtonTechListCancelFade_Node {
    u8 pad0[0x10];
    struct battleCmdCButtonTechListCancelFade_Node *unk10;
    u8 pad14[0x30 - 0x14];
    struct battleCmdCButtonTechListCancelFade_Sub *unk30;
};
struct battleCmdCButtonTechListCancelFade_Sub {
    u8 pad0[0xB];
    u8 unkB;
};
struct battleCmdCButtonTechListCancelFade_Obj {
    u8 pad0[0x24];
    struct battleCmdCButtonTechListCancelFade_Node *unk24;
    u8 pad28[0x98 - 0x28];
    u8 *unk98;
};
extern void D_8023A9D8(u8);
extern void D_8023B3CC(s32);
extern void D_80147D60(u8);

#define arg0 ((struct battleCmdCButtonTechListCancelFade_Obj *)argp)
#undef D_80147D60
#undef D_8023A9D8
#undef D_8023B3CC
#undef arg0
#define D_80147D60 D_80147D60__battleCmdCButtonTechListCancelFade_7494b383
#define D_8023A9D8 D_8023A9D8__battleCmdCButtonTechListCancelFade_7494b383
#define D_8023B3CC D_8023B3CC__battleCmdCButtonTechListCancelFade_7494b383
#define battleCmdCButtonTechListCancelFade_Node battleCmdCButtonTechListCancelFade_Node__battleCmdCButtonTechListCancelFade_7494b383
#define battleCmdCButtonTechListCancelFade_Obj battleCmdCButtonTechListCancelFade_Obj__battleCmdCButtonTechListCancelFade_7494b383
#define battleCmdCButtonTechListCancelFade_Sub battleCmdCButtonTechListCancelFade_Sub__battleCmdCButtonTechListCancelFade_7494b383


struct battleCmdCButtonTechListCancelFade_Node {
    u8 pad0[0x10];
    struct battleCmdCButtonTechListCancelFade_Node *unk10;
    u8 pad14[0x30 - 0x14];
    struct battleCmdCButtonTechListCancelFade_Sub *unk30;
};
struct battleCmdCButtonTechListCancelFade_Sub {
    u8 pad0[0xB];
    u8 unkB;
};
struct battleCmdCButtonTechListCancelFade_Obj {
    u8 pad0[0x24];
    struct battleCmdCButtonTechListCancelFade_Node *unk24;
    u8 pad28[0x98 - 0x28];
    u8 *unk98;
};
extern void D_8023A9D8();
extern void D_8023B3CC(s32);
extern void D_80147D60();

#define arg0 ((struct battleCmdCButtonTechListCancelFade_Obj *)argp)
void battleCmdCButtonTechListCancelFade(void *argp, s32 arg1) {
    u8 *a3;
    s16 t;
    struct battleCmdCButtonTechListCancelFade_Node *p;

    p = arg0->unk24;
    a3 = arg0->unk98;
    if (arg0->unk24 != NULL) {
        t = arg0->unk24->unk30->unkB;
    }
    t = t - 0x19;
    if (t > 0) {
        arg1 = (u32)t;
        D_8023A9D8(t & 0xFF, t, arg1, a3);
        D_8023B3CC(t & 0xFF);
        while (p != NULL) {
            if (t < p->unk30->unkB) {
                p->unk30->unkB = arg1;
            }
            p = p->unk10;
        }
    } else {
        D_80147D60(8, t, arg0, a3);
        *(s16 *)(a3 + 0x44) = 0xA;
        gobjSetMidProc(arg0, battleCmdCancel);
    }
}
#undef arg0
#undef D_80147D60
#undef D_8023A9D8
#undef D_8023B3CC
#undef battleCmdCButtonTechListCancelFade_Node
#undef battleCmdCButtonTechListCancelFade_Obj
#undef battleCmdCButtonTechListCancelFade_Sub
#define D_80147D60 D_80147D60__battleCmdCButtonTechListCancelFade
#define D_8023A9D8 D_8023A9D8__battleCmdCButtonTechListCancelFade
#define D_8023B3CC D_8023B3CC__battleCmdCButtonTechListCancelFade
#define arg0 ((struct battleCmdCButtonTechListCancelFade_Obj *)argp)
#undef arg0
#undef D_80147D60
#undef D_8023A9D8
#undef D_8023B3CC

#define battleCmdCButtonReadCode battleCmdCButtonReadCode__battleCmdCButtonTechList
#define battleCmdCButtonTechListCancelFade battleCmdCButtonTechListCancelFade__battleCmdCButtonTechList
#define battleCmdCButtonCodeTechChosen battleCmdCButtonCodeTechChosen__battleCmdCButtonTechList

typedef struct battleCmdCButtonTechList_Sub {
    u8 pad0[4];
    u16 unk4;
    u8 pad6[6];
    u16 unkC;
} battleCmdCButtonTechList_Sub;

typedef struct battleCmdCButtonTechList_Arg {
    u8 pad0[0x94];
    battleCmdCButtonTechList_Sub *unk94;
} battleCmdCButtonTechList_Arg;

typedef struct battleCmdCButtonTechList_Inner {
    u8 pad0[0x10];
    s32 unk10;
} battleCmdCButtonTechList_Inner;

typedef struct battleCmdCButtonTechList_G {
    battleCmdCButtonTechList_Inner *unk0;
    u8 pad4[0x1C];
    u8 unk20;
    u8 unk21;
    u8 unk22;
} battleCmdCButtonTechList_G;

#define G ((battleCmdCButtonTechList_G *)&D_80240880)
extern s32 battleCmdCButtonReadCode(void *);
void battleCmdCButtonTechListCancelFade(void *, s32);
void battleCmdCButtonCodeTechChosen(void *arg0, s32 arg1);

void battleCmdCButtonTechList(battleCmdCButtonTechList_Arg *arg0, s32 arg1) {
    battleCmdCButtonTechList_Sub *sp1C;
    u8 flag;

    flag = 0;
    sp1C = arg0->unk94;
    battleCmdCButtonPulseCursor();
    if ((sp1C->unkC & 0x200) && (G->unk20 > 0)) {
        G->unk20--;
        flag = 1;
    }
    if ((sp1C->unkC & 0x100) && (G->unk20 < G->unk22)) {
        G->unk20++;
        flag = 1;
    }
    if (flag) {
        sndPlay2(0x300);
        dobjListDestroy(D_80240888);
        battleCmdCButtonSetPageLabels();
        battleCmdCButtonCreateCodeRows((s32)arg0);
    }
    battleCmdCButtonUpdatePageArrows();
    battleCmdCButtonPrintZMarks(0xFF);
    battleCmdCButtonPrintTechRows(0xFF);
    if (battleCmdCButtonReadCode(arg0) != 0) {
        sndPlay2(0x104);
        gobjSetMidProc(arg0, battleCmdCButtonCodeTechChosen);
        return;
    }
    if (sp1C->unk4 & 0x4000) {
        if (battleCmdSelfFlag38Bit31(arg0) != 0) {
            gobjSetMidProc(arg0, battleCmdCButtonTechListCancelFade);
            return;
        }
        msgClearLines(8);
        dobjListDestroy(G->unk0->unk10);
        D_802408A0 = 0;
        battleCmdCButtonCreateIcons((s32)arg0);
        battleCmdCButtonSetLabels(D_802408A0);
        battleCmdCButtonPrintLabels(arg0, 0xFF);
        gobjSetMidProc(arg0, battleCmdCButtonMenu);
    }
}
#undef G
#undef battleCmdCButtonReadCode
#undef battleCmdCButtonTechListCancelFade
#undef battleCmdCButtonCodeTechChosen


struct battleCmdCButtonAttackChosen_StructB {
    u8 pad[0x2D4];
    void *unk2D4;
    u8 unk2D8;
    u8 unk2D9;
};

extern void battleSetCommandFromTech(void *);
extern void battleCmdDecide();
extern u8 gTechTable[];

typedef struct battleCmdCButtonAttackChosen_Arg0 {
    u8 pad0[0x98];
    struct battleCmdCButtonAttackChosen_StructB *unk98;
} battleCmdCButtonAttackChosen_Arg0;
void battleCmdCButtonAttackChosen(battleCmdCButtonAttackChosen_Arg0 *arg0, void *arg1) {
    s8 temp_v0;
    struct battleCmdCButtonAttackChosen_StructB *sp18;
    u8 *cfg;

    cfg = (u8 *) &D_80240880;
    sp18 = arg0->unk98;
    temp_v0 = func_80243E50(cfg[0x1B], ((s32) (cfg[0x1C] - 1) / 2) & 0xFF, cfg[0x1D], cfg[0x1E]);
    sp18->unk2D4 = (void *) ((temp_v0 * 0x1C) + gTechTable);
    sp18->unk2D9 = temp_v0;
    battleSetCommandFromTech(sp18);
    gobjSetMidProc(arg0, battleCmdDecide);
}

#define battleCmdCButtonFindCode battleCmdCButtonFindCode__battleCmdCButtonCodeTechChosen

extern s32 battleCmdCButtonFindCode(s32);

struct battleCmdCButtonCodeTechChosen_Struct {
    u8 pad0[0x98];
    struct battleCmdCButtonCodeTechChosen_Struct2 *unk98;
};

struct battleCmdCButtonCodeTechChosen_Struct2 {
    u8 pad0[0x2D9];
    u8 unk2D9;
};

struct battleCmdCButtonCodeTechChosen_Struct3 {
    u8 pad0[0x6A];
    u8 unk6A;
    u8 unk6B;
};


void battleCmdCButtonCodeTechChosen(void *arg0, s32 arg1) {
    struct battleCmdCButtonCodeTechChosen_Struct2 *sp1C;

    sp1C = ((struct battleCmdCButtonCodeTechChosen_Struct *)arg0)->unk98;
    sp1C->unk2D9 = battleCmdCButtonSetTechEntry(arg0, battleCmdCButtonFindCode((D_80240880.unk6B + (D_80240880.unk6A * 0xA)) & 0xFF) & 0xFF);
    battleSetCommandFromTech(sp1C);
    gobjSetMidProc(arg0, &battleCmdDecide);
}
#undef battleCmdCButtonFindCode


struct battleCmdCButtonComboChosen_Struct {
    u8 pad0[0x98];
    struct battleCmdCButtonComboChosen_Inner *unk98;
};

struct battleCmdCButtonComboChosen_Inner {
    u8 pad0[0x2D8];
    u8 unk2D8;
};

extern s32 battleComboStart(void *, s32, s32);
extern u8 D_8024089F;

void battleCmdCButtonComboChosen(struct battleCmdCButtonComboChosen_Struct *arg0, s32 arg1) {
    struct battleCmdCButtonComboChosen_Inner *temp_a0;
    s32 temp_a1;

    temp_a1 = (D_8024089F + 2) & 0xFF;
    temp_a1 = temp_a1 % 5;
    temp_a1 = temp_a1 & 0xFF;
    temp_a0 = arg0->unk98;
    temp_a0->unk2D8 = 0xA;
    battleComboStart(temp_a0, temp_a1, 0);
    gobjSetMidProc(arg0, battleCmdDecide);
}

#define battleCmdFailMarkHold battleCmdFailMarkHold__battleCmdFailMarkInit

typedef struct battleCmdFailMarkInit_Struct_Sub {
    u8 pad0[0x28];
    s16 unk28;
} battleCmdFailMarkInit_Struct_Sub;

typedef struct battleCmdFailMarkInit_Struct {
    u8 pad0[0x24];
    battleCmdFailMarkInit_Struct_Sub *unk24;
    u8 pad1[0x14];
    s16 unk3C;
} battleCmdFailMarkInit_Struct;

extern s32 camera_create(u16);
extern void battleCmdFailMarkHold();

void battleCmdFailMarkInit(void *arg0, s32 arg1) {
    u8 sp47;

    camera_create(4);
    dobjCreateSprite(arg0, &sp47, 0x66, 0x80, 0x68, 0x40, 0x20, 0, 0, 0xFF, 0x20B, 4);
    gobjSetLastDobjColors(arg0, 1, 0x21);
    ((battleCmdFailMarkInit_Struct *)arg0)->unk24->unk28 = 4;
    ((battleCmdFailMarkInit_Struct *)arg0)->unk3C = 0xF;
    gobjSetMidProc(arg0, (void *)battleCmdFailMarkHold);
}
#undef battleCmdFailMarkHold

#define battleCmdFailMarkFadeOut battleCmdFailMarkFadeOut__battleCmdFailMarkHold
struct battleCmdFailMarkFadeOut_StructB {
    u8 padB[0xB];
    u8 unkB;
};
struct battleCmdFailMarkFadeOut_StructA {
    u8 padA[0x30];
    struct battleCmdFailMarkFadeOut_StructB *unk30;
};
struct battleCmdFailMarkFadeOut_Struct {
    u8 pad0[0x24];
    struct battleCmdFailMarkFadeOut_StructA *unk24;
};
void battleCmdFailMarkFadeOut(struct battleCmdFailMarkFadeOut_Struct *arg0, s32 arg1);

struct battleCmdFailMarkHold_Struct {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad28[0x3C - 0x28];
    u16 unk3C;
};

void battleCmdFailMarkHold(struct battleCmdFailMarkHold_Struct *arg0, s32 arg1) {
    dobjPulseColors(arg0->unk24, 0x400, 4, 1, 3, 3, 0x21);
    if (arg0->unk3C-- > 0) {
    } else {
        gobjSetMidProc(arg0, battleCmdFailMarkFadeOut);
    }
}
#undef battleCmdFailMarkFadeOut





extern s32 camera_delete(u16);
extern void gobjDestroy(void *);

void battleCmdFailMarkFadeOut(struct battleCmdFailMarkFadeOut_Struct *arg0, s32 arg1) {
    s16 sp2E;
    s16 temp_v1;
    struct battleCmdFailMarkFadeOut_StructA *temp_v0;

    dobjPulseColors((s32) arg0->unk24, 0x300, 4, 1, 3, 3, 0x21);
    temp_v0 = arg0->unk24;
    if (temp_v0 != NULL) {
        temp_v1 = temp_v0->unk30->unkB;
        sp2E = temp_v1;
    }
    temp_v1 = sp2E - 0x19;
    if (temp_v1 > 0) {
        temp_v0->unk30->unkB = temp_v1;
        return;
    }
    D_8023E544 = 0;
    camera_delete(4);
    gobjDestroy(arg0);
}


#undef battleCmdCButtonSetTechEntry

#undef battleCmdCButtonPrintLabels
#undef D_8023E530
