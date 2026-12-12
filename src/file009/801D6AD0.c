#include "common.h"


typedef struct {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad1[0x74 - 0x38];
    s32 unk74;
    u8 pad2[0x90 - 0x78];
    u8 unk90;
    u8 pad3[0x94 - 0x91];
    f32 unk94;
} doorType12Idle_Struct;

s32 kindGetAddr(u16, u16);
s32 evtFlagTest(s32);
void doorSetKind(void *, s32);
extern u8 D_8018295A[];
extern u8 D_8018295C[];

void doorType12Idle(doorType12Idle_Struct *arg0, s32 arg1) {
    if (((evtFlagTest(5) != 0) && (evtFlagTest(3) == 0)) || (evtFlagTest(6) != 0)) {
        arg0->unk74 = kindGetAddr(arg0->unk36, *(u16 *)(D_8018295C + arg0->unk90 * 0x14));
    } else {
        arg0->unk74 = kindGetAddr(arg0->unk36, *(u16 *)(D_8018295A + arg0->unk90 * 0x14));
    }
    if (evtFlagTest(0xA) != 0) {
        arg0->unk94 = 0.0f;
        arg0->unk74 = kindGetAddr(arg0->unk36, *(u16 *)(D_8018295C + arg0->unk90 * 0x14));
        doorSetKind(arg0, 2);
    }
}


struct doorType13Idle_Struct {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad1[0x74 - 0x38];
    s32 unk74;
    u8 pad2[0x90 - 0x78];
    u8 unk90;
    u8 pad3[0x94 - 0x91];
    f32 unk94;
};


void doorType13Idle(struct doorType13Idle_Struct *arg0, s32 arg1) {
    if (evtFlagTest(3) != 0) {
        arg0->unk74 = kindGetAddr(arg0->unk36, *(u16 *)(D_8018295C + arg0->unk90 * 0x14));
    } else {
        arg0->unk74 = kindGetAddr(arg0->unk36, *(u16 *)(D_8018295A + arg0->unk90 * 0x14));
    }
    if (evtFlagTest(0xA) != 0) {
        arg0->unk94 = 0.0f;
        arg0->unk74 = kindGetAddr(arg0->unk36, *(u16 *)(D_8018295C + arg0->unk90 * 0x14));
        doorSetKind(arg0, 2);
    }
}


struct doorType15Idle_Struct {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad1[0x3C];
    s32 unk74;
    u8 pad2[0x18];
    u8 unk90;
};

void objSetSeg9FromKind(void *, s32, s32);

void doorType15Idle(void *arg0, s32 arg1) {
    struct doorType15Idle_Struct *s = arg0;

    if (evtFlagTest(3) != 0) {
        s->unk74 = kindGetAddr(s->unk36, *(u16 *)(D_8018295A + s->unk90 * 0x14));
        objSetSeg9FromKind(arg0, 0x78, 1);
        return;
    }
    s->unk74 = kindGetAddr(s->unk36, *(u16 *)(D_8018295C + s->unk90 * 0x14));
    objSetSeg9FromKind(arg0, 0x78, 0);
}


void doorType16Idle(void *arg0, s32 arg1) {
    objSetSeg9FromKind(arg0, 0x78, 1);
}


struct doorType65Idle_Struct {
    u8 pad0[0x91];
    u8 unk91;
};

void doorType65Idle(struct doorType65Idle_Struct *arg0, s32 arg1) {
    if (arg0->unk91 & 0x40) {
        if (evtFlagTest(0x11C) != 0) {
            arg0->unk91 = arg0->unk91 & 0xFFBF;
        }
    }
}


struct doorType66Idle_Struct {
    u8 pad0[0x91];
    u8 unk91;
};

void doorType66Idle(struct doorType66Idle_Struct *arg0, s32 arg1) {
    if (arg0->unk91 & 0x40) {
        if (evtFlagTest(0x11D) != 0) {
            arg0->unk91 = arg0->unk91 & 0xFFBF;
        }
    }
}


struct doorType67Idle_Struct {
    u8 pad0[0x91];
    u8 unk91;
};

void doorType67Idle(struct doorType67Idle_Struct *arg0, s32 arg1) {
    if (arg0->unk91 & 0x40) {
        if (evtFlagTest(0x122) != 0) {
            arg0->unk91 = arg0->unk91 & 0xFFBF;
        }
    }
}


struct doorType68Idle_Struct {
    u8 pad0[0x91];
    u8 unk91;
};

void doorType68Idle(struct doorType68Idle_Struct *arg0, s32 arg1) {
    if (arg0->unk91 & 0x40) {
        if (evtFlagTest(0x123) != 0) {
            arg0->unk91 = arg0->unk91 & 0xFFBF;
        }
    }
}


struct doorType32Approach_Inner {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
};

struct doorType32Approach_Outer {
    u8 pad[0x2C];
    struct doorType32Approach_Inner *unk2C;
};

struct doorType32Approach_Obj {
    u8 pad[0x93];
    u8 unk93;
    f32 unk94;
};

extern struct doorType32Approach_Outer *D_801BBCD8;
extern u8 D_801E37B0[];

extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);

s32 doorType32Approach(struct doorType32Approach_Obj *arg0, s32 arg1) {
    struct doorType32Approach_Inner *temp_v0;
    f32 zero;

    zero = 0.0f;
    temp_v0 = D_801BBCD8->unk2C;
    camera_changeEX(D_801E37B0, 0xC0, arg0, 0, 1, zero, D_801BBCD8->unk2C->unk30, temp_v0->unk34, temp_v0->unk38, zero, temp_v0->unk3C, temp_v0->unk40, temp_v0->unk44, zero, 35.0f, -1, -1);
    arg0->unk93 = 1;
    arg0->unk94 = zero;
    return 0;
}


struct doorType35Approach_Inner {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
};

struct doorType35Approach_Outer {
    u8 pad[0x2C];
    struct doorType35Approach_Inner *unk2C;
};

struct doorType35Approach_Obj {
    u8 pad[0x93];
    u8 unk93;
    f32 unk94;
};

extern u8 D_801E37F0[];


s32 doorType35Approach(struct doorType35Approach_Obj *arg0, s32 arg1) {
    struct doorType35Approach_Inner *temp_v0;
    f32 zero;

    zero = 0.0f;
    temp_v0 = D_801BBCD8->unk2C;
    camera_changeEX(D_801E37F0, 0xD1, arg0, 0, 1, zero, D_801BBCD8->unk2C->unk30, temp_v0->unk34, temp_v0->unk38, zero, temp_v0->unk3C, temp_v0->unk40, temp_v0->unk44, zero, 35.0f, -1, -1);
    arg0->unk93 = 1;
    arg0->unk94 = zero;
    return 0;
}


extern s32 musicTaskSet(u16, u16, s32);

void doorType08Setup(u8 *arg0, s32 arg1) {
    if (arg0[0x92] == 1) {
        musicTaskSet(0x69C, 1, 0);
    }
}


extern void sndPlay(s32 arg0);

void doorType09Setup(u8 *arg0, s32 arg1) {
    if (arg0[0x92] == 2) {
        sndPlay(0x1F7);
        musicTaskSet(0x69D, 2, 1);
    }
}


extern void sndPlayMusic(s32);

void doorType10Setup(void *arg0, s32 arg1) {
    if (((u8 *)arg0)[0x92] == 1) {
        sndPlayMusic(0x1B);
        sndPlay(0x69C);
        return;
    }
    sndPlayMusic(0x1A);
}



void doorType11Setup(u8 *arg0, s32 arg1) {
    if (arg0[0x92] == 1) {
        sndPlayMusic(0x1B);
        return;
    }
    sndPlayMusic(0x1A);
}


extern void evtFlagSet(s32 arg0);

void doorType15Setup(s32 arg0, s32 arg1) {
    evtFlagSet(7);
}


s32 doorGetByIndex(s32);

void doorType17Setup(s32 arg0, s32 arg1) {
    doorSetKind(doorGetByIndex(0), 0xD);
    doorSetKind(doorGetByIndex(1), 0xB);
    doorSetKind(doorGetByIndex(2), 0xA);
    doorSetKind(doorGetByIndex(3), 0xC);
}



typedef struct {
    u8 pad0[0x92];
    u8 unk92;
} doorType18Setup_Struct;

void doorType18Setup(doorType18Setup_Struct *arg0, s32 arg1) {
    if (arg0->unk92 == 1) {
        sndPlay(0x20);
    }
}



void doorType19Setup(u8 *arg0, s32 arg1) {
    if (arg0[0x92] == 1) {
        sndPlayMusic(0x21);
        return;
    }
    sndPlayMusic(0x22);
}



void doorType20Setup(u8 *arg0, s32 arg1) {
    if (arg0[0x92] == 2) {
        musicTaskSet(0x1F9, 3, 0);
    }
}



void doorType21Setup(u8 *arg0, s32 arg1) {
    if (arg0[0x92] == 2) {
        musicTaskSet(0x1F9, 3, 0);
        sndPlayMusic(0x23);
    }
}



typedef struct {
    u8 pad0[0x92];
    u8 unk92;
} doorType22Setup_Struct;

void doorType22Setup(doorType22Setup_Struct *arg0, s32 arg1) {
    if (arg0->unk92 == 1) {
        sndPlayMusic(0x20);
    }
}



void doorType23Setup(s32 arg0, s32 arg1) {
    sndPlay(8);
}



typedef struct {
    u8 pad0[0x92];
    u8 unk92;
} doorType24Setup_Struct;

void doorType24Setup(doorType24Setup_Struct *arg0, s32 arg1) {
    if (arg0->unk92 == 2) {
        sndPlay(0x6BA);
    }
}



typedef struct {
    u8 pad0[0x92];
    u8 unk92;
} doorType25Setup_Struct;

void doorType25Setup(doorType25Setup_Struct *arg0, s32 arg1) {
    if (arg0->unk92 == 1) {
        sndPlay(0x6BA);
    }
}



void doorType26Setup(u8 *arg0, s32 arg1) {
    if (arg0[0x92] == 2) {
        sndPlay(0x6BA);
        musicTaskSet(0x6AA, 2, 1);
    }
}



void doorType27Setup(u8 *arg0, s32 arg1) {
    if (arg0[0x92] == 1) {
        sndPlayMusic(0x1E);
        return;
    }
    sndPlayMusic(0x1C);
}



void doorType28Setup(u8 *arg0, s32 arg1) {
    if (arg0[0x92] == 1) {
        sndPlayMusic(0x21);
        return;
    }
    sndPlayMusic(0x22);
}


struct doorType29Setup_Struct {
    u8 pad0[0x91];
    u8 unk91;
    u8 pad1[0x9E - 0x92];
    s16 unk9E;
};

extern u8 D_801BBCDC[];

void doorType29Setup(struct doorType29Setup_Struct *arg0, s32 arg1) {
    if (D_801BBCDC[0xA] == 3) {
        arg0->unk91 |= 8;
        arg0->unk9E = 0x76;
        sndPlay(8);
    }
}


void doorType31Setup(void *arg0, s32 arg1) {
    ((u8 *)arg0)[0x93] = 4;
}


struct doorType33Setup_Struct {
    u8 pad0[0x91];
    u8 unk91;
    u8 pad1[0x9E - 0x92];
    s16 unk9E;
};


void doorType33Setup(struct doorType33Setup_Struct *arg0, s32 arg1) {
    if (D_801BBCDC[0xA] == 4) {
        arg0->unk91 |= 8;
        arg0->unk9E = 0x76;
        sndPlay(8);
    }
}


struct doorType34Setup_Struct {
    u8 pad0[0x91];
    u8 unk91;
    u8 pad1[0x9E - 0x92];
    s16 unk9E;
};


void doorType34Setup(struct doorType34Setup_Struct *arg0, s32 arg1) {
    if (D_801BBCDC[0xA] == 4) {
        arg0->unk91 |= 8;
        arg0->unk9E = 0x76;
        sndPlay(8);
    }
}



typedef struct {
    u8 pad0[0x92];
    u8 unk92;
} doorType36Setup_Struct;

void doorType36Setup(doorType36Setup_Struct *arg0, s32 arg1) {
    if (arg0->unk92 == 2) {
        sndPlay(0x6BA);
    }
}



void doorType38Setup(u8 *arg0, s32 arg1) {
    if (arg0[0x92] == 1) {
        sndPlayMusic(0x2A);
        return;
    }
    sndPlayMusic(0x28);
}



void doorType39Setup(u8 *arg0, s32 arg1) {
    if (arg0[0x92] == 1) {
        sndPlayMusic(0x28);
        return;
    }
    sndPlayMusic(0x29);
}



void doorType40Setup(u8 *arg0, s32 arg1) {
    if (arg0[0x92] == 1) {
        sndPlayMusic(0x29);
        return;
    }
    sndPlayMusic(0x2B);
}



void doorType41Setup(u8 *arg0, s32 arg1) {
    if (arg0[0x92] == 1) {
        sndPlayMusic(0x2C);
        return;
    }
    sndPlayMusic(0x2A);
}


struct doorType42Setup_Struct {
    u8 pad0[0x92];
    u8 unk92;
};

s32 roomGetStartRoom();

void doorType42Setup(struct doorType42Setup_Struct *arg0, s32 arg1) {
    if (arg0->unk92 == 1) {
        sndPlayMusic(0x27);
        sndPlayMusic(0x2C);
        return;
    }
    if (roomGetStartRoom() < 0x46) {
        sndPlayMusic(0x2D);
        return;
    }
    sndPlayMusic(0x34);
}


void doorType43Setup(u8 *arg0, s32 arg1) {
    if (arg0[0x92] != 1) {
        sndPlayMusic(0x2E);
    }
}


void doorType37Setup(u8 *arg0, s32 arg1) {
    if (arg0[0x92] == 1) {
        sndPlayMusic(0x30);
        return;
    }
    sndPlayMusic(0x27);
    sndPlayMusic(0x28);
}



void doorType44Setup(u8 *arg0, s32 arg1) {
    if (arg0[0x92] == 1) {
        sndPlayMusic(0x2F);
        return;
    }
    sndPlayMusic(0x30);
}


void doorType45Setup(u8 *arg0, s32 arg1) {
    if (arg0[0x92] == 1) {
        sndPlayMusic(0x27);
        sndPlayMusic(0x28);
        sndPlayMusic(0x29);
        return;
    }
    sndPlayMusic(0x33);
}



void doorType46Setup(s32 arg0, s32 arg1) {
    evtFlagSet(112);
}


void doorType47Setup(u8 *arg0, s32 arg1) {
    if (arg0[0x92] == 1) {
        sndPlayMusic(0x27);
        sndPlayMusic(0x28);
        sndPlayMusic(0x29);
        return;
    }
    sndPlayMusic(0x34);
}



struct doorType48Setup_Struct {
    u8 pad0[0x92];
    u8 unk92;
};

void doorType48Setup(struct doorType48Setup_Struct *arg0, s32 arg1) {
    evtFlagSet(0x79);
    if (arg0->unk92 == 1) {
        sndPlayMusic(0x30);
        return;
    }
    sndPlayMusic(0x35);
}



void doorType50Setup(s32 arg0, s32 arg1) {
    evtFlagSet(124);
}


extern void musicPlayIfNotPlaying(s32);

void doorType55Setup(u8 *arg0, s32 arg1) {
    if (arg0[0x92] == 1) {
        musicPlayIfNotPlaying(0x38);
        return;
    }
    musicPlayIfNotPlaying(0x37);
}


struct doorType52Setup_Struct {
    u8 pad0[0x92];
    u8 unk92;
    u8 pad1[0x9C - 0x93];
    u8 unk9C;
};


void doorType52Setup(struct doorType52Setup_Struct *arg0, s32 arg1) {
    s32 temp_v0;

    if (arg0->unk92 == 1) {
        temp_v0 = arg0->unk9C;
        if ((temp_v0 == 0) || (temp_v0 == 7)) {
            musicPlayIfNotPlaying(0x39);
        }
    } else {
        temp_v0 = arg0->unk9C;
        if ((temp_v0 == 0) || (temp_v0 == 7)) {
            musicPlayIfNotPlaying(0x38);
        }
        sndPlay(0x17B);
    }
}



void doorType56Setup(u8 *arg0, s32 arg1) {
    if (arg0[0x92] == 1) {
        musicPlayIfNotPlaying(0x39);
        return;
    }
    musicPlayIfNotPlaying(0x3A);
}



void doorType57Setup(u8 *arg0, s32 arg1) {
    if (arg0[0x92] == 1) {
        musicPlayIfNotPlaying(0x3B);
        return;
    }
    musicPlayIfNotPlaying(0x39);
}



typedef struct {
    u8 pad0[0x92];
    u8 unk92;
} doorType53Setup_Struct;

void doorType53Setup(doorType53Setup_Struct *arg0, s32 arg1) {
    if (arg0->unk92 == 1) {
        sndPlay(0x17C);
    }
}



void doorType58Setup(u8 *arg0, s32 arg1) {
    if (arg0[0x92] == 1) {
        musicPlayIfNotPlaying(0x3C);
        return;
    }
    musicPlayIfNotPlaying(0x39);
}



void doorType59Setup(u8 *arg0, s32 arg1) {
    if (arg0[0x92] == 1) {
        musicPlayIfNotPlaying(0x39);
        return;
    }
    musicPlayIfNotPlaying(0x3C);
}



void doorType60Setup(u8 *arg0, s32 arg1) {
    if (arg0[0x92] == 1) {
        musicPlayIfNotPlaying(0x3D);
        return;
    }
    musicPlayIfNotPlaying(0x39);
}



void doorType61Setup(u8 *arg0, s32 arg1) {
    if (arg0[0x92] == 1) {
        musicPlayIfNotPlaying(0x39);
        return;
    }
    musicPlayIfNotPlaying(0x3D);
}



void doorType62Setup(u8 *arg0, s32 arg1) {
    if (arg0[0x92] == 1) {
        musicPlayIfNotPlaying(0x3F);
        return;
    }
    musicPlayIfNotPlaying(0x39);
}



void doorType63Setup(u8 *arg0, s32 arg1) {
    if (arg0[0x92] == 1) {
        musicPlayIfNotPlaying(0x40);
        return;
    }
    musicPlayIfNotPlaying(0x3F);
}



typedef struct {
    u8 pad0[0x92];
    u8 unk92;
} doorType64Setup_Struct;

void doorType64Setup(doorType64Setup_Struct *arg0, s32 arg1) {
    if (arg0->unk92 == 1) {
        sndPlayMusic(0x43);
    }
}



void doorType78Setup(u8 *arg0, s32 arg1) {
    if (arg0[0x92] == 1) {
        sndPlayMusic(0x4E);
        return;
    }
    sndPlayMusic(0x4D);
}



void doorType79Setup(u8 *arg0, s32 arg1) {
    if (arg0[0x92] == 1) {
        sndPlayMusic(0x4E);
        return;
    }
    sndPlayMusic(0x4F);
}



void doorType80Setup(u8 *arg0, s32 arg1) {
    if (arg0[0x92] == 1) {
        sndPlayMusic(0x50);
        return;
    }
    sndPlayMusic(0x4F);
}


typedef struct {
    u8 pad0[0x92];
    u8 unk92;
} doorType75Setup_Struct;

void doorType75Setup(doorType75Setup_Struct *arg0, s32 arg1) {
    if (arg0->unk92 == 1) {
        sndPlay(0x6B9);
        sndPlayMusic(0x53);
        return;
    }
    sndPlayMusic(0x52);
}


void doorType76Setup(u8 *arg0, s32 arg1) {
    if (arg0[0x92] != 1) {
        sndPlay(0x6B9);
    }
}



typedef struct {
    u8 pad0[0x92];
    u8 unk92;
} doorType77Setup_Struct;

void doorType77Setup(doorType77Setup_Struct *arg0, s32 arg1) {
    if (arg0->unk92 == 1) {
        sndPlay(0x6B9);
    }
}



void doorType81Setup(u8 *arg0, s32 arg1) {
    if (arg0[0x92] == 1) {
        sndPlayMusic(0x52);
        return;
    }
    sndPlayMusic(0x4D);
}



void doorType82Setup(u8 *arg0, s32 arg1) {
    if (arg0[0x92] == 1) {
        sndPlayMusic(0x50);
        return;
    }
    sndPlayMusic(0x4F);
}


extern void evtFlagClear(s32);
void doorType86Setup(u8 *arg0, s32 arg1) {
    if (arg0[0x92] != 1) {
        evtFlagClear(0x287);
    }
}



void doorType87Setup(u8 *arg0, s32 arg1) {
    if (arg0[0x92] == 1) {
        sndPlayMusic(0x58);
        return;
    }
    sndPlayMusic(0x56);
}



typedef struct {
    u8 pad0[0x92];
    u8 unk92;
} doorType88Setup_Struct;

void doorType88Setup(doorType88Setup_Struct *arg0, s32 arg1) {
    if (arg0->unk92 == 1) {
        sndPlayMusic(0x59);
    }
}

#define D_80182954 D_80182954__doorType15Open
#define mathSinTbl13 mathSinTbl13__doorType15Open
#define mathCosTbl13 mathCosTbl13__doorType15Open
#define playerActStart playerActStart__doorType15Open
#define playerTakeReport playerTakeReport__doorType15Open


typedef struct {
    u8 pad0[6];
    u16 unk6;
    f32 unk8;
    u8 pad1[0x14 - 0xC];
} doorType15Open_Struct14;

typedef struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} doorType15Open_Struct30;

typedef struct {
    u8 pad0[0x30];
    doorType15Open_Struct30 *unk30;
} doorType15Open_Struct24;

typedef struct {
    u8 pad0[0x24];
    doorType15Open_Struct24 *unk24;
    u8 pad1[0x90 - 0x28];
    u8 unk90;
    u8 pad2[2];
    u8 unk93;
    f32 unk94;
    u8 pad3[0xA0 - 0x98];
    s16 unkA0;
} doorType15Open_Struct;

typedef struct {
    s16 unk0;
    s32 unk4;
    f32 unk8;
    s16 unkC;
} doorType15Open_Arg;
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 playerActStart(u16, void *);
extern s32 playerTakeReport(void);
extern f32 D_80182954[];
extern doorType15Open_Struct14 B_8018294C[];

#undef D_80182954
#undef mathSinTbl13
#undef mathCosTbl13
#undef playerActStart
#undef playerTakeReport
#define B_8018294C B_8018294C__doorType15Open_20a0dcac
#define D_80182954 D_80182954__doorType15Open_20a0dcac
#define mathSinTbl13 mathSinTbl13__doorType15Open_20a0dcac
#define mathCosTbl13 mathCosTbl13__doorType15Open_20a0dcac
#define playerActStart playerActStart__doorType15Open_20a0dcac
#define playerTakeReport playerTakeReport__doorType15Open_20a0dcac
#define doorType15Open_Arg doorType15Open_Arg__doorType15Open_20a0dcac
#define doorType15Open_Struct doorType15Open_Struct__doorType15Open_20a0dcac
#define doorType15Open_Struct14 doorType15Open_Struct14__doorType15Open_20a0dcac
#define doorType15Open_Struct24 doorType15Open_Struct24__doorType15Open_20a0dcac
#define doorType15Open_Struct30 doorType15Open_Struct30__doorType15Open_20a0dcac



typedef struct {
    u8 pad0[6];
    u16 unk6;
    f32 unk8;
    u8 pad1[0x14 - 0xC];
} doorType15Open_Struct14;

typedef struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} doorType15Open_Struct30;

typedef struct {
    u8 pad0[0x30];
    doorType15Open_Struct30 *unk30;
} doorType15Open_Struct24;

typedef struct {
    u8 pad0[0x24];
    doorType15Open_Struct24 *unk24;
    u8 pad1[0x90 - 0x28];
    u8 unk90;
    u8 pad2[2];
    u8 unk93;
    f32 unk94;
    u8 pad3[0xA0 - 0x98];
    s16 unkA0;
} doorType15Open_Struct;

typedef struct {
    s16 unk0;
    s32 unk4;
    f32 unk8;
    s16 unkC;
} doorType15Open_Arg;

typedef struct {
    s32 unk0;
    s32 unk4;
    doorType15Open_Arg arg;
} doorType15Open_ArgBlock;
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 playerActStart(u16, void *);
extern s32 playerTakeReport(void);
extern f32 D_80182954[];
extern doorType15Open_Struct14 B_8018294C[];

s32 doorType15Open(doorType15Open_Struct *arg0, s32 arg1) {
    s32 r;
    doorType15Open_Struct14 *p;
    u8 state;
    f32 g;
    doorType15Open_ArgBlock sp28;

    state = arg0->unk93;
    if (state == 1) goto case1;
    if (state == 2) goto case2;
    if (state == 3) goto case3;
    return 1;
case1:
    arg0->unk24->unk30->unk4 += (f64) mathCosTbl13(arg0->unk24->unk30->unk12) * B_8018294C[arg0->unk90].unk8;
    arg0->unk24->unk30->unkC -= (f64) mathSinTbl13(arg0->unk24->unk30->unk12) * B_8018294C[arg0->unk90].unk8;
    p = &B_8018294C[arg0->unk90];
    g = (f64) arg0->unk94 + p->unk8;
    arg0->unk94 = g;
    if ((f32) (u32) p->unk6 <= g) {
        arg0->unk93 = 2;
        arg0->unk94 = 0.0f;
    }
    goto end;
case2:
    if (arg0->unk94 < 20.0f) {
        r = arg0->unk94 == 12.0f;
        arg0->unk94 += 1.0f;
        if (r != 0) {
            sp28.arg.unk0 = 0x1000;
            sp28.arg.unk4 = 0x04100045;
            sp28.arg.unk8 = 1.0f;
            sp28.arg.unkC = 0xA;
            playerActStart(3, &sp28.arg);
        }
    } else if (evtFlagTest(0xB) != 0) {
        arg0->unk93 = 3;
        arg0->unk94 = 0.0f;
    }
    goto end;
case3:
    arg0->unk24->unk30->unk4 -= (f64) mathCosTbl13(arg0->unk24->unk30->unk12) * *(f32 *) ((u8 *) D_80182954 + arg0->unk90 * 20);
    arg0->unk24->unk30->unkC += (f64) mathSinTbl13(arg0->unk24->unk30->unk12) * B_8018294C[arg0->unk90].unk8;
    p = &B_8018294C[arg0->unk90];
    g = (f64) arg0->unk94 + p->unk8;
    arg0->unk94 = g;
    if ((f32) (u32) p->unk6 <= g) {
        doorSetKind(arg0, 0xE);
        arg0->unkA0 = 8;
        playerTakeReport();
        return 0;
    }
end:
    return 1;
}
#undef B_8018294C
#undef D_80182954
#undef mathSinTbl13
#undef mathCosTbl13
#undef playerActStart
#undef playerTakeReport
#undef doorType15Open_Arg
#undef doorType15Open_Struct
#undef doorType15Open_Struct14
#undef doorType15Open_Struct24
#undef doorType15Open_Struct30
#define D_80182954 D_80182954__doorType15Open
#define mathSinTbl13 mathSinTbl13__doorType15Open
#define mathCosTbl13 mathCosTbl13__doorType15Open
#define playerActStart playerActStart__doorType15Open
#define playerTakeReport playerTakeReport__doorType15Open
#undef D_80182954
#undef mathSinTbl13
#undef mathCosTbl13
#undef playerActStart
#undef playerTakeReport

#define gDoorKindTable gDoorKindTable__doorType23Open
#define gGameWork gGameWork__doorType23Open
#define mathSinTbl13 mathSinTbl13__doorType23Open
#define mathCosTbl13 mathCosTbl13__doorType23Open
#define roomRequestChange roomRequestChange__doorType23Open
#define playerActStart playerActStart__doorType23Open
#define doorType32Open_Struct14 doorType32Open_Struct14__doorType23Open
#define doorType32Open_Struct30 doorType32Open_Struct30__doorType23Open
#define doorType32Open_StructBBF0 doorType32Open_StructBBF0__doorType23Open
#define doorType32Open_StructE0 doorType32Open_StructE0__doorType23Open
typedef struct {
    u8 pad0[6];
    u16 unk6;
    f32 unk8;
    u8 pad1[0x14 - 0xC];
} doorType32Open_Struct14;
extern doorType32Open_Struct14 gDoorKindTable[];
typedef struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} doorType32Open_Struct30;
typedef struct {
    u8 pad0[0x2C];
    doorType32Open_Struct30 *unk2C;
} doorType32Open_StructE0;
typedef struct {
    u8 pad0[0xE0];
    doorType32Open_StructE0 *unkE0;
    u8 pad1[0x198 - 0xE4];
    f32 unk198;
    u8 pad2[4];
    f32 unk1A0;
    u8 pad3[0x328 - 0x1A4];
    f32 unk328;
    f32 unk32C;
    f32 unk330;
} doorType32Open_StructBBF0;
extern doorType32Open_StructBBF0 gGameWork;
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 playerActStart(u16, void *);


typedef struct { u8 pad0[0x4]; f32 unk4; u8 pad8[4]; f32 unkC; } doorType23Open_In;
typedef struct { u8 pad0[0x30]; doorType23Open_In *unk30; } doorType23Open_Mid;
typedef struct { u8 pad0[0x12]; s16 unk12; } doorType23Open_Sub;
typedef struct { u8 pad0[0x24]; struct { u8 pad[0x30]; doorType23Open_Sub *unk30; } *unk24; u8 pad28[0x90-0x28]; u8 unk90; u8 pad91[2]; u8 unk93; f32 unk94; } doorType23Open_Obj;
typedef struct { s16 a; s32 b; f32 c; s16 d; } doorType23Open_Loc;
extern s32 roomRequestChange(u8, u16, u8, u8, u8);

#undef gDoorKindTable
#undef gGameWork
#undef mathSinTbl13
#undef mathCosTbl13
#undef roomRequestChange
#undef playerActStart
#undef doorType32Open_Struct14
#undef doorType32Open_Struct30
#undef doorType32Open_StructBBF0
#undef doorType32Open_StructE0
#define gDoorKindTable gDoorKindTable__doorType23Open_b6dfb412
#define gGameWork gGameWork__doorType23Open_b6dfb412
#define mathSinTbl13 mathSinTbl13__doorType23Open_b6dfb412
#define mathCosTbl13 mathCosTbl13__doorType23Open_b6dfb412
#define roomRequestChange roomRequestChange__doorType23Open_b6dfb412
#define playerActStart playerActStart__doorType23Open_b6dfb412
#define doorType23Open_In doorType23Open_In__doorType23Open_b6dfb412
#define doorType23Open_Loc doorType23Open_Loc__doorType23Open_b6dfb412
#define doorType23Open_Mid doorType23Open_Mid__doorType23Open_b6dfb412
#define doorType23Open_Obj doorType23Open_Obj__doorType23Open_b6dfb412
#define doorType23Open_Sub doorType23Open_Sub__doorType23Open_b6dfb412
#define doorType32Open_Struct14 doorType32Open_Struct14__doorType23Open_b6dfb412
#define doorType32Open_Struct30 doorType32Open_Struct30__doorType23Open_b6dfb412
#define doorType32Open_StructBBF0 doorType32Open_StructBBF0__doorType23Open_b6dfb412
#define doorType32Open_StructE0 doorType32Open_StructE0__doorType23Open_b6dfb412
typedef struct {
    u8 pad0[6];
    u16 unk6;
    f32 unk8;
    u8 pad1[0x14 - 0xC];
} doorType32Open_Struct14;
extern doorType32Open_Struct14 gDoorKindTable[];
typedef struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} doorType32Open_Struct30;
typedef struct {
    u8 pad0[0x2C];
    doorType32Open_Struct30 *unk2C;
} doorType32Open_StructE0;
typedef struct {
    u8 pad0[0xE0];
    doorType32Open_StructE0 *unkE0;
    u8 pad1[0x198 - 0xE4];
    f32 unk198;
    u8 pad2[4];
    f32 unk1A0;
    u8 pad3[0x328 - 0x1A4];
    f32 unk328;
    f32 unk32C;
    f32 unk330;
} doorType32Open_StructBBF0;
extern doorType32Open_StructBBF0 gGameWork;
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 playerActStart(u16, void *);


typedef struct { u8 pad0[0x4]; f32 unk4; u8 pad8[4]; f32 unkC; } doorType23Open_In;
typedef struct { u8 pad0[0x30]; doorType23Open_In *unk30; } doorType23Open_Mid;
typedef struct { u8 pad0[0x12]; s16 unk12; } doorType23Open_Sub;
typedef struct { u8 pad0[0x24]; struct { u8 pad[0x30]; doorType23Open_Sub *unk30; } *unk24; u8 pad28[0x90-0x28]; u8 unk90; u8 pad91[2]; u8 unk93; f32 unk94; } doorType23Open_Obj;
typedef struct { s16 a; s32 b; f32 c; s16 d; u8 pad1[0x10]; } doorType23Open_Loc;
extern s32 roomRequestChange(u8, u16, u8, u8, u8);

s32 doorType23Open(doorType23Open_Obj *arg0, doorType23Open_Mid **arg1) {
    doorType23Open_Loc sp;
    s32 hit;

    if (arg0->unk93 == 1) goto c1;
    if (arg0->unk93 != 2) goto end;
    goto c2;
c1:
    (*arg1)->unk30->unk4 += (f64)mathCosTbl13(arg0->unk24->unk30->unk12) * gDoorKindTable[arg0->unk90].unk8;
    (*arg1)->unk30->unkC -= (f64)mathSinTbl13(arg0->unk24->unk30->unk12) * gDoorKindTable[arg0->unk90].unk8;
    (*(arg1 + 1))->unk30->unk4 -= (f64)mathCosTbl13(arg0->unk24->unk30->unk12) * gDoorKindTable[arg0->unk90].unk8;
    (*(arg1 + 1))->unk30->unkC += (f64)mathSinTbl13(arg0->unk24->unk30->unk12) * gDoorKindTable[arg0->unk90].unk8;
    if ((arg0->unk94 += (f64)gDoorKindTable[arg0->unk90].unk8) >= (f32)gDoorKindTable[arg0->unk90].unk6) {
        sp.a = 0x1100;
        sp.b = 0x0168003E;
        sp.d = 0xA;
        sp.c = 1.0f;
        playerActStart(5, &sp);
        arg0->unk93 = 2;
        arg0->unk94 = 0.0f;
    }
    goto end;
c2:
    hit = 0;
    if (arg0->unk94 == 15.0f) hit = 1;
    arg0->unk94 += 1.0f;
    if (hit) {
        *(s16 *)((u8 *)&gGameWork + 4) = 0x105;
        roomRequestChange(0x10, *(s16 *)((u8 *)&gGameWork + 4), 6, 1, 0);
    }
end:
    return 1;
}
#undef gDoorKindTable
#undef gGameWork
#undef mathSinTbl13
#undef mathCosTbl13
#undef roomRequestChange
#undef playerActStart
#undef doorType23Open_In
#undef doorType23Open_Loc
#undef doorType23Open_Mid
#undef doorType23Open_Obj
#undef doorType23Open_Sub
#undef doorType32Open_Struct14
#undef doorType32Open_Struct30
#undef doorType32Open_StructBBF0
#undef doorType32Open_StructE0
#define gDoorKindTable gDoorKindTable__doorType23Open
#define gGameWork gGameWork__doorType23Open
#define mathSinTbl13 mathSinTbl13__doorType23Open
#define mathCosTbl13 mathCosTbl13__doorType23Open
#define roomRequestChange roomRequestChange__doorType23Open
#define playerActStart playerActStart__doorType23Open
#define doorType32Open_Struct14 doorType32Open_Struct14__doorType23Open
#define doorType32Open_Struct30 doorType32Open_Struct30__doorType23Open
#define doorType32Open_StructBBF0 doorType32Open_StructBBF0__doorType23Open
#define doorType32Open_StructE0 doorType32Open_StructE0__doorType23Open
#undef gDoorKindTable
#undef gGameWork
#undef mathSinTbl13
#undef mathCosTbl13
#undef roomRequestChange
#undef playerActStart
#undef doorType32Open_Struct14
#undef doorType32Open_Struct30
#undef doorType32Open_StructBBF0
#undef doorType32Open_StructE0

#define gDoorKindTable gDoorKindTable__doorType31Open
#define gGameWork gGameWork__doorType31Open
#define doorType32Open_Struct14 doorType32Open_Struct14__doorType31Open
#define doorType32Open_Struct24 doorType32Open_Struct24__doorType31Open
#define doorType32Open_Struct30 doorType32Open_Struct30__doorType31Open
#define doorType32Open_StructBBF0 doorType32Open_StructBBF0__doorType31Open
#define doorType32Open_StructE0 doorType32Open_StructE0__doorType31Open
#define sndPlayAtRange sndPlayAtRange__doorType31Open
typedef struct {
    u8 pad0[6];
    u16 unk6;
    f32 unk8;
    u8 pad1[0x14 - 0xC];
} doorType32Open_Struct14;
extern doorType32Open_Struct14 gDoorKindTable[];
typedef struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} doorType32Open_Struct30;
typedef struct {
    u8 pad0[0x2C];
    doorType32Open_Struct30 *unk2C;
} doorType32Open_StructE0;
typedef struct {
    u8 pad0[0xE0];
    doorType32Open_StructE0 *unkE0;
    u8 pad1[0x198 - 0xE4];
    f32 unk198;
    u8 pad2[4];
    f32 unk1A0;
    u8 pad3[0x328 - 0x1A4];
    f32 unk328;
    f32 unk32C;
    f32 unk330;
} doorType32Open_StructBBF0;
extern doorType32Open_StructBBF0 gGameWork;
typedef struct {
    u8 pad0[0x30];
    doorType32Open_Struct30 *unk30;
} doorType32Open_Struct24;


typedef struct doorType31Open_StructPos {
    u8 pad[6];
    s16 x, y, z;
} doorType31Open_StructPos;
typedef struct doorType31Open_StructObj {
    u8 pad[0x38];
    doorType31Open_StructPos *pos;
    u8 pad3C[0x38];
    s32 unk74;
    u8 pad78[0x18];
    u8 unk90;
    u8 pad91[2];
    u8 unk93;
    f32 unk94;
    s32 unk98;
} doorType31Open_StructObj;
typedef struct doorType31Open_StructTable {
    u8 pad[6];
    u16 unk6;
    f32 unk8;
    u8 padC[6];
    u16 unk12;
} doorType31Open_StructTable;
extern void sndPlayAtRange(f32, f32, f32, f32, s32);
typedef struct doorType31Open_StructGlobal {
    u8 pad[0x434];
    u8 state;
} doorType31Open_StructGlobal;

#define TABLE ((doorType31Open_StructTable *) gDoorKindTable)
#define STATE (((doorType31Open_StructGlobal *)&gGameWork)->state)
#define STATEX (((doorType31Open_StructGlobal *)state)->state)

#undef gDoorKindTable
#undef gGameWork
#undef STATE
#undef TABLE
#undef doorType32Open_Struct14
#undef doorType32Open_Struct24
#undef doorType32Open_Struct30
#undef doorType32Open_StructBBF0
#undef doorType32Open_StructE0
#undef sndPlayAtRange
#define gDoorKindTable gDoorKindTable__doorType31Open_d66dd2cf
#define gGameWork gGameWork__doorType31Open_d66dd2cf
#define doorType31Open_StructGlobal doorType31Open_StructGlobal__doorType31Open_d66dd2cf
#define doorType31Open_StructObj doorType31Open_StructObj__doorType31Open_d66dd2cf
#define doorType31Open_StructPos doorType31Open_StructPos__doorType31Open_d66dd2cf
#define doorType31Open_StructTable doorType31Open_StructTable__doorType31Open_d66dd2cf
#define doorType32Open_Struct14 doorType32Open_Struct14__doorType31Open_d66dd2cf
#define doorType32Open_Struct24 doorType32Open_Struct24__doorType31Open_d66dd2cf
#define doorType32Open_Struct30 doorType32Open_Struct30__doorType31Open_d66dd2cf
#define doorType32Open_StructBBF0 doorType32Open_StructBBF0__doorType31Open_d66dd2cf
#define doorType32Open_StructE0 doorType32Open_StructE0__doorType31Open_d66dd2cf
#define sndPlayAtRange sndPlayAtRange__doorType31Open_d66dd2cf
typedef struct {
    u8 pad0[6];
    u16 unk6;
    f32 unk8;
    u8 pad1[0x14 - 0xC];
} doorType32Open_Struct14;
extern doorType32Open_Struct14 gDoorKindTable[];
typedef struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} doorType32Open_Struct30;
typedef struct {
    u8 pad0[0x2C];
    doorType32Open_Struct30 *unk2C;
} doorType32Open_StructE0;
typedef struct {
    u8 pad0[0xE0];
    doorType32Open_StructE0 *unkE0;
    u8 pad1[0x198 - 0xE4];
    f32 unk198;
    u8 pad2[4];
    f32 unk1A0;
    u8 pad3[0x328 - 0x1A4];
    f32 unk328;
    f32 unk32C;
    f32 unk330;
} doorType32Open_StructBBF0;
extern doorType32Open_StructBBF0 gGameWork;
typedef struct {
    u8 pad0[0x30];
    doorType32Open_Struct30 *unk30;
} doorType32Open_Struct24;
extern void sndPlayAtRange(f32, f32, f32, f32, s32);

typedef struct doorType31Open_StructPos {
    u8 pad[6];
    s16 x, y, z;
} doorType31Open_StructPos;
typedef struct doorType31Open_StructObj {
    u8 pad[0x38];
    doorType31Open_StructPos *pos;
    u8 pad3C[0x38];
    s32 unk74;
    u8 pad78[0x18];
    u8 unk90;
    u8 pad91[2];
    u8 unk93;
    f32 unk94;
    s32 unk98;
} doorType31Open_StructObj;
typedef struct doorType31Open_StructTable {
    u8 pad[6];
    u16 unk6;
    f32 unk8;
    u8 padC[6];
    u16 unk12;
} doorType31Open_StructTable;
typedef struct doorType31Open_StructGlobal {
    u8 pad[0x434];
    u8 state;
} doorType31Open_StructGlobal;
#define TABLE ((doorType31Open_StructTable *) gDoorKindTable)
#define STATE (((doorType31Open_StructGlobal *)&gGameWork)->state)
#define entry ((doorType31Open_StructTable *)state)

s32 doorType31Open(doorType31Open_StructObj *arg0, doorType32Open_Struct24 **arg1) {
    s32 state;
    s32 effect;
    doorType32Open_Struct30 *p1;
    doorType32Open_Struct30 *p2;
    doorType32Open_Struct30 *p3;
    f32 total;
    s32 one = 1;

    state = arg0->unk93;
    if (state == one) goto state1;
    if (state == 2) goto state2;
    if (state == 3) goto state3;
    if (state != 4) goto done;
    if (STATE != one) goto done;
    STATE = 2;
    arg0->unk93 = 1;
    arg0->unk94 = 0.0f;
    arg0->unk98 = arg0->unk74;
    arg0->unk74 = 0;
    if ((effect = TABLE[arg0->unk90].unk12) != 0) {
        sndPlayAtRange((f32)((f64)(f32)arg0->pos->x / 10.0), (f32)((f64)(f32)arg0->pos->y / 10.0), (f32)((f64)(f32)arg0->pos->z / 10.0), 500.0f, effect);
    }
    goto done;
state1:
    p1 = arg1[0]->unk30;
    p1->unk8 += TABLE[arg0->unk90].unk8 / 3.0;
    p2 = arg1[1]->unk30;
    p2->unk8 += 2.0 * TABLE[arg0->unk90].unk8 / 3.0;
    p3 = arg1[2]->unk30;
    p3->unk8 += (f64)TABLE[arg0->unk90].unk8;
    state = (s32)&TABLE[arg0->unk90];
    total = (f32)((f64)arg0->unk94 + (f64)entry->unk8);
    arg0->unk94 = total;
    if ((f32)(u32)entry->unk6 <= total) {
        STATE = 3;
        arg0->unk93 = 2;
        arg0->unk94 = 0.0f;
    }
    goto done;
state2:
    if (STATE == 4) {
        STATE = 5;
        arg0->unk93 = 3;
        arg0->unk94 = 0.0f;
    }
    goto done;
state3:
    p1 = arg1[0]->unk30;
    p1->unk8 -= TABLE[arg0->unk90].unk8 / 3.0;
    p2 = arg1[1]->unk30;
    p2->unk8 -= 2.0 * TABLE[arg0->unk90].unk8 / 3.0;
    p3 = arg1[2]->unk30;
    p3->unk8 -= (f64)TABLE[arg0->unk90].unk8;
    state = (s32)&TABLE[arg0->unk90];
    total = (f32)((f64)arg0->unk94 + (f64)entry->unk8);
    arg0->unk94 = total;
    if ((f32)(u32)entry->unk6 <= total) {
        STATE = 0;
        arg0->unk93 = 4;
        arg0->unk94 = 0.0f;
        arg0->unk74 = arg0->unk98;
        arg1[0]->unk30->unk8 = (f32)((f64)(f32)arg0->pos->y / 10.0);
        arg1[1]->unk30->unk8 = (f32)((f64)(f32)arg0->pos->y / 10.0);
        arg1[2]->unk30->unk8 = (f32)((f64)(f32)arg0->pos->y / 10.0);
    }
done:
    return 1;
}
#undef TABLE
#undef STATE
#undef entry
#undef gDoorKindTable
#undef gGameWork
#undef doorType31Open_StructGlobal
#undef doorType31Open_StructObj
#undef doorType31Open_StructPos
#undef doorType31Open_StructTable
#undef doorType32Open_Struct14
#undef doorType32Open_Struct24
#undef doorType32Open_Struct30
#undef doorType32Open_StructBBF0
#undef doorType32Open_StructE0
#undef sndPlayAtRange
#define gDoorKindTable gDoorKindTable__doorType31Open
#define gGameWork gGameWork__doorType31Open
#define STATE (((doorType31Open_StructGlobal *)&gGameWork)->state)
#define TABLE ((doorType31Open_StructTable *) gDoorKindTable)
#define doorType32Open_Struct14 doorType32Open_Struct14__doorType31Open
#define doorType32Open_Struct24 doorType32Open_Struct24__doorType31Open
#define doorType32Open_Struct30 doorType32Open_Struct30__doorType31Open
#define doorType32Open_StructBBF0 doorType32Open_StructBBF0__doorType31Open
#define doorType32Open_StructE0 doorType32Open_StructE0__doorType31Open
#define sndPlayAtRange sndPlayAtRange__doorType31Open
#undef TABLE
#undef STATE
#undef STATEX
#undef entry
#undef gDoorKindTable
#undef gGameWork
#undef doorType32Open_Struct14
#undef doorType32Open_Struct24
#undef doorType32Open_Struct30
#undef doorType32Open_StructBBF0
#undef doorType32Open_StructE0
#undef sndPlayAtRange


typedef struct {
    u8 pad0[6];
    u16 unk6;
    f32 unk8;
    u8 pad1[0x14 - 0xC];
} doorType32Open_Struct14;

typedef struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} doorType32Open_Struct30;

typedef struct {
    u8 pad0[0x30];
    doorType32Open_Struct30 *unk30;
} doorType32Open_Struct24;

typedef struct {
    u8 pad0[6];
    s16 unk6;
    u8 pad1[2];
    s16 unkA;
} doorType32Open_Struct38;

typedef struct {
    u8 pad0[0x24];
    doorType32Open_Struct24 *unk24;
    u8 pad1[0x38 - 0x28];
    doorType32Open_Struct38 *unk38;
    u8 pad2[0x90 - 0x3C];
    u8 unk90;
    u8 pad3[2];
    u8 unk93;
    f32 unk94;
} doorType32Open_Struct;

typedef struct {
    u8 pad0[0x2C];
    doorType32Open_Struct30 *unk2C;
} doorType32Open_StructE0;

typedef struct {
    u8 pad0[0xE0];
    doorType32Open_StructE0 *unkE0;
    u8 pad1[0x198 - 0xE4];
    f32 unk198;
    u8 pad2[4];
    f32 unk1A0;
    u8 pad3[0x328 - 0x1A4];
    f32 unk328;
    f32 unk32C;
    f32 unk330;
} doorType32Open_StructBBF0;

typedef struct {
    s16 unk0;
    s32 unk4;
    f32 unk8;
    s16 unkC;
} doorType32Open_Arg;

extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 doorWalkPlayerThrough(f32, f32);
extern s32 playerActStart(u16, void *);
extern s32 playerTakeReport(void);
extern doorType32Open_Struct14 gDoorKindTable[];
extern f32 D_80182954[];
extern doorType32Open_StructBBF0 gGameWork;
extern u8 D_801E3994[];

#define gDoorKindTable gDoorKindTable__doorType32Open
#define gGameWork gGameWork__doorType32Open
#define doorType32Open_Arg doorType32Open_Arg__doorType32Open
#define doorType32Open_Struct doorType32Open_Struct__doorType32Open
#define doorType32Open_Struct14 doorType32Open_Struct14__doorType32Open
#define doorType32Open_Struct24 doorType32Open_Struct24__doorType32Open
#define doorType32Open_Struct30 doorType32Open_Struct30__doorType32Open
#define doorType32Open_Struct38 doorType32Open_Struct38__doorType32Open
#define doorType32Open_StructBBF0 doorType32Open_StructBBF0__doorType32Open
#define doorType32Open_StructE0 doorType32Open_StructE0__doorType32Open
typedef struct doorType32Open_Struct_s doorType32Open_Struct;
typedef struct doorType32Open_Struct38_s doorType32Open_Struct38;
typedef struct {
    u8 pad0[6];
    u16 unk6;
    f32 unk8;
    u8 pad1[0x14 - 0xC];
} doorType32Open_Struct14;
extern doorType32Open_Struct14 gDoorKindTable[];
typedef struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} doorType32Open_Struct30;
typedef struct {
    u8 pad0[0x2C];
    doorType32Open_Struct30 *unk2C;
} doorType32Open_StructE0;
typedef struct {
    u8 pad0[0xE0];
    doorType32Open_StructE0 *unkE0;
    u8 pad1[0x198 - 0xE4];
    f32 unk198;
    u8 pad2[4];
    f32 unk1A0;
    u8 pad3[0x328 - 0x1A4];
    f32 unk328;
    f32 unk32C;
    f32 unk330;
} doorType32Open_StructBBF0;
extern doorType32Open_StructBBF0 gGameWork;
typedef struct {
    u8 pad0[0x30];
    doorType32Open_Struct30 *unk30;
} doorType32Open_Struct24;


struct doorType32Open_Struct38_s {
    u8 pad0[6];
    s16 unk6;
    u8 pad1[2];
    s16 unkA;
};

struct doorType32Open_Struct_s {
    u8 pad0[0x24];
    doorType32Open_Struct24 *unk24;
    u8 pad1[0x38 - 0x28];
    doorType32Open_Struct38 *unk38;
    u8 pad2[0x90 - 0x3C];
    u8 unk90;
    u8 pad3[2];
    u8 unk93;
    f32 unk94;
};

typedef struct {
    s16 unk0;
    s32 unk4;
    f32 unk8;
    s16 unkC;
    f64 unk10;
} doorType32Open_Arg;

s32 doorType32Open(doorType32Open_Struct *arg0, s32 arg1) {
    f32 t;
    doorType32Open_Struct14 *e;
    doorType32Open_Arg sp68;

    if (arg0->unk93 == 1) goto c1;
    if (arg0->unk93 == 2) goto c2;
    if (arg0->unk93 == 3) goto c3;
    if (arg0->unk93 == 4) goto c4;
    return 1;
c1:
    arg0->unk24->unk30->unk4 += mathCosTbl13(arg0->unk24->unk30->unk12) * (f64)gDoorKindTable[arg0->unk90].unk8;
    arg0->unk24->unk30->unkC -= mathSinTbl13(arg0->unk24->unk30->unk12) * (f64)gDoorKindTable[arg0->unk90].unk8;
    e = &gDoorKindTable[arg0->unk90];
    arg0->unk94 = t = arg0->unk94 + (f64)e->unk8;
    if ((f32)(u32)e->unk6 <= t && doorWalkPlayerThrough(gGameWork.unk198, gGameWork.unk1A0) != 0) {
        arg0->unk93 = 2;
        arg0->unk94 = 0.0f;
    }
    goto end;
c2:
    if (playerTakeReport() == 4) {
        sp68.unk0 = 0x1000;
        sp68.unk4 = 0x01680041;
        sp68.unkC = 0xA;
        sp68.unk8 = 1.0f;
        playerActStart(3, &sp68);
        arg0->unk93 = 3;
        arg0->unk94 = 0.0f;
    }
    goto end;
c3:
    arg0->unk24->unk30->unk4 -= mathCosTbl13(arg0->unk24->unk30->unk12) * (f64)*(f32 *)((u8 *)D_80182954 + arg0->unk90 * 20);
    arg0->unk24->unk30->unkC += mathSinTbl13(arg0->unk24->unk30->unk12) * (f64)gDoorKindTable[arg0->unk90].unk8;
    e = &gDoorKindTable[arg0->unk90];
    arg0->unk94 = t = arg0->unk94 + (f64)e->unk8;
    if ((f32)(u32)e->unk6 <= t) {
        arg0->unk24->unk30->unk4 = (f32)arg0->unk38->unk6 / 10.0;
        arg0->unk24->unk30->unkC = (f32)arg0->unk38->unkA / 10.0;
        arg0->unk93 = 4;
        arg0->unk94 = 0.0f;
    }
    goto end;
c4:
    if (arg0->unk94++ >= 90.0f) {
        camera_changeEX(D_801E3994, 0x4B6, arg0, 2, 1, 0.0f, gGameWork.unk328, gGameWork.unk32C, gGameWork.unk330, 0.0f, gGameWork.unkE0->unk2C->unk4, gGameWork.unkE0->unk2C->unk8 + 15.0f, gGameWork.unkE0->unk2C->unkC, 0.0f, 35.0f, -1, -1);
        playerActStart(1, NULL);
        return 0;
    }
end:
    return 1;
}
#undef gDoorKindTable
#undef gGameWork
#undef doorType32Open_Arg
#undef doorType32Open_Struct
#undef doorType32Open_Struct14
#undef doorType32Open_Struct24
#undef doorType32Open_Struct30
#undef doorType32Open_Struct38
#undef doorType32Open_StructBBF0
#undef doorType32Open_StructE0


extern u8 D_801E39D4[];

#define gDoorKindTable gDoorKindTable__doorType35Open
#define gGameWork gGameWork__doorType35Open
#define doorType32Open_Struct doorType32Open_Struct__doorType35Open
#define doorType32Open_Struct14 doorType32Open_Struct14__doorType35Open
#define doorType32Open_Struct24 doorType32Open_Struct24__doorType35Open
#define doorType32Open_Struct30 doorType32Open_Struct30__doorType35Open
#define doorType32Open_Struct38 doorType32Open_Struct38__doorType35Open
#define doorType32Open_StructBBF0 doorType32Open_StructBBF0__doorType35Open
#define doorType32Open_StructE0 doorType32Open_StructE0__doorType35Open
typedef struct {
    u8 pad0[6];
    u16 unk6;
    f32 unk8;
    u8 pad1[0x14 - 0xC];
} doorType32Open_Struct14;
extern doorType32Open_Struct14 gDoorKindTable[];
typedef struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} doorType32Open_Struct30;
typedef struct {
    u8 pad0[0x2C];
    doorType32Open_Struct30 *unk2C;
} doorType32Open_StructE0;
typedef struct {
    u8 pad0[0xE0];
    doorType32Open_StructE0 *unkE0;
    u8 pad1[0x198 - 0xE4];
    f32 unk198;
    u8 pad2[4];
    f32 unk1A0;
    u8 pad3[0x328 - 0x1A4];
    f32 unk328;
    f32 unk32C;
    f32 unk330;
} doorType32Open_StructBBF0;
extern doorType32Open_StructBBF0 gGameWork;
typedef struct {
    u8 pad0[0x30];
    doorType32Open_Struct30 *unk30;
} doorType32Open_Struct24;
typedef struct {
    u8 pad0[6];
    s16 unk6;
    u8 pad1[2];
    s16 unkA;
} doorType32Open_Struct38;
typedef struct {
    u8 pad0[0x24];
    doorType32Open_Struct24 *unk24;
    u8 pad1[0x38 - 0x28];
    doorType32Open_Struct38 *unk38;
    u8 pad2[0x90 - 0x3C];
    u8 unk90;
    u8 pad3[2];
    u8 unk93;
    f32 unk94;
} doorType32Open_Struct;



typedef struct {
    s16 unk0;
    s32 unk4;
    f32 unk8;
    s16 unkC;
    s32 unk10;
    s32 unk14;
} doorType35Open_StructArg;

s32 doorType35Open(doorType32Open_Struct *arg0, s32 arg1) {
    f32 t;
    doorType32Open_Struct14 *e;
    doorType35Open_StructArg sp68;

    if (arg0->unk93 == 1) goto c1;
    if (arg0->unk93 == 2) goto c2;
    if (arg0->unk93 == 3) goto c3;
    if (arg0->unk93 == 4) goto c4;
    return 1;
c1:
    arg0->unk24->unk30->unk4 += mathCosTbl13(arg0->unk24->unk30->unk12) * (f64)gDoorKindTable[arg0->unk90].unk8;
    arg0->unk24->unk30->unkC -= mathSinTbl13(arg0->unk24->unk30->unk12) * (f64)gDoorKindTable[arg0->unk90].unk8;
    e = &gDoorKindTable[arg0->unk90];
    arg0->unk94 = t = arg0->unk94 + (f64)e->unk8;
    if ((f32)(u32)e->unk6 <= t && doorWalkPlayerThrough(gGameWork.unk198, gGameWork.unk1A0) != 0) {
        arg0->unk93 = 2;
        arg0->unk94 = 0.0f;
    }
    goto end;
c2:
    if (playerTakeReport() == 4) {
        sp68.unk0 = 0x1000;
        sp68.unk4 = 0x01680041;
        sp68.unkC = 0xA;
        sp68.unk8 = 1.0f;
        playerActStart(3, &sp68);
        arg0->unk93 = 3;
        arg0->unk94 = 0.0f;
    }
    goto end;
c3:
    arg0->unk24->unk30->unk4 -= mathCosTbl13(arg0->unk24->unk30->unk12) * (f64)*(f32 *)((u8 *)D_80182954 + arg0->unk90 * 20);
    arg0->unk24->unk30->unkC += mathSinTbl13(arg0->unk24->unk30->unk12) * (f64)gDoorKindTable[arg0->unk90].unk8;
    e = &gDoorKindTable[arg0->unk90];
    arg0->unk94 = t = arg0->unk94 + (f64)e->unk8;
    if ((f32)(u32)e->unk6 <= t) {
        arg0->unk24->unk30->unk4 = (f32)arg0->unk38->unk6 / 10.0;
        arg0->unk24->unk30->unkC = (f32)arg0->unk38->unkA / 10.0;
        arg0->unk93 = 4;
        arg0->unk94 = 0.0f;
    }
    goto end;
c4:
    if (arg0->unk94++ >= 90.0f) {
        camera_changeEX(D_801E39D4, 0x50A, arg0, 2, 1, 0.0f, gGameWork.unk328, gGameWork.unk32C, gGameWork.unk330, 0.0f, gGameWork.unkE0->unk2C->unk4, gGameWork.unkE0->unk2C->unk8 + 15.0f, gGameWork.unkE0->unk2C->unkC, 0.0f, 35.0f, -1, -1);
        playerActStart(1, NULL);
        return 0;
    }
end:
    return 1;
}
#undef gDoorKindTable
#undef gGameWork
#undef doorType32Open_Struct
#undef doorType32Open_Struct14
#undef doorType32Open_Struct24
#undef doorType32Open_Struct30
#undef doorType32Open_Struct38
#undef doorType32Open_StructBBF0
#undef doorType32Open_StructE0


typedef struct {
    u8 pad0[0x24];
    doorType32Open_Struct24 *unk24;
    u8 pad1[0x38 - 0x28];
    doorType32Open_Struct38 *unk38;
    u8 pad2[0x90 - 0x3C];
    u8 unk90;
    u8 unk91;
    u8 pad3;
    u8 unk93;
    f32 unk94;
} doorType48Open_Struct;
extern void doorStartPassCamera(void *);

s32 doorType48Open(doorType48Open_Struct *arg0, s32 arg1) {
    s32 v;
    f32 t;
    doorType32Open_Struct14 *p;

    if (arg0->unk93 == 1) goto c1;
    if (arg0->unk93 == 2) goto c2;
    if (arg0->unk93 == 3) goto c3;
    return 1;
c1:
    arg0->unk24->unk30->unk4 += (f64)mathCosTbl13(arg0->unk24->unk30->unk12) * (f64)gDoorKindTable[arg0->unk90].unk8;
    arg0->unk24->unk30->unkC -= (f64)mathSinTbl13(arg0->unk24->unk30->unk12) * (f64)gDoorKindTable[arg0->unk90].unk8;
    p = &gDoorKindTable[arg0->unk90];
    t = (f64)arg0->unk94 + (f64)p->unk8;
    arg0->unk94 = t;
    if (p->unk6 <= t) {
        if (doorWalkPlayerThrough(gGameWork.unk198, gGameWork.unk1A0) != 0) {
            arg0->unk93 = 2;
            arg0->unk94 = 0.0f;
        }
    }
    goto end;
c2:
    v = 0;
    if (arg0->unk94 == 5.0f) {
        v = 1;
    }
    arg0->unk94 = arg0->unk94 + 1.0f;
    if (v != 0) {
        if (evtFlagTest(0x7A) != 0) {
            doorStartPassCamera(arg0);
        }
    }
    if (playerTakeReport() == 4) {
        playerActStart(1, 0);
        if (arg0->unk91 & 1) {
            arg0->unk93 = 3;
            arg0->unk94 = 0.0f;
        } else {
            arg0->unk24->unk30->unk4 = (f32)arg0->unk38->unk6 / 10.0;
            arg0->unk24->unk30->unkC = (f32)arg0->unk38->unkA / 10.0;
            return 0;
        }
    }
    goto end;
c3:
    arg0->unk24->unk30->unk4 -= (f64)mathCosTbl13(arg0->unk24->unk30->unk12) * (f64)*(f32 *)((u8 *)D_80182954 + arg0->unk90 * 0x14);
    arg0->unk24->unk30->unkC += (f64)mathSinTbl13(arg0->unk24->unk30->unk12) * (f64)gDoorKindTable[arg0->unk90].unk8;
    p = &gDoorKindTable[arg0->unk90];
    t = (f64)arg0->unk94 + (f64)p->unk8;
    arg0->unk94 = t;
    if (p->unk6 <= t) {
        arg0->unk24->unk30->unk4 = (f32)arg0->unk38->unk6 / 10.0;
        arg0->unk24->unk30->unkC = (f32)arg0->unk38->unkA / 10.0;
        return 0;
    }
end:
    return 1;
}


struct doorType49Open_C { u8 pad0[4]; f32 unk4; u8 pad8[4]; f32 unkC; u8 pad10[2]; s16 unk12; };
struct doorType49Open_B { u8 pad0[0x30]; struct doorType49Open_C *unk30; };
struct doorType49Open_D { u8 pad0[6]; s16 unk6; u8 pad8[2]; s16 unkA; };
struct doorType49Open_Struct {
    u8 pad0[0x24]; struct doorType49Open_B *unk24;
    u8 pad28[0xC]; u16 unk34; u16 unk36; struct doorType49Open_D *unk38;
    u8 pad3C[0x90 - 0x3C];
    u8 unk90; u8 unk91; u8 pad92; u8 unk93; f32 unk94; s32 unk98;
};
extern s32 doorIsPlayerTarget(void *);
extern void playerSetContactObj(s32);

s32 doorType49Open(struct doorType49Open_Struct *arg0, s32 arg1) {
    doorType32Open_Struct14 *e;
    f32 t;

    if (evtFlagTest(0x7F) != 0) {
        doorSetKind(arg0, 0x2A);
        arg0->unk91 = 0;
        arg0->unk98 = kindGetAddr(arg0->unk36, *(u16 *)(D_8018295A + arg0->unk90 * 0x14));
        return 0;
    }
    if (arg0->unk93 == 0) goto c0;
    if (arg0->unk93 == 1) goto c1;
    if (arg0->unk93 == 2) goto c2;
    if (arg0->unk93 != 3) goto end;
    goto c3;
c0:
    if (doorIsPlayerTarget(arg0) != 0) {
        playerSetContactObj(0);
        arg0->unk93 = 1;
        arg0->unk94 = 0.0f;
        sndPlay(0x122);
    }
    goto end;
c1:
    arg0->unk24->unk30->unk4 += (f64)mathCosTbl13(arg0->unk24->unk30->unk12) * gDoorKindTable[arg0->unk90].unk8;
    arg0->unk24->unk30->unkC -= (f64)mathSinTbl13(arg0->unk24->unk30->unk12) * gDoorKindTable[arg0->unk90].unk8;
    e = &gDoorKindTable[arg0->unk90];
    t = (f64)arg0->unk94 + (f64)e->unk8;
    arg0->unk94 = t;
    if ((f32)e->unk6 <= t) {
        arg0->unk93 = 2;
        arg0->unk94 = 0.0f;
    }
    goto end;
c2:
    if (doorIsPlayerTarget(arg0) != 0) {
        playerSetContactObj(0);
        arg0->unk93 = 3;
        arg0->unk94 = 0.0f;
        sndPlay(0x122);
    }
    goto end;
c3:
    arg0->unk24->unk30->unk4 -= (f64)mathCosTbl13(arg0->unk24->unk30->unk12) * *(f32 *)((u8 *)D_80182954 + arg0->unk90 * 20);
    arg0->unk24->unk30->unkC += (f64)mathSinTbl13(arg0->unk24->unk30->unk12) * gDoorKindTable[arg0->unk90].unk8;
    e = &gDoorKindTable[arg0->unk90];
    t = (f64)arg0->unk94 + (f64)e->unk8;
    arg0->unk94 = t;
    if ((f32)e->unk6 <= t) {
        arg0->unk24->unk30->unk4 = (f32)arg0->unk38->unk6 / 10.0;
        arg0->unk24->unk30->unkC = (f32)arg0->unk38->unkA / 10.0;
        arg0->unk93 = 0;
        arg0->unk94 = 0.0f;
    }
end:
    return 1;
}

#define gDoorKindTable gDoorKindTable__doorType53Open
#define gGameWork gGameWork__doorType53Open
#define playerActRunning playerActRunning__doorType53Open
#define doorType32Open_Struct14 doorType32Open_Struct14__doorType53Open
#define doorType32Open_Struct24 doorType32Open_Struct24__doorType53Open
#define doorType32Open_Struct30 doorType32Open_Struct30__doorType53Open
#define doorType32Open_StructBBF0 doorType32Open_StructBBF0__doorType53Open
#define doorType32Open_StructE0 doorType32Open_StructE0__doorType53Open
#define doorType84Open_StructTable doorType84Open_StructTable__doorType53Open
#define sndPlayAtRange sndPlayAtRange__doorType53Open
typedef struct {
    u8 pad0[6];
    u16 unk6;
    f32 unk8;
    u8 pad1[0x14 - 0xC];
} doorType32Open_Struct14;
extern doorType32Open_Struct14 gDoorKindTable[];
typedef struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} doorType32Open_Struct30;
typedef struct {
    u8 pad0[0x2C];
    doorType32Open_Struct30 *unk2C;
} doorType32Open_StructE0;
typedef struct {
    u8 pad0[0xE0];
    doorType32Open_StructE0 *unkE0;
    u8 pad1[0x198 - 0xE4];
    f32 unk198;
    u8 pad2[4];
    f32 unk1A0;
    u8 pad3[0x328 - 0x1A4];
    f32 unk328;
    f32 unk32C;
    f32 unk330;
} doorType32Open_StructBBF0;
extern doorType32Open_StructBBF0 gGameWork;
typedef struct {
    u8 pad0[0x30];
    doorType32Open_Struct30 *unk30;
} doorType32Open_Struct24;
typedef struct doorType84Open_StructTable {
    u8 pad[6];
    u16 unk6;
    f32 unk8;
    u8 padC[6];
    u16 unk12;
} doorType84Open_StructTable;
extern void sndPlayAtRange(f32, f32, f32, f32, s32);


typedef struct {
    u8 pad0[6];
    s16 unk6, unk8, unkA;
} doorType53Open_Struct38;

typedef struct {
    u8 pad0[0x24];
    doorType32Open_Struct24 *unk24;
    u8 pad1[0x38 - 0x28];
    doorType53Open_Struct38 *unk38;
    u8 pad2[0x90 - 0x3C];
    u8 unk90, pad3, unk92, unk93;
    f32 unk94;
} doorType53Open_Struct;
extern s32 playerActRunning(s32, void *);

#undef gDoorKindTable
#undef gGameWork
#undef playerActRunning
#undef doorType32Open_Struct14
#undef doorType32Open_Struct24
#undef doorType32Open_Struct30
#undef doorType32Open_StructBBF0
#undef doorType32Open_StructE0
#undef doorType84Open_StructTable
#undef sndPlayAtRange
#define gDoorKindTable gDoorKindTable__doorType53Open_323ce5cf
#define gGameWork gGameWork__doorType53Open_323ce5cf
#define playerActRunning playerActRunning__doorType53Open_323ce5cf
#define doorType32Open_Struct14 doorType32Open_Struct14__doorType53Open_323ce5cf
#define doorType32Open_Struct24 doorType32Open_Struct24__doorType53Open_323ce5cf
#define doorType32Open_Struct30 doorType32Open_Struct30__doorType53Open_323ce5cf
#define doorType32Open_StructBBF0 doorType32Open_StructBBF0__doorType53Open_323ce5cf
#define doorType32Open_StructE0 doorType32Open_StructE0__doorType53Open_323ce5cf
#define doorType53Open_Struct doorType53Open_Struct__doorType53Open_323ce5cf
#define doorType53Open_Struct38 doorType53Open_Struct38__doorType53Open_323ce5cf
#define doorType84Open_StructTable doorType84Open_StructTable__doorType53Open_323ce5cf
#define sndPlayAtRange sndPlayAtRange__doorType53Open_323ce5cf
typedef struct {
    u8 pad0[6];
    u16 unk6;
    f32 unk8;
    u8 pad1[0x14 - 0xC];
} doorType32Open_Struct14;
extern doorType32Open_Struct14 gDoorKindTable[];
typedef struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} doorType32Open_Struct30;
typedef struct {
    u8 pad0[0x2C];
    doorType32Open_Struct30 *unk2C;
} doorType32Open_StructE0;
typedef struct {
    u8 pad0[0xE0];
    doorType32Open_StructE0 *unkE0;
    u8 pad1[0x198 - 0xE4];
    f32 unk198;
    u8 pad2[4];
    f32 unk1A0;
    u8 pad3[0x328 - 0x1A4];
    f32 unk328;
    f32 unk32C;
    f32 unk330;
} doorType32Open_StructBBF0;
extern doorType32Open_StructBBF0 gGameWork;
typedef struct {
    u8 pad0[0x30];
    doorType32Open_Struct30 *unk30;
} doorType32Open_Struct24;
typedef struct doorType84Open_StructTable {
    u8 pad[6];
    u16 unk6;
    f32 unk8;
    u8 padC[6];
    u16 unk12;
} doorType84Open_StructTable;
extern void sndPlayAtRange(f32, f32, f32, f32, s32);


typedef struct {
    u8 pad0[6];
    s16 unk6, unk8, unkA;
} doorType53Open_Struct38;

typedef struct {
    u8 pad0[0x24];
    doorType32Open_Struct24 *unk24;
    u8 pad1[0x38 - 0x28];
    doorType53Open_Struct38 *unk38;
    u8 pad2[0x90 - 0x3C];
    u8 unk90, pad3, unk92, unk93;
    f32 unk94;
} doorType53Open_Struct;
extern s32 playerActRunning();

u32 doorType53Open(doorType53Open_Struct *arg0, s32 arg1) {
    s32 id;
    u16 sw;
    s32 st;
    f32 v;
    doorType32Open_Struct14 *speed;
    f32 sinValue;
    doorType32Open_Struct14 *entry;
    doorType32Open_Struct14 *entry3;
    s32 effect;
    f64 product;
    doorType32Open_Struct30 *pos;

    st = arg0->unk93;
    if (st == 1) goto c1;
    if (st == 2) goto c2;
    if (st == 3) goto c3;
    return 1;
c1:
    arg0->unk24->unk30->unk4 += (f64)mathCosTbl13(arg0->unk24->unk30->unk12) * gDoorKindTable[arg0->unk90].unk8;
    arg0->unk24->unk30->unkC -= (f64)mathSinTbl13(arg0->unk24->unk30->unk12) * gDoorKindTable[arg0->unk90].unk8;
    entry = &gDoorKindTable[arg0->unk90];
    v = arg0->unk94 = (f64)arg0->unk94 + (f64)entry->unk8;
    if ((f32)entry->unk6 <= v) {
        if (doorWalkPlayerThrough(gGameWork.unk198, gGameWork.unk1A0) != 0) {
            arg0->unk93 = 2;
            arg0->unk94 = 0.0f;
        }
    }
    goto end;
c2:
    if (arg0->unk92 == 2) {
        if (arg0->unk94++ == 5.0f) doorStartPassCamera(arg0);
    }
    if (playerActRunning() == 0) {
        playerActStart(1, 0);
        if (arg0->unk92 == 1) {
            arg0->unk93 = 3;
            arg0->unk94 = 0.0f;
            id = ((doorType84Open_StructTable *)gDoorKindTable)[arg0->unk90].unk12;
            sw = id;
            if (((doorType84Open_StructTable *)gDoorKindTable)[arg0->unk90].unk12 == 0) goto end;
            if ((effect = ((doorType84Open_StructTable *)gDoorKindTable)[arg0->unk90].unk12) != 0x127) goto effect_other;
            sw = 0x21D;
            sndPlayAtRange((f32)arg0->unk38->unk6 / 10.0, (f32)arg0->unk38->unk8 / 10.0, (f32)arg0->unk38->unkA / 10.0, 500.0f, sw);
            return 1;
effect_other:
            if (effect != 0x128) goto effect_default;
            sndPlayAtRange((f32)arg0->unk38->unk6 / 10.0, (f32)arg0->unk38->unk8 / 10.0, (f32)arg0->unk38->unkA / 10.0, 500.0f, 0x21E);
            return 1;
effect_default:
            sndPlayAtRange((f32)arg0->unk38->unk6 / 10.0, (f32)arg0->unk38->unk8 / 10.0, (f32)arg0->unk38->unkA / 10.0, 500.0f, ((doorType84Open_StructTable *)gDoorKindTable)[arg0->unk90].unk12);
            return 1;
        }
        arg0->unk24->unk30->unk4 = (f32)arg0->unk38->unk6 / 10.0;
        arg0->unk24->unk30->unkC = (f32)arg0->unk38->unkA / 10.0;
        return 0;
    }
    goto end;
c3:
    sinValue = mathCosTbl13(arg0->unk24->unk30->unk12);
    pos = arg0->unk24->unk30;
    product = (f64)sinValue;
    product *= (f64)*(f32 *)((u8 *)D_80182954 + arg0->unk90 * 0x14);
    pos->unk4 -= product + product;
    sinValue = mathSinTbl13(arg0->unk24->unk30->unk12);
    st = (s32)arg0->unk24->unk30;
    product = (f64)sinValue;
    product *= (f64)gDoorKindTable[arg0->unk90].unk8;
    ((doorType32Open_Struct30 *)st)->unkC += product + product;
    speed = &gDoorKindTable[arg0->unk90];
    entry3 = &gDoorKindTable[arg0->unk90];
    if ((arg0->unk94 = (f64)arg0->unk94 + speed->unk8 * 2.0) >= (f32)(u32)entry3->unk6) {
        arg0->unk24->unk30->unk4 = (f32)arg0->unk38->unk6 / 10.0;
        arg0->unk24->unk30->unkC = (f32)arg0->unk38->unkA / 10.0;
        return 0;
    }
end:
    return 1;
}
#undef gDoorKindTable
#undef gGameWork
#undef playerActRunning
#undef doorType32Open_Struct14
#undef doorType32Open_Struct24
#undef doorType32Open_Struct30
#undef doorType32Open_StructBBF0
#undef doorType32Open_StructE0
#undef doorType53Open_Struct
#undef doorType53Open_Struct38
#undef doorType84Open_StructTable
#undef sndPlayAtRange
#define gDoorKindTable gDoorKindTable__doorType53Open
#define gGameWork gGameWork__doorType53Open
#define playerActRunning playerActRunning__doorType53Open
#define doorType32Open_Struct14 doorType32Open_Struct14__doorType53Open
#define doorType32Open_Struct24 doorType32Open_Struct24__doorType53Open
#define doorType32Open_Struct30 doorType32Open_Struct30__doorType53Open
#define doorType32Open_StructBBF0 doorType32Open_StructBBF0__doorType53Open
#define doorType32Open_StructE0 doorType32Open_StructE0__doorType53Open
#define doorType84Open_StructTable doorType84Open_StructTable__doorType53Open
#define sndPlayAtRange sndPlayAtRange__doorType53Open
#undef gDoorKindTable
#undef gGameWork
#undef playerActRunning
#undef doorType32Open_Struct14
#undef doorType32Open_Struct24
#undef doorType32Open_Struct30
#undef doorType32Open_StructBBF0
#undef doorType32Open_StructE0
#undef doorType84Open_StructTable
#undef sndPlayAtRange

#define gDoorKindTable gDoorKindTable__doorType73Open
#define doorType32Open_Struct14 doorType32Open_Struct14__doorType73Open
#define sndPlayAtRange sndPlayAtRange__doorType73Open
typedef struct {
    u8 pad0[6];
    u16 unk6;
    f32 unk8;
    u8 pad1[0x14 - 0xC];
} doorType32Open_Struct14;
extern doorType32Open_Struct14 gDoorKindTable[];


typedef struct doorType73Open_StructPos { u8 pad[8]; f32 y; } doorType73Open_StructPos;
typedef struct doorType73Open_StructLink { u8 pad[0x30]; doorType73Open_StructPos *pos; } doorType73Open_StructLink;
typedef struct doorType73Open_StructCoords { u8 pad[6]; s16 x, y, z; } doorType73Open_StructCoords;
typedef struct doorType73Open_Struct {
    u8 pad[0x24]; doorType73Open_StructLink *link;
    u8 pad28[0xE]; u16 id; doorType73Open_StructCoords *coords;
    u8 pad3C[0x54]; u8 kind, flag, pad92, state; f32 timer; s32 handle;
} doorType73Open_Struct;
typedef struct doorType73Open_StructEntry {
    u8 pad[6]; u16 limit; f32 speed; u8 padC[2]; u16 anim; u8 pad10[2]; u16 effect;
} doorType73Open_StructEntry;
extern void sndPlayAtRange(f32, f32, f32, f32, s32);

#undef gDoorKindTable
#undef doorType32Open_Struct14
#undef sndPlayAtRange
#define gDoorKindTable gDoorKindTable__doorType73Open_2b432416
#define doorType32Open_Struct14 doorType32Open_Struct14__doorType73Open_2b432416
#define doorType73Open_Struct doorType73Open_Struct__doorType73Open_2b432416
#define doorType73Open_StructCoords doorType73Open_StructCoords__doorType73Open_2b432416
#define doorType73Open_StructEntry doorType73Open_StructEntry__doorType73Open_2b432416
#define doorType73Open_StructLink doorType73Open_StructLink__doorType73Open_2b432416
#define sndPlayAtRange sndPlayAtRange__doorType73Open_2b432416
typedef struct {
    u8 pad0[6];
    u16 unk6;
    f32 unk8;
    u8 pad1[0x14 - 0xC];
} doorType32Open_Struct14;
extern doorType32Open_Struct14 gDoorKindTable[];
extern void sndPlayAtRange(f32, f32, f32, f32, s32);


typedef struct { u8 pad[6]; s16 x, y, z; } doorType73Open_StructCoords;
typedef struct { u8 pad[0x30]; f32 *position; } doorType73Open_StructLink;
typedef struct {
    u8 pad[0x24]; doorType73Open_StructLink *link;
    u8 pad28[0xE]; u16 id; doorType73Open_StructCoords *coords;
    u8 pad3C[0x54]; u8 kind, flag, pad92, state; f32 timer; s32 handle;
} doorType73Open_Struct;
typedef struct {
    u8 pad[6]; u16 limit; f32 speed; u8 padC[2]; u16 anim; u8 pad10[2]; u16 effect;
} doorType73Open_StructEntry;
#define SETTINGS ((doorType73Open_StructEntry *)gDoorKindTable)

s32 doorType73Open(doorType73Open_Struct *arg0, s32 arg1)
{
    s32 effect;
    doorType32Open_Struct14 *setting;
    doorType73Open_StructCoords *coords;
    f32 *pos;
    f32 value;
    const u8 *movementKind;

    if (arg0->kind == 0x64 && evtFlagTest(0x147) != 0) {
        doorSetKind(arg0, 0x67);
        arg0->flag = 0;
        arg0->handle = kindGetAddr(arg0->id, SETTINGS[arg0->kind].anim);
        return 0;
    }
    movementKind = &arg0->kind;
    if (arg0->state == 0) goto state0;
    if (arg0->state == 1) goto state1;
    if (arg0->state == 2) goto state2;
    if (arg0->state == 3) goto state3;
    return 1;
state0:
    if (doorIsPlayerTarget(arg0) != 0) {
        playerSetContactObj(0);
        arg0->state = 1;
        arg0->timer = 0.0f;
        effect = SETTINGS[arg0->kind].effect;
        if (effect != 0) {
            coords = arg0->coords;
            sndPlayAtRange((f32)coords->x / 10.0, (f32)coords->y / 10.0, (f32)coords->z / 10.0, 500.0f, effect);
        }
        if (arg0->kind == 0x65) {
            evtFlagSet(0x141);
            sndPlay(0x6B9);
        }
    }
    goto done;
state1:
    arg0->link->position[2] += (f64)gDoorKindTable[*movementKind].unk8;
    setting = &gDoorKindTable[arg0->kind];
    arg0->timer = value = (f64)arg0->timer + setting->unk8;
    if ((f32)(u32)gDoorKindTable[arg0->kind].unk6 <= value) {
        arg0->state = 2;
        arg0->timer = 0.0f;
        playerSetContactObj(0);
    }
    goto done;
state2:
    if (doorIsPlayerTarget(arg0) != 0) {
        playerSetContactObj(0);
        arg0->state = 3;
        arg0->timer = 0.0f;
        effect = SETTINGS[arg0->kind].effect;
        if (effect != 0) {
            coords = arg0->coords;
            sndPlayAtRange((f32)coords->x / 10.0, (f32)coords->y / 10.0, (f32)coords->z / 10.0, 500.0f, effect);
        }
    }
    goto done;
state3:
    pos = arg0->link->position;
    pos[2] -= (f64)gDoorKindTable[*movementKind].unk8;
    setting = &gDoorKindTable[arg0->kind];
    arg0->timer = value = (f64)arg0->timer + setting->unk8;
    if ((f32)(u32)gDoorKindTable[arg0->kind].unk6 <= value) {
        arg0->link->position[2] = (f32)arg0->coords->y / 10.0;
        arg0->state = 0;
        arg0->timer = 0.0f;
        playerSetContactObj(0);
    }
done:
    return 1;
}
#undef SETTINGS
#undef gDoorKindTable
#undef doorType32Open_Struct14
#undef doorType73Open_Struct
#undef doorType73Open_StructCoords
#undef doorType73Open_StructEntry
#undef doorType73Open_StructLink
#undef sndPlayAtRange
#define gDoorKindTable gDoorKindTable__doorType73Open
#define doorType32Open_Struct14 doorType32Open_Struct14__doorType73Open
#define sndPlayAtRange sndPlayAtRange__doorType73Open
#undef gDoorKindTable
#undef doorType32Open_Struct14
#undef sndPlayAtRange

#define sndPlayAtRange sndPlayAtRange__doorType84Open

typedef struct doorType84Open_StructPos {
    u8 pad[6];
    s16 x, y, z;
} doorType84Open_StructPos;
typedef struct doorType84Open_StructObj {
    u8 pad[0x38];
    doorType84Open_StructPos *unk38;
    u8 pad3C[0x90 - 0x3C];
    u8 unk90;
    u8 pad91[2];
    u8 unk93;
    f32 unk94;
    u8 pad98[4];
    u8 unk9C;
} doorType84Open_StructObj;
typedef struct doorType84Open_StructTable {
    u8 pad[6];
    u16 unk6;
    f32 unk8;
    u8 padC[6];
    u16 unk12;
} doorType84Open_StructTable;
extern void sndPlayAtRange(f32, f32, f32, f32, s32);

s32 doorType84Open(doorType84Open_StructObj *arg0, doorType32Open_Struct24 **arg1) {
    u8 state;
    u32 effect;
    doorType84Open_StructPos *pos;
    doorType32Open_Struct30 *p;
    doorType32Open_Struct30 *p1;
    doorType32Open_Struct30 *p2;
    f32 value;

    state = arg0->unk93;
    if (state == 0) goto state0;
    if (state == 1) goto state1;
    if (state != 2) goto done;
    goto done;
    state0:
    {
        if (arg0->unk9C == 5) {
            if (evtFlagTest(0x171) != 0) {
                arg0->unk93 = 2;
                arg0->unk94 = 0.0f;
                arg1[0]->unk30->unk8 = (f32)(u32)gDoorKindTable[arg0->unk90].unk6 / 3.0;
                arg1[1]->unk30->unk8 = (2.0 * (f32)(u32)gDoorKindTable[arg0->unk90].unk6) / 3.0;
                arg1[2]->unk30->unk8 = (f32)(u32)gDoorKindTable[arg0->unk90].unk6;
            }
        } else if (evtFlagTest(0x172) != 0) {
            arg0->unk93 = 2;
            arg0->unk94 = 0.0f;
            arg1[0]->unk30->unk8 = (f32)(u32)gDoorKindTable[arg0->unk90].unk6 / 3.0;
            arg1[1]->unk30->unk8 = (2.0 * (f32)(u32)gDoorKindTable[arg0->unk90].unk6) / 3.0;
            arg1[2]->unk30->unk8 = (f32)(u32)gDoorKindTable[arg0->unk90].unk6;
        }
    }
    goto done;
    state1:
    {
        if (arg0->unk94 == 0.0f) {
            effect = ((doorType84Open_StructTable *)gDoorKindTable)[arg0->unk90].unk12;
            if (effect != 0) {
                pos = arg0->unk38;
                sndPlayAtRange((f32)pos->x / 10.0, (f32)pos->y / 10.0, (f32)pos->z / 10.0, 500.0f, effect);
            }
        }
        p = arg1[0]->unk30;
        p->unk8 += (f64)gDoorKindTable[arg0->unk90].unk8 / 3.0;
        p1 = arg1[1]->unk30;
        p1->unk8 += (2.0 * (f64)gDoorKindTable[arg0->unk90].unk8) / 3.0;
        p2 = arg1[2]->unk30;
        p2->unk8 += (f64)gDoorKindTable[arg0->unk90].unk8;
        effect = (u32)&((doorType84Open_StructTable *)gDoorKindTable)[arg0->unk90];
        value = (f64)arg0->unk94 + (f64)((doorType84Open_StructTable *)effect)->unk8;
        arg0->unk94 = value;
        if ((f32)(u32)((doorType84Open_StructTable *)effect)->unk6 <= value) {
            arg0->unk93 = 2;
            arg0->unk94 = 0.0f;
        }
    }
    done:
    return 1;
}
#undef sndPlayAtRange



void doorType08AfterOpen(u8 *arg0, s32 arg1) {
    if (arg0[0x92] == 2) {
        musicTaskSet(0x69D, 1, 0);
    }
}



void doorType09AfterOpen(u8 *arg0, s32 arg1) {
    if (arg0[0x92] == 1) {
        musicTaskSet(0x6B3, 1, 0);
    }
}



void doorType10AfterOpen(u8 *arg0, s32 arg1) {
    if (arg0[0x92] == 2) {
        musicTaskSet(0x69D, 1, 0);
    }
}



void doorType12AfterOpen(s32 arg0, s32 arg1) {
    if (evtFlagTest(5) == 0) {
        evtFlagSet(5);
        return;
    }
    if (evtFlagTest(6) == 0) {
        evtFlagSet(6);
    }
}



void doorType20AfterOpen(u8 *arg0, s32 arg1) {
    if (arg0[0x92] == 1) {
        musicTaskSet(0x6B4, 1, 0);
    }
}



typedef struct {
    u8 pad0[0x92];
    u8 unk92;
} doorType24AfterOpen_Struct;

void doorType24AfterOpen(doorType24AfterOpen_Struct *arg0, s32 arg1) {
    if (arg0->unk92 == 1) {
        sndPlay(0x6AB);
    }
}



typedef struct {
    u8 pad0[0x92];
    u8 unk92;
} doorType25AfterOpen_Struct;

void doorType25AfterOpen(doorType25AfterOpen_Struct *arg0, s32 arg1) {
    if (arg0->unk92 == 2) {
        sndPlay(0x6AB);
    }
}



typedef struct {
    u8 pad0[0x92];
    u8 unk92;
} doorType26AfterOpen_Struct;

void doorType26AfterOpen(doorType26AfterOpen_Struct *arg0, s32 arg1) {
    if (arg0->unk92 == 1) {
        sndPlay(0x6AB);
    }
}



void doorType30AfterOpen(s32 arg0, s32 arg1) {
    evtFlagSet(70);
}



typedef struct {
    u8 pad0[0x92];
    u8 unk92;
} doorType36AfterOpen_Struct;

void doorType36AfterOpen(doorType36AfterOpen_Struct *arg0, s32 arg1) {
    if (arg0->unk92 == 1) {
        sndPlay(0x6AB);
    }
}



void doorType46AfterOpen(s32 arg0, s32 arg1) {
    if (evtFlagTest(0x72) == 0) {
        evtFlagSet(0x71);
    }
}



void doorType48AfterOpen(s32 arg0, s32 arg1) {
    evtFlagSet(122);
}



void doorType50AfterOpen(s32 arg0, s32 arg1) {
    evtFlagSet(125);
}



typedef struct {
    u8 pad0[0x92];
    u8 unk92;
} doorType52AfterOpen_Struct;

void doorType52AfterOpen(doorType52AfterOpen_Struct *arg0, s32 arg1) {
    if (arg0->unk92 == 1) {
        sndPlay(0x65B);
    }
}



typedef struct {
    u8 pad0[0x92];
    u8 unk92;
} doorType53AfterOpen_Struct;

void doorType53AfterOpen(doorType53AfterOpen_Struct *arg0, s32 arg1) {
    if (arg0->unk92 == 2) {
        sndPlay(0x65B);
    }
}



void doorType69AfterOpen(s32 arg0, s32 arg1) {
    evtFlagSet(301);
}



void doorType70AfterOpen(s32 arg0, s32 arg1) {
    evtFlagSet(302);
}



void doorType71AfterOpen(s32 arg0, s32 arg1) {
    evtFlagSet(303);
}



void doorType72AfterOpen(s32 arg0, s32 arg1) {
    evtFlagSet(304);
}



typedef struct {
    u8 pad0[0x92];
    u8 unk92;
} doorType75AfterOpen_Struct;

void doorType75AfterOpen(doorType75AfterOpen_Struct *arg0, s32 arg1) {
    if (arg0->unk92 == 2) {
        sndPlay(0x64E);
    }
}



typedef struct {
    u8 pad0[0x92];
    u8 unk92;
} doorType76AfterOpen_Struct;

void doorType76AfterOpen(doorType76AfterOpen_Struct *arg0, s32 arg1) {
    if (arg0->unk92 == 1) {
        sndPlay(0x64E);
    }
}



typedef struct {
    u8 pad0[0x92];
    u8 unk92;
} doorType77AfterOpen_Struct;

void doorType77AfterOpen(doorType77AfterOpen_Struct *arg0, s32 arg1) {
    if (arg0->unk92 == 2) {
        sndPlay(0x64E);
    }
}



void doorType83AfterOpen(s32 arg0, s32 arg1) {
    sndPlay(416);
}



void doorType86AfterOpen(u8 *arg0, s32 arg1) {
    if (arg0[0x92] == 1) {
        evtFlagSet(0x287);
        sndPlay(0x649);
        sndPlay(0x6C0);
    }
}

