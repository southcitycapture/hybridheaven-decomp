#include "common.h"

extern f32 D_801CF260;
extern f32 D_801CF290;
extern f32 D_801CF294;
extern f32 func_8001EAD0(s32);
extern f32 func_8001EB64(s32);
extern s32 D_80006214(void *);
extern s32 D_801BBC2C;
extern s32 D_801C11BC(s32);
extern s32 D_801CC8A4;
extern s32 D_801CC8A8;
extern s32 D_801CC8AC;
extern s32 D_801CC8B0;
extern s32 D_801CC8B4;
extern s32 D_801CC8B8;
extern s32 D_801CC8BC;
extern s32 D_801CC8C0;
extern s32 gobjCreateChild(s32, void *);
extern s32 func_8000C3B0(void *);
extern s32 func_8011AAF4(void *, s32, s32, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 func_80126A0C(s32, s32, s32);
extern s32 func_8012FE50();
extern s32 func_80130290();
extern s32 func_801302CC();
extern void pakPromptConnect(void);
extern s32 pakMsgIdle(void);
extern void pakLoadMenuInit(void);
extern s32 pakSelectedArea();
extern s32 pakBattleLoadUpdate();
extern void pakTitleLoadInit(void);
extern s32 pakTitleLoadUpdate();
extern s32 pakEditMenuUpdate();
extern s32 battleModeGetOpponentRoom();
extern s32 func_801C1088(s32, s8);
extern s32 func_801C11BC();
extern s32 func_801C1334(void);
extern u16 gExpansionPak;
extern u16 D_801BBBF4;
extern u16 D_801CFD0E;
extern u16 mainIsHiRes();
extern u8 D_80044090[];
extern u8 D_80089474[];
extern u8 D_801BBC0D;
extern u8 D_801BBF0A[];
extern u8 D_801CC8C4;
extern u8 D_801CC8C8;
extern u8 D_801CC8CC;
extern u8 D_801CC9BC[];
extern u8 D_801CC9E4[];
extern u8 D_801CC9F8[];
extern u8 D_801CCA0C[];
extern u8 D_801CCA20[];
extern u8 D_801CCA34[];
extern u8 D_801CE978[];
extern u8 D_801CE994[];
extern u8 D_801CE9B0[];
extern u8 D_801CE9CC[];
extern const u8 D_801CEAE0[];
extern const u8 D_801CEB18[];
extern const u8 D_801CEB88[];
extern const u8 D_801CEB9C[];
extern const u8 D_801CEBB4[];
extern const u8 D_801CEBC4[];
extern const u8 D_801CEBD4[];
extern const u8 D_801CEBE4[];
extern const u8 D_801CEBF4[];
extern const u8 D_801CEC04[];
extern const u8 D_801CEC14[];
extern const u8 D_801CEC34[];
extern const u8 D_801CEC6C[];
extern const u8 D_801CEC7C[];
extern const u8 D_801CEC8C[];
extern const u8 D_801CEC9C[];
extern const u8 D_801CECAC[];
extern const u8 D_801CECBC[];
extern const u8 D_801CECCC[];
extern const u8 D_801CED10[];
extern const u8 D_801CED20[];
extern const u8 D_801CED2C[];
extern const u8 D_801CED38[];
extern const u8 D_801CED44[];
extern const u8 D_801CED48[];
extern const u8 D_801CED4C[];
extern const u8 D_801CEDA4[];
extern const u8 D_801CEDB8[];
extern const u8 D_801CEDCC[];
extern const u8 D_801CEDE0[];
extern const u8 D_801CEDF4[];
extern const u8 D_801CEE08[];
extern const u8 D_801CEE0C[];
extern const u8 D_801CEE24[];
extern const u8 D_801CEE38[];
extern const u8 D_801CEE44[];
extern const u8 D_801CEE50[];
extern const u8 D_801CEE5C[];
extern const u8 D_801CEE60[];
extern const u8 D_801CEE64[];
extern const u8 D_801CEE68[];
extern const u8 D_801CEE74[];
extern const u8 D_801CEE80[];
extern const u8 D_801CEE8C[];
extern const u8 D_801CEE98[];
extern const u8 D_801CEEA4[];
extern const u8 D_801CEEA8[];
extern const u8 D_801CEEAC[];
extern const u8 D_801CEEEC[];
extern const u8 D_801CEEF8[];
extern const u8 D_801CEF04[];
extern const u8 D_801CEF10[];
extern const u8 D_801CEF1C[];
extern const u8 D_801CEF28[];
extern const u8 D_801CEF34[];
extern const u8 D_801CEF40[];
extern const u8 D_801CEF4C[];
extern const u8 D_801CEF58[];
extern const u8 D_801CEF64[];
extern const u8 D_801CEF70[];
extern const u8 D_801CEF74[];
extern const u8 D_801CEFF0[];
extern const u8 D_801CEFF4[];
extern const u8 D_801CEFF8[];
extern const u8 D_801CF008[];
extern const u8 D_801CF01C[];
extern const u8 D_801CF024[];
extern const u8 D_801CF034[];
extern const u8 D_801CF048[];
extern const u8 D_801CF050[];
extern const u8 D_801CF060[];
extern const u8 D_801CF074[];
extern const u8 D_801CF07C[];
extern const u8 D_801CF084[];
extern const u8 D_801CF110[];
extern const u8 D_801CF120[];
extern const u8 D_801CF130[];
extern const u8 D_801CF140[];
extern const u8 D_801CF150[];
extern const u8 D_801CF160[];
extern const u8 D_801CF170[];
extern const u8 D_801CF190[];
extern u8 pakLoadMenuUpdate();
#define func_801C1624 func_801C1624__decl
extern u8 func_801C1624[];
#define func_801C220C func_801C220C__decl
extern u8 func_801C220C[];
#define func_801C3F48 func_801C3F48__decl
extern u8 func_801C3F48[];
extern void *D_801CC8A0;
extern void joySetRepeat(s32, s32, s32, s32);
extern void joyResetRepeat(s32);
extern void joyResetRepeatAll(void);
extern void gobjDestroy(s32);
extern void gobjSetMidProc(s32 arg0, void (*arg1)(void));
extern void func_800179B0(s32);
extern void func_8001B204();
extern void sndPlay(s32);
extern void func_800208C4(s32);
extern void func_8012C89C(s32, s32, s32, s32);
extern void func_8012D918(s32, s32, s32, u8, s32);
extern void func_8012FFCC(s32);
extern void flagAClearAll();
extern void flagBClearAll();
extern void evtFlagClearAll();
extern void pakBattleLoadInit();
extern void pakEditMenuInit();
extern void func_80142570();
extern void dobjSetPaletteColor(void *, s32);
extern void dobjSetPaletteColors(void *, s32, s32);
extern void gobjSetLastDobjColors(u8 *, s32, s32);
extern void dobjResetPulsePhases(s32);
extern s16 dobjPulseColors(void *, s16, u8, u8, u8, u8, u8);
extern s16 dobjPulseAlpha(void *, s16, s32);
extern u8 dobjCreateSprite(s32, u8 *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern void itemObjClearSaved();
extern void itemObjInit();
extern void paramInitAll();
extern void battleModeSetPlayerCreature();
extern void battleModeSetClearFlag();
extern void battleModePickOpponents();
extern void battleModeSetNextOpponent();
extern void obj081Main();
extern void func_801C1034();
extern void func_801C1308();
extern void obj057Main();
extern void func_801C17C8();
extern void func_801C184C();
extern void func_801C18FC();
extern void func_801C1A30(s32 arg0, s32 arg1);
extern void func_801C1A98();
extern void func_801C1BDC(s32 arg0, s32 arg1);
extern void func_801C1D7C();
extern void func_801C1DB8();
extern void func_801C2050();
extern void func_801C258C();
extern void func_801C2684();
extern void func_801C27D0();
extern void func_801C27DC();
extern void func_801C2A38(s32 arg0, s32 arg1);
extern void func_801C2FDC(s32 arg0, s32 *arg1);
extern void func_801C3288();
extern void func_801C33C8();
extern void func_801C3934();
extern void func_801C3A40();
extern void func_801C3BD8();
extern void func_801C3C14();
extern void func_801C3CD0();
extern void func_801C3D50();
extern void func_801C3D84();
extern void func_801C3E24();
extern void func_801C4074();
extern void func_801C40EC(s32 arg0, s32 arg1);
extern void func_801C4200();
extern void func_801C44C4();
extern void func_801C45C8(s32 arg0, s32 arg1);
extern void func_801C4640();
extern void func_801C4674();
extern void func_801C47C4(s32 arg0, s32 arg1);
extern void func_801C4840();
extern void func_801C48A4(s32 arg0, s32 arg1);
extern void func_801C4954();
extern void func_801C4AA8();
extern void func_801C4E90();
extern void func_801C5378();
extern void obj167Main();
extern void func_801C5910(s32 arg0, s32 arg1);
extern void func_801C5944();
extern void func_801C59F4();
extern void func_801C5A00();

#define D_80005E44 D_80005E44__func_801C0B30
#define D_80164F40 D_80164F40__func_801C0B30
#define D_801CC858 D_801CC858__func_801C0B30
#define resSegToAddr resSegToAddr__func_801C0B30
#define gobjSetMidProc gobjSetMidProc__func_801C0B30
#define gobjCollectDobjs gobjCollectDobjs__func_801C0B30
#define func_8001F430 func_8001F430__func_801C0B30
#define camera_create camera_create__func_801C0B30
#define func_801C0F64 func_801C0F64__func_801C0B30
#define func_801C2DB8_V func_801C2DB8_V__func_801C0B30
typedef struct func_801C2DB8_V { s32 a, b, c, d; } func_801C2DB8_V;
extern func_801C2DB8_V D_80164F40;
extern void gobjSetMidProc(s32, void *);
extern s32 gobjCollectDobjs(void *);


typedef union func_801C0B30_StructGfx {
    struct { unsigned int w0, w1; } words;
    long long force_structure_alignment;
} func_801C0B30_StructGfx;
typedef struct func_801C0B30_StructInner {
    s16 unk0; u8 pad2[0x26]; func_801C0B30_StructGfx *unk28;
} func_801C0B30_StructInner;
typedef struct func_801C0B30_StructOuter {
    u8 pad[0x24]; u32 unk24; s16 unk28; u8 pad2A[6];
    func_801C0B30_StructInner *unk30;
} func_801C0B30_StructOuter;
extern s32 camera_create(u16);
extern void *func_8001F430(s32);
extern u32 resSegToAddr(s32, s32);
extern s32 D_801CC858[][5];
extern s32 D_80005E44(s32, void *);
void func_801C0F64(s32 arg0, s32 arg1);

#define CMD(a,b) { func_801C0B30_StructGfx *g = p++; g->words.w0 = (a); g->words.w1 = (b); }
#define REV(a,b) CMD(a,b)
#define LTB(img) { CMD(0xFD100000, img); CMD(0xF5100000, 0x0709C260); CMD(0xE6000000, 0); CMD(0xF3000000, 0x077FF080); CMD(0xE7000000, 0); CMD(0xF5102000, 0x9C260); CMD(0xF2000000, 0xFC07C); }
#define TRECT(a,b) { CMD(a, b); CMD(0xE1000000, 0); CMD(0xF1000000, 0x04000400); }
void func_801C0B30(s32 arg0, func_801C0B30_StructOuter **arg1) {
    func_801C0B30_StructGfx *p;

    camera_create(0x80);
    if (D_80005E44(arg0, &D_80164F40) != 0) {
        s32 i;
        s32 j;

        gobjCollectDobjs((void *)arg0);
        (*arg1)->unk28 = 0x80;
        p = func_8001F430(0x1000);
        (*arg1)->unk30->unk28 = p;
        (*arg1)->unk30->unk0 = 0;
        (*arg1)->unk24 = 0x80000600;
        gobjSetMidProc(arg0, (void *)func_801C0F64);
        CMD(0xE7000000, 0);
        CMD(0xE3000A01, 0);
        REV(0xE3000C00, 0x80000);
        CMD(0xD9F1FBFF, 0);
        if (mainIsHiRes()) {
            CMD(0xED000000, 0x9FC77C);
        } else {
            CMD(0xED000000, 0x4FC3BC);
        }
        CMD(0xE200001C, 0x0F0A4000);
        CMD(0xFCFFFFFF, 0xFFFCF67B);
        REV(0xD7000002, -1);
        CMD(0xE3000F00, 0);
        CMD(0xE2001E01, 0);
        CMD(0xF9000000, 1);
        REV(0xE3001201, 0x2000);
        CMD(0xE3001001, 0);
        CMD(0xE3000C00, 0);
        for (i = 0; i < 5; i++) {
            for (j = 0; j < 3; j++) {
                LTB(resSegToAddr(0x79, D_801CC858[j][i]));
                TRECT(0xE4000000 | (((((i + 1) * 64) << 2) & 0xFFF) << 12) | (((j * 32 + 0x58) << 2) & 0xFFF), ((((i * 64) << 2) & 0xFFF) << 12) | (((j * 32 + 0x38) << 2) & 0xFFF));
            }
        }
        CMD(0xD7000000, 0x80008000);
        CMD(0xDF000000, 0);
    }
}
#undef CMD
#undef REV
#undef LTB
#undef TRECT
#undef D_80005E44
#undef D_80164F40
#undef D_801CC858
#undef resSegToAddr
#undef gobjSetMidProc
#undef gobjCollectDobjs
#undef func_8001F430
#undef camera_create
#undef func_801C0F64
#undef func_801C2DB8_V


void func_801C0F64(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

#define obj081Main obj081Main__obj081Init

extern void obj081Main();

void obj081Init(s32 arg0, s32 arg1) {
    gobjSetMidProc(arg0, obj081Main);
}
#undef obj081Main

#define func_801C1034 func_801C1034__obj081Main

typedef struct obj081Main_Struct {
    u8 pad[0x90];
    f32 unk90;
} obj081Main_Struct;

extern void func_801C1034();

void obj081Main(obj081Main_Struct *arg0, s32 arg1) {
    arg0->unk90 = 150.0f;
    func_8001B204(1, 0x7D0, 0x50, D_801CE978);
    func_8001B204(2, 0x7D0, 0x5A, D_801CE994);
    func_8001B204(3, 0x7D0, 0x64, D_801CE9B0);
    func_8001B204(4, 0x7D0, 0x6E, D_801CE9CC);
    gobjSetMidProc((s32)arg0, func_801C1034);
}
#undef func_801C1034


void func_801C1034(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}


typedef struct func_801C1040_Struct {
    u8 pad[0x10];
    struct func_801C1040_Struct *unk10;
    u8 pad2[0x1C];
    u8 *unk30;
} func_801C1040_Struct;

void func_801C1040(arg0, arg1, arg2)
s32 arg0;
s8 arg1;
s32 arg2;
{
    func_801C1040_Struct *p;
    u8 i;
    s32 n;

    p = (func_801C1040_Struct *)arg0;
    i = 0;
    n = *(u32 *)&arg2 & 0xFF;
    for (; i < n; ) {
        i++;
        p->unk30[0xB] = arg1;
        p = p->unk10;
    }
}


typedef struct func_801C1088_StructInner {
    u8 pad[0xB];
    u8 unkB;
} func_801C1088_StructInner;

typedef struct func_801C1088_StructOuter {
    u8 pad[0x30];
    func_801C1088_StructInner *unk30;
} func_801C1088_StructOuter;

s32 func_801C1088(s32 arg0, s8 arg1) {
    s16 var_v1;
    s32 ret;

    var_v1 = ((func_801C1088_StructOuter *)arg0)->unk30->unkB;
    var_v1 += arg1;
    if (var_v1 < 0) {
        var_v1 = 0;
        ret = 1;
    } else if (var_v1 >= 0x100) {
        var_v1 = 0xFF;
        ret = 1;
    } else {
        ret = 0;
    }
    ((func_801C1088_StructOuter *)arg0)->unk30->unkB = var_v1;
    return ret;
}

#define func_801C1088 func_801C1088__func_801C10DC
s32 func_801C1088(s32, s8);

#undef func_801C1088
#define func_801C1088 func_801C1088__func_801C10DC_9118d503

s32 func_801C1088(s32, s8);

u8 func_801C10DC(void *arg0, u8 arg1, s8 arg2) {
    u8 i;
    u8 ret;
    s32 count;
    void *p;

    count = arg1;
    p = arg0;
    i = 0;
    if (count > 0) {
        do {
            ret = func_801C1088((s32)p, arg2);
            i++;
            p = ((void **)p)[4];
        } while (i < count);
    }
    return ret;
}
#undef func_801C1088
#define func_801C1088 func_801C1088__func_801C10DC
#undef func_801C1088

#define gobjSetMidProc gobjSetMidProc__func_801C1160
#define func_801C258C func_801C258C__func_801C1160
extern void gobjSetMidProc(s32, void *);

typedef struct func_801C1160_Struct {
    u8 pad[0x3C];
    s16 unk3C;
} func_801C1160_Struct;

extern void func_801C258C();

s32 func_801C1160(void) {
    if (D_801CC8A8 != 0) {
        dobjResetPulsePhases(0x1800);
        ((func_801C1160_Struct *) D_801CC8A8)->unk3C = 0;
        gobjSetMidProc(D_801CC8A8, func_801C258C);
        return 1;
    }
    return 0;
}
#undef gobjSetMidProc
#undef func_801C258C


struct func_801C11BC_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
};

extern struct func_801C11BC_Struct D_801CC9D0;
s32 func_8012C4D0(s32, struct func_801C11BC_Struct, s32);

s32 func_801C11BC(arg0)
s8 arg0;
{
    if (D_801CC8A4 == 0) {
        D_801CC8A4 = func_8012C4D0(D_801BBC2C, D_801CC9D0, 3);
        if (D_801CC8A4 != 0) {
            ((s8 *)D_801CC8A4)[0x90] = arg0;
            return 1;
        }
    }
    return 0;
}

#define func_801C3410 func_801C3410__func_801C125C
struct func_801C3410_Struct {
    u8 pad[0x90];
    s8 unk90;
};
void func_801C3410(struct func_801C3410_Struct *arg0, s32 *arg1);

s32 func_801C125C(s8 arg0) {
    if (D_801CC8A4 != 0) {
        ((struct func_801C3410_Struct *)D_801CC8A4)->unk90 = arg0;
        gobjSetMidProc(D_801CC8A4, (void *)func_801C3410);
        return 1;
    }
    return 0;
}
#undef func_801C3410

#define gobjDestroy gobjDestroy__func_801C12B0
extern s32 gobjDestroy(s32);


s32 func_801C12B0(void) {
    s32 b;

    if ((s32)D_801CC8A0 != 0) {
        b = D_801CC8A4;
        if (b != 0) {
            gobjDestroy(b);
        }
        gobjDestroy((s32)D_801CC8A0);
        return 1;
    }
    return 0;
}
#undef gobjDestroy

typedef struct func_801C3C14_Struct {
    u8 pad[0x2];
    u16 unk2;
    u16 unk4;
    u8 pad2[0x4];
    u16 unkA;
    u16 unkC;
    u8 pad3[0x3A2 - 0xE];
    u16 unk3A2;
    u8 pad4[0xEF2 - 0x3A4];
    u16 unkEF2;
} func_801C3C14_Struct;
extern func_801C3C14_Struct D_801BBBF0;

typedef struct func_801C1308_Struct {
    u8 pad[0x17];
    s8 unk17;
    s8 unk18;
    s8 unk19;
    s8 unk1A;
    u8 unk1B;
    u8 unk1C;
} func_801C1308_Struct;

void func_801C1308(void) {
    func_801C1308_Struct *p = (func_801C1308_Struct *)&D_801BBBF0;

    p->unk17 = 0;
    p->unk18 = 1;
    p->unk1A = 0;
    p->unk19 = 1;
    p->unk1B = 1;
    p->unk1C = 1;
}

s32 func_801C1334(void) {
    return *(u16 *)(D_80089474 + 4);
}



u16 func_801C1340(void) {
    return *(u16 *)(D_80089474 + 0xC);
}

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEAE0. */
const u8 D_801CEAE0[0x38] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/titlescreen.c";

#define obj057Main obj057Main__obj057Init

extern void obj057Main();

typedef struct obj057Init_Struct {
    u8 pad[0x3C];
    s16 unk3C;
} obj057Init_Struct;

#undef obj057Main
#define D_801BBBF0 D_801BBBF0__obj057Init_e68f2e7c
#define gobjSetMidProc gobjSetMidProc__obj057Init_e68f2e7c
#define camera_create camera_create__obj057Init_e68f2e7c
#define func_801C125C func_801C125C__obj057Init_e68f2e7c
#define func_801C1308_Struct func_801C1308_Struct__obj057Init_e68f2e7c
#define obj057Init_Struct obj057Init_Struct__obj057Init_e68f2e7c
#define obj057Main obj057Main__obj057Init_e68f2e7c
#define func_801C3C14_Struct func_801C3C14_Struct__obj057Init_e68f2e7c
typedef struct func_801C3C14_Struct {
    u8 pad[0x2];
    u16 unk2;
    u16 unk4;
    u8 pad2[0x4];
    u16 unkA;
    u16 unkC;
    u8 pad3[0x3A2 - 0xE];
    u16 unk3A2;
    u8 pad4[0xEF2 - 0x3A4];
    u16 unkEF2;
} func_801C3C14_Struct;
extern func_801C3C14_Struct D_801BBBF0;
extern void gobjSetMidProc(s32, void *);
extern s32 camera_create(u16);
s32 func_801C125C(s8 arg0);
typedef struct func_801C1308_Struct {
    u8 pad[0x17];
    s8 unk17;
    s8 unk18;
    s8 unk19;
    s8 unk1A;
    u8 unk1B;
    u8 unk1C;
} func_801C1308_Struct;
extern void obj057Main();

typedef struct obj057Init_Struct {
    u8 pad[0x3C];
    s16 unk3C;
} obj057Init_Struct;

void obj057Init(void *arg0, s32 arg1) {
    f32 temp;
    f32 t;
    f32 z;
    func_801C1308_Struct *flags;
    f32 sp5C;
    f32 v;

    v = func_8001EAD0(0x266);
    temp = func_8001EB64(0x266);
    D_801CC8A0 = arg0;
    sp5C = v / temp;
    D_801C11BC(0x64);
    if (D_801CC8CC == 2) {
        camera_create(0x100);
        D_801CC8A8 = gobjCreateChild((s32)arg0, D_801CC9BC);
        D_801CC8AC = gobjCreateChild((s32)arg0, D_801CC9E4);
        D_801CC8B0 = gobjCreateChild((s32)arg0, D_801CCA0C);
        t = 10.0f;
        z = 0.0f;
        v = (t < 0.0f) ? -t : t;
        func_8011AAF4(D_801CEAE0, 0x205, (s32)arg0, 0, 1, 3.0f, t, z, 2.0f, 3.0f, z, v * sp5C + z, 2.0f, z, 30.0f, -1, 0xFFFFFFFF);
        func_801C125C(-3);
        ((obj057Init_Struct *)arg0)->unk3C = 0;
        flags = (func_801C1308_Struct *)&D_801BBBF0;
        flags->unk17 = 0;
        flags->unk18 = 1;
        flags->unk19 = 1;
        flags->unk1A = 0;
        flags->unk1B = 1;
        flags->unk1C = 1;
        joySetRepeat(0x0C000C0C, 0xA, 2, 0);
        func_800208C4(0x87);
        gobjSetMidProc((s32)arg0, obj057Main);
    }
}
#undef D_801BBBF0
#undef gobjSetMidProc
#undef camera_create
#undef func_801C125C
#undef func_801C1308_Struct
#undef obj057Init_Struct
#undef obj057Main
#undef func_801C3C14_Struct
/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEAE0. */
const u8 D_801CEB18[0x38] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/titlescreen.c";

#define obj057Main obj057Main__obj057Init
#undef obj057Main

#define func_801C11BC func_801C11BC__obj057Main
#define func_801C1334 func_801C1334__obj057Main
#define func_801C1A30 func_801C1A30__obj057Main
s32 func_801C1334(void);
extern s32 func_801C11BC();

typedef struct obj057Main_StructB {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    u8 pad2[4];
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} obj057Main_StructB;
typedef struct obj057Main_StructA {
    u8 pad[0x2C];
    obj057Main_StructB *unk2C;
} obj057Main_StructA;
typedef struct obj057Main_StructP {
    u8 pad[0x3C];
    u16 unk3C;
} obj057Main_StructP;
extern obj057Main_StructA *D_801BBCD8;
void func_801C1A30(s32 arg0, s32 arg1);

#undef func_801C11BC
#undef func_801C1334
#undef func_801C1624
#undef func_801C1A30
#define D_801BBCD8 D_801BBCD8__obj057Main_e1b5f387
#define func_801C11BC func_801C11BC__obj057Main_e1b5f387
#define obj057Main_StructA obj057Main_StructA__obj057Main_e1b5f387
#define obj057Main_StructB obj057Main_StructB__obj057Main_e1b5f387
#define obj057Main_StructP obj057Main_StructP__obj057Main_e1b5f387
#define func_801C1624 func_801C1624__obj057Main_e1b5f387
extern s32 func_801C11BC();

typedef struct obj057Main_StructB {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    u8 pad2[4];
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} obj057Main_StructB;
typedef struct obj057Main_StructA {
    u8 pad[0x2C];
    obj057Main_StructB *unk2C;
} obj057Main_StructA;
typedef struct obj057Main_StructP {
    u8 pad[0x3C];
    u16 unk3C;
} obj057Main_StructP;
extern obj057Main_StructA *D_801BBCD8;
extern u8 func_801C1624[];

#undef D_801BBCD8
#undef func_801C11BC
#undef obj057Main_StructA
#undef obj057Main_StructB
#undef obj057Main_StructP
#undef func_801C1624
#define D_801BBCD8 D_801BBCD8__obj057Main_baceedd1
#define gobjSetMidProc gobjSetMidProc__obj057Main_baceedd1
#define func_801C11BC func_801C11BC__obj057Main_baceedd1
#define obj057Main_StructA obj057Main_StructA__obj057Main_baceedd1
#define obj057Main_StructB obj057Main_StructB__obj057Main_baceedd1
#define obj057Main_StructP obj057Main_StructP__obj057Main_baceedd1
#define func_801C1624 func_801C1624__obj057Main_baceedd1
extern void gobjSetMidProc(s32, void *);
s32 func_801C11BC();
void func_801C1624(s32 arg0, s32 arg1);


typedef struct obj057Main_StructB {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    u8 pad2[4];
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} obj057Main_StructB;
typedef struct obj057Main_StructA {
    u8 pad[0x2C];
    obj057Main_StructB *unk2C;
} obj057Main_StructA;
typedef struct obj057Main_StructP {
    u8 pad[0x3C];
    u16 unk3C;
} obj057Main_StructP;
extern obj057Main_StructA *D_801BBCD8;

void obj057Main(obj057Main_StructP *arg0, s32 arg1) {
    if (func_801C1334() & 0xB000) {
        gobjSetMidProc((s32)arg0, (void *)func_801C1A30);
    }
    func_8011AAF4(D_801CEB18, 0x219, (s32)arg0, 0, 1, 3.0f, D_801BBCD8->unk2C->unk30, D_801BBCD8->unk2C->unk34, D_801BBCD8->unk2C->unk44 + (0.05f), 3.0f, D_801BBCD8->unk2C->unk3C, D_801BBCD8->unk2C->unk40, D_801BBCD8->unk2C->unk44 + (0.05f), 0.0f, 30.0f, -1, -1);
    arg0->unk3C++;
    if (arg0->unk3C == 0x1C2) {
        func_801C11BC(3);
    }
    if (D_801CC8CC == 2) {
        gobjSetMidProc((s32)arg0, (void *)func_801C1624);
    }
}
#undef D_801BBCD8
#undef gobjSetMidProc
#undef func_801C11BC
#undef obj057Main_StructA
#undef obj057Main_StructB
#undef obj057Main_StructP
#undef func_801C1624
#define D_801BBCD8 D_801BBCD8__obj057Main_e1b5f387
#define func_801C11BC func_801C11BC__obj057Main_e1b5f387
#define obj057Main_StructA obj057Main_StructA__obj057Main_e1b5f387
#define obj057Main_StructB obj057Main_StructB__obj057Main_e1b5f387
#define obj057Main_StructP obj057Main_StructP__obj057Main_e1b5f387
#define func_801C1624 func_801C1624__obj057Main_e1b5f387
#undef D_801BBCD8
#undef func_801C11BC
#undef obj057Main_StructA
#undef obj057Main_StructB
#undef obj057Main_StructP
#undef func_801C1624
#define func_801C11BC func_801C11BC__obj057Main
#define func_801C1334 func_801C1334__obj057Main
#define func_801C1624 func_801C1624__decl
#define func_801C1A30 func_801C1A30__obj057Main
#undef func_801C11BC
#undef func_801C1334
#undef func_801C1A30

#undef func_801C1624
#define D_801CEB50 D_801CEB50__func_801C1624
#define gobjDestroy gobjDestroy__func_801C1624
#define gobjSetMidProc gobjSetMidProc__func_801C1624
#define func_801C1160 func_801C1160__func_801C1624
#define func_801C125C func_801C125C__func_801C1624
#define func_801C1764 func_801C1764__func_801C1624
#define func_801C1764_Struct func_801C1764_Struct__func_801C1624
extern void gobjDestroy(void *);
extern void gobjSetMidProc(s32, void *);
s32 func_801C1160(void);
s32 func_801C125C(s8 arg0);
typedef struct func_801C1764_Struct {
    u8 pad[0x3C];
    s16 unk3C;
} func_801C1764_Struct;
void func_801C1764(func_801C1764_Struct *arg0, s32 arg1);

extern u8 D_801CEB50[];

#undef gobjDestroy
#undef gobjSetMidProc
#undef func_801C1160
#undef func_801C125C
#undef func_801C1764
#undef func_801C1764_Struct
#define gobjDestroy gobjDestroy__func_801C1624_988c4afa
#define gobjSetMidProc gobjSetMidProc__func_801C1624_988c4afa
#define func_801C1160 func_801C1160__func_801C1624_988c4afa
#define func_801C125C func_801C125C__func_801C1624_988c4afa
#define func_801C1764 func_801C1764__func_801C1624_988c4afa
#define func_801C1764_Struct func_801C1764_Struct__func_801C1624_988c4afa
extern void gobjDestroy(void *);
extern void gobjSetMidProc(s32, void *);
s32 func_801C1160(void);
s32 func_801C125C(s8 arg0);
typedef struct func_801C1764_Struct {
    u8 pad[0x3C];
    s16 unk3C;
} func_801C1764_Struct;
void func_801C1764(func_801C1764_Struct *arg0, s32 arg1);

void func_801C1624(s32 arg0, s32 arg1) {
    if (func_801C1334() & 0xB000) {
        gobjSetMidProc(arg0, func_801C1A30);
    }
    gobjDestroy(D_801CC8AC);
    gobjDestroy(D_801CC8B0);
    D_801CC8AC = 0;
    D_801CC8B0 = 0;
    func_8011AAF4("/hdisk1/u/nu64/rz011_usa/main/game/source/titlescreen.c", 0x22B, arg0, 0, 1, 3.0f, 0.0f, 120.0f, -22.0f, 3.0f, 0.0f, 42.5f, 0.0f, 0.0f, 30.0f, -1, -1);
    D_801CC8B4 = gobjCreateChild(arg0, D_801CC9F8);
    D_801CC8B8 = gobjCreateChild(arg0, D_801CCA20);
    func_801C125C(-3);
    func_801C1160();
    gobjSetMidProc(arg0, func_801C1764);
}
#undef gobjDestroy
#undef gobjSetMidProc
#undef func_801C1160
#undef func_801C125C
#undef func_801C1764
#undef func_801C1764_Struct
#define gobjDestroy gobjDestroy__func_801C1624
#define gobjSetMidProc gobjSetMidProc__func_801C1624
#define func_801C1160 func_801C1160__func_801C1624
#define func_801C125C func_801C125C__func_801C1624
#define func_801C1764 func_801C1764__func_801C1624
#define func_801C1764_Struct func_801C1764_Struct__func_801C1624
#undef D_801CEB50
#undef gobjDestroy
#undef gobjSetMidProc
#undef func_801C1160
#undef func_801C125C
#undef func_801C1764
#undef func_801C1764_Struct
#define func_801C1624 func_801C1624__decl

#define gobjSetMidProc gobjSetMidProc__func_801C1764
#define func_801C1334 func_801C1334__func_801C1764
#define func_801C17C8 func_801C17C8__func_801C1764
#define func_801C1A30 func_801C1A30__func_801C1764

typedef struct func_801C1764_Struct {
    u8 pad[0x3C];
    s16 unk3C;
} func_801C1764_Struct;

extern s32 func_801C1334();
extern void gobjSetMidProc(void *, void *);
extern void func_801C17C8();
extern void func_801C1A30();

void func_801C1764(func_801C1764_Struct *arg0, s32 arg1) {
    if (func_801C1334() & 0xB000) {
        gobjSetMidProc(arg0, func_801C1A30);
    }
    if (D_801CC8CC == 0) {
        arg0->unk3C = 0x30;
        gobjSetMidProc(arg0, func_801C17C8);
    }
}
#undef gobjSetMidProc
#undef func_801C1334
#undef func_801C17C8
#undef func_801C1A30

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEB88[0x14] =
    "PRESS START BUTTON\000";

#define func_801C184C func_801C184C__func_801C17C8
#define func_801C1A30 func_801C1A30__func_801C17C8

typedef struct func_801C17C8_Struct {
    u8 pad[0x3C];
    u16 unk3C;
} func_801C17C8_Struct;

extern void func_801C184C();
extern void func_801C1A30();

void func_801C17C8(func_801C17C8_Struct *arg0, s32 arg1) {
    s32 temp_v0;

    if (func_801C1334() & 0xB000) {
        gobjSetMidProc((s32) arg0, func_801C1A30);
    }
    temp_v0 = arg0->unk3C;
    arg0->unk3C = temp_v0 - 1;
    if (temp_v0 == 0) {
        arg0->unk3C = 0x384;
        func_8001B204(0, 0x7D0, 0xA2, D_801CEB88);
        gobjSetMidProc((s32) arg0, func_801C184C);
    }
}
#undef func_801C184C
#undef func_801C1A30

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEB9C[0x18] =
    "%fPRESS START BUTTON\000\000\000";

#define gobjSetMidProc gobjSetMidProc__func_801C184C
#define func_801C1334 func_801C1334__func_801C184C
#define func_801C18FC func_801C18FC__func_801C184C
#define func_801C2050 func_801C2050__func_801C184C
#define func_801C5A00 func_801C5A00__func_801C184C
extern void gobjSetMidProc(s32, void *);
extern s32 func_801C1334();

extern void func_801C5A00();
extern void func_801C18FC();
extern void func_801C2050();

struct func_801C184C_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};

void func_801C184C(struct func_801C184C_Struct *arg0, s32 arg1) {
    s32 temp_v0;

    if (func_801C1334() & 0xB000) {
        func_8001B204(0, 0x7D0, 0xA2, D_801CEB9C, 4);
        gobjSetMidProc(D_801CC8A8, (void *) func_801C27DC);
        gobjSetMidProc((s32) arg0, (void *) func_801C18FC);
        arg0->unk3C = 0x1E;
    }
    temp_v0 = arg0->unk3C;
    arg0->unk3C = (u16) (temp_v0 - 1);
    if (temp_v0 == 0) {
        sndPlay(8);
        func_801C5A00();
        gobjSetMidProc((s32) arg0, (void *) func_801C2050);
    }
}
#undef gobjSetMidProc
#undef func_801C1334
#undef func_801C18FC
#undef func_801C2050
#undef func_801C5A00



/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEBB4[0x10] =
    "\241\374           \000\000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEBC4[0x10] =
    " NEW GAME   \000\000\000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEBD4[0x10] =
    " CONTINUE   \000\000\000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEBE4[0x10] =
    " BATTLE MODE\000\000\000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEBF4[0x10] =
    " SOUND      \000\000\000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEC04[0x10] =
    " RESOLUTION \000\000\000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEC14[0x20] =
    "%p RESOLUTION \000\000"
    " DEBUG MODE \000\000\000";

typedef struct func_801C18FC_Struct {
    u8 pad[0x3C];
    u16 unk3C;
} func_801C18FC_Struct;

void func_801C18FC(func_801C18FC_Struct *arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = arg0->unk3C;
    arg0->unk3C = (u16) (temp_v0 - 1);
    if (temp_v0 == 0) {
        arg0->unk3C = 0x384;
        func_8001B204(0, 0x7D0, (s16) ((D_801CC8C4 * 0xA) + 0x76), D_801CEBB4);
        func_8001B204(1, 0x7D0, 0x76, D_801CEBC4);
        func_8001B204(2, 0x7D0, 0x80, D_801CEBD4);
        func_8001B204(3, 0x7D0, 0x8A, D_801CEBE4);
        func_8001B204(4, 0x7D0, 0x94, D_801CEBF4);
        if (gExpansionPak == 1) {
            func_8001B204(5, 0x7D0, 0x9E, D_801CEC04);
        } else {
            func_8001B204(5, 0x7D0, 0x9E, D_801CEC14, 6);
        }
        gobjSetMidProc((s32) arg0, func_801C1DB8);
    }
}

#define gobjSetMidProc gobjSetMidProc__func_801C1A30
#define func_801C11BC func_801C11BC__func_801C1A30
#define func_801C17C8 func_801C17C8__func_801C1A30
#define func_801C1A98 func_801C1A98__func_801C1A30
#define func_801C33C8 func_801C33C8__func_801C1A30

extern void gobjSetMidProc(s32, void *);
extern s32 func_801C11BC();
extern void func_801C17C8();
extern void func_801C33C8();

extern void func_801C1A98();

typedef struct func_801C1A30_Struct {
    u8 pad[0x90];
    s8 unk90;
} func_801C1A30_Struct;

void func_801C1A30(s32 arg0, s32 arg1) {
    if (D_801CC8A4 == 0) {
        func_801C11BC(0x64);
    } else {
        ((func_801C1A30_Struct *) D_801CC8A4)->unk90 = 0x64;
        gobjSetMidProc(D_801CC8A4, (void *) func_801C33C8);
    }
    gobjSetMidProc(arg0, (void *) func_801C1A98);
}
#undef gobjSetMidProc
#undef func_801C11BC
#undef func_801C17C8
#undef func_801C1A98
#undef func_801C33C8


/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEC34[0x38] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/titlescreen.c";

void func_801C1A98(s32 arg0, s32 arg1) {
    if (D_801CC8CC == 2) {
        func_8011AAF4(D_801CEC34, 0x280, arg0, 0, 1, 3.0f, 0.0f, 120.0f, -22.0f, 3.0f, 0.0f, 42.5f, 0.0f, 0.0f, 30.0f, -1, -1);
        if (D_801CC8B4 == 0) {
            D_801CC8B4 = gobjCreateChild(arg0, D_801CC9F8);
        }
        if (D_801CC8B8 == 0) {
            D_801CC8B8 = gobjCreateChild(arg0, D_801CCA20);
        }
        if (D_801CC8AC != 0) {
            gobjDestroy(D_801CC8AC);
        }
        if (D_801CC8B0 != 0) {
            gobjDestroy(D_801CC8B0);
        }
        gobjSetMidProc(arg0, func_801C1BDC);
    }
}


extern s32 D_801CFD08;
extern s16 D_801CC8D0;
extern void func_801C1C44();
extern void func_801C28E4();

void func_801C1BDC(s32 arg0, s32 arg1) {
    gobjSetMidProc(D_801CC8A8, &func_801C28E4);
    func_801C1040(D_801CFD08, -1, 5);
    func_801C125C(-0x64);
    D_801CC8D0 = 0;
    gobjSetMidProc(arg0, &func_801C1C44);
}

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEC6C[0x10] =
    "\241\374           \000\000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEC7C[0x10] =
    " NEW GAME   \000\000\000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEC8C[0x10] =
    " CONTINUE   \000\000\000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEC9C[0x10] =
    " BATTLE MODE\000\000\000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CECAC[0x10] =
    " SOUND      \000\000\000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CECBC[0x10] =
    " RESOLUTION \000\000\000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CECCC[0x20] =
    "%p RESOLUTION \000\000"
    " DEBUG MODE \000\000\000";

#define func_801C1D7C func_801C1D7C__func_801C1C44
extern s16 D_801CC8D0;

void func_801C1D7C();

void func_801C1C44(s32 arg0, s32 arg1) {
    u16 *p = (u16 *)&D_801CC8D0;

    *p = *p + 1;
    if (*p >= 0x1E) {
        func_8001B204(0, 0x7D0, (s16) ((D_801CC8C4 * 0xA) + 0x76), D_801CEC6C);
        func_8001B204(1, 0x7D0, 0x76, D_801CEC7C);
        func_8001B204(2, 0x7D0, 0x80, D_801CEC8C);
        func_8001B204(3, 0x7D0, 0x8A, D_801CEC9C);
        func_8001B204(4, 0x7D0, 0x94, D_801CECAC);
        if (gExpansionPak == 1) {
            func_8001B204(5, 0x7D0, 0x9E, D_801CECBC);
        } else {
            func_8001B204(5, 0x7D0, 0x9E, D_801CECCC, 6);
        }
        gobjSetMidProc(arg0, func_801C1D7C);
    }
}
#undef func_801C1D7C


typedef struct func_801C1D7C_Struct {
    u8 pad[0x3C];
    s16 unk3C;
} func_801C1D7C_Struct;


void func_801C1D7C(func_801C1D7C_Struct *arg0, s32 arg1) {
    if (D_801CC8CC == 0) {
        arg0->unk3C = 0x384;
        gobjSetMidProc(arg0, func_801C1DB8);
    }
}

#define D_800892B0 D_800892B0__func_801C1DB8
#define D_801BBD54 D_801BBD54__func_801C1DB8
#define D_801CECEC D_801CECEC__func_801C1DB8
#define D_801CECFC D_801CECFC__func_801C1DB8
#define D_801CED0C D_801CED0C__func_801C1DB8
#define gobjSetMidProc gobjSetMidProc__func_801C1DB8
#define func_801BF1A0 func_801BF1A0__func_801C1DB8
#define func_801C1340 func_801C1340__func_801C1DB8
#define func_801C2050 func_801C2050__func_801C1DB8
#define func_801C3940 func_801C3940__func_801C1DB8
#define func_801C3CDC func_801C3CDC__func_801C1DB8
#define func_801C40F8 func_801C40F8__func_801C1DB8
#define func_801C4960 func_801C4960__func_801C1DB8
#define func_801C5108 func_801C5108__func_801C1DB8
#define func_801C5A00 func_801C5A00__func_801C1DB8
extern void gobjSetMidProc(s32, void *);
u16 func_801C1340(void);
extern void func_801BF1A0(void);
extern void func_801C2050(s32, s32);
extern void func_801C3940(s32, s32);
extern void func_801C3CDC(s32, s32);
extern void func_801C40F8(s32, s32);
extern void func_801C4960(s32, s32);
extern void func_801C5108(s32, s32);
extern void func_801C5A00(void);

extern u8 D_801BBD54;
extern u16 D_800892B0[];
extern const u8 D_801CED0C[];
extern const u8 D_801CECFC[];
extern const u8 D_801CECEC[];


typedef struct func_801C1DB8_Struct {
    u8 pad[0x3C];
    u16 unk3C;
} func_801C1DB8_Struct;

void func_801C1DB8(arg0, arg1)
func_801C1DB8_Struct *arg0;
s32 arg1;
{
    s32 var_s0;

    if (D_801BBD54 == 0) {
        if (((D_800892B0[0xE3] & 0xF) == 0xF) && ((D_800892B0[0xF3] & 0xF) == 0xF) && ((D_800892B0[0x103] & 0xF) == 0xF)) {
            func_8001B204(0xA, 0x14, 0x14, D_801CECEC);
        }
        if (func_801C1340() & 0x800) {
            if (D_801CC8C4 == 0) {
                D_801CC8C4 = 4;
            } else {
                D_801CC8C4--;
            }
            arg0->unk3C = 0x384;
        }
        if (func_801C1340() & 0x400) {
            if (D_801CC8C4 == 4) {
                D_801CC8C4 = 0;
            } else {
                D_801CC8C4++;
            }
            arg0->unk3C = 0x384;
        }
        func_8001B204(0, 0x7D0, (s16) ((D_801CC8C4 * 10) + 0x76), D_801CECFC);
        if (func_801C1334() & 0xB000) {
            switch (D_801CC8C4) {
            case 0:
                D_801BBC0D = 0;
                gobjSetMidProc((s32)arg0, (void *)func_801C3940);
                break;
            case 1:
                joyResetRepeat(0);
                sndPlay(8);
                gobjSetMidProc((s32)arg0, (void *)func_801C3CDC);
                break;
            case 2:
                gobjSetMidProc((s32)arg0, (void *)func_801C40F8);
                break;
            case 3:
                gobjSetMidProc((s32)arg0, (void *)func_801C4960);
                break;
            case 4:
                if (gExpansionPak & 1) {
                    gobjSetMidProc((s32)arg0, (void *)func_801C5108);
                }
                break;
            case 5:
                var_s0 = 0;
                do {
                    func_8001B204(var_s0 & 0xFF, 0, 0, D_801CED0C);
                    var_s0++;
                } while (var_s0 != 6);
                func_801BF1A0();
                gobjSetMidProc((s32)arg0, (void *)func_801C2050);
                break;
            default:
                D_801CC8C4 = 0;
                break;
            }
        }
        if (arg0->unk3C--) {
        } else {
            sndPlay(8);
            func_801C5A00();
            gobjSetMidProc((s32)arg0, (void *)func_801C2050);
        }
    }
}
#undef D_800892B0
#undef D_801BBD54
#undef D_801CECEC
#undef D_801CECFC
#undef D_801CED0C
#undef gobjSetMidProc
#undef func_801BF1A0
#undef func_801C1340
#undef func_801C2050
#undef func_801C3940
#undef func_801C3CDC
#undef func_801C40F8
#undef func_801C4960
#undef func_801C5108
#undef func_801C5A00


void func_801C2050(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

extern s32 D_801CFD08;

#undef func_801C220C
#define gobjSetMidProc gobjSetMidProc__func_801C205C
#define func_801C1040 func_801C1040__func_801C205C
#define func_801C220C func_801C220C__func_801C205C
#define func_801C220C_Struct2 func_801C220C_Struct2__func_801C205C
extern void gobjSetMidProc(s32, void *);
extern void func_801C1040(s32, s32, s32);
typedef struct func_801C220C_Struct2 { u8 pad[0x3C]; u16 unk3C; } func_801C220C_Struct2;
void func_801C220C(func_801C220C_Struct2 *arg0, s32 arg1);


void func_801C205C(u8 *arg0, s32 *arg1) {
    u8 buf[8];
    u8 n;
    u8 i;

    n = D_80006214(arg0);
    for (i = 0; i < 4; i++) {
        dobjCreateSprite(arg0, buf + 3, 0x66, (s16)((i << 6) + 0x10), 0xBC, 0x40, 0x20, 0, 0, 0, 0x228, i + 0x15);
        gobjSetLastDobjColors(arg0, 1, 0);
    }
    dobjCreateSprite(arg0, buf + 3, 0x66, (s16)((i << 6) + 0x10), 0xBC, 0x20, 0x20, 0, 0, 0, 0x228, i + 0x15);
    gobjSetLastDobjColors(arg0, 1, 0);
    D_801CFD08 = arg1[n];
    n = D_80006214(arg0);
    for (i = 0; i < n; i++) {
        *(s16 *)((u8 *)arg1[i] + 0x28) = 0x100;
        func_801C1040(arg1[i], 0, 1);
    }
    *(s16 *)(arg0 + 0x3C) = 0;
    gobjSetMidProc((s32)arg0, (void *)func_801C220C);
}
#undef gobjSetMidProc
#undef func_801C1040
#undef func_801C220C
#undef func_801C220C_Struct2
#define func_801C220C func_801C220C__decl

#undef func_801C220C
#define D_801CFD08 D_801CFD08__func_801C220C
#define func_801C1040 func_801C1040__func_801C220C


typedef struct func_801C220C_Struct1 { u8 pad[0xB]; u8 unkB; } func_801C220C_Struct1;
typedef struct func_801C220C_Struct0 { u8 pad[0x30]; func_801C220C_Struct1 *unk30; } func_801C220C_Struct0;
typedef struct func_801C220C_Struct2 { u8 pad[0x3C]; u16 unk3C; } func_801C220C_Struct2;
extern func_801C220C_Struct0 *D_801CFD08;
extern void func_801C1040();

void func_801C220C(func_801C220C_Struct2 *arg0, s32 arg1) {
    s32 v;
    v = D_801CFD08->unk30->unkB;
    if (arg0->unk3C >= 0x33) {
        v = (s16)(v + 3);
        if (v >= 0x100) {
            v = 0xFF;
        }
        func_801C1040(D_801CFD08, (s8)v, 5);
        return;
    }
    arg0->unk3C++;
}
#undef D_801CFD08
#undef func_801C1040
#define func_801C220C func_801C220C__decl

#define D_801CFD00 D_801CFD00__func_801C2280
#define D_801CFD04 D_801CFD04__func_801C2280
#define gobjSetMidProc gobjSetMidProc__func_801C2280
#define gobjCollectDobjs gobjCollectDobjs__func_801C2280
#define func_801C1040 func_801C1040__func_801C2280
#define func_801C2518 func_801C2518__func_801C2280
#define func_801C2684_Node func_801C2684_Node__func_801C2280
typedef struct func_801C2684_Node {
    u8 pad[0x10];
    struct func_801C2684_Node *unk10;
} func_801C2684_Node;
extern s32 gobjCollectDobjs();
extern void func_801C2518();
extern void func_801C1040(s32, s32, s32);
extern void gobjSetMidProc(s32, void *);
struct func_801C2684_Node;
extern struct func_801C2684_Node *D_801CFD00;
extern struct func_801C2684_Node *D_801CFD04;
typedef struct func_801C2280_Struct { u8 pad[0x28]; s16 unk28; } func_801C2280_Struct;

void func_801C2280(u8 *arg0, func_801C2280_Struct **arg1) {
    u8 sp6F;
    u8 s6;
    u8 i, j;
    s32 k;

    s6 = gobjCollectDobjs(arg0);
    for (i = 0, k = 0; i < 3; i++) {
        for (j = 0; j < 4; j++) {
            dobjCreateSprite(arg0, &sp6F, 0x66, (s16)((j << 6) + 0x18), (s16)((i << 5) + 0x38), 0x40, 0x20, 0, 0, 0xFF, 0x228, k + 9);
            gobjSetLastDobjColors(arg0, 1, 0x1F);
            k = (k + 1) & 0xFF;
        }
    }
    D_801CFD00 = (void *)arg1[s6];
    s6 = gobjCollectDobjs(arg0);
    for (i = 0; i < 8; i++) {
        dobjCreateSprite(arg0, &sp6F, 0x66, (s16)((i << 5) + 0x18), 0x48, 0x20, 0x40, 0, 0, 0, 0x228, i);
        gobjSetLastDobjColors(arg0, 0xD, 0xD);
    }
    dobjCreateSprite(arg0, &sp6F, 0x66, (s16)((i << 5) + 0x18), 0x48, 0x10, 0x40, 0, 0, 0, 0x228, i);
    gobjSetLastDobjColors(arg0, 0xD, 0xD);
    D_801CFD04 = (void *)arg1[s6];
    k = gobjCollectDobjs(arg0);
    s6 = k;
    for (i = 0; i < s6; i++) {
        arg1[i]->unk28 = 0x100;
        func_801C1040((s32)arg1[i], 0, 1);
    }
    *(s16 *)(arg0 + 0x3C) = 0;
    gobjSetMidProc((s32)arg0, func_801C2518);
}
#undef D_801CFD00
#undef D_801CFD04
#undef gobjSetMidProc
#undef gobjCollectDobjs
#undef func_801C1040
#undef func_801C2518
#undef func_801C2684_Node

extern struct func_801C2684_Node *D_801CFD04;
typedef struct func_801C2684_Node {
    u8 pad[0x10];
    struct func_801C2684_Node *unk10;
} func_801C2684_Node;

typedef struct func_801C2518_StructA {
    u8 pad[0x3C];
    u16 unk3C;
} func_801C2518_StructA;
typedef struct func_801C2518_StructB {
    u8 pad[0xB];
    u8 unkB;
} func_801C2518_StructB;
typedef struct func_801C2518_StructC {
    u8 pad[0x30];
    func_801C2518_StructB *unk30;
} func_801C2518_StructC;

void func_801C2518(func_801C2518_StructA *arg0, s32 arg1) {
    func_801C2518_StructC *p = (func_801C2518_StructC *)D_801CFD04;
    s16 b = p->unk30->unkB;
    if (arg0->unk3C >= 0xB5) {
        b = b + 3;
        if (b >= 0x100) {
            b = 0xFF;
        }
        func_801C1040((s32)p, (s8)b, 9);
        return;
    }
    arg0->unk3C = arg0->unk3C + 1;
}

#define func_801C2684 func_801C2684__func_801C258C
extern s32 D_801CFCF4;

extern void func_801C2684();

typedef struct func_801C258C_Node {
    u8 pad[0x10];
    struct func_801C258C_Node *unk10;
} func_801C258C_Node;
typedef struct func_801C258C_Arg0 {
    u8 pad[0x3C];
    u16 unk3C;
} func_801C258C_Arg0;

void func_801C258C(func_801C258C_Arg0 *arg0, s32 arg1) {
    func_801C258C_Node *n;
    u8 i;

    n = *(func_801C258C_Node **)((u8 *)&D_801CFCF4 + 0x10);
    dobjPulseColors((s32)n, 0x100, 0, 0xD, 1, 0xD, 1);
    n = n->unk10;
    i = 0;
    do {
        dobjPulseColors((s32)n, 0, 0, 0xD, 1, 0xD, 1);
        i++;
        n = n->unk10;
    } while (i < 8);
    func_801C10DC(*(void **)((u8 *)&D_801CFCF4 + 0xC), 0xC, 0x10);
    arg0->unk3C++;
    if (arg0->unk3C >= 0x10) {
        arg0->unk3C = 0;
        dobjResetPulsePhases(0x1800);
        gobjSetMidProc((s32)arg0, (void *)func_801C2684);
    }
}
#undef func_801C2684

#define D_801CFD04 D_801CFD04__func_801C2684
#define gobjSetMidProc gobjSetMidProc__func_801C2684
#define dobjPulseColors dobjPulseColors__func_801C2684
#define func_801C27D0 func_801C27D0__func_801C2684


typedef struct func_801C2684_Arg0 {
    u8 pad[0x3C];
    u16 unk3C;
} func_801C2684_Arg0;

extern func_801C2684_Node *D_801CFD00;
extern func_801C2684_Node *D_801CFD04;
extern void func_801C27D0();
extern s16 dobjPulseColors(void *, s16, u8, u8, u8, u8, u8);
extern void gobjSetMidProc(s32, void *);

void func_801C2684(func_801C2684_Arg0 *arg0, s32 arg1) {
    u8 i;
    func_801C2684_Node *node;

    node = D_801CFD04;
    dobjPulseColors(node, 0x80, 0, 1, 0x1D, 1, 0x1E);
    node = node->unk10;
    i = 0;
    do {
        dobjPulseColors(node, 0, 0, 1, 0x1D, 1, 0x1E);
        i++;
        node = node->unk10;
    } while (i < 8);
    node = D_801CFD00;
    dobjPulseColors(node, 0x80, 1, 1, 0x1F, 0x1F, 0xD);
    node = node->unk10;
    i = 0;
    do {
        dobjPulseColors(node, 0, 1, 1, 0x1F, 0x1F, 0xD);
        i++;
        node = node->unk10;
    } while (i < 0xB);
    arg0->unk3C++;
    if (arg0->unk3C >= 0x20) {
        gobjSetMidProc((s32) arg0, func_801C27D0);
    }
}
#undef D_801CFD04
#undef gobjSetMidProc
#undef dobjPulseColors
#undef func_801C27D0


void func_801C27D0(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}


typedef struct func_801C27DC_StructInner {
    u8 pad[2];
    s16 unk2;
} func_801C27DC_StructInner;
typedef struct func_801C27DC_StructOuter {
    u8 pad[0x30];
    func_801C27DC_StructInner *unk30;
} func_801C27DC_StructOuter;

#define gobjSetMidProc gobjSetMidProc__func_801C27DC
#define func_801C27DC_StructInner func_801C27DC_StructInner__func_801C27DC
#define func_801C27DC_StructOuter func_801C27DC_StructOuter__func_801C27DC
#define func_801C28E4 func_801C28E4__func_801C27DC
extern void gobjSetMidProc(s32, void *);
extern void func_801C28E4();


typedef struct func_801C27DC_StructInner {
    u8 pad[2];
    s16 unk2;
} func_801C27DC_StructInner;
typedef struct func_801C27DC_StructOuter {
    u8 pad[0x30];
    func_801C27DC_StructInner *unk30;
} func_801C27DC_StructOuter;
typedef struct func_801C27DC_StructCounters {
    s32 i;
    s32 j;
    s32 n;
} func_801C27DC_StructCounters;

void func_801C27DC(s32 arg0, func_801C27DC_StructOuter **arg1) {
    s64 step;
    s32 band_offset;
    s16 value;
    func_801C27DC_StructCounters counters;

    value = arg1[0]->unk30->unk2;
    step = 4;
    band_offset = 0x10;
    if (value >= 0x15) {
        value -= (s32)step;
    } else {
        value = 0x14;
        gobjSetMidProc(arg0, func_801C28E4);
    }
    counters.n = 0;
    for (counters.i = 0; counters.i < 3; counters.i++) {
        for (counters.j = 0; counters.j < 4; counters.j++) {
            arg1[counters.n++]->unk30->unk2 = value + counters.i * 0x20;
        }
    }
    for (counters.i = 0; counters.i < 9; counters.i++) {
        arg1[counters.n++]->unk30->unk2 = value + band_offset;
    }
}
#undef gobjSetMidProc
#undef func_801C27DC_StructInner
#undef func_801C27DC_StructOuter
#undef func_801C28E4

#define func_801C2A38 func_801C2A38__func_801C28E4
void func_801C2A38(s32 arg0, s32 arg1);
typedef struct func_801C28E4_S { u8 pad[0x30]; s16 *unk30; } func_801C28E4_S;
void func_801C28E4(s32 arg0, func_801C28E4_S **arg1)
{
  func_801C28E4_S **p = arg1;
  s32 y;
  s32 i;
  func_801C2684_Node *n;
  for (y = 0x14; y < 0x74; y += 0x20)
  {
    p[0]->unk30[0] = 0x18;
    p[0]->unk30[1] = y;
    p[1]->unk30[0] = 0x58;
    p[1]->unk30[1] = y;
    p[2]->unk30[0] = 0x98;
    p[2]->unk30[1] = y;
    p[3]->unk30[0] = 0xD8;
    p[3]->unk30[1] = y;
    p += 4;
  }

  i = 0x20;
  for (y = 0x18; y < 0x138; y += i)
  {
    p[0]->unk30[0] = y;
    p[0]->unk30[1] = 0x24;
    p++;
  }

  n = D_801CFD04;
  for (i = 0; i < 9; i++)
  {
    dobjSetPaletteColors(n, 0x1D, 0x1E);
    n = n->unk10;
  }

  n = D_801CFD00;
  for (i = 0; i != 12; i++)
  {
    dobjSetPaletteColors(n, 0x1F, 0xD);
    n = n->unk10;
  }

  gobjSetMidProc(arg0, func_801C2A38);
}
#undef func_801C2A38


void func_801C2A38(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

#define D_80164F40 D_80164F40__func_801C2A44
#define D_801CC8D8 D_801CC8D8__func_801C2A44
#define gobjSetMidProc gobjSetMidProc__func_801C2A44
#define gobjCollectDobjs gobjCollectDobjs__func_801C2A44
#define func_801C2D78 func_801C2D78__func_801C2A44
#define func_801C2D78_Struct_Arg0 func_801C2D78_Struct_Arg0__func_801C2A44
#define func_801C2D78_Struct_Arg1 func_801C2D78_Struct_Arg1__func_801C2A44
#define func_801C2D78_Struct_Inner func_801C2D78_Struct_Inner__func_801C2A44
#define func_801C2D78_Struct_Mid func_801C2D78_Struct_Mid__func_801C2A44
#define func_801C2DB8_V func_801C2DB8_V__func_801C2A44
typedef struct func_801C2DB8_V { s32 a, b, c, d; } func_801C2DB8_V;
extern func_801C2DB8_V D_80164F40;
extern void gobjSetMidProc(s32, void *);
extern s32 gobjCollectDobjs(void *);
struct func_801C2D78_Struct_Arg0 {
    u8 pad[0x3C];
    u16 unk3C;
};
struct func_801C2D78_Struct_Inner {
    u8 pad[0x4D];
    u8 unk4D;
};
struct func_801C2D78_Struct_Mid {
    u8 pad[0x30];
    struct func_801C2D78_Struct_Inner *unk30;
};
struct func_801C2D78_Struct_Arg1 {
    u8 pad[0x8];
    struct func_801C2D78_Struct_Mid *unk8;
};
void func_801C2D78(struct func_801C2D78_Struct_Arg0 *arg0, struct func_801C2D78_Struct_Arg1 *arg1);


typedef struct func_801C2A44_Props {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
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
    u8 unk4F;
} func_801C2A44_Props;

typedef struct func_801C2A44_Obj {
    u8 pad[0x30];
    func_801C2A44_Props *unk30;
} func_801C2A44_Obj;

typedef struct func_801C2A44_Arg1 {
    func_801C2A44_Obj *unk0;
    func_801C2A44_Obj *unk4;
    func_801C2A44_Obj *unk8;
} func_801C2A44_Arg1;

typedef struct func_801C2A44_Arg0 {
    u8 pad[0x3C];
    u16 unk3C;
} func_801C2A44_Arg0;

extern u8 D_801CC8D8[];
#define D_801CF27C 0.009999999776f
#define D_801CF280 0.0700000003f
#define D_801CF284 0.009999999776f
#define D_801CF288 0.0700000003f
#define D_801CF28C 0.009999999776f

extern void *dobjCreate(s32, void *);
void func_801C2A44(func_801C2A44_Arg0 *arg0, func_801C2A44_Arg1 *arg1) {
    func_801C2DB8_V sp28;

    sp28 = D_80164F40;
    dobjCreate(arg0, &sp28);
    gobjCollectDobjs(arg0);
    func_8012C89C((s32)arg0, 0, 0x228, 0x2B);
    arg1->unk0->unk30->unk24 = 0x14;
    arg1->unk0->unk30->unk30 = func_8000C3B0(arg1->unk0);
    arg1->unk0->unk30->unk4 = 0;
    arg1->unk0->unk30->unk8 = 0;
    arg1->unk0->unk30->unkC = 0;
    arg1->unk0->unk30->unk18 = D_801CF27C;
    arg1->unk0->unk30->unk1C = D_801CF27C;
    arg1->unk0->unk30->unk20 = D_801CF27C;
    arg1->unk0->unk30->unk12 = 0;
    dobjCreate(arg0, &sp28);
    gobjCollectDobjs(arg0);
    func_8012C89C((s32)arg0, 1, 0x228, 0x2C);
    arg1->unk4->unk30->unk24 = 0x14;
    arg1->unk4->unk30->unk30 = func_8000C3B0(arg1->unk4);
    arg1->unk4->unk30->unk4 = -500.0f;
    arg1->unk4->unk30->unk8 = 200.0f;
    arg1->unk4->unk30->unkC = 0.0f;
    arg1->unk4->unk30->unk18 = D_801CF280;
    arg1->unk4->unk30->unk1C = D_801CF284;
    arg1->unk4->unk30->unk20 = D_801CF280;
    arg1->unk4->unk30->unk12 = 0x1800;
    dobjCreate(arg0, &sp28);
    gobjCollectDobjs(arg0);
    func_8012C89C((s32)arg0, 2, 0x228, 0x2D);
    func_8012D918((s32)arg0, 0x228, 0x2E, 2, 0);
    arg1->unk8->unk30->unk24 |= 0x4100;
    arg1->unk8->unk30->unk30 = (u32)D_801CC8D8 | 0x40000000;
    arg1->unk8->unk30->unk4 = -500.0f;
    arg1->unk8->unk30->unk8 = 190.0f;
    arg1->unk8->unk30->unkC = 0.0f;
    arg1->unk8->unk30->unk18 = D_801CF288;
    arg1->unk8->unk30->unk1C = D_801CF28C;
    arg1->unk8->unk30->unk20 = D_801CF288;
    arg1->unk8->unk30->unk12 = 0x1800;
    arg1->unk8->unk30->unk48 = 0x90;
    arg1->unk8->unk30->unk49 = 0x40;
    arg1->unk8->unk30->unk4A = 0x30;
    arg1->unk8->unk30->unk4B = 0xFF;
    arg1->unk8->unk30->unk4C = 0;
    arg1->unk8->unk30->unk4D = 0;
    arg1->unk8->unk30->unk4E = 0xFF;
    arg1->unk8->unk30->unk4F = 0xFF;
    arg0->unk3C = 0;
    gobjSetMidProc((s32)arg0, func_801C2D78);
}
#undef D_801CF27C
#undef D_801CF280
#undef D_801CF284
#undef D_801CF288
#undef D_801CF28C
#undef D_80164F40
#undef D_801CC8D8
#undef gobjSetMidProc
#undef gobjCollectDobjs
#undef func_801C2D78
#undef func_801C2D78_Struct_Arg0
#undef func_801C2D78_Struct_Arg1
#undef func_801C2D78_Struct_Inner
#undef func_801C2D78_Struct_Mid
#undef func_801C2DB8_V


struct func_801C2D78_Struct_Inner {
    u8 pad[0x4D];
    u8 unk4D;
};

struct func_801C2D78_Struct_Mid {
    u8 pad[0x30];
    struct func_801C2D78_Struct_Inner *unk30;
};

struct func_801C2D78_Struct_Arg1 {
    u8 pad[0x8];
    struct func_801C2D78_Struct_Mid *unk8;
};

struct func_801C2D78_Struct_Arg0 {
    u8 pad[0x3C];
    u16 unk3C;
};

#define func_801C2D78_Struct_Arg0 func_801C2D78_Struct_Arg0__func_801C2D78
#define func_801C2D78_Struct_Arg1 func_801C2D78_Struct_Arg1__func_801C2D78
#define func_801C2D78_Struct_Inner func_801C2D78_Struct_Inner__func_801C2D78
#define func_801C2D78_Struct_Mid func_801C2D78_Struct_Mid__func_801C2D78

struct func_801C2D78_Struct_Inner {
    u8 pad[0x4D];
    u8 unk4D;
};

struct func_801C2D78_Struct_Mid {
    u8 pad[0x30];
    struct func_801C2D78_Struct_Inner *unk30;
};

struct func_801C2D78_Struct_Arg1 {
    u8 pad[0x8];
    struct func_801C2D78_Struct_Mid *unk8;
};

struct func_801C2D78_Struct_Arg0 {
    u8 pad[0x3C];
    u16 unk3C;
};

void func_801C2D78(struct func_801C2D78_Struct_Arg0 *arg0, struct func_801C2D78_Struct_Arg1 *arg1)
{
  ;
  if (((++arg0->unk3C) % 3) == 0)
  {
    struct func_801C2D78_Struct_Inner *temp_v0 = arg1->unk8->unk30;
    temp_v0->unk4D = (u8) (temp_v0->unk4D + 1);
  }
 ;
}
#undef func_801C2D78_Struct_Arg0
#undef func_801C2D78_Struct_Arg1
#undef func_801C2D78_Struct_Inner
#undef func_801C2D78_Struct_Mid

#define func_801C2FDC func_801C2FDC__func_801C2DB8
void func_801C2FDC(s32 arg0, s32 *arg1);

typedef struct func_801C2DB8_Row { f32 f[5]; } func_801C2DB8_Row;
typedef struct func_801C2DB8_Tab { func_801C2DB8_Row r[7]; } func_801C2DB8_Tab;
typedef struct func_801C2DB8_V { s32 a, b, c, d; } func_801C2DB8_V;
typedef struct func_801C2DB8_P {
    u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; u8 pad10[2]; s16 unk12; u8 pad14[4];
    f32 unk18; f32 unk1C; f32 unk20; s32 unk24; u8 pad28[8]; s32 unk30;
} func_801C2DB8_P;
typedef struct func_801C2DB8_O { u8 pad[0x30]; func_801C2DB8_P *unk30; } func_801C2DB8_O;

extern func_801C2DB8_V D_80164F40;
extern func_801C2DB8_Tab D_801CCA48;

extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
void func_801C2DB8(s32 arg0, func_801C2DB8_O **A) {
    func_801C2DB8_V spE8;
    func_801C2DB8_Tab sp5C;
    u8 i;

    spE8 = D_80164F40;
    sp5C = D_801CCA48;
    if (func_80126A0C(arg0, 0x74, 0) != 0) {
        i = 0;
        do {
            dobjCreate((void *)arg0, &spE8);
            gobjCollectDobjs((void *)arg0);
            func_8012C89C(arg0, i, 3, 4);
            func_8012D918(arg0, 0x228, 0x2F, i, 0);
            A[i]->unk30->unk24 = 0x12;
            A[i]->unk30->unk30 = func_8000C3B0(A[i]);
            A[i]->unk30->unk4 = sp5C.r[i].f[0];
            A[i]->unk30->unk8 = sp5C.r[i].f[1];
            A[i]->unk30->unkC = sp5C.r[i].f[2];
            A[i]->unk30->unk18 = sp5C.r[i].f[3];
            A[i]->unk30->unk1C = sp5C.r[i].f[4];
            A[i]->unk30->unk20 = 0.009999999776482582f;
            A[i]->unk30->unk12 = 0x800;
            dobjSetPaletteColor(A[i], 3);
            i++;
        } while (i < 7);
        dobjResetPulsePhases(0);
        gobjSetMidProc(arg0, func_801C2FDC);
    }
}
#undef func_801C2FDC

#define dobjPulseColors dobjPulseColors__func_801C2FDC

extern s16 dobjPulseColors(void *, s16, u8, u8, u8, u8, u8);

void func_801C2FDC(s32 arg0, s32 *arg1) {
    dobjPulseColors(arg1[0], 0x1A0, 0, 3, 0x21, 0x22, 0x22);
    dobjPulseAlpha(arg1[1], 0xC0, 1);
    dobjPulseAlpha(arg1[2], 0xA0, 2);
    dobjPulseAlpha(arg1[3], 0, 2);
    dobjPulseAlpha(arg1[4], 0x80, 3);
    dobjPulseAlpha(arg1[5], 0, 3);
    dobjPulseAlpha(arg1[6], 0, 3);
}
#undef dobjPulseColors

#define func_801C3288 func_801C3288__func_801C3090

typedef struct func_801C3090_Sub {
    u8 pad[4];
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
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x18];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} func_801C3090_Sub;
typedef struct func_801C3090_Obj {
    u8 pad[0x30];
    func_801C3090_Sub *unk30;
} func_801C3090_Obj;
void func_801C3288();

extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
void func_801C3090(s32 arg0, func_801C3090_Obj **arg1) {
    func_801C2DB8_V sp60;
    u8 i;
    f32 k;

    sp60 = D_80164F40;
    for (i = 0, k = (0.10000000149011612f); i < 3; i++) {
        dobjCreate((void *)arg0, &sp60);
        gobjCollectDobjs((void *)arg0);
        func_8012C89C(arg0, i, 0x228, 0x2A);
        arg1[i]->unk30->unk24 = 0x15;
        arg1[i]->unk30->unk30 = func_8000C3B0(arg1[i]);
        arg1[i]->unk30->unk4 = 0.0f;
        arg1[i]->unk30->unk8 = -(i * 0xA0);
        arg1[i]->unk30->unkC = 0.0f;
        arg1[i]->unk30->unk18 = k;
        arg1[i]->unk30->unk1C = k;
        arg1[i]->unk30->unk20 = k;
        arg1[i]->unk30->unk10 = 0;
        arg1[i]->unk30->unk12 = 0;
        arg1[i]->unk30->unk14 = 0;
        arg1[i]->unk30->unk4C = ((u8 *)&D_801BBBF0)[0xF32];
        arg1[i]->unk30->unk4D = ((u8 *)&D_801BBBF0)[0xF33];
        arg1[i]->unk30->unk4E = ((u8 *)&D_801BBBF0)[0xF34];
        arg1[i]->unk30->unk4F = 0x61;
    }
    gobjSetMidProc(arg0, func_801C3288);
}
#undef func_801C3288


typedef struct func_801C3288_Sub {
    u8 pad[0x8];
    f32 unk8;
    u8 pad2[0x6];
    s16 unk12;
} func_801C3288_Sub;

typedef struct func_801C3288_Obj {
    u8 pad[0x30];
    func_801C3288_Sub *unk30;
} func_801C3288_Obj;

void func_801C3288(func_801C3288_Sub *arg0, func_801C3288_Obj **arg1) {
    s32 var_v0;
    s32 temp_t6;
    s32 temp_t0;
    func_801C3288_Obj **temp_v1;

    temp_t6 = 0xAA;
    temp_t0 = -0x136;
    var_v0 = 0;
    do {
        temp_v1 = (func_801C3288_Obj **) ((s32) arg1 + (var_v0 << 2));
        arg0 = (*temp_v1)->unk30;
        arg0->unk8 = arg0->unk8 + 0.625f;
        arg0 = (*temp_v1)->unk30;
        if ((f32) temp_t6 <= arg0->unk8) {
            arg0->unk8 = (f32) temp_t0;
            arg0 = (*temp_v1)->unk30;
        }
        var_v0 = (var_v0 + 1) & 0xFF;
        arg0->unk12 = (s16) (s32) ((f32) arg0->unk12 + 16.0f);
    } while (var_v0 < 3);
}

#define gobjCollectDobjs gobjCollectDobjs__func_801C3334
#define camera_create camera_create__func_801C3334
#define dobjCreateFillRect dobjCreateFillRect__func_801C3334
#define func_801C33C8 func_801C33C8__func_801C3334
extern void func_801C33C8();

typedef struct func_801C3334_StructInner {
    u8 pad[0x28];
    s16 unk28;
} func_801C3334_StructInner;
extern s32 camera_create(u16);
extern s32 dobjCreateFillRect(s32, s32, s16, s16, s16, s16, u16, u8, u8, u8, u8);
extern s32 gobjCollectDobjs(void *);

void func_801C3334(s32 arg0, func_801C3334_StructInner **arg1) {
    u8 sp3F;

    camera_create(0x800);
    dobjCreateFillRect(arg0, &sp3F, 0, 0, 0x140, 0xF0, 2, 0, 0, 0, 0);
    gobjCollectDobjs(arg0);
    (*arg1)->unk28 = 0x800;
    D_801CC8A4 = arg0;
    gobjSetMidProc(arg0, (void *)func_801C33C8);
}
#undef gobjCollectDobjs
#undef camera_create
#undef dobjCreateFillRect
#undef func_801C33C8

#define func_801C1088 func_801C1088__func_801C33C8

typedef struct func_801C33C8_Struct {
    u8 pad[0x90];
    s8 unk90;
} func_801C33C8_Struct;

s32 func_801C1088(s32, s8);

void func_801C33C8(func_801C33C8_Struct *arg0, s32 *arg1) {
    if (func_801C1088(*arg1, arg0->unk90) != 0) {
        D_801CC8CC = 2;
        return;
    }
    D_801CC8CC = 1;
}
#undef func_801C1088

#define func_801C1088 func_801C1088__func_801C3410


extern s32 func_801C1088(s32, s8);

void func_801C3410(struct func_801C3410_Struct *arg0, s32 *arg1) {
    if (func_801C1088(*arg1, arg0->unk90) != 0) {
        D_801CC8CC = 0;
        D_801CC8A4 = 0;
        gobjDestroy(arg0);
        return;
    }
    D_801CC8CC = 1;
}
#undef func_801C1088

#define func_801C3934 func_801C3934__func_801C346C

extern void func_801C3934();

void func_801C346C(u8 *arg0, u8 **arg1) {
    u8 sp4F;

    dobjCreateSprite(arg0, &sp4F, 0x66, 0x1D, 0x40, 0x80, 0x10, 0, 0, 0xFF, 0x228, 0x27);
    gobjSetLastDobjColors(arg0, 2, 0xF);
    dobjCreateSprite(arg0, &sp4F, 0x66, 0x1D, 0x50, 0x80, 0x10, 0, 0, 0xFF, 0x228, 0x28);
    gobjSetLastDobjColors(arg0, 2, 0xF);
    dobjCreateSprite(arg0, &sp4F, 0x66, 0x1D, 0x60, 0x80, 0x10, 0, 0, 0xFF, 0x228, 0x28);
    gobjSetLastDobjColors(arg0, 2, 0xF);
    dobjCreateSprite(arg0, &sp4F, 0x66, 0x1D, 0x70, 0x80, 0x10, 0, 0, 0xFF, 0x228, 0x28);
    gobjSetLastDobjColors(arg0, 2, 0xF);
    dobjCreateSprite(arg0, &sp4F, 0x66, 0x1D, 0x80, 0x80, 0x10, 0, 0, 0xFF, 0x228, 0x28);
    gobjSetLastDobjColors(arg0, 2, 0xF);
    dobjCreateSprite(arg0, &sp4F, 0x66, 0x1D, 0x90, 0x80, 0x10, 0, 0, 0xFF, 0x228, 0x29);
    gobjSetLastDobjColors(arg0, 2, 0xF);
    dobjCreateSprite(arg0, &sp4F, 0x66, 0xA3, 0x40, 0x80, 0x10, 0, 0, 0xFF, 0x228, 0x27);
    gobjSetLastDobjColors(arg0, 2, 0xF);
    dobjCreateSprite(arg0, &sp4F, 0x66, 0xA3, 0x50, 0x80, 0x10, 0, 0, 0xFF, 0x228, 0x28);
    gobjSetLastDobjColors(arg0, 2, 0xF);
    dobjCreateSprite(arg0, &sp4F, 0x66, 0xA3, 0x60, 0x80, 0x10, 0, 0, 0xFF, 0x228, 0x28);
    gobjSetLastDobjColors(arg0, 2, 0xF);
    dobjCreateSprite(arg0, &sp4F, 0x66, 0xA3, 0x70, 0x80, 0x10, 0, 0, 0xFF, 0x228, 0x28);
    gobjSetLastDobjColors(arg0, 2, 0xF);
    dobjCreateSprite(arg0, &sp4F, 0x66, 0xA3, 0x80, 0x80, 0x10, 0, 0, 0xFF, 0x228, 0x28);
    gobjSetLastDobjColors(arg0, 2, 0xF);
    dobjCreateSprite(arg0, &sp4F, 0x66, 0xA3, 0x90, 0x80, 0x10, 0, 0, 0xFF, 0x228, 0x29);
    gobjSetLastDobjColors(arg0, 2, 0xF);
    for (sp4F = 0; sp4F < 0xC; sp4F++) {
        *(s16 *)(arg1[sp4F] + 0x28) = 0x100;
    }
    gobjSetMidProc((s32)arg0, &func_801C3934);
}
#undef func_801C3934


void func_801C3934(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}



/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CECEC[0x10] =
    "U1031816036322\000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CECFC[0x10] =
    "\241\374           \000\000";

/* Readonly diagnostics, formerly D_801CED0C.s. */
const u8 D_801CED0C[0x4] =
    "\000\000\000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CED10[0x10] =
    "\241\374          \000\000\000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CED20[0xC] =
    " GAME START";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CED2C[0xC] =
    " DIFFICULTY";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CED38[0xC] =
    " EXIT      ";

/* Readonly diagnostics, formerly D_801CED44.s. */
const u8 D_801CED44[0x4] =
    "\000\000\000";

/* Readonly diagnostics, formerly D_801CED48.s. */
const u8 D_801CED48[0x4] =
    "\000\000\000";

/* Readonly diagnostics, formerly D_801CED4C.s. */
const u8 D_801CED4C[0x4] =
    "\000\000\000";

void func_801C3940(s32 arg0, s32 arg1) {
    D_801CC8C8 = 0;
    func_8001B204(0, 0x7D0, (s16) ((D_801CC8C8 * 0xA) + 0x8A), D_801CED10);
    func_8001B204(1, 0x7D0, 0x8A, D_801CED20);
    func_8001B204(2, 0x7D0, 0x94, D_801CED2C);
    func_8001B204(3, 0x7D0, 0x9E, D_801CED38);
    func_8001B204(4, 0, 0, D_801CED44);
    func_8001B204(5, 0, 0, D_801CED48);
    func_8001B204(6, 0, 0, D_801CED4C);
    gobjSetMidProc(arg0, func_801C3A40);
}

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CED50[0x48] =
    "\241\374          \000\000\000\000"
    "\241\364\241\364\241\364\241\364\241\364\241\364\241\364\241\364\241\364\241\364\241\364new game \244\312\244\316\244\307\275\351\264\374\262\275\244\267\244\336\244\271\241\243\241\364\n\000";

#define D_801C56B8 D_801C56B8__func_801C3A40
#define D_801CED50 D_801CED50__func_801C3A40
#define func_801C3BA4 func_801C3BA4__func_801C3A40
#define func_801C4C7C func_801C4C7C__func_801C3A40
#define func_801C56B8 func_801C56B8__func_801C3A40

extern const u8 D_801CED50[];
extern u8 D_801C56B8[];
void func_801C3BA4();
void func_801C4C7C();
void func_801C56B8();

void func_801C3A40(s32 arg0, s32 arg1) {
    if (func_801C1340() & 0x800) {
        if (D_801CC8C8 == 0) {
            D_801CC8C8 = 2;
        } else {
            D_801CC8C8 -= 1;
        }
    }
    if (func_801C1340() & 0x400) {
        if (D_801CC8C8 == 2) {
            D_801CC8C8 = 0;
        } else {
            D_801CC8C8 += 1;
        }
    }
    func_8001B204(0, 0x7D0, (s16)(D_801CC8C8 * 10 + 0x8A), D_801CED50);
    if (func_801C1334() & 0x4000) {
        gobjSetMidProc(arg0, D_801C56B8);
    }
    if (func_801C1334() & 0xB000) {
        arg1 = D_801CC8C8;
        if (arg1 == 0) goto choice0;
        if (arg1 == 1) goto choice1;
        if (arg1 != 2) goto end;
        goto choice2;
choice0:
        gobjCreateChild(arg0, D_80044090);
        gobjSetMidProc(arg0, func_801C3BA4);
        goto end;
choice1:
        gobjSetMidProc(arg0, func_801C4C7C);
        goto end;
choice2:
        gobjSetMidProc(arg0, func_801C56B8);
        goto end;
    }
end:
    ;
}
#undef D_801C56B8
#undef D_801CED50
#undef func_801C3BA4
#undef func_801C4C7C
#undef func_801C56B8

#define gobjSetMidProc gobjSetMidProc__func_801C3BA4
#define func_801C3BD8 func_801C3BD8__func_801C3BA4

extern void gobjSetMidProc(void *, s32);
extern void func_801C3BD8();

void func_801C3BA4(s32 arg0, s32 arg1) {
    pakPromptConnect();
    gobjSetMidProc(arg0, &func_801C3BD8);
}
#undef gobjSetMidProc
#undef func_801C3BD8

#define func_801C3C14 func_801C3C14__func_801C3BD8
extern void func_801C3C14();

void func_801C3BD8(s32 arg0, s32 arg1) {
    if (pakMsgIdle() == 1) {
        gobjSetMidProc(arg0, (void *) func_801C3C14);
    }
}
#undef func_801C3C14

#define gobjSetMidProc gobjSetMidProc__func_801C3C14
#define func_801C1308 func_801C1308__func_801C3C14
#define func_801C3CD0 func_801C3CD0__func_801C3C14
extern void gobjSetMidProc(s32, void *);


extern void func_801C3CD0();
extern void func_801C1308();

void func_801C3C14(s32 arg0, s32 arg1) {
    joyResetRepeat(0);
    sndPlay(8);
    D_801BBBF0.unkA = 0;
    D_801BBBF0.unkC = 0;
    func_8012FE50(0x15, (u16)(D_801BBBF0.unk4 = 0x104), 0, 1, 0);
    D_801BBBF0.unk3A2 = 0;
    D_801BBBF0.unk2 = 1;
    flagAClearAll();
    flagBClearAll();
    evtFlagClearAll();
    itemObjClearSaved();
    D_801BBBF0.unkEF2 = 0;
    func_8012FFCC(0);
    func_801C1308();
    paramInitAll();
    gobjSetMidProc(arg0, &func_801C3CD0);
}
#undef gobjSetMidProc
#undef func_801C1308
#undef func_801C3CD0


void func_801C3CD0(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

#define gobjDestroy gobjDestroy__func_801C3CDC
#define gobjSetMidProc gobjSetMidProc__func_801C3CDC
#define func_801C3D50 func_801C3D50__func_801C3CDC
extern void gobjDestroy(void *);
extern void gobjSetMidProc(s32, void *);

extern void func_801C3D50();

void func_801C3CDC(s32 arg0, s32 arg1) {
    gobjDestroy(D_801CC8A8);
    gobjDestroy(D_801CC8B8);
    D_801CC8A8 = 0;
    D_801CC8B8 = 0;
    D_801CC8BC = gobjCreateChild(arg0, &D_80044090);
    paramInitAll();
    gobjSetMidProc(arg0, func_801C3D50);
}
#undef gobjDestroy
#undef gobjSetMidProc
#undef func_801C3D50

#define gobjSetMidProc gobjSetMidProc__func_801C3D50
#define func_801C3D84 func_801C3D84__func_801C3D50

extern void gobjSetMidProc(void *, s32);
extern void func_801C3D84();

void func_801C3D50(s32 arg0, s32 arg1) {
    pakLoadMenuInit();
    gobjSetMidProc(arg0, &func_801C3D84);
}
#undef gobjSetMidProc
#undef func_801C3D84

#define func_801C3E24 func_801C3E24__func_801C3D84
#define func_801C40EC func_801C40EC__func_801C3D84
void func_801C40EC(s32 arg0, s32 arg1);

extern void func_801C3E24();

void func_801C3D84(s32 arg0, s32 arg1) {
    u8 sp27;
    u8 temp_v0;

    temp_v0 = pakLoadMenuUpdate();
    sp27 = temp_v0;
    if (temp_v0 & 0xFF) {
        func_80142570();
        func_800179B0(0);
        if (sp27 == 1) {
            func_801C11BC(0xA);
            gobjSetMidProc(arg0, &func_801C3E24);
        }
        if (sp27 == 2) {
            func_8012FE50(0x17, 0x73, 1, 1, 0);
            gobjSetMidProc(arg0, &func_801C40EC);
        }
    }
}
#undef func_801C3E24
#undef func_801C40EC


typedef struct func_801C3E24_Struct { u8 b[11]; } func_801C3E24_Struct;
extern func_801C3E24_Struct D_801CCAD4;
typedef struct func_801C3E24_S2 { u8 pad[0x28]; s16 unk28; } func_801C3E24_S2;

extern s32 gobjCollectDobjs(void *);
void func_801C3E24(s32 arg0, func_801C3E24_S2 **arg1) {
    u8 c;
    u8 v;
    func_801C3E24_Struct sp40;

    sp40 = D_801CCAD4;
    if (D_801CC8CC == 2) {
        if (pakSelectedArea() == 0xFF) {
            func_8012FE50(0x15, 0x10D, 6, 1, 0);
            gobjSetMidProc(arg0, func_801C40EC);
            return;
        }
        v = sp40.b[pakSelectedArea() - 1];
        if (v != 0) {
            v = (v - 1) & 0xFF;
            dobjCreateSprite((u8 *)arg0, &c, 0x66, 0x20, 0x64, 0x100, 0x10, 0, 0, 0, 0x228, v + 0x1A);
            gobjCollectDobjs((void *)arg0);
            (*arg1)->unk28 = 0x100;
        }
        gobjSetMidProc(arg0, func_801C3F48);
    }
}

#undef func_801C3F48

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CED98[0xC] =
    "%m%aAREA %d";

#define D_801CCAE0 D_801CCAE0__func_801C3F48
#define D_801CED98 D_801CED98__func_801C3F48
#define gobjSetMidProc gobjSetMidProc__func_801C3F48
#define func_801C4018 func_801C4018__func_801C3F48
#define func_801C4018_Struct func_801C4018_Struct__func_801C3F48
struct func_801C4018_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};
extern void func_801C4018(struct func_801C4018_Struct *arg0, s32 arg1);
extern void gobjSetMidProc();

typedef struct func_801C3F48_StructTable {
    s32 w[3];
} func_801C3F48_StructTable;
typedef struct func_801C3F48_StructInner {
    u8 pad[0xB];
    u8 alpha;
} func_801C3F48_StructInner;
typedef struct func_801C3F48_StructObj {
    u8 pad[0x30];
    func_801C3F48_StructInner *inner;
} func_801C3F48_StructObj;
typedef struct func_801C3F48_StructArg {
    u8 pad[0x3C];
    u16 timer;
} func_801C3F48_StructArg;
extern func_801C3F48_StructTable D_801CCAE0;
extern const u8 D_801CED98[];

#undef D_801CCAE0
#undef D_801CED98
#undef gobjSetMidProc
#undef func_801C4018
#undef func_801C4018_Struct
#define D_801CCAE0 D_801CCAE0__func_801C3F48_4eca38c1
#define D_801CED98 D_801CED98__func_801C3F48_4eca38c1
#define gobjSetMidProc gobjSetMidProc__func_801C3F48_4eca38c1
#define func_801C3F48_StructArg func_801C3F48_StructArg__func_801C3F48_4eca38c1
#define func_801C3F48_StructInner func_801C3F48_StructInner__func_801C3F48_4eca38c1
#define func_801C3F48_StructObj func_801C3F48_StructObj__func_801C3F48_4eca38c1
#define func_801C3F48_StructTable func_801C3F48_StructTable__func_801C3F48_4eca38c1
#define func_801C4018 func_801C4018__func_801C3F48_4eca38c1
#define func_801C4018_Struct func_801C4018_Struct__func_801C3F48_4eca38c1
extern void gobjSetMidProc(s32, void *);
struct func_801C4018_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};
void func_801C4018(struct func_801C4018_Struct *arg0, s32 arg1);


typedef struct func_801C3F48_StructTable {
    s32 w[3];
} func_801C3F48_StructTable;
typedef struct func_801C3F48_StructInner {
    u8 pad[0xB];
    u8 alpha;
} func_801C3F48_StructInner;
typedef struct func_801C3F48_StructObj {
    u8 pad[0x30];
    func_801C3F48_StructInner *inner;
} func_801C3F48_StructObj;
typedef struct func_801C3F48_StructArg {
    u8 pad[0x3C];
    u16 timer;
} func_801C3F48_StructArg;
extern func_801C3F48_StructTable D_801CCAE0;
extern const u8 D_801CED98[];

void func_801C3F48(func_801C3F48_StructArg *arg0, func_801C3F48_StructObj **arg1) {
    u16 alpha;
    func_801C3F48_StructTable table = D_801CCAE0;
    u8 value;

    alpha = (*arg1)->inner->alpha;
    alpha += 8;
    if (alpha > 0xFF) {
        alpha = 0xFF;
        arg0->timer = 0x50;
        gobjSetMidProc((s32)arg0, (void *)func_801C4018);
    }
    (*arg1)->inner->alpha = alpha;
    value = ((u8 *)&table)[pakSelectedArea()];
    if (value != 0) {
        func_8001B204(0, 0x7D0, 0x55, D_801CED98, 0, alpha, value);
    }
}
#undef D_801CCAE0
#undef D_801CED98
#undef gobjSetMidProc
#undef func_801C3F48_StructArg
#undef func_801C3F48_StructInner
#undef func_801C3F48_StructObj
#undef func_801C3F48_StructTable
#undef func_801C4018
#undef func_801C4018_Struct
#define D_801CCAE0 D_801CCAE0__func_801C3F48
#define D_801CED98 D_801CED98__func_801C3F48
#define gobjSetMidProc gobjSetMidProc__func_801C3F48
#define func_801C4018 func_801C4018__func_801C3F48
#define func_801C4018_Struct func_801C4018_Struct__func_801C3F48
#undef D_801CCAE0
#undef D_801CED98
#undef gobjSetMidProc
#undef func_801C4018
#undef func_801C4018_Struct
#define func_801C3F48 func_801C3F48__decl

#define gobjSetMidProc gobjSetMidProc__func_801C4018
#define func_801C1334 func_801C1334__func_801C4018
#define func_801C4074 func_801C4074__func_801C4018

struct func_801C4018_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};

extern void gobjSetMidProc(void *, void *);
extern s32 func_801C1334(void);
extern void func_801C4074();

void func_801C4018(struct func_801C4018_Struct *arg0, s32 arg1) {
    s32 temp_v0;

    if (func_801C1334() & 0xB000) {
        gobjSetMidProc(arg0, func_801C4074);
    }
    temp_v0 = arg0->unk3C;
    arg0->unk3C = temp_v0 - 1;
    if (temp_v0 != 0) {
        return;
    }
    gobjSetMidProc(arg0, func_801C4074);
}
#undef gobjSetMidProc
#undef func_801C1334
#undef func_801C4074


void func_801C4074(s32 arg0, s32 arg1) {
    func_8012FE50(0x18, D_801BBBF4, 6, 1, 2);
    itemObjInit();
    if (D_801CC8BC != 0) {
        gobjDestroy(D_801CC8BC);
        D_801CC8BC = 0;
    }
    gobjSetMidProc(arg0, func_801C40EC);
}


void func_801C40EC(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEDA4[0x14] =
    "\241\374               \000\000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEDB8[0x14] =
    " VS MODE        \000\000\000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEDCC[0x14] =
    " CREATURE BATTLE\000\000\000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEDE0[0x14] =
    " DATA EDIT      \000\000\000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEDF4[0x14] =
    " EXIT           \000\000\000";

/* Readonly diagnostics, formerly D_801CEE08.s. */
const u8 D_801CEE08[0x4] =
    "\000\000\000";

/* Readonly diagnostics, formerly D_801CEE0C.s. */
const u8 D_801CEE0C[0x4] =
    "\000\000\000";

#define gobjSetMidProc gobjSetMidProc__func_801C40F8
extern void gobjSetMidProc(s32, void *);


void func_801C40F8(s32 arg0, s32 arg1) {
    D_801CC8C8 = 0;
    func_8001B204(0, 0x7D0, (s16) ((D_801CC8C8 * 0xA) + 0x8A), D_801CEDA4);
    func_8001B204(1, 0x7D0, 0x8A, D_801CEDB8);
    func_8001B204(2, 0x7D0, 0x94, D_801CEDCC);
    func_8001B204(3, 0x7D0, 0x9E, D_801CEDE0);
    func_8001B204(4, 0x7D0, 0xA8, D_801CEDF4);
    func_8001B204(5, 0, 0, D_801CEE08);
    func_8001B204(6, 0, 0, D_801CEE0C);
    paramInitAll();
    gobjSetMidProc(arg0, func_801C4200);
}
#undef gobjSetMidProc

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEE10[0x14] =
    "\241\374               \000\000";

#define D_801C56B8 D_801C56B8__func_801C4200
#define D_801CEE10 D_801CEE10__func_801C4200
#define func_801C43B0 func_801C43B0__func_801C4200
#define func_801C43BC func_801C43BC__func_801C4200
#define func_801C47D0 func_801C47D0__func_801C4200
#define func_801C56B8 func_801C56B8__func_801C4200

extern const u8 D_801CEE10[];
extern u8 D_801C56B8[];
void func_801C43B0();
void func_801C43BC();
void func_801C47D0();
void func_801C56B8();

void func_801C4200(s32 arg0, s32 arg1) {
    if (func_801C1340() & 0x800) {
        if (D_801CC8C8 == 0) {
            D_801CC8C8 = 3;
        } else {
            D_801CC8C8 -= 1;
        }
    }
    if (func_801C1340() & 0x400) {
        if (D_801CC8C8 == 3) {
            D_801CC8C8 = 0;
        } else {
            D_801CC8C8 += 1;
        }
    }
    func_8001B204(0, 0x7D0, (s16)(D_801CC8C8 * 10 + 0x8A), D_801CEE10);
    if (func_801C1334() & 0x4000) {
        gobjSetMidProc(arg0, D_801C56B8);
    }
    if (func_801C1334() & 0xB000) {
        if (D_801CC8C8 == 0) goto case0;
        if (D_801CC8C8 == 1) goto case1;
        if (D_801CC8C8 == 2) goto case2;
        if (D_801CC8C8 != 3) goto end;
        goto case3;
case0:
        joyResetRepeat(0);
        sndPlay(10);
        func_8012FE50(20, 190, 1, 1, 0);
        gobjSetMidProc(arg0, func_801C43B0);
        return;
case1:
        gobjSetMidProc(arg0, func_801C43BC);
        return;
case2:
        joyResetRepeat(0);
        sndPlay(8);
        gobjSetMidProc(arg0, func_801C47D0);
        return;
case3:
        gobjSetMidProc(arg0, func_801C56B8);
        return;
    }
end:
    ;
}
#undef D_801C56B8
#undef D_801CEE10
#undef func_801C43B0
#undef func_801C43BC
#undef func_801C47D0
#undef func_801C56B8


void func_801C43B0(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEE24[0x14] =
    "%mCREATURE BATTLE\000\000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEE38[0xC] =
    "\241\374         ";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEE44[0xC] =
    " 5 MATCHES\000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEE50[0xC] =
    " SURVIVAL \000";

/* Readonly diagnostics, formerly D_801CEE5C.s. */
const u8 D_801CEE5C[0x4] =
    "\000\000\000";

/* Readonly diagnostics, formerly D_801CEE60.s. */
const u8 D_801CEE60[0x4] =
    "\000\000\000";

/* Readonly diagnostics, formerly D_801CEE64.s. */
const u8 D_801CEE64[0x4] =
    "\000\000\000";

#define gobjSetMidProc gobjSetMidProc__func_801C43BC
#define func_801C44C4 func_801C44C4__func_801C43BC

extern void gobjSetMidProc(s32, void *);
extern void func_801C44C4();

void func_801C43BC(s32 arg0, s32 arg1) {
    D_801CC8C8 = 0;
    func_8001B204(0, 0x7D0, 0x8A, D_801CEE24, 2);
    func_8001B204(1, 0x7D0, (s16) ((D_801CC8C8 * 0xA) + 0x94), D_801CEE38);
    func_8001B204(2, 0x7D0, 0x94, D_801CEE44);
    func_8001B204(3, 0x7D0, 0x9E, D_801CEE50);
    func_8001B204(4, 0, 0, D_801CEE5C);
    func_8001B204(5, 0, 0, D_801CEE60);
    func_8001B204(6, 0, 0, D_801CEE64);
    gobjSetMidProc(arg0, func_801C44C4);
}
#undef gobjSetMidProc
#undef func_801C44C4

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEE68[0xC] =
    "\241\374         ";

#define func_801C45C8 func_801C45C8__func_801C44C4
#define func_801C56B8 func_801C56B8__func_801C44C4
void func_801C45C8(s32 arg0, s32 arg1);
struct func_801C56B8_Struct {
    u8 pad[0x3C];
    s16 unk3C;
};
void func_801C56B8(struct func_801C56B8_Struct *arg0, s32 arg1);


extern void battleModeSetMode(s32);
void func_801C44C4(s32 arg0, s32 arg1) {
    if ((func_801C1340() & 0x800) && (D_801CC8C8 == 1)) {
        D_801CC8C8 = 0;
    }
    if ((func_801C1340() & 0x400) && (D_801CC8C8 == 0)) {
        D_801CC8C8 = 1;
    }
    func_8001B204(1, 0x7D0, (s16) (D_801CC8C8 * 10 + 0x94), D_801CEE68);
    if (func_801C1334() & 0x4000) {
        gobjSetMidProc(arg0, func_801C56B8);
    }
    if (func_801C1334() & 0xB000) {
        sndPlay(8);
        battleModeSetMode(D_801CC8C8);
        gobjSetMidProc(arg0, func_801C45C8);
    }
}
#undef func_801C45C8
#undef func_801C56B8

#define gobjDestroy gobjDestroy__func_801C45C8
#define gobjSetMidProc gobjSetMidProc__func_801C45C8
#define func_801C4640 func_801C4640__func_801C45C8
extern void gobjDestroy(void *);
extern void gobjSetMidProc(s32, void *);

extern void func_801C4640();

void func_801C45C8(s32 arg0, s32 arg1) {
    joyResetRepeat(0);
    gobjDestroy(D_801CC8A8);
    gobjDestroy(D_801CC8B8);
    D_801CC8A8 = 0;
    D_801CC8B8 = 0;
    D_801CC8BC = gobjCreateChild(arg0, &D_80044090);
    gobjSetMidProc(arg0, &func_801C4640);
}
#undef gobjDestroy
#undef gobjSetMidProc
#undef func_801C4640

#define gobjSetMidProc gobjSetMidProc__func_801C4640
#define func_801C4674 func_801C4674__func_801C4640

extern void gobjSetMidProc(void *, s32);
extern void func_801C4674();

void func_801C4640(s32 arg0, s32 arg1) {
    pakTitleLoadInit();
    gobjSetMidProc(arg0, &func_801C4674);
}
#undef gobjSetMidProc
#undef func_801C4674

#define func_801C47C4 func_801C47C4__func_801C4674
void func_801C47C4(s32 arg0, s32 arg1);

void func_801C4674(s32 arg0, s32 arg1) {
    u8 sp27;

    if ((sp27 = pakTitleLoadUpdate()) == 1) {
        func_80142570();
        func_800179B0(0);
        if (D_801CC8BC != 0) {
            gobjDestroy(D_801CC8BC);
            D_801CC8BC = 0;
        }
        if (pakSelectedArea() < 3) {
            battleModeSetPlayerCreature(0);
        } else {
            battleModeSetPlayerCreature(1);
        }
        if (pakSelectedArea() == 0xFF) {
            battleModeSetClearFlag(1);
        } else {
            battleModeSetClearFlag(0);
        }
        if (D_801CC8C8 == 0) {
            battleModePickOpponents();
        }
        battleModeSetNextOpponent();
        sndPlay(0xA);
        arg1 = battleModeGetOpponentRoom();
        func_8012FE50(0x20, arg1 & 0xFFFF, 1, 1, 0);
        gobjSetMidProc(arg0, func_801C47C4);
    }
    if (sp27 == 2) {
        func_8012FE50(0x17, 0x73, 1, 1, 0);
        gobjSetMidProc(arg0, func_801C47C4);
    }
}
#undef func_801C47C4


void func_801C47C4(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

#define gobjDestroy gobjDestroy__func_801C47D0
#define gobjSetMidProc gobjSetMidProc__func_801C47D0
#define func_801C4840 func_801C4840__func_801C47D0

extern void gobjDestroy(void *);
extern void gobjSetMidProc(void *, s32);
extern void func_801C4840();

void func_801C47D0(s32 arg0, s32 arg1) {
    gobjDestroy(D_801CC8A8);
    gobjDestroy(D_801CC8B8);
    D_801CC8A8 = 0;
    D_801CC8B8 = 0;
    D_801CC8BC = gobjCreateChild(arg0, D_80044090);
    gobjSetMidProc(arg0, func_801C4840);
}
#undef gobjDestroy
#undef gobjSetMidProc
#undef func_801C4840

#define func_801C48A4 func_801C48A4__func_801C4840
void func_801C48A4(s32 arg0, s32 arg1);


void func_801C4840(s32 arg0, s32 arg1) {
    pakEditMenuInit();
    D_801CC8C0 = gobjCreateChild(arg0, D_801CCA34);
    joySetRepeat(0x0C000C0C, 0xA, 2, 0);
    gobjSetMidProc(arg0, func_801C48A4);
}
#undef func_801C48A4

#define gobjSetMidProc gobjSetMidProc__func_801C48A4
#define func_801C4954 func_801C4954__func_801C48A4

extern void gobjSetMidProc(s32, void *);
extern void func_801C4954();

void func_801C48A4(s32 arg0, s32 arg1) {
    if (pakEditMenuUpdate() & 0xFF) {
        func_80142570();
        func_800179B0(0);
        if (D_801CC8BC != 0) {
            gobjDestroy(D_801CC8BC);
            D_801CC8BC = 0;
        }
        if (D_801CC8C0 != 0) {
            gobjDestroy(D_801CC8C0);
            D_801CC8C0 = 0;
        }
        joyResetRepeat(0);
        func_8012FE50(0x17, 0x73, 1, 1, 0);
        gobjSetMidProc(arg0, func_801C4954);
    }
}
#undef gobjSetMidProc
#undef func_801C4954


void func_801C4954(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}



/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEE74[0xC] =
    "\241\374        \000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEE80[0xC] =
    "%p STEREO  ";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEE8C[0xC] =
    "%p MONAURAL";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEE98[0xC] =
    " EXIT    \000\000";

/* Readonly diagnostics, formerly D_801CEEA4.s. */
const u8 D_801CEEA4[0x4] =
    "\000\000\000";

/* Readonly diagnostics, formerly D_801CEEA8.s. */
const u8 D_801CEEA8[0x4] =
    "\000\000\000";

/* Readonly diagnostics, formerly D_801CEEAC.s. */
const u8 D_801CEEAC[0x4] =
    "\000\000\000";

void func_801C4960(s32 arg0, s32 arg1) {
    s32 var_v0;
    s32 var_v1;

    if (D_801BBF0A[0x32] == 0) {
        var_v0 = 2;
        var_v1 = 6;
        D_801CC8C8 = 0;
    } else {
        var_v0 = 6;
        var_v1 = 2;
        D_801CC8C8 = 1;
    }
    func_8001B204(0, 0x7D0, (s16) ((D_801CC8C8 * 0xA) + 0x8A), D_801CEE74);
    func_8001B204(1, 0x7D0, 0x8A, D_801CEE80, var_v0);
    func_8001B204(2, 0x7D0, 0x94, D_801CEE8C, var_v1);
    func_8001B204(3, 0x7D0, 0x9E, D_801CEE98);
    func_8001B204(4, 0, 0, D_801CEEA4);
    func_8001B204(5, 0, 0, D_801CEEA8);
    func_8001B204(6, 0, 0, D_801CEEAC);
    gobjSetMidProc(arg0, func_801C4AA8);
}

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEEB0[0xC] =
    "\241\374        \000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEEBC[0xC] =
    "%p STEREO  ";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEEC8[0xC] =
    "%p MONAURAL";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEED4[0xC] =
    "%p STEREO  ";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEEE0[0xC] =
    "%p MONAURAL";

#define D_801C56B8 D_801C56B8__func_801C4AA8
#define D_801CEEB0 D_801CEEB0__func_801C4AA8
#define D_801CEEBC D_801CEEBC__func_801C4AA8
#define D_801CEEC8 D_801CEEC8__func_801C4AA8
#define D_801CEED4 D_801CEED4__func_801C4AA8
#define D_801CEEE0 D_801CEEE0__func_801C4AA8
#define func_801C56B8 func_801C56B8__func_801C4AA8
#define func_801C56B8_Struct func_801C56B8_Struct__func_801C4AA8
extern u8 D_801C56B8[];
struct func_801C56B8_Struct {
    u8 pad[0x3C];
    s16 unk3C;
};
extern void func_801C56B8(struct func_801C56B8_Struct *arg0, s32 arg1);

extern const u8 D_801CEEB0[];
extern const u8 D_801CEEBC[];
extern const u8 D_801CEEC8[];
extern const u8 D_801CEED4[];
extern const u8 D_801CEEE0[];

void func_801C4AA8(s32 arg0, s32 arg1) {
    if (func_801C1340() & 0x800) {
        if (D_801CC8C8 == 0) {
            D_801CC8C8 = 2;
        } else {
            D_801CC8C8 -= 1;
        }
    }
    if (func_801C1340() & 0x400) {
        if (D_801CC8C8 == 2) {
            D_801CC8C8 = 0;
        } else {
            D_801CC8C8 += 1;
        }
    }
    func_8001B204(0, 0x7D0, (s16)(D_801CC8C8 * 0xA + 0x8A), D_801CEEB0);
    if (func_801C1334() & 0x4000) {
        gobjSetMidProc(arg0, D_801C56B8);
    }
    if (func_801C1334() & 0xB000) {
        if (D_801CC8C8 == 0) goto c0;
        if (D_801CC8C8 == 1) goto c1;
        if (D_801CC8C8 != 2) goto end;
        if (1) goto c2;
c0:
        sndPlay(5);
        func_8001B204(1, 0x7D0, 0x8A, D_801CEEBC, 2);
        func_8001B204(2, 0x7D0, 0x94, D_801CEEC8, 6);
        D_801BBF0A[0x32] = 0;
        goto end;
c1:
        sndPlay(6);
        func_8001B204(1, 0x7D0, 0x8A, D_801CEED4, 6);
        func_8001B204(2, 0x7D0, 0x94, D_801CEEE0, 2);
        D_801BBF0A[0x32] = 1;
        goto end;
c2:
        gobjSetMidProc(arg0, (void *)func_801C56B8);
    }
end:
    return;
}
#undef D_801C56B8
#undef D_801CEEB0
#undef D_801CEEBC
#undef D_801CEEC8
#undef D_801CEED4
#undef D_801CEEE0
#undef func_801C56B8
#undef func_801C56B8_Struct



/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEEEC[0xC] =
    "%p ULTIMATE";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEEF8[0xC] =
    "%p HARD    ";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEF04[0xC] =
    "%p NORMAL  ";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEF10[0xC] =
    "%p ULTIMATE";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEF1C[0xC] =
    "%p HARD    ";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEF28[0xC] =
    "%p NORMAL  ";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEF34[0xC] =
    "%p ULTIMATE";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEF40[0xC] =
    "%p HARD    ";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEF4C[0xC] =
    "%p NORMAL  ";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEF58[0xC] =
    "\241\374        \000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEF64[0xC] =
    " EXIT    \000\000";

/* Readonly diagnostics, formerly D_801CEF70.s. */
const u8 D_801CEF70[0x4] =
    "\000\000\000";

/* Readonly diagnostics, formerly D_801CEF74.s. */
const u8 D_801CEF74[0x4] =
    "\000\000\000";

void func_801C4C7C(s32 arg0, s32 arg1) {
    if (D_801BBC0D != 0) {
        if (D_801BBC0D != 1) {
            if (D_801BBC0D == 2) {
                func_8001B204(1, 0x7D0, 0x8A, D_801CEEEC, 2);
                func_8001B204(2, 0x7D0, 0x94, D_801CEEF8, 6);
                func_8001B204(3, 0x7D0, 0x9E, D_801CEF04, 6);
                D_801CC8C8 = 0;
            }
        } else {
            func_8001B204(1, 0x7D0, 0x8A, D_801CEF10, 6);
            func_8001B204(2, 0x7D0, 0x94, D_801CEF1C, 2);
            func_8001B204(3, 0x7D0, 0x9E, D_801CEF28, 6);
            D_801CC8C8 = 1;
        }
    } else {
        func_8001B204(1, 0x7D0, 0x8A, D_801CEF34, 6);
        func_8001B204(2, 0x7D0, 0x94, D_801CEF40, 6);
        func_8001B204(3, 0x7D0, 0x9E, D_801CEF4C, 2);
        D_801CC8C8 = 2;
    }
    func_8001B204(0, 0x7D0, (s16) ((D_801CC8C8 * 0xA) + 0x8A), D_801CEF58);
    func_8001B204(4, 0x7D0, 0xA8, D_801CEF64);
    func_8001B204(5, 0, 0, D_801CEF70);
    func_8001B204(6, 0, 0, D_801CEF74);
    gobjSetMidProc(arg0, func_801C4E90);
}

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEF78[0xC] =
    "\241\374        \000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEF84[0xC] =
    "%p ULTIMATE";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEF90[0xC] =
    "%p HARD    ";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEF9C[0xC] =
    "%p NORMAL  ";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEFA8[0xC] =
    "%p ULTIMATE";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEFB4[0xC] =
    "%p HARD    ";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEFC0[0xC] =
    "%p NORMAL  ";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEFCC[0xC] =
    "%p ULTIMATE";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEFD8[0xC] =
    "%p HARD    ";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEFE4[0xC] =
    "%p NORMAL  ";

#define D_801C3940 D_801C3940__func_801C4E90
#define D_801CEF78 D_801CEF78__func_801C4E90
#define D_801CEF84 D_801CEF84__func_801C4E90
#define D_801CEF90 D_801CEF90__func_801C4E90
#define D_801CEF9C D_801CEF9C__func_801C4E90
#define D_801CEFA8 D_801CEFA8__func_801C4E90
#define D_801CEFB4 D_801CEFB4__func_801C4E90
#define D_801CEFC0 D_801CEFC0__func_801C4E90
#define D_801CEFCC D_801CEFCC__func_801C4E90
#define D_801CEFD8 D_801CEFD8__func_801C4E90
#define D_801CEFE4 D_801CEFE4__func_801C4E90

extern const u8 D_801CEF78[];
extern const u8 D_801CEF84[];
extern const u8 D_801CEF90[];
extern const u8 D_801CEF9C[];
extern const u8 D_801CEFA8[];
extern const u8 D_801CEFB4[];
extern const u8 D_801CEFC0[];
extern const u8 D_801CEFCC[];
extern const u8 D_801CEFD8[];
extern const u8 D_801CEFE4[];
extern u8 D_801C3940[];

void func_801C4E90(s32 arg0, s32 arg1) {
    if (func_801C1340() & 0x800) {
        if (D_801CC8C8 == 0) {
            D_801CC8C8 = 3;
        } else {
            D_801CC8C8 -= 1;
        }
    }
    if (func_801C1340() & 0x400) {
        if (D_801CC8C8 == 3) {
            D_801CC8C8 = 0;
        } else {
            D_801CC8C8 += 1;
        }
    }
    func_8001B204(0, 0x7D0, (s16)(D_801CC8C8 * 10 + 0x8A), D_801CEF78);
    if (func_801C1334() & 0x4000) {
        gobjSetMidProc(arg0, D_801C3940);
    }
    if (func_801C1334() & 0xB000) {
        if (D_801CC8C8 == 0) goto c0;
        if (D_801CC8C8 == 1) goto c1;
        if (D_801CC8C8 == 2) goto c2;
        if (D_801CC8C8 != 3) goto end;
        goto c3;
c0:
        func_8001B204(1, 0x7D0, 0x8A, D_801CEF84, 2);
        func_8001B204(2, 0x7D0, 0x94, D_801CEF90, 6);
        func_8001B204(3, 0x7D0, 0x9E, D_801CEF9C, 6);
        D_801BBC0D = 2;
        goto end;
c1:
        func_8001B204(1, 0x7D0, 0x8A, D_801CEFA8, 6);
        func_8001B204(2, 0x7D0, 0x94, D_801CEFB4, 2);
        func_8001B204(3, 0x7D0, 0x9E, D_801CEFC0, 6);
        D_801BBC0D = 1;
        goto end;
c2:
        func_8001B204(1, 0x7D0, 0x8A, D_801CEFCC, 6);
        func_8001B204(2, 0x7D0, 0x94, D_801CEFD8, 6);
        func_8001B204(3, 0x7D0, 0x9E, D_801CEFE4, 2);
        D_801BBC0D = 0;
        goto end;
c3:
        gobjSetMidProc(arg0, func_801C3940);
    }
end:
    return;
}
#undef D_801C3940
#undef D_801CEF78
#undef D_801CEF84
#undef D_801CEF90
#undef D_801CEF9C
#undef D_801CEFA8
#undef D_801CEFB4
#undef D_801CEFC0
#undef D_801CEFCC
#undef D_801CEFD8
#undef D_801CEFE4



/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEFF0[0x4] =
    "\241\374\000";

/* Readonly diagnostics, formerly D_801CEFF4.s. */
const u8 D_801CEFF4[0x4] =
    "\000\000\000";

/* Readonly diagnostics, formerly D_801CEFF8.s. */
const u8 D_801CEFF8[0x10] =
    "%pHIGH NORMAL\000\000";

/* Readonly diagnostics, formerly D_801CF008.s. */
const u8 D_801CF008[0x14] =
    "%pHIGH LETTER\241\270BOX\000";

/* Readonly diagnostics, formerly D_801CF01C.s. */
const u8 D_801CF01C[0x8] =
    "%pLOW\000\000";

/* Readonly diagnostics, formerly D_801CF024.s. */
const u8 D_801CF024[0x10] =
    "%pHIGH NORMAL\000\000";

/* Readonly diagnostics, formerly D_801CF034.s. */
const u8 D_801CF034[0x14] =
    "%pHIGH LETTER\241\270BOX\000";

/* Readonly diagnostics, formerly D_801CF048.s. */
const u8 D_801CF048[0x8] =
    "%pLOW\000\000";

/* Readonly diagnostics, formerly D_801CF050.s. */
const u8 D_801CF050[0x10] =
    "%pHIGH NORMAL\000\000";

/* Readonly diagnostics, formerly D_801CF060.s. */
const u8 D_801CF060[0x14] =
    "%pHIGH LETTER\241\270BOX\000";

/* Readonly diagnostics, formerly D_801CF074.s. */
const u8 D_801CF074[0x8] =
    "%pLOW\000\000";

/* Readonly diagnostics, formerly D_801CF07C.s. */
const u8 D_801CF07C[0x8] =
    "EXIT\000\000\000";

/* Readonly diagnostics, formerly D_801CF084.s. */
const u8 D_801CF084[0x4] =
    "\000\000\000";

void func_801C5108(s32 arg0, s32 arg1) {
    D_801CC8C8 = 0;
    if (func_801302CC() != 0) {
        D_801CC8C8 = 1;
    } else if (func_80130290() != 0) {
        D_801CC8C8 = 0;
    } else {
        D_801CC8C8 = 2;
    }
    func_8001B204(0, 0x6B, (s16) ((D_801CC8C8 * 0xA) + 0x8A), D_801CEFF0);
    func_8001B204(1, 0, 0, D_801CEFF4);
    D_801CFD0E = mainIsHiRes();
    if (func_801302CC() != 0) {
        D_801CFD0E = 2;
    }
    if (D_801CFD0E == 0) goto case0;
    if (D_801CFD0E == 1) goto case1;
    if (D_801CFD0E != 2) goto done;
    goto case2;
case0:
    func_8001B204(2, 0x73, 0x8A, D_801CEFF8, 6);
    func_8001B204(3, 0x73, 0x94, D_801CF008, 6);
    func_8001B204(4, 0x73, 0x9E, D_801CF01C, 2);
    goto done;
case1:
    func_8001B204(2, 0x73, 0x8A, D_801CF024, 2);
    func_8001B204(3, 0x73, 0x94, D_801CF034, 6);
    func_8001B204(4, 0x73, 0x9E, D_801CF048, 6);
    goto done;
case2:
    func_8001B204(2, 0x73, 0x8A, D_801CF050, 6);
    func_8001B204(3, 0x73, 0x94, D_801CF060, 2);
    func_8001B204(4, 0x73, 0x9E, D_801CF074, 6);
done:
    func_8001B204(5, 0x73, 0xA8, D_801CF07C);
    func_8001B204(6, 0, 0, D_801CF084);
    gobjSetMidProc(arg0, func_801C5378);
}

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CF088[0x4] =
    "\241\374\000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CF08C[0x10] =
    "%pHIGH NORMAL\000\000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CF09C[0x14] =
    "%pHIGH LETTER\241\270BOX\000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CF0B0[0x8] =
    "%pLOW\000\000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CF0B8[0x10] =
    "%pHIGH NORMAL\000\000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CF0C8[0x14] =
    "%pHIGH LETTER\241\270BOX\000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CF0DC[0x8] =
    "%pLOW\000\000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CF0E4[0x10] =
    "%pHIGH NORMAL\000\000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CF0F4[0x14] =
    "%pHIGH LETTER\241\270BOX\000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CF108[0x8] =
    "%pLOW\000\000";

#define D_80037750 D_80037750__func_801C5378
#define D_801CF088 D_801CF088__func_801C5378
#define D_801CF08C D_801CF08C__func_801C5378
#define D_801CF09C D_801CF09C__func_801C5378
#define D_801CF0B0 D_801CF0B0__func_801C5378
#define D_801CF0B8 D_801CF0B8__func_801C5378
#define D_801CF0C8 D_801CF0C8__func_801C5378
#define D_801CF0DC D_801CF0DC__func_801C5378
#define D_801CF0E4 D_801CF0E4__func_801C5378
#define D_801CF0F4 D_801CF0F4__func_801C5378
#define D_801CF108 D_801CF108__func_801C5378
#define gfxSetHiResVariant gfxSetHiResVariant__func_801C5378
#define func_80130264 func_80130264__func_801C5378
#define func_801C56AC func_801C56AC__func_801C5378
#define func_801C56B8 func_801C56B8__func_801C5378
#define func_801C56B8_Struct func_801C56B8_Struct__func_801C5378
struct func_801C56B8_Struct {
    u8 pad[0x3C];
    s16 unk3C;
};
extern void func_801C56B8(struct func_801C56B8_Struct *arg0, s32 arg1);
extern void gfxSetHiResVariant(s32);
extern s32 func_80130264(void);
extern s16 D_80037750;
extern const u8 D_801CF088[];
extern const u8 D_801CF08C[];
extern const u8 D_801CF09C[];
extern const u8 D_801CF0B0[];
extern const u8 D_801CF0B8[];
extern const u8 D_801CF0C8[];
extern const u8 D_801CF0DC[];
extern const u8 D_801CF0E4[];
extern const u8 D_801CF0F4[];
extern const u8 D_801CF108[];
void func_801C56AC(s32 arg0, s32 arg1);

void func_801C5378(s32 arg0, s32 arg1) {
    if (func_801C1340() & 0x800) {
        if (D_801CC8C8 == 0) {
            D_801CC8C8 = 3;
        } else {
            D_801CC8C8 -= 1;
        }
    }
    if (func_801C1340() & 0x400) {
        if (D_801CC8C8 == 3) {
            D_801CC8C8 = 0;
        } else {
            D_801CC8C8 += 1;
        }
    }
    func_8001B204(0, 0x6B, (s16)(D_801CC8C8 * 10 + 0x8A), D_801CF088);
    if (func_801C1334() & 0x4000) {
        gobjSetMidProc(arg0, func_801C56B8);
    }
    if (func_801C1334() & 0xB000) {
      switch (D_801CC8C8) {
        case 0: {
            func_8001B204(2, 0x73, 0x8A, D_801CF08C, 2);
            func_8001B204(3, 0x73, 0x94, D_801CF09C, 6);
            func_8001B204(4, 0x73, 0x9E, D_801CF0B0, 6);
            D_801CFD0E = 1;
            break;
        }
        case 1: {
            func_8001B204(2, 0x73, 0x8A, D_801CF0B8, 6);
            func_8001B204(3, 0x73, 0x94, D_801CF0C8, 2);
            func_8001B204(4, 0x73, 0x9E, D_801CF0DC, 6);
            D_801CFD0E = 2;
            break;
        }
        case 2: {
            func_8001B204(2, 0x73, 0x8A, D_801CF0E4, 6);
            func_8001B204(3, 0x73, 0x94, D_801CF0F4, 6);
            func_8001B204(4, 0x73, 0x9E, D_801CF108, 2);
            D_801CFD0E = 0;
            break;
        }
        case 3: {
            if (((D_801CFD0E == 1) && func_80130290()) ||
                ((D_801CFD0E == 2) && func_801302CC()) ||
                ((D_801CFD0E == 0) && !func_80130264())) {
                gobjSetMidProc(arg0, func_801C56B8);
                return;
            }
            if (D_801CFD0E == 2) {
                gfxSetHiResVariant(1);
                D_801CFD0E = 1;
            } else {
                gfxSetHiResVariant(0);
            }
            D_80037750 = D_801CFD0E + 1;
            gobjSetMidProc(arg0, func_801C56AC);
            break;
        }
      }
    }
}
#undef D_80037750
#undef D_801CF088
#undef D_801CF08C
#undef D_801CF09C
#undef D_801CF0B0
#undef D_801CF0B8
#undef D_801CF0C8
#undef D_801CF0DC
#undef D_801CF0E4
#undef D_801CF0F4
#undef D_801CF108
#undef gfxSetHiResVariant
#undef func_80130264
#undef func_801C56AC
#undef func_801C56B8
#undef func_801C56B8_Struct


void func_801C56AC(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}




/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CF110[0x10] =
    "\241\374           \000\000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CF120[0x10] =
    " NEW GAME   \000\000\000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CF130[0x10] =
    " CONTINUE   \000\000\000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CF140[0x10] =
    " BATTLE MODE\000\000\000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CF150[0x10] =
    " SOUND      \000\000\000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CF160[0x10] =
    " RESOLUTION \000\000\000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CF170[0x20] =
    "%p RESOLUTION \000\000"
    " DEBUG MODE \000\000\000";

void func_801C56B8(struct func_801C56B8_Struct *arg0, s32 arg1) {
    arg0->unk3C = 0x384;
    func_8001B204(0, 0x7D0, (s16) ((D_801CC8C4 * 0xA) + 0x76), D_801CF110);
    func_8001B204(1, 0x7D0, 0x76, D_801CF120);
    func_8001B204(2, 0x7D0, 0x80, D_801CF130);
    func_8001B204(3, 0x7D0, 0x8A, D_801CF140);
    func_8001B204(4, 0x7D0, 0x94, D_801CF150);
    if (gExpansionPak == 1) {
        func_8001B204(5, 0x7D0, 0x9E, D_801CF160);
    } else {
        func_8001B204(5, 0x7D0, 0x9E, D_801CF170, 6);
    }
    gobjSetMidProc(arg0, func_801C1DB8);
}

#define func_801C11BC func_801C11BC__obj167Init
#define obj167Main obj167Main__obj167Init

extern s32 func_801C11BC();
extern void obj167Main();

void obj167Init(s32 arg0, s32 arg1) {
    D_801CC8BC = gobjCreateChild(arg0, &D_80044090);
    func_801C11BC(0x64);
    gobjSetMidProc(arg0, &obj167Main);
}
#undef func_801C11BC
#undef obj167Main

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CF190[0xD0] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/titlescreen.c\000"
    "\241\343\241\343\245\353\241\274\245\327\245\307\245\342\244\313\260\334\271\324\241\344\241\344\n\000\000\000"
    "\241\343\245\353\241\274\245\327\245\307\245\342\245\253\245\246\245\363\245\310\244\254\264\373\304\352\303\315\244\362\261\333\244\250\244\336\244\267\244\277\244\316\244\307\275\351\264\374\262\275\244\267\244\336\244\271\241\344\n\000"
    "[\245\353\241\274\245\327\245\307\245\342\245\253\245\246\245\363\245\310 : %d]\n\000\000"
    "[\301\375\262\303\270\345\245\353\241\274\245\327\245\307\245\342\245\253\245\246\245\363\245\310 : %d]\n\000\000\000";

#define func_801C5910 func_801C5910__obj167Main
void func_801C5910(s32 arg0, s32 arg1);


void obj167Main(s32 arg0, s32 arg1) {
    if (D_801CC8CC == 2) {
        func_8011AAF4(&D_801CF190, 0x833, arg0, 0, 1, 3.0f, 0.0f, 120.0f, -22.0f, 3.0f, 0.0f, 42.5f, 0.0f, 0.0f, 30.0f, -1, -1);
        pakBattleLoadInit();
        D_801CC8B4 = gobjCreateChild(arg0, D_801CC9F8);
        func_801C125C(-0x14);
        gobjSetMidProc(arg0, (void *)func_801C5910);
    }
}
#undef func_801C5910

#define func_801C5944 func_801C5944__func_801C5910

extern void func_801C5944();

void func_801C5910(s32 arg0, s32 arg1) {
    if (D_801CC8CC == 0) {
        gobjSetMidProc(arg0, func_801C5944);
    }
}
#undef func_801C5944

#define func_801C59F4 func_801C59F4__func_801C5944

extern void func_801C59F4();

void func_801C5944(s32 arg0, s32 arg1) {
    s32 sp24;

    sp24 = pakBattleLoadUpdate();
    if (sp24 == 1) {
        func_80142570();
        func_800179B0(0);
        func_8012FE50(0x20, 0xC0, 1, 1, 0);
        gobjSetMidProc(arg0, func_801C59F4);
    }
    if (sp24 == 2) {
        func_80142570();
        func_800179B0(0);
        func_8012FE50(0x17, 0x73, 1, 1, 0);
        gobjSetMidProc(arg0, func_801C59F4);
    }
}
#undef func_801C59F4


void func_801C59F4(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}



typedef struct func_801C5A00_StructEntry {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    u8 unk4;
    u8 unk5;
    u16 unk6;
} func_801C5A00_StructEntry;

typedef struct func_801C5A00_StructState {
    u8 pad[4];
    u16 unk4;
    u8 pad6[0x172];
    u16 unk178;
} func_801C5A00_StructState;

extern func_801C5A00_StructEntry D_801CC988[];

#define D_801CC988 D_801CC988__func_801C5A00
#define func_801C5A00_StructEntry func_801C5A00_StructEntry__func_801C5A00
#define func_801C5A00_StructState func_801C5A00_StructState__func_801C5A00

typedef struct func_801C5A00_StructEntry {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    u8 unk4;
    u8 unk5;
    u16 unk6;
} func_801C5A00_StructEntry;

typedef struct func_801C5A00_StructState {
    u8 pad[4];
    u16 unk4;
    u8 pad6[0x172];
    u16 unk178;
} func_801C5A00_StructState;

extern func_801C5A00_StructEntry D_801CC988[];

void func_801C5A00(void) {
    u16 var_t0;
    func_801C5A00_StructEntry *temp_v0;

    var_t0 = ((func_801C5A00_StructState *)&D_801BBBF0)->unk178;
    if ((s32)var_t0 >= 4) {
        var_t0 = ((func_801C5A00_StructState *)&D_801BBBF0)->unk178 = 0;
    }
    temp_v0 = &D_801CC988[var_t0];
    func_8012FE50(temp_v0->unk1, D_801BBBF0.unk4 = temp_v0->unk2, temp_v0->unk5, 1, (s32)temp_v0->unk6);
    ((func_801C5A00_StructState *)&D_801BBBF0)->unk178++;
    flagAClearAll();
    flagBClearAll();
    evtFlagClearAll();
    func_801C1308();
    paramInitAll();
    joyResetRepeatAll();
}
#undef D_801CC988
#undef func_801C5A00_StructEntry
#undef func_801C5A00_StructState



/* Readonly constants retained after the last ASM donor became C. */





/* hh-owned-pool func_801C1DB8 801CF264 801CF27C */
/* hh-owned-pool func_801C2A44 801CF27C 801CF290 */
/* hh-owned-pool func_801C2DB8 801CF290 801CF294 */
/* hh-owned-pool func_801C3090 801CF294 801CF298 */


/* hh-placed-function obj057Main */
/* hh-placed-function func_801C1624 */
/* hh-layout-unit file024/801C0B30 */
