#include "common.h"
extern s16 D_80163A10;
extern s16 D_80163A14;
extern s16 D_80163A18;
typedef struct cam_battle_init1_StructO { u8 pad0[0x24]; struct cam_battle_init1_StructO *unk24; u8 pad28[4]; f32 *unk2C; } cam_battle_init1_StructO;
typedef struct cam_battle_init1_Struct {
    u8 pad0[0x54]; cam_battle_init1_StructO *unk54;
    u8 pad58[0xE0-0x58]; cam_battle_init1_StructO *unkE0; cam_battle_init1_StructO *unkE4; cam_battle_init1_StructO *unkE8;
    u8 padEC[4]; s32 unkF0; u8 padF4; u8 unkF5;
    u8 padF6[0x299-0xF6]; u8 unk299; u8 pad29A[2]; f32 unk29C; f32 unk2A0;
    u8 pad2A4[0x448-0x2A4]; cam_battle_init1_StructO **unk448;
    u8 pad44C[0x1031-0x44C]; u8 unk1031;
} cam_battle_init1_Struct;
extern cam_battle_init1_Struct gGameWork;
extern s32 mathAtan2Tbl13(f32, f32);
typedef struct { u8 pad0[0x4]; f32 unk4; f32 unk8; f32 unkC; u8 pad10[8]; f32 unk18; f32 unk1C; f32 unk20; } cam_free2_init1_S4;
typedef struct { u8 pad0[0x22]; u8 unk22; u8 pad23[0xD]; cam_free2_init1_S4 *unk30; } cam_free2_init1_S5;
typedef struct { u8 pad0[4]; cam_free2_init1_S5 *unk4; } cam_free2_init1_S1;
void camFree2SmoothSwitch(s32 arg0, s32 arg1);
extern void camFree2AnglesFromView(void);
extern void camGetViewAngles(s16 *, s16 *);
extern void camGetRoll(s16 *);
extern s32 camera_set_position(u8);
extern void camChangeFinishInstant();
extern void camMoveSmoothOrFinish(s32, void (*)(s32, s32), void (*)());


typedef struct cam_free2_main_StructP {
    u8 pad0[0x1C];
    f32 unk1C;
    u8 pad20[4];
    f32 unk24;
    f32 unk28;
    u8 pad2C[4];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
    f32 unk48;
    f32 unk4C;
    f32 unk50;
} cam_free2_main_StructP;

typedef struct cam_free2_main_StructE {
    u8 pad0[0x2C];
    cam_free2_main_StructP *unk2C;
} cam_free2_main_StructE;

typedef struct cam_free2_main_StructG {
    u8 pad0[0x7E];
    u16 unk7E;
    u16 unk80;
    u8 pad82[6];
    u16 unk88;
    u8 pad8A[0xE8 - 0x8A];
    cam_free2_main_StructE *unkE8;
    u8 padEC[0x232 - 0xEC];
    s16 unk232;
    u8 pad234[0x29C - 0x234];
    f32 unk29C;
    f32 unk2A0;
    u8 pad2A4[0x2AD - 0x2A4];
    u8 unk2AD;
    u8 pad2AE[0x2B5 - 0x2AE];
    u8 unk2B5;
} cam_free2_main_StructG;

typedef struct cam_free2_main_StructD {
    s32 a[7];
} cam_free2_main_StructD;

#define X (*(cam_free2_main_StructG *)&gGameWork)
extern void dbgPrintf();
extern void D_8011A148(s16, s16, s16, f32 *, f32 *, f32 *);
extern cam_free2_main_StructD D_80163A90;
extern u8 D_80163800[];
extern u8 D_80163804[];
extern u8 D_80163808[];
extern u8 D_8016380C[];
extern u8 D_80163810[];
extern u8 D_80163814[];
extern u8 D_80163818[];
extern u8 D_8016381C[];
extern u8 gCamFreeViewDobjDesc[];
extern u8 D_80163824[];
extern u8 D_80163828[];
extern u8 D_8016382C[];
extern u8 gCamFreeModelDobjDesc[];
extern u8 D_80163834[];
extern u8 D_80163838[];
extern u8 D_8016383C[];
extern u8 D_80163840[];
extern u8 D_80163844[];
extern u8 D_80163848[];
extern u8 D_8016384C[];
extern u8 D_80163850[];
extern u8 D_80163854[];
extern u8 D_80163858[];
extern u8 D_8016385C[];
extern u8 D_80163860[];
extern u8 D_80163864[];
extern u8 D_80163868[];
extern u8 D_8016386C[];
extern u8 gCamDanjonSlowRise[];
extern u8 gCamDanjonEyeYPending[];
extern u8 gCamDanjonAtYPending[];
extern u8 gCamDanjonWaitLand[];
extern u8 gCamDanjonAtYHold[];
extern u8 gCamDanjonPrevDist[];

extern const u8 D_8018828C[];
extern const u8 D_801882AC[];
extern const u8 D_801882B0[];
extern const u8 D_801882B4[];
extern const u8 D_801882B8[];
extern const u8 D_801882BC[];
extern const u8 D_801882C0[];
extern const u8 D_801882C4[];
extern const u8 D_801882C8[];
extern const u8 D_801882CC[];
extern const u8 D_801882D0[];
extern const u8 D_801882D4[];
extern const u8 D_801882DC[];
extern const u8 D_801882E0[];
extern const u8 D_801882E4[];
extern const u8 D_801882EC[];
extern const u8 D_801882F0[];
extern const u8 D_801882F4[];
extern const u8 D_801882FC[];
extern const u8 D_80188304[];
extern const u8 D_80188308[];

void cam_free2_main(s32 arg0, cam_free2_init1_S1 *arg1) {
    cam_free2_main_StructD sp44;
    f32 var_fv0;
    f32 fv1;
    s32 abc;
    cam_free2_main_StructP *p;

    sp44 = D_80163A90;
    X.unkE8->unk2C->unk24 = X.unk29C;
    X.unkE8->unk2C->unk28 = X.unk2A0;
    if (X.unk2AD != 0) {
        if (X.unk2B5 == 1) {
            camera_set_position(1);
            camFree2AnglesFromView();
            camChangeFinishInstant();
        } else if (X.unk2B5 == 2) {
            camMoveSmoothOrFinish(arg0, camFree2SmoothSwitch, cam_free2_main);
            return;
        } else {
            X.unk2AD = 0;
            X.unk2B5 = 0;
        }
    }
    camGetRoll(&D_80163A18);
    dbgPrintf(0, 0x14, 0x14, D_8018828C);
    dbgPrintf(1, 0x14, 0x1E, D_801882AC);
    dbgPrintf(2, 0x14, 0x1E, D_801882B0);
    dbgPrintf(3, 0x14, 0x1E, D_801882B4);
    dbgPrintf(4, 0x14, 0x1E, D_801882B8);
    dbgPrintf(5, 0x14, 0x1E, D_801882BC);
    dbgPrintf(6, 0x14, 0x1E, D_801882C0);
    dbgPrintf(7, 0x14, 0x1E, D_801882C4);
    dbgPrintf(8, 0x14, 0x1E, D_801882C8);
    dbgPrintf(9, 0x14, 0x1E, D_801882CC);
    if ((X.unk80 & 0x800) || (X.unk88 & 0x800)) {
        if ((*(u8 *)&D_80163800[700]) <= 0) {
            (*(u8 *)&D_80163804[696]) = 3;
        } else {
            (*(u8 *)&D_80163808[692]) = (*(u8 *)&D_8016380C[688]) - 1;
        }
    }
    if ((X.unk80 & 0x400) || (X.unk88 & 0x400)) {
        if ((*(u8 *)&D_80163810[684]) >= 3) {
            (*(u8 *)&D_80163814[680]) = 0;
        } else {
            (*(u8 *)&D_80163818[676]) = (*(u8 *)&D_8016381C[672]) + 1;
        }
    }
    if ((X.unk80 & 0x200) || (X.unk88 & 0x200)) {
        if ((*(u8 *)&gCamFreeViewDobjDesc[664]) <= 0) {
            (*(u8 *)&D_80163824[660]) = 2;
        } else {
            (*(u8 *)&D_80163828[656]) = (*(u8 *)&D_8016382C[652]) - 1;
        }
        if (((*(u8 *)&gCamFreeModelDobjDesc[652]) == 0) || ((*(u8 *)&gCamFreeModelDobjDesc[652]) == 1)) {
            (*(u8 *)&D_80163834[652]) = (*(u8 *)&D_80163838[640]);
        }
    }
    abc = (*(u8 *)&D_8016383C[640]);
    if ((X.unk80 & 0x100) || (X.unk88 & 0x100)) {
        if ((*(u8 *)&D_80163840[632]) >= 2) {
            (*(u8 *)&D_80163844[628]) = 0;
        } else {
            (*(u8 *)&D_80163848[624]) = (*(u8 *)&D_8016384C[620]) + 1;
        }
        if ((abc == 0) || (abc == 1)) {
            (*(u8 *)&D_80163850[624]) = (*(u8 *)&D_80163854[612]);
        }
    }
    if ((abc == 2) || (abc == 3)) {
        (*(u8 *)&D_80163858[608]) = 0;
    } else {
        (*(u8 *)&D_8016385C[604]) = (*(u8 *)&D_80163860[608]);
    }
    dbgPrintf(1, (s16)(((*(u8 *)&D_80163864[596]) * 0x32) + 0x2D), (s16)((abc * 0xA) + 0x1E), D_801882D0);
    if (X.unk7E & 0x20) {
        (*(s32 *)&D_80163868[604]) = (*(s32 *)&D_8016386C[600]) - 1;
    }
    if (X.unk7E & 0x10) {
        (*(s32 *)&gCamDanjonSlowRise[596]) = (*(s32 *)&gCamDanjonEyeYPending[592]) + 1;
    }
    dbgPrintf(2, 0x14, 0x1E, D_801882D4, (s32)X.unkE8->unk2C->unk30);
    dbgPrintf(3, 0x66, 0x1E, D_801882DC, (s32)X.unkE8->unk2C->unk34);
    dbgPrintf(4, 0x98, 0x1E, D_801882E0, (s32)X.unkE8->unk2C->unk38);
    dbgPrintf(5, 0x14, 0x28, D_801882E4, (s32)X.unkE8->unk2C->unk3C);
    dbgPrintf(6, 0x66, 0x28, D_801882EC, (s32)X.unkE8->unk2C->unk40);
    dbgPrintf(7, 0x98, 0x28, D_801882F0, (s32)X.unkE8->unk2C->unk44);
    dbgPrintf(8, 0x14, 0x32, D_801882F4, (s32)X.unkE8->unk2C->unk1C);
    dbgPrintf(9, 0x14, 0x3C, D_801882FC, arg1->unk4->unk22 != 0 ? D_80188304 : D_80188308);
    if (X.unk7E & 0x10) {
        var_fv0 = 10.0f;
    } else {
        var_fv0 = 1.0f;
    }
    if (X.unk80 & 0x8000) {
        switch ((u8)((*(u8 *)&gCamDanjonAtYPending[576]) + ((*(u8 *)&gCamDanjonWaitLand[576]) * 3))) {
        case 0:
            p = X.unkE8->unk2C;
            p->unk30 = p->unk30 + var_fv0;
            break;
        case 1:
            p = X.unkE8->unk2C;
            p->unk34 = p->unk34 + var_fv0;
            break;
        case 2:
            p = X.unkE8->unk2C;
            p->unk38 = p->unk38 + var_fv0;
            break;
        case 3:
            p = X.unkE8->unk2C;
            p->unk3C = p->unk3C + var_fv0;
            break;
        case 4:
            p = X.unkE8->unk2C;
            p->unk40 = p->unk40 + var_fv0;
            break;
        case 5:
            p = X.unkE8->unk2C;
            p->unk44 = p->unk44 + var_fv0;
            break;
        case 6:
            p = X.unkE8->unk2C;
            fv1 = p->unk1C + var_fv0;
            if (fv1 < 360.0f) {
                p->unk1C = fv1;
            }
            break;
        case 9:
            arg1->unk4->unk22 = 1;
            break;
        }
    }
    if (X.unk80 & 0x4000) {
        switch ((u8)((*(u8 *)&gCamDanjonAtYHold[568]) + ((*(u8 *)&gCamDanjonPrevDist[568]) * 3))) {
        case 0:
            p = X.unkE8->unk2C;
            p->unk30 = p->unk30 - var_fv0;
            break;
        case 1:
            p = X.unkE8->unk2C;
            p->unk34 = p->unk34 - var_fv0;
            break;
        case 2:
            p = X.unkE8->unk2C;
            p->unk38 = p->unk38 - var_fv0;
            break;
        case 3:
            p = X.unkE8->unk2C;
            p->unk3C = p->unk3C - var_fv0;
            break;
        case 4:
            p = X.unkE8->unk2C;
            p->unk40 = p->unk40 - var_fv0;
            break;
        case 5:
            p = X.unkE8->unk2C;
            p->unk44 = p->unk44 - var_fv0;
            break;
        case 6:
            p = X.unkE8->unk2C;
            if (var_fv0 < p->unk1C) {
                p->unk1C = p->unk1C - var_fv0;
            }
            break;
        case 9:
            arg1->unk4->unk22 = 0;
            break;
        }
    }
    arg1->unk4->unk30->unk4 = X.unkE8->unk2C->unk3C;
    arg1->unk4->unk30->unk8 = X.unkE8->unk2C->unk40;
    arg1->unk4->unk30->unkC = X.unkE8->unk2C->unk44;
    p = X.unkE8->unk2C;
    X.unk232 = mathAtan2Tbl13(p->unk44 - p->unk38, p->unk3C - p->unk30);
    camGetViewAngles(&D_80163A10, &D_80163A14);
    p = X.unkE8->unk2C;
    D_8011A148(D_80163A10, D_80163A14, D_80163A18, &p->unk48, &p->unk4C, &p->unk50);
    if (X.unk80 & 0x20) {
        if (X.unk80 & 0x40) {
            abc = X.unk88;
        }
    }
}
