#include "common.h"

#define gPresetCombos2 gPresetCombos2__battleComboCanUse
#define gPresetCombos3 gPresetCombos3__battleComboCanUse
#define gPresetCombos4 gPresetCombos4__battleComboCanUse
#define gPresetCombos5 gPresetCombos5__battleComboCanUse
#define gCustomCombosP1 gCustomCombosP1__battleComboCanUse
#define gCustomCombosP2 gCustomCombosP2__battleComboCanUse
#define gTechTable gTechTable__battleComboCanUse
#define D_801BBBF0 D_801BBBF0__battleComboCanUse
#define battleComboFindMatch_Struct battleComboFindMatch_Struct__battleComboCanUse
typedef struct battleComboFindMatch_Struct {
    u8 value;
    u8 data[6];
} battleComboFindMatch_Struct;
extern battleComboFindMatch_Struct gCustomCombosP1[];
extern battleComboFindMatch_Struct gCustomCombosP2[];
extern u8 gTechTable[];
extern u8 D_801BBBF0[];


extern u8 gPresetCombos2[][4];
extern u8 gPresetCombos3[][5];
extern u8 gPresetCombos4[][6];
extern u8 gPresetCombos5[][7];

typedef struct battleComboCanUse_Struct {
    u8 pad[6];
    s16 unk6;
    u8 pad2[0x2BC - 8];
    s16 unk2BC;
    s16 unk2BE;
    s16 unk2C0;
    s16 unk2C2;
} battleComboCanUse_Struct;

typedef struct battleComboCanUse_Entry {
    u8 pad[9];
    u8 kind;
    u8 pad2[0x12];
} battleComboCanUse_Entry;

#undef gPresetCombos2
#undef gPresetCombos3
#undef gPresetCombos4
#undef gPresetCombos5
#undef gCustomCombosP1
#undef gCustomCombosP2
#undef gTechTable
#undef D_801BBBF0
#undef battleComboFindMatch_Struct
#define gPresetCombos2 gPresetCombos2__battleComboCanUse_421c9fc0
#define gPresetCombos3 gPresetCombos3__battleComboCanUse_421c9fc0
#define gPresetCombos4 gPresetCombos4__battleComboCanUse_421c9fc0
#define gPresetCombos5 gPresetCombos5__battleComboCanUse_421c9fc0
#define gCustomCombosP1 gCustomCombosP1__battleComboCanUse_421c9fc0
#define gCustomCombosP2 gCustomCombosP2__battleComboCanUse_421c9fc0
#define gTechTable gTechTable__battleComboCanUse_421c9fc0
#define D_801BBBF0 D_801BBBF0__battleComboCanUse_421c9fc0
#define battleComboCanUse_Entry battleComboCanUse_Entry__battleComboCanUse_421c9fc0
#define battleComboCanUse_Struct battleComboCanUse_Struct__battleComboCanUse_421c9fc0
#define battleComboFindMatch_Struct battleComboFindMatch_Struct__battleComboCanUse_421c9fc0
extern u8 gPresetCombos2[][4];
extern u8 gPresetCombos3[][5];
extern u8 gPresetCombos4[][6];
extern u8 gPresetCombos5[][7];
typedef struct battleComboFindMatch_Struct {
    u8 value;
    u8 data[6];
} battleComboFindMatch_Struct;
extern battleComboFindMatch_Struct gCustomCombosP1[];
extern battleComboFindMatch_Struct gCustomCombosP2[];
extern u8 gTechTable[];
extern u8 D_801BBBF0[];

#define DPRINT(args) ((void)(args))
typedef struct battleComboCanUse_Struct {
    u8 pad[6];
    s16 unk6;
    u8 pad2[0x2BC - 8];
    s16 unk2BC;
    s16 unk2BE;
    s16 unk2C0;
    s16 unk2C2;
} battleComboCanUse_Struct;

typedef struct battleComboCanUse_Entry {
    u8 pad[9];
    u8 kind;
    u8 pad2[0x12];
} battleComboCanUse_Entry;

s32 battleComboCanUse(battleComboCanUse_Struct *arg0, u8 arg1) {
    u8 count;
    u8 i;
    u8 j;
    u8 *ptr;
    u8 *owner;
    s32 k;
    s32 selection;

    if (arg1 < 2) {
        count = arg0->unk6 / 100;
        selection = count;
        if (selection == 2) goto c2;
        if (selection == 3) goto c3;
        if (selection == 4) goto c4;
        if (selection != 5) goto done;
        goto c5;
c2:
        ptr = &gPresetCombos2[arg1][1];
        if (1) goto done;
c3:
        ptr = &gPresetCombos3[arg1][1];
        if (1) goto done;
c4:
        ptr = &gPresetCombos4[arg1][1];
        if (1) goto done;
c5:
        ptr = &gPresetCombos5[arg1][1];
        if (1) goto done;
    } else {
        owner = (u8 *)arg0 - 0x44C;
        if (owner == D_801BBBF0) {
            k = arg1 * 7;
            count = ((u8 *)gCustomCombosP1)[k - 14];
        } else {
            k = arg1 * 7;
            count = ((u8 *)gCustomCombosP2)[k - 14];
        }
        if (owner == D_801BBBF0) {
            ptr = k - 13 + (u8 *)gCustomCombosP1;
            if (1) goto done;
        } else {
            ptr = k - 13 + (u8 *)gCustomCombosP2;
            if (1) goto done;
        }
    }
done:
    if (arg1 == 3) {
        DPRINT((arg1));
    }
    if (arg0->unk2BC < 0) {
        for (i = 0; i < count; i++) {
            if (gTechTable[ptr[i] * 0x1C + 9] == 0) {
                return 0;
            }
        }
    } else if (arg0->unk2BE < 0) {
        for (j = 0; j < count; j++) {
            if (gTechTable[ptr[j] * 0x1C + 9] == 1) {
                return 0;
            }
        }
    } else if (arg0->unk2C0 < 0) {
        for (i = 0; i < count; i++) {
            if (gTechTable[ptr[i] * 0x1C + 9] == 2) {
                return 0;
            }
        }
    } else if (arg0->unk2C2 < 0) {
        for (i = 0; i < count; i++) {
            if (3 == gTechTable[ptr[i] * 0x1C + 9]) {
                return 0;
            }
        }
    }
    if (arg1 < 2) {
        return 1;
    }
    if (arg0->unk6 >= count * 100) {
        return 1;
    }
    return 0;
}
#undef DPRINT
#undef gPresetCombos2
#undef gPresetCombos3
#undef gPresetCombos4
#undef gPresetCombos5
#undef gCustomCombosP1
#undef gCustomCombosP2
#undef gTechTable
#undef D_801BBBF0
#undef battleComboCanUse_Entry
#undef battleComboCanUse_Struct
#undef battleComboFindMatch_Struct
#define gPresetCombos2 gPresetCombos2__battleComboCanUse
#define gPresetCombos3 gPresetCombos3__battleComboCanUse
#define gPresetCombos4 gPresetCombos4__battleComboCanUse
#define gPresetCombos5 gPresetCombos5__battleComboCanUse
#define gCustomCombosP1 gCustomCombosP1__battleComboCanUse
#define gCustomCombosP2 gCustomCombosP2__battleComboCanUse
#define gTechTable gTechTable__battleComboCanUse
#define D_801BBBF0 D_801BBBF0__battleComboCanUse
#define battleComboFindMatch_Struct battleComboFindMatch_Struct__battleComboCanUse
#undef gPresetCombos2
#undef gPresetCombos3
#undef gPresetCombos4
#undef gPresetCombos5
#undef gCustomCombosP1
#undef gCustomCombosP2
#undef gTechTable
#undef D_801BBBF0
#undef battleComboFindMatch_Struct


typedef struct battleComboFindMatch_Struct {
    u8 value;
    u8 data[6];
} battleComboFindMatch_Struct;

extern battleComboFindMatch_Struct gMatchCombos[];
extern battleComboFindMatch_Struct gCustomCombosP1[];
extern battleComboFindMatch_Struct gCustomCombosP2[];
extern u8 D_801BBBF0[];

u8 battleComboFindMatch(void *arg0, u8 arg1, u8 arg2) {
    u8 count = 0;
    u8 *data;
    u8 i;
    u8 j;
    u8 value;

    if (arg0 == D_801BBBF0 + 0x44C) {
        data = gCustomCombosP1[arg2].data;
    } else {
        data = gCustomCombosP2[arg2].data;
    }
    if (arg1 >= 4) {
        for (i = 0; i < 44; i++) {
            value = gMatchCombos[i].value;
            for (j = 0; j < 5; j++) {
                if (data[j] == gMatchCombos[i].data[j]) {
                    count++;
                }
            }
            if (count == 5) {
                return value;
            }
            count = 0;
        }
    }
    return 0;
}

#define gPresetCombos2 gPresetCombos2__battleComboStart
#define gPresetCombos3 gPresetCombos3__battleComboStart
#define gPresetCombos4 gPresetCombos4__battleComboStart
#define gPresetCombos5 gPresetCombos5__battleComboStart
#define gCustomCombosP1 gCustomCombosP1__battleComboStart
#define gCustomCombosP2 gCustomCombosP2__battleComboStart
#define gTechTable gTechTable__battleComboStart
#define battleComboFindMatch battleComboFindMatch__battleComboStart
extern u8 gTechTable[];


typedef struct {
    u8 pad0[6];
    s16 unk6;
    u8 pad8[0x2D4 - 8];
    u8 *unk2D4;
    u8 pad2D8;
    u8 unk2D9;
    u8 pad2DA[0x375 - 0x2DA];
    u8 unk375;
    u8 unk376;
    u8 unk377;
    u8 unk378[5];
    u8 unk37D;
    u8 pad37E[2];
    u8 *unk380;
} battleComboStart_Struct;

s8 battleComboFindMatch(battleComboStart_Struct *, u8, u8);
extern u8 gPresetCombos2[][4];
extern u8 gPresetCombos3[][5];
extern u8 gPresetCombos4[][6];
extern u8 gPresetCombos5[][7];
extern u8 gCustomCombosP1[][7];
extern u8 gCustomCombosP2[][7];

#undef gPresetCombos2
#undef gPresetCombos3
#undef gPresetCombos4
#undef gPresetCombos5
#undef gCustomCombosP1
#undef gCustomCombosP2
#undef gTechTable
#undef battleComboFindMatch
#define gPresetCombos2 gPresetCombos2__battleComboStart_8021f13e
#define gPresetCombos3 gPresetCombos3__battleComboStart_8021f13e
#define gPresetCombos4 gPresetCombos4__battleComboStart_8021f13e
#define gPresetCombos5 gPresetCombos5__battleComboStart_8021f13e
#define gCustomCombosP1 gCustomCombosP1__battleComboStart_8021f13e
#define gCustomCombosP2 gCustomCombosP2__battleComboStart_8021f13e
#define gTechTable gTechTable__battleComboStart_8021f13e
#define battleComboFindMatch battleComboFindMatch__battleComboStart_8021f13e
#define battleComboFindMatch_Struct battleComboFindMatch_Struct__battleComboStart_8021f13e
#define battleComboStart_Struct battleComboStart_Struct__battleComboStart_8021f13e
extern u8 gPresetCombos2[][4];
extern u8 gPresetCombos3[][5];
extern u8 gPresetCombos4[][6];
extern u8 gPresetCombos5[][7];
typedef struct battleComboFindMatch_Struct {
    u8 value;
    u8 data[6];
} battleComboFindMatch_Struct;
extern battleComboFindMatch_Struct gCustomCombosP1[];
extern battleComboFindMatch_Struct gCustomCombosP2[];
u8 battleComboFindMatch(void *arg0, u8 arg1, u8 arg2);

extern u8 gTechTable[];


typedef struct {
    u8 pad0[6];
    s16 unk6;
    u8 pad8[0x2D4 - 8];
    u8 *unk2D4;
    u8 pad2D8;
    u8 unk2D9;
    u8 pad2DA[0x375 - 0x2DA];
    u8 unk375;
    u8 unk376;
    u8 unk377;
    u8 unk378[5];
    u8 unk37D;
    u8 pad37E[2];
    u8 *unk380;
} battleComboStart_Struct;


s32 battleComboStart(battleComboStart_Struct *arg0, u8 arg1, u8 arg2) {
    s32 r;
    battleComboFindMatch_Struct *tbl;
    s32 idx;
    s32 j;
    u8 n;

    if (arg0 == (battleComboStart_Struct *)(D_801BBBF0 + 0x7E8) && arg1 >= 2) {
        idx = arg1;
    } else {
        idx = arg1;
    }
    if (arg0 == (battleComboStart_Struct *)(D_801BBBF0 + 0x44C)) {
        tbl = &gCustomCombosP1[idx - 2];
    } else {
        tbl = &gCustomCombosP2[idx - 2];
    }
    arg0->unk375 = 0;
    arg0->unk377 = arg2;
    if (arg0->unk377 == 0) {
        if (idx < 2) {
            if (arg0->unk6 == 500) {
                arg0->unk376 = 4;
                arg0->unk380 = &gPresetCombos5[arg1][1];
                for (j = 0; j < 5; j = (j + 1) & 0xFF) {
                    arg0->unk378[j] = gPresetCombos5[arg1][j + 1];
                }
            } else if (arg0->unk6 >= 400) {
                arg0->unk376 = 3;
                arg0->unk380 = &gPresetCombos4[arg1][1];
                for (j = 0; j < 4; j = (j + 1) & 0xFF) {
                    arg0->unk378[j] = gPresetCombos4[arg1][j + 1];
                }
            } else if (arg0->unk6 >= 300) {
                arg0->unk376 = 2;
                arg0->unk380 = &gPresetCombos3[arg1][1];
                for (j = 0; j < 3; j = (j + 1) & 0xFF) {
                    arg0->unk378[j] = gPresetCombos3[arg1][j + 1];
                }
            } else if (arg0->unk6 >= 200) {
                arg0->unk376 = 1;
                arg0->unk380 = &gPresetCombos2[arg1][1];
                for (j = 0; j < 2; j = (j + 1) & 0xFF) {
                    arg0->unk378[j] = gPresetCombos2[arg1][j + 1];
                }
            }
        } else {
            n = idx - 2;
            arg0->unk376 = tbl->value - 1;
            arg0->unk380 = tbl->data;
            for (j = 0; j < tbl->value; j = (j + 1) & 0xFF) {
                arg0->unk378[j] = arg0->unk380[j];
            }
            r = battleComboFindMatch(arg0, arg0->unk376, n);
            if (r != 0) {
                tbl->data[5] = r & 0xFF;
                arg0->unk37D = r;
                arg0->unk376++;
            }
        }
        arg0->unk2D9 = *arg0->unk380;
        arg0->unk2D4 = gTechTable + arg0->unk2D9 * 0x1C;
    } else {
        if (arg0->unk6 == 500) {
            arg0->unk376 = 4;
        } else if (arg0->unk6 >= 400) {
            arg0->unk376 = 3;
        } else if (arg0->unk6 >= 300) {
            arg0->unk376 = 2;
        } else if (arg0->unk6 >= 200) {
            arg0->unk376 = 1;
        } else {
            arg0->unk376 = 0;
        }
        arg0->unk380 = arg0->unk378;
        *arg0->unk380 = arg0->unk2D9;
        arg0->unk2D4 = gTechTable + arg0->unk2D9 * 0x1C;
    }
    return 1;
}
#undef gPresetCombos2
#undef gPresetCombos3
#undef gPresetCombos4
#undef gPresetCombos5
#undef gCustomCombosP1
#undef gCustomCombosP2
#undef gTechTable
#undef battleComboFindMatch
#undef battleComboFindMatch_Struct
#undef battleComboStart_Struct
#define gPresetCombos2 gPresetCombos2__battleComboStart
#define gPresetCombos3 gPresetCombos3__battleComboStart
#define gPresetCombos4 gPresetCombos4__battleComboStart
#define gPresetCombos5 gPresetCombos5__battleComboStart
#define gCustomCombosP1 gCustomCombosP1__battleComboStart
#define gCustomCombosP2 gCustomCombosP2__battleComboStart
#define gTechTable gTechTable__battleComboStart
#define battleComboFindMatch battleComboFindMatch__battleComboStart
#undef gPresetCombos2
#undef gPresetCombos3
#undef gPresetCombos4
#undef gPresetCombos5
#undef gCustomCombosP1
#undef gCustomCombosP2
#undef gTechTable
#undef battleComboFindMatch

extern u8 gTechTable[];

struct battleComboNext_Struct {
    u8 pad[0x2D4];
    u8 *unk2D4;
    u8 pad2[1];
    u8 unk2D9;
    u8 pad3[0x375-0x2DA];
    u8 unk375;
    u8 pad4;
    u8 unk377;
    u8 pad5[8];
    u8 *unk380;
};

void battleComboNext(struct battleComboNext_Struct *arg0) {
    u8 t;
    if (arg0->unk377 == 0) {
        arg0->unk375 = arg0->unk375 + 1;
        arg0->unk380 = arg0->unk380 + 1;
        t = *arg0->unk380;
        arg0->unk2D9 = t;
        arg0->unk2D4 = gTechTable + (arg0->unk2D9 & 0xFF) * 0x1C;
        return;
    }
    arg0->unk375 = arg0->unk375 + 1;
    arg0->unk380 = arg0->unk380 + 1;
    *arg0->unk380 = arg0->unk2D9;
    arg0->unk2D4 = gTechTable + arg0->unk2D9 * 0x1C;
}


struct battleComboEndAtStep_Struct {
    u8 pad[0x375];
    u8 unk375;
    u8 unk376;
};

void battleComboEndAtStep(struct battleComboEndAtStep_Struct *arg0) {
    arg0->unk376 = arg0->unk375;
}


extern u8 D_8018E2FC[];
extern u8 D_8018E300[];

u8 *battleTechIconChar(s32 arg0) {
    s32 *p = &arg0;

    arg0 &= 0xFF;
    if (arg0 < 0xE) {
        return D_8018E2FC;
    }
    return D_8018E300;
}

#define gCustomCombosP1 gCustomCombosP1__battleComboIconString
#define gCustomCombosP2 gCustomCombosP2__battleComboIconString
#define gComboIconStrings gComboIconStrings__battleComboIconString
#define battleComboFindMatch_Struct battleComboFindMatch_Struct__battleComboIconString
#define battleTechIconChar battleTechIconChar__battleComboIconString
typedef struct battleComboFindMatch_Struct {
    u8 value;
    u8 data[6];
} battleComboFindMatch_Struct;
extern battleComboFindMatch_Struct gCustomCombosP1[];
extern battleComboFindMatch_Struct gCustomCombosP2[];
u8 *battleTechIconChar(s32 arg0);


extern u8 gComboIconStrings[][6];

u8 *battleComboIconString(u8 arg0, u8 *arg1) {
    u8 *p;
    u8 i;

    if (arg1 == D_801BBBF0 + 0x44C) {
        p = (u8 *)&gCustomCombosP1[arg0];
    } else {
        p = (u8 *)&gCustomCombosP2[arg0];
    }
    for (i = 0; i < *p; i++) {
        gComboIconStrings[arg0][i] = *battleTechIconChar(p[i + 1]);
    }
    gComboIconStrings[arg0][i] = 0;
    return gComboIconStrings[arg0];
}
#undef gCustomCombosP1
#undef gCustomCombosP2
#undef gComboIconStrings
#undef battleComboFindMatch_Struct
#undef battleTechIconChar

#define D_8017DEE5 D_8017DEE5__battleComboTechName
#define D_8017DEED D_8017DEED__battleComboTechName
#define D_8017DEF9 D_8017DEF9__battleComboTechName
#define D_8017DF05 D_8017DF05__battleComboTechName
#define gCustomCombosP1 gCustomCombosP1__battleComboTechName
#define gTechNames gTechNames__battleComboTechName
#define battleComboFindMatch_Struct battleComboFindMatch_Struct__battleComboTechName
typedef struct battleComboFindMatch_Struct {
    u8 value;
    u8 data[6];
} battleComboFindMatch_Struct;
extern battleComboFindMatch_Struct gCustomCombosP1[];


extern u8 D_8017DEE5[];
extern u8 D_8017DEED[];
extern u8 D_8017DEF9[];
extern u8 D_8017DF05[];
extern s32 gTechNames[];

s32 battleComboTechName(u8 a, u8 b, u8 c) {
    if (a >= 6) return 0;
    if (a < 2) return 0;
    if (c >= a) return 0;
    if (b < 2) {
        if (a == 2) goto l2;
        if (a == 3) goto l3;
        if (a == 4) goto l4;
        if (a != 5) goto d;
        goto l5;
l2:     return gTechNames[D_8017DEE5[(u32)b * 4 + (u32)c]];
l3:     return gTechNames[D_8017DEED[(u32)b * 5 + (u32)c]];
l4:     return gTechNames[D_8017DEF9[(u32)b * 6 + (u32)c]];
l5:     return gTechNames[D_8017DF05[(u32)b * 7 + (u32)c]];
d:      return 0;
    }
    if (c >= gCustomCombosP1[b - 2].value) return 0;
    return gTechNames[gCustomCombosP1[b - 2].data[c]];
}
#undef D_8017DEE5
#undef D_8017DEED
#undef D_8017DEF9
#undef D_8017DF05
#undef gCustomCombosP1
#undef gTechNames
#undef battleComboFindMatch_Struct





typedef struct battleComboLinkBonus_Struct {
  u8 pad0[0x2D8];
  u8 unk2D8;
  u8 pad2D9[0x375 - 0x2D9];
  u8 unk375;
  u8 pad376;
  u8 unk377[1];
  u8 unk378[1];
} battleComboLinkBonus_Struct;


s32 battleComboLinkBonus(battleComboLinkBonus_Struct *arg0)
{
  s32 var_v1;
  u8 temp_v0;
  u8 temp_v0_2;
  s32 temp_a1;
  u8 *temp_a2;
  u8 *temp_a3;
  temp_v0 = arg0->unk2D8;
  var_v1 = 0;
  if (((((s32) temp_v0) < 9) || (((s32) temp_v0) >= 0xB)) || ((temp_v0_2 = arg0->unk375, ((s32) temp_v0_2) <= 0)))
  {
    return 0;
  }
  temp_a1 = temp_v0_2;
  temp_a2 = &gTechTable[arg0->unk377[temp_a1] * 0x1C];
  temp_a3 = &gTechTable[arg0->unk378[temp_v0_2] * 0x1C];
  if (temp_a2[0x1A] == temp_a3[0x1A])
  {
    var_v1 = 5;
  }
  if (temp_a2[0x9] == temp_a3[0x9])
  {
    var_v1 = (var_v1 + 5) & 0xFF;
  }
  return var_v1;
}

