#include "common.h"

#define debugMenuInit debugMenuInit__func_801BF1A0

extern void gobjSetMidProc(s32, void *);
extern s32 D_801CFCF4;
extern void debugMenuInit();

void func_801BF1A0(void) {
    gobjSetMidProc(D_801CFCF4, debugMenuInit);
}
#undef debugMenuInit



void obj005Main(s32 arg0, s32 arg1) {
    D_801CFCF4 = arg0;
}

#define debugMenuState2 debugMenuState2__debugMenuInit
extern u16 *D_801CFCF0;
void debugMenuState2(s32 arg0, s32 arg1);
extern u8 gMsgDesc[];
extern s32 gobjCreateChild(s32, void *);

extern void joySetRepeat(s32, s32, s32, s32);

typedef struct debugMenuInit_Arg0 {
    u8 pad0[0x90];
    u16 unk90;
} debugMenuInit_Arg0;
void debugMenuInit(debugMenuInit_Arg0 *arg0, s32 arg1) {
    gobjCreateChild(arg0, gMsgDesc);
    D_801CFCF0 = &arg0->unk90;
    *D_801CFCF0 = 0;
    joySetRepeat(0x0C000C0C, 0xA, 2, 0);
    gobjSetMidProc((s32)arg0, (void *)debugMenuState2);
}
#undef debugMenuState2

#define gobjSetMidProc gobjSetMidProc__debugMenuState2
#define debugMenuCloseTitle debugMenuCloseTitle__debugMenuState2

extern void gobjSetMidProc();
extern void func_80152238();
extern void debugMenuCloseTitle();

void debugMenuState2(s32 arg0, s32 arg1) {
    gobjSetMidProc(arg0, debugMenuCloseTitle);
    *D_801CFCF0 += 1;
    func_80152238();
}
#undef gobjSetMidProc
#undef debugMenuCloseTitle

#define debugMenuDraw debugMenuDraw__debugMenuCloseTitle

extern s32 camera_delete(u16);
extern s32 titleDestroy(void);
extern void debugMenuDraw();

typedef struct debugMenuCloseTitle_Struct {
    u8 pad[0x92];
    s16 unk92;
    s16 unk94;
    s16 unk96;
    s16 unk98;
} debugMenuCloseTitle_Struct;

extern debugMenuCloseTitle_Struct gMainWork;

void debugMenuCloseTitle(s32 arg0, s32 arg1) {
    camera_delete(0x80);
    gMainWork.unk92 = 0;
    gMainWork.unk94 = 0;
    gMainWork.unk96 = 0;
    gMainWork.unk98 = 0;
    titleDestroy();
    gobjSetMidProc(arg0, debugMenuDraw);
}
#undef debugMenuDraw


extern u8 D_8008D5AC[];
extern u8 D_801CE700[];
extern u8 D_801CE70C[];
extern u8 D_801CE728[];
extern u8 D_801CE744[];
extern u8 D_801CE760[];
extern u8 D_801CE77C[];
extern u8 D_801CE798[];
extern u8 D_801CE7B4[];
extern u8 D_801CE7D4[];
extern u8 D_801CE7E4[];
extern u8 D_801CE7F4[];
extern u8 D_801CE800[];
extern u8 D_801CE80C[];
extern u8 D_801CE818[];
extern u8 D_801CE824[];
extern u8 D_801CE830[];
extern u8 D_801CE83C[];
extern u8 D_801CE848[];
extern u8 D_801CE854[];
extern u8 D_801CE860[];
extern u8 D_801CE86C[];
extern u8 D_801CE878[];
extern u8 D_801CE884[];
extern u8 D_801CE890[];
extern u8 D_801CE89C[];
extern void debugMenuMain();
extern s32 msgPrintf(u8, s16, s16, u8 *, ...);

void debugMenuDraw(s32 arg0, s32 arg1) {
    D_801CFCF0 = (u16 *)(arg0 + 0x90);
    if (D_8008D5AC[2] == 1) {
        msgPrintf(0, 0x8C, 0x50, D_801CE700);
        msgPrintf(2, 0x80, 0x60, D_801CE70C, 3, 2);
        msgPrintf(4, 0x80, 0x6C, D_801CE728, 3, 2);
        msgPrintf(6, 0x80, 0x78, D_801CE744, 3, 2);
        msgPrintf(8, 0x80, 0x84, D_801CE760, 3, 2);
        msgPrintf(0xA, 0x80, 0x90, D_801CE77C, 3, 2);
        msgPrintf(0xC, 0x80, 0x9C, D_801CE798, 3, 2);
        msgPrintf(0xD, 0x80, 0xA8, D_801CE7B4, 3, 2);
    } else {
        msgPrintf(0, 0x7D0, 0x19, D_801CE7D4, 2);
        msgPrintf(2, 0x74, 0x2C, D_801CE7E4);
        msgPrintf(3, 0x74, 0x3E, D_801CE7F4);
        msgPrintf(4, 0x74, 0x46, D_801CE800);
        msgPrintf(5, 0x74, 0x4E, D_801CE80C);
        msgPrintf(6, 0x74, 0x56, D_801CE818);
        msgPrintf(7, 0x74, 0x5E, D_801CE824);
        msgPrintf(8, 0x74, 0x66, D_801CE830);
        msgPrintf(9, 0x74, 0x6E, D_801CE83C);
        msgPrintf(0xA, 0x74, 0x76, D_801CE848);
        msgPrintf(0xB, 0x74, 0x7E, D_801CE854);
        msgPrintf(0xC, 0x74, 0x86, D_801CE860);
        msgPrintf(0xD, 0x74, 0x8E, D_801CE86C);
        msgPrintf(0xE, 0x74, 0x9E, D_801CE878);
        msgPrintf(0xF, 0x74, 0xA6, D_801CE884);
        msgPrintf(0x10, 0x74, 0xAE, D_801CE890);
        msgPrintf(0x11, 0x74, 0xBE, D_801CE89C);
    }
    D_801CFCF0[0] = 0;
    D_801CFCF0[1] = 0;
    joySetRepeat(0x0C000C0C, 0xA, 2, 0);
    gobjSetMidProc(arg0, debugMenuMain);
}

#define gMainWork gMainWork__debugMenuMain
#define gGameWork gGameWork__debugMenuMain
#define D_801CE8A8 D_801CE8A8__debugMenuMain
#define D_801CE8B0 D_801CE8B0__debugMenuMain
#define D_801CE8B8 D_801CE8B8__debugMenuMain
#define D_801CE8C0 D_801CE8C0__debugMenuMain
#define D_801CE8C8 D_801CE8C8__debugMenuMain
#define D_801CE8D0 D_801CE8D0__debugMenuMain
#define D_801CE8D8 D_801CE8D8__debugMenuMain
#define D_801CE8E0 D_801CE8E0__debugMenuMain
#define D_801CE8E8 D_801CE8E8__debugMenuMain
#define D_801CE8F0 D_801CE8F0__debugMenuMain
#define D_801CE8F8 D_801CE8F8__debugMenuMain
#define D_801CE900 D_801CE900__debugMenuMain
#define D_801CE908 D_801CE908__debugMenuMain
#define D_801CE910 D_801CE910__debugMenuMain
#define D_801CE918 D_801CE918__debugMenuMain
#define D_801CE920 D_801CE920__debugMenuMain
#define D_801CE928 D_801CE928__debugMenuMain
#define roomRequestChange roomRequestChange__debugMenuMain
#define debugSelectHook debugSelectHook__debugMenuMain
#define debugMenuCloseTitle_Struct debugMenuCloseTitle_Struct__debugMenuMain
typedef struct debugMenuCloseTitle_Struct {
    u8 pad[0x92];
    s16 unk92;
    s16 unk94;
    s16 unk96;
    s16 unk98;
} debugMenuCloseTitle_Struct;
extern debugMenuCloseTitle_Struct gMainWork;


typedef struct debugMenuMain_StructInput {
    u8 pad[0x1C8];
    u16 buttons;
    u8 pad2[6];
    u16 repeat;
    u8 pad3[0x42FE - 0x1D2];
    u8 mode;
} debugMenuMain_StructInput;
typedef struct debugMenuMain_StructState {
    u8 pad[4];
    u16 selection;
    u8 pad2[0xF6 - 6];
    u8 flag;
} debugMenuMain_StructState;
extern debugMenuMain_StructState gGameWork;
extern s32 roomRequestChange(u8, u16, u8, u8, u8);
extern void debugSelectHook();
extern u8 D_801CE8A8[];
extern u8 D_801CE8B0[];
extern u8 D_801CE8B8[];
extern u8 D_801CE8C0[];
extern u8 D_801CE8C8[];
extern u8 D_801CE8D0[];
extern u8 D_801CE8D8[];
extern u8 D_801CE8E0[];
extern u8 D_801CE8E8[];
extern u8 D_801CE8F0[];
extern u8 D_801CE8F8[];
extern u8 D_801CE900[];
extern u8 D_801CE908[];
extern u8 D_801CE910[];
extern u8 D_801CE918[];
extern u8 D_801CE920[];
extern u8 D_801CE928[];
typedef struct debugMenuMain_Menu {
    u16 count;
    u16 selection;
} debugMenuMain_Menu;
#define MENU (*(debugMenuMain_Menu *)D_801CFCF0)
#define INPUT (*(debugMenuMain_StructInput *)&gMainWork)

void debugMenuMain(s32 arg0, s32 arg1) {
    if ((INPUT.buttons & 0x808) || (INPUT.repeat & 0x800)) {
        if (INPUT.mode == 1) {
            if (MENU.selection == 0) MENU.selection = 6;
            else MENU.selection--;
        } else {
            if (MENU.selection == 0) MENU.selection = 16;
            else MENU.selection--;
        }
        MENU.count = 0;
    }
    if ((INPUT.buttons & 0x404) || (INPUT.repeat & 0x400)) {
        if (INPUT.mode == 1) {
            if (MENU.selection == 6) MENU.selection = 0;
            else MENU.selection++;
        } else {
            if (MENU.selection == 16) MENU.selection = 0;
            else MENU.selection++;
        }
        MENU.count = 0;
    }
    if (INPUT.mode == 1) {
        msgPrintf(1U, 100, (s16)(MENU.selection * 12 + 96), D_801CE8A8, 1);
    } else {
    switch (MENU.selection) {
    case 0: msgPrintf(1U,106,0x2C,D_801CE8B0,5,2); break;
    case 1: msgPrintf(1U,106,0x3E,D_801CE8B8,5,2); break;
    case 2: msgPrintf(1U,106,0x46,D_801CE8C0,5,2); break;
    case 3: msgPrintf(1U,106,0x4E,D_801CE8C8,5,2); break;
    case 4: msgPrintf(1U,106,0x56,D_801CE8D0,5,2); break;
    case 5: msgPrintf(1U,106,0x5E,D_801CE8D8,5,2); break;
    case 6: msgPrintf(1U,106,0x66,D_801CE8E0,5,2); break;
    case 7: msgPrintf(1U,106,0x6E,D_801CE8E8,5,2); break;
    case 8: msgPrintf(1U,106,0x76,D_801CE8F0,5,2); break;
    case 9: msgPrintf(1U,106,0x7E,D_801CE8F8,5,2); break;
    case 10: msgPrintf(1U,106,0x86,D_801CE900,5,2); break;
    case 11: msgPrintf(1U,106,0x8E,D_801CE908,5,2); break;
    case 12: msgPrintf(1U,106,0x9E,D_801CE910,5,2); break;
    case 13: msgPrintf(1U,106,0xA6,D_801CE918,5,2); break;
    case 14: msgPrintf(1U,106,0xAE,D_801CE920,5,2); break;
    case 15: msgPrintf(1U,106,0xBE,D_801CE928,5,2); break;
    }
    }
    if (INPUT.buttons & 0xF000) {
        if (INPUT.mode == 1) {
            if (MENU.selection != 6) {
                if (MENU.selection == 0) roomRequestChange(7,gGameWork.selection,0,0,2);
                else roomRequestChange(7,gGameWork.selection,0,0,0);
            } else roomRequestChange(20,190,0,0,0);
        } else if (MENU.selection == 0) {
            roomRequestChange(15,gGameWork.selection,0,0,2);
        } else if (MENU.selection != 15) {
            debugSelectHook(MENU.selection,INPUT.mode);
            roomRequestChange(15,gGameWork.selection,0,0,0);
        } else {
            roomRequestChange(20,190,0,0,0);
        }
    }
    if (INPUT.mode == 1) {
        switch (MENU.selection) {
        case 0: gGameWork.selection = 0; break;
        case 1: gGameWork.selection = 0x104; break;
        case 2: gGameWork.selection = 0x8C; break;
        case 3: gGameWork.selection = 0x6E; break;
        case 4: gGameWork.selection = 0x82; break;
        case 5: gGameWork.selection = 0x78; break;
        case 6: gGameWork.selection = 0xC2; break;
        }
    } else {
        switch (MENU.selection) {
        case 0: gGameWork.selection = 0x104; gGameWork.flag = 0; break;
        case 1: gGameWork.selection = 0; gGameWork.flag = 0; break;
        case 2: gGameWork.selection = 10; gGameWork.flag = 0; break;
        case 3: gGameWork.selection = 20; gGameWork.flag = 0; break;
        case 4: gGameWork.selection = 30; gGameWork.flag = 0; break;
        case 5: gGameWork.selection = 40; gGameWork.flag = 0; break;
        case 6: gGameWork.selection = 50; gGameWork.flag = 0; break;
        case 7: gGameWork.selection = 60; gGameWork.flag = 0; break;
        case 8: gGameWork.selection = 75; gGameWork.flag = 0; break;
        case 9: gGameWork.selection = 80; gGameWork.flag = 0; break;
        case 10: gGameWork.selection = 90; gGameWork.flag = 0; break;
        case 11: gGameWork.selection = 100; gGameWork.flag = 0; break;
        case 12: gGameWork.selection = 140; gGameWork.flag = 0; break;
        case 13: gGameWork.selection = 150; gGameWork.flag = 0; break;
        case 14: gGameWork.selection = 154; gGameWork.flag = 0; break;
        case 15: gGameWork.selection = 190; gGameWork.flag = 0; break;
        }
    }
    MENU.count += 1;
}
#undef MENU
#undef INPUT
#undef gMainWork
#undef gGameWork
#undef D_801CE8A8
#undef D_801CE8B0
#undef D_801CE8B8
#undef D_801CE8C0
#undef D_801CE8C8
#undef D_801CE8D0
#undef D_801CE8D8
#undef D_801CE8E0
#undef D_801CE8E8
#undef D_801CE8F0
#undef D_801CE8F8
#undef D_801CE900
#undef D_801CE908
#undef D_801CE910
#undef D_801CE918
#undef D_801CE920
#undef D_801CE928
#undef roomRequestChange
#undef debugSelectHook
#undef debugMenuCloseTitle_Struct


#define D_80005E44 D_80005E44__obj006Init
#define D_8012C784 D_8012C784__obj006Init
#define gNdataModelDobjDesc gNdataModelDobjDesc__obj006Init
#define gModelSetupDlTexEdge gModelSetupDlTexEdge__obj006Init
#define gRenderPrimTexXluNoCullDl gRenderPrimTexXluNoCullDl__obj006Init
#define dobjCreateChild dobjCreateChild__obj006Init
#define gobjCollectDobjs gobjCollectDobjs__obj006Init
#define objSetDobjFromPlacement objSetDobjFromPlacement__obj006Init
#define objSetDobjOwnKindModel objSetDobjOwnKindModel__obj006Init
#define obj006Main obj006Main__obj006Init
#define obj006Main_S0 obj006Main_S0__obj006Init
#define obj006Main_S1 obj006Main_S1__obj006Init
#define obj006Main_S2 obj006Main_S2__obj006Init
extern u8 gNdataModelDobjDesc[];
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjFromPlacement(void *, s32);
extern void objSetDobjOwnKindModel(void *, s32, s32);
typedef struct obj006Main_S2 {
    u8 pad[0x10];
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad2[0x32];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
} obj006Main_S2;
typedef struct obj006Main_S1 {
    u8 pad[0x2C];
    obj006Main_S2 *unk2C;
} obj006Main_S1;
typedef struct obj006Main_S0 {
    u8 pad[0x24];
    obj006Main_S1 *unk24;
} obj006Main_S0;
void obj006Main(obj006Main_S0 *arg0, obj006Main_S1 **arg1);


typedef struct obj006Init_Struct_P {
    u8 pad[4];
    f32 unk4, unk8, unkC;
    s16 unk10, unk12;
    u8 pad14[4];
    f32 unk18, unk1C, unk20;
    u32 unk24;
    u8 pad28[8];
    void *unk30;
    u8 pad34[0x14];
    u8 unk48, unk49, unk4A, unk4B;
} obj006Init_Struct_P;
typedef struct obj006Init_Struct_H {
    u8 pad[0x2C];
    obj006Init_Struct_P *unk2C;
} obj006Init_Struct_H;
typedef struct obj006Init_Struct_A {
    u8 pad[0x24];
    obj006Init_Struct_H *unk24;
} obj006Init_Struct_A;
typedef struct obj006Init_Struct_B {
    obj006Init_Struct_H *unk0, *unk4;
} obj006Init_Struct_B;
extern void *dobjCreateChild(s32, void *, void *);
extern s32 D_80005E44(void *, void *);
extern void D_8012C784(void *, s32, s32);
extern u8 gModelSetupDlTexEdge[];
extern u8 gRenderPrimTexXluNoCullDl[];
#undef D_80005E44
#undef gNdataModelDobjDesc
#undef gModelSetupDlTexEdge
#undef gRenderPrimTexXluNoCullDl
#undef dobjCreateChild
#undef gobjCollectDobjs
#undef objSetDobjFromPlacement
#undef objSetDobjOwnKindModel
#undef obj006Main
#undef obj006Main_S0
#undef obj006Main_S1
#undef obj006Main_S2
#define D_80005E44 D_80005E44__obj006Init_8805a62e
#define gNdataModelDobjDesc gNdataModelDobjDesc__obj006Init_8805a62e
#define gModelSetupDlTexEdge gModelSetupDlTexEdge__obj006Init_8805a62e
#define gRenderPrimTexXluNoCullDl gRenderPrimTexXluNoCullDl__obj006Init_8805a62e
#define dobjCreateChild dobjCreateChild__obj006Init_8805a62e
#define gobjCollectDobjs gobjCollectDobjs__obj006Init_8805a62e
#define objSetDobjFromPlacement objSetDobjFromPlacement__obj006Init_8805a62e
#define objSetDobjOwnKindModel objSetDobjOwnKindModel__obj006Init_8805a62e
#define obj006Init_Struct_A obj006Init_Struct_A__obj006Init_8805a62e
#define obj006Init_Struct_B obj006Init_Struct_B__obj006Init_8805a62e
#define obj006Init_Struct_H obj006Init_Struct_H__obj006Init_8805a62e
#define obj006Init_Struct_P obj006Init_Struct_P__obj006Init_8805a62e
#define obj006Main obj006Main__obj006Init_8805a62e
#define obj006Main_S0 obj006Main_S0__obj006Init_8805a62e
#define obj006Main_S1 obj006Main_S1__obj006Init_8805a62e
#define obj006Main_S2 obj006Main_S2__obj006Init_8805a62e
extern u8 gNdataModelDobjDesc[];
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjFromPlacement(void *, s32);
extern void objSetDobjOwnKindModel(void *, s32, s32);
typedef struct obj006Main_S2 {
    u8 pad[0x10];
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad2[0x32];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
} obj006Main_S2;
typedef struct obj006Main_S1 {
    u8 pad[0x2C];
    obj006Main_S2 *unk2C;
} obj006Main_S1;
typedef struct obj006Main_S0 {
    u8 pad[0x24];
    obj006Main_S1 *unk24;
} obj006Main_S0;
void obj006Main(obj006Main_S0 *arg0, obj006Main_S1 **arg1);


typedef struct obj006Init_Struct_P {
    u8 pad[4];
    f32 unk4, unk8, unkC;
    s16 unk10, unk12;
    u8 pad14[4];
    f32 unk18, unk1C, unk20;
    u32 unk24;
    u8 pad28[8];
    void *unk30;
    u8 pad34[0x14];
    u8 unk48, unk49, unk4A, unk4B;
} obj006Init_Struct_P;
typedef struct obj006Init_Struct_H {
    u8 pad[0x2C];
    obj006Init_Struct_P *unk2C;
} obj006Init_Struct_H;
typedef struct obj006Init_Struct_A {
    u8 pad[0x24];
    obj006Init_Struct_H *unk24;
} obj006Init_Struct_A;
typedef struct obj006Init_Struct_B {
    obj006Init_Struct_H *unk0, *unk4;
} obj006Init_Struct_B;
extern void *dobjCreateChild(s32, void *, void *);
extern s32 D_80005E44(void *, void *);
extern u8 gModelSetupDlTexEdge[];
extern u8 gRenderPrimTexXluNoCullDl[];
void obj006Init(obj006Init_Struct_A *arg0, obj006Init_Struct_B *arg1) {
    f32 k;
    s32 c = 0x64;
    s32 r;

    r = D_80005E44(arg0, gNdataModelDobjDesc);
    dobjCreateChild(arg0, r, gNdataModelDobjDesc);
    gobjCollectDobjs(arg0);
    objSetDobjFromPlacement(arg0, 0);
    k = (0.01f);
    arg1->unk0->unk2C->unk18 = k;
    arg1->unk0->unk2C->unk1C = k;
    arg1->unk0->unk2C->unk20 = k;
    objSetDobjOwnKindModel(arg0, 0, 0);
    arg0->unk24->unk2C->unk4 = 0.0f;
    arg0->unk24->unk2C->unk8 = 20.0f;
    arg0->unk24->unk2C->unkC = -34.0f;
    arg0->unk24->unk2C->unk10 += 0x155;
    arg1->unk0->unk2C->unk24 |= 0x100;
    arg1->unk0->unk2C->unk30 = gRenderPrimTexXluNoCullDl;
    arg1->unk0->unk2C->unk48 = 0;
    arg1->unk0->unk2C->unk49 = c;
    arg1->unk0->unk2C->unk4A = c;
    arg1->unk0->unk2C->unk4B = 0xFF;
    objSetDobjOwnKindModel(arg0, 1, 1);
    k = (0.02f);
    arg1->unk4->unk2C->unk10 = 0x800;
    arg1->unk4->unk2C->unk12 = 0x1000;
    arg1->unk4->unk2C->unk4 = 0.0f;
    arg1->unk4->unk2C->unk8 = 0.0f;
    arg1->unk4->unk2C->unkC = 0.0f;
    arg1->unk4->unk2C->unk18 = k;
    arg1->unk4->unk2C->unk1C = k;
    arg1->unk4->unk2C->unk20 = k;
    arg1->unk4->unk2C->unk30 = gModelSetupDlTexEdge;
    gobjSetMidProc((s32)arg0, obj006Main);
}
#undef D_80005E44
#undef gNdataModelDobjDesc
#undef gModelSetupDlTexEdge
#undef gRenderPrimTexXluNoCullDl
#undef dobjCreateChild
#undef gobjCollectDobjs
#undef objSetDobjFromPlacement
#undef objSetDobjOwnKindModel
#undef obj006Init_Struct_A
#undef obj006Init_Struct_B
#undef obj006Init_Struct_H
#undef obj006Init_Struct_P
#undef obj006Main
#undef obj006Main_S0
#undef obj006Main_S1
#undef obj006Main_S2
#define D_80005E44 D_80005E44__obj006Init
#define gNdataModelDobjDesc gNdataModelDobjDesc__obj006Init
#define gModelSetupDlTexEdge gModelSetupDlTexEdge__obj006Init
#define gRenderPrimTexXluNoCullDl gRenderPrimTexXluNoCullDl__obj006Init
#define dobjCreateChild dobjCreateChild__obj006Init
#define gobjCollectDobjs gobjCollectDobjs__obj006Init
#define objSetDobjFromPlacement objSetDobjFromPlacement__obj006Init
#define objSetDobjOwnKindModel objSetDobjOwnKindModel__obj006Init
#define obj006Main obj006Main__obj006Init
#define obj006Main_S0 obj006Main_S0__obj006Init
#define obj006Main_S1 obj006Main_S1__obj006Init
#define obj006Main_S2 obj006Main_S2__obj006Init
#undef D_80005E44
#undef D_8012C784
#undef gNdataModelDobjDesc
#undef gModelSetupDlTexEdge
#undef gRenderPrimTexXluNoCullDl
#undef dobjCreateChild
#undef gobjCollectDobjs
#undef objSetDobjFromPlacement
#undef objSetDobjOwnKindModel
#undef obj006Main
#undef obj006Main_S0
#undef obj006Main_S1
#undef obj006Main_S2


typedef struct obj006Main_S2 {
    u8 pad[0x10];
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad2[0x32];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
} obj006Main_S2;
typedef struct obj006Main_S1 {
    u8 pad[0x2C];
    obj006Main_S2 *unk2C;
} obj006Main_S1;
typedef struct obj006Main_S0 {
    u8 pad[0x24];
    obj006Main_S1 *unk24;
} obj006Main_S0;

extern f32 mathWrapDeg360(f32);
extern f32 func_80029280(f32);
extern f64 D_801CEA90;
extern f64 D_801CEA98;
extern f64 D_801CEAA0;
extern f64 D_801CEAA8;
extern f64 D_801CEAB0;
extern f64 D_801CEAB8;

#define obj006Main_S0 obj006Main_S0__obj006Main
#define obj006Main_S1 obj006Main_S1__obj006Main
#define obj006Main_S2 obj006Main_S2__obj006Main

typedef struct obj006Main_S2 {
    u8 pad[0x10];
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad2[0x32];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
} obj006Main_S2;
typedef struct obj006Main_S1 {
    u8 pad[0x2C];
    obj006Main_S2 *unk2C;
} obj006Main_S1;
typedef struct obj006Main_S0 {
    u8 pad[0x24];
    obj006Main_S1 *unk24;
} obj006Main_S0;
void obj006Main(obj006Main_S0 *arg0, obj006Main_S1 **arg1) {
    (*arg1)->unk2C->unk4A = (u32)((func_80029280(mathWrapDeg360((f32)((f64)arg0->unk24->unk2C->unk12 * (0.0439453125) * (0.1)))) * 40.0f) + 180.0f);
    (*arg1)->unk2C->unk49 = (u32)((func_80029280(mathWrapDeg360((f32)((f64)arg0->unk24->unk2C->unk10 * (0.0439453125) * (0.1) + 120.0))) * 40.0f) + 180.0f);
    (*arg1)->unk2C->unk48 = (u32)((func_80029280(mathWrapDeg360((f32)((f64)arg0->unk24->unk2C->unk14 * (0.0439453125) * (0.1) + 240.0))) * 25.0f) + 50.0f);
    arg0->unk24->unk2C->unk12 += 2;
    arg0->unk24->unk2C->unk10 += 1;
    arg0->unk24->unk2C->unk14 += 4;
}
#undef obj006Main_S0
#undef obj006Main_S1
#undef obj006Main_S2

#define obj007Main obj007Main__obj007Init

extern void obj007Main();

extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjFromPlacement(void *, s32);
extern void objSetDobjOwnKindModel(void *, s32, s32);
extern u8 gNdataModelDobjDesc[];
extern u8 D_8017BA00[];
extern f32 D_801CEAC0;

typedef struct obj007Init_Cam {
    u8 pad[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u16 unk10;
} obj007Init_Cam;

typedef struct obj007Init_Props {
    u8 pad[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u32 unk24;
    u8 pad2[0x8];
    void *unk30;
} obj007Init_Props;

typedef struct obj007Init_Holder {
    u8 pad[0x2C];
    obj007Init_Props *unk2C;
} obj007Init_Holder;

typedef struct obj007Init_Owner {
    u8 pad[0x2C];
    obj007Init_Cam *unk2C;
} obj007Init_Owner;

typedef struct obj007Init_Arg0 {
    u8 pad[0x24];
    obj007Init_Owner *unk24;
} obj007Init_Arg0;

#undef obj007Main
#define obj007Init_Arg0 obj007Init_Arg0__obj007Init_20d8b316
#define obj007Init_Cam obj007Init_Cam__obj007Init_20d8b316
#define obj007Init_Holder obj007Init_Holder__obj007Init_20d8b316
#define obj007Init_Owner obj007Init_Owner__obj007Init_20d8b316
#define obj007Init_Props obj007Init_Props__obj007Init_20d8b316
#define obj007Main obj007Main__obj007Init_20d8b316
extern void obj007Main();
typedef struct obj007Init_Cam {
    u8 pad[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u16 unk10;
} obj007Init_Cam;

typedef struct obj007Init_Props {
    u8 pad[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u32 unk24;
    u8 pad2[0x8];
    void *unk30;
} obj007Init_Props;

typedef struct obj007Init_Holder {
    u8 pad[0x2C];
    obj007Init_Props *unk2C;
} obj007Init_Holder;

typedef struct obj007Init_Owner {
    u8 pad[0x2C];
    obj007Init_Cam *unk2C;
} obj007Init_Owner;

typedef struct obj007Init_Arg0 {
    u8 pad[0x24];
    obj007Init_Owner *unk24;
} obj007Init_Arg0;

void obj007Init(void *arg0, void **arg1) {
    obj007Init_Props *temp_v0;
    f32 temp_f0;

    dobjCreate(arg0, gNdataModelDobjDesc);
    gobjCollectDobjs(arg0);
    objSetDobjFromPlacement(arg0, 0);
    temp_f0 = (0.01f);
    ((obj007Init_Holder *) *arg1)->unk2C->unk18 = temp_f0;
    ((obj007Init_Holder *) *arg1)->unk2C->unk1C = temp_f0;
    ((obj007Init_Holder *) *arg1)->unk2C->unk20 = temp_f0;
    objSetDobjOwnKindModel(arg0, 0, 2);
    gobjSetMidProc((s32) arg0, (void *) obj007Main);
    ((obj007Init_Arg0 *) arg0)->unk24->unk2C->unk4 = 0.0f;
    ((obj007Init_Arg0 *) arg0)->unk24->unk2C->unk8 = 15.0f;
    ((obj007Init_Arg0 *) arg0)->unk24->unk2C->unkC = -40.0f;
    ((obj007Init_Arg0 *) arg0)->unk24->unk2C->unk10 = 0x800;
    temp_v0 = ((obj007Init_Holder *) *arg1)->unk2C;
    temp_v0->unk24 = temp_v0->unk24 | 0x4000;
    ((obj007Init_Holder *) *arg1)->unk2C->unk30 = (void *) D_8017BA00;
}
#undef obj007Init_Arg0
#undef obj007Init_Cam
#undef obj007Init_Holder
#undef obj007Init_Owner
#undef obj007Init_Props
#undef obj007Main
#define obj007Main obj007Main__obj007Init
#undef obj007Main


typedef struct obj007Main_StructInner {
    u8 pad[0x4C];
    s8 unk4C;
} obj007Main_StructInner;

typedef struct obj007Main_StructOuter {
    u8 pad[0x2C];
    obj007Main_StructInner *unk2C;
} obj007Main_StructOuter;

typedef struct obj007Main_StructArg0 {
    u8 pad[0x90];
    f32 unk90;
} obj007Main_StructArg0;

extern u8 D_801CE930[];

void obj007Main(obj007Main_StructArg0 *arg0, obj007Main_StructOuter **arg1) {
    msgPrintf(0, 0x80, 0x78, D_801CE930);
    arg0->unk90 = (f32) ((f64) arg0->unk90 + 0.5);
    (*arg1)->unk2C->unk4C = (s8) ((s32) arg0->unk90 % 128);
}

#define obj010Kind2Idle obj010Kind2Idle__obj010Init

typedef struct obj010Init_Props {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u32 unk24;
    u8 pad28[8];
    u32 unk30;
} obj010Init_Props;
typedef struct obj010Init_Holder {
    u8 pad[0x2C];
    obj010Init_Props *unk2C;
} obj010Init_Holder;
typedef struct obj010Init_Info {
    u8 pad[0x10];
    s32 unk10;
} obj010Init_Info;
typedef struct obj010Init_Struct {
    u8 pad0[0x24];
    obj010Init_Holder *unk24;
    u8 pad28[4];
    u32 unk2C;
    u8 pad30[8];
    obj010Init_Info *unk38;
} obj010Init_Struct;

extern u8 D_8017B1F8[];
extern u8 D_8017B0A8[];
extern f32 D_801CEAC4;
extern f32 D_801CEAC8;
#define obj010Kind0MoveIn obj010Kind0MoveIn__decl316
extern u8 obj010Kind0MoveIn[];
#define obj010Kind1MoveIn obj010Kind1MoveIn__decl318
extern u8 obj010Kind1MoveIn[];
void obj010Kind2Idle(s32 arg0, s32 arg1);

void obj010Init(obj010Init_Struct *arg0, obj010Init_Holder **arg1) {
    s32 t;
    f32 k;
    dobjCreate(arg0, gNdataModelDobjDesc);
    gobjCollectDobjs(arg0);
    objSetDobjFromPlacement(arg0, 0);
    k = (0.009999999776482582f);
    arg0->unk2C |= 0x20;
    (*arg1)->unk2C->unk18 = k;
    (*arg1)->unk2C->unk1C = k;
    (*arg1)->unk2C->unk20 = k;
    t = arg0->unk38->unk10;
    if (t == 0) goto c0;
    if (t == 1) goto c1;
    if (t != 2) return;
    goto c2;
c0:
    (*arg1)->unk2C->unk30 = (u32)D_8017B1F8 | 0x40000000;
    (*arg1)->unk2C->unk24 |= 0x5000;
    gobjSetMidProc((s32)arg0, obj010Kind0MoveIn);
    arg0->unk24->unk2C->unk4 = 0.0f;
    arg0->unk24->unk2C->unk8 = 13.0f;
    arg0->unk24->unk2C->unkC = -37.0f;
    arg0->unk24->unk2C->unk12 = 0x800;
    return;
c1:
    gobjSetMidProc((s32)arg0, obj010Kind1MoveIn);
    arg0->unk24->unk2C->unk4 = 0.0f;
    arg0->unk24->unk2C->unk8 = -13.0f;
    arg0->unk24->unk2C->unkC = -37.0f;
    arg0->unk24->unk2C->unk12 = -0x800;
    return;
c2:
    k = (0.10000000149011612f);
    (*arg1)->unk2C->unk18 = k;
    (*arg1)->unk2C->unk1C = k;
    (*arg1)->unk2C->unk20 = k;
    (*arg1)->unk2C->unk30 = (u32)D_8017B0A8 | 0x40000000;
    gobjSetMidProc((s32)arg0, obj010Kind2Idle);
    arg0->unk24->unk2C->unk4 = 10.0f;
    arg0->unk24->unk2C->unk8 = -30.0f;
    arg0->unk24->unk2C->unkC = 470.0f;
    arg0->unk24->unk2C->unk12 = 0x1000;
}
#undef obj010Kind1MoveIn
#undef obj010Kind0MoveIn
#undef obj010Kind2Idle

#define D_801CEACC D_801CEACC__obj010Kind0MoveIn
#define objSetVelToPoint objSetVelToPoint__obj010Kind0MoveIn
#define obj010Kind0Turn obj010Kind0Turn__obj010Kind0MoveIn


extern f32 D_801CEACC;
extern s32 objSetVelToPoint(void *, f32, f32, f32, f32);
void obj010Kind0Turn();

typedef struct obj010Kind0MoveIn_Inner {
    u8 pad[0x12];
    s16 unk12;
    u8 pad2[0x4C - 0x14];
    s8 unk4C;
    s8 unk4D;
    s8 unk4E;
    s8 unk4F;
} obj010Kind0MoveIn_Inner;

typedef struct obj010Kind0MoveIn_Mid {
    u8 pad[0x2C];
    obj010Kind0MoveIn_Inner *unk2C;
} obj010Kind0MoveIn_Mid;

typedef struct obj010Kind0MoveIn_Arg0 {
    u8 pad[0x24];
    obj010Kind0MoveIn_Mid *unk24;
    u8 pad28[0x90 - 0x28];
    f32 unk90;
} obj010Kind0MoveIn_Arg0;

#undef objSetVelToPoint
#undef obj010Kind0Turn
#define objSetVelToPoint objSetVelToPoint__obj010Kind0MoveIn_060f45b4
#define obj010Kind0MoveIn_Arg0 obj010Kind0MoveIn_Arg0__obj010Kind0MoveIn_060f45b4
#define obj010Kind0MoveIn_Inner obj010Kind0MoveIn_Inner__obj010Kind0MoveIn_060f45b4
#define obj010Kind0MoveIn_Mid obj010Kind0MoveIn_Mid__obj010Kind0MoveIn_060f45b4
#define obj010Kind0Turn obj010Kind0Turn__obj010Kind0MoveIn_060f45b4
extern s32 objSetVelToPoint(void *, f32, f32, f32, f32);
void obj010Kind0Turn();

typedef struct obj010Kind0MoveIn_Inner {
    u8 pad[0x12];
    s16 unk12;
    u8 pad2[0x4C - 0x14];
    s8 unk4C;
    s8 unk4D;
    s8 unk4E;
    s8 unk4F;
} obj010Kind0MoveIn_Inner;

typedef struct obj010Kind0MoveIn_Mid {
    u8 pad[0x2C];
    obj010Kind0MoveIn_Inner *unk2C;
} obj010Kind0MoveIn_Mid;

typedef struct obj010Kind0MoveIn_Arg0 {
    u8 pad[0x24];
    obj010Kind0MoveIn_Mid *unk24;
    u8 pad28[0x90 - 0x28];
    f32 unk90;
} obj010Kind0MoveIn_Arg0;

void obj010Kind0MoveIn(void *arg0, void **arg1) {
    obj010Kind0MoveIn_Inner *inner;
    s16 v;

    inner = ((obj010Kind0MoveIn_Arg0 *) arg0)->unk24->unk2C;
    v = inner->unk12;
    if ((v & 0x1FFF) != 0x1000) {
        inner->unk12 = v + 0x10;
    }
    ((obj010Kind0MoveIn_Mid *) (*arg1))->unk2C->unk4C =
        (s8) ((s32) ((obj010Kind0MoveIn_Arg0 *) arg0)->unk90 % 128);
    ((obj010Kind0MoveIn_Mid *) (*arg1))->unk2C->unk4D = 0;
    ((obj010Kind0MoveIn_Mid *) (*arg1))->unk2C->unk4E =
        (s8) ((s32) ((obj010Kind0MoveIn_Arg0 *) arg0)->unk90 % 128);
    ((obj010Kind0MoveIn_Mid *) (*arg1))->unk2C->unk4F = 0;
    ((obj010Kind0MoveIn_Arg0 *) arg0)->unk90 =
        (f32) ((f64) ((obj010Kind0MoveIn_Arg0 *) arg0)->unk90 + 0.5);
    if (objSetVelToPoint(arg0, 0.0f, 3.0f, -20.0f, (0.14f)) == 0) {
        gobjSetMidProc((s32) arg0, (void *) obj010Kind0Turn);
    }
}
#undef objSetVelToPoint
#undef obj010Kind0MoveIn_Arg0
#undef obj010Kind0MoveIn_Inner
#undef obj010Kind0MoveIn_Mid
#undef obj010Kind0Turn
#define objSetVelToPoint objSetVelToPoint__obj010Kind0MoveIn
#define obj010Kind0Turn obj010Kind0Turn__obj010Kind0MoveIn
#undef D_801CEACC
#undef objSetVelToPoint
#undef obj010Kind0Turn


void obj010Kind0Turn(u8 *arg0, u8 **arg1) {
    u8 *temp_v0;
    s16 temp_v1;

    temp_v0 = *(u8 **)(*(u8 **)(arg0 + 0x24) + 0x2C);
    temp_v1 = *(s16 *)(temp_v0 + 0x12);
    if ((temp_v1 & 0x1FFF) != 0x1000) {
        *(s16 *)(temp_v0 + 0x12) = temp_v1 + 0x10;
    }
    *(s8 *)(*(u8 **)(*arg1 + 0x2C) + 0x4C) = (s8) ((s32) *(f32 *)(arg0 + 0x90) % 128);
    *(s8 *)(*(u8 **)(*arg1 + 0x2C) + 0x4E) = (s8) ((s32) *(f32 *)(arg0 + 0x90) % 128);
    *(f32 *)(arg0 + 0x90) = (f32) ((f64) *(f32 *)(arg0 + 0x90) + 0.5);
}

#define D_801C0AF8 D_801C0AF8__obj010Kind1MoveIn
#define D_801CEAD0 D_801CEAD0__obj010Kind1MoveIn
#define objSetVelToPoint objSetVelToPoint__obj010Kind1MoveIn

typedef struct obj010Kind1MoveIn_StructInner {
    u8 pad[0x12];
    s16 unk12;
} obj010Kind1MoveIn_StructInner;
typedef struct obj010Kind1MoveIn_StructMid {
    u8 pad[0x2C];
    obj010Kind1MoveIn_StructInner *unk2C;
} obj010Kind1MoveIn_StructMid;
typedef struct obj010Kind1MoveIn_StructArg0 {
    u8 pad[0x24];
    obj010Kind1MoveIn_StructMid *unk24;
} obj010Kind1MoveIn_StructArg0;
extern s32 objSetVelToPoint(void *, f32, f32, f32, f32);
extern f32 D_801CEAD0;
extern u8 D_801C0AF8[];

#undef D_801C0AF8
#undef objSetVelToPoint
#define D_801C0AF8 D_801C0AF8__obj010Kind1MoveIn_2e8d8d59
#define objSetVelToPoint objSetVelToPoint__obj010Kind1MoveIn_2e8d8d59
#define obj010Kind1MoveIn_StructArg0 obj010Kind1MoveIn_StructArg0__obj010Kind1MoveIn_2e8d8d59
#define obj010Kind1MoveIn_StructInner obj010Kind1MoveIn_StructInner__obj010Kind1MoveIn_2e8d8d59
#define obj010Kind1MoveIn_StructMid obj010Kind1MoveIn_StructMid__obj010Kind1MoveIn_2e8d8d59

typedef struct obj010Kind1MoveIn_StructInner {
    u8 pad[0x12];
    s16 unk12;
} obj010Kind1MoveIn_StructInner;
typedef struct obj010Kind1MoveIn_StructMid {
    u8 pad[0x2C];
    obj010Kind1MoveIn_StructInner *unk2C;
} obj010Kind1MoveIn_StructMid;
typedef struct obj010Kind1MoveIn_StructArg0 {
    u8 pad[0x24];
    obj010Kind1MoveIn_StructMid *unk24;
} obj010Kind1MoveIn_StructArg0;
extern s32 objSetVelToPoint(void *, f32, f32, f32, f32);
extern u8 D_801C0AF8[];

void obj010Kind1MoveIn(obj010Kind1MoveIn_StructArg0 *arg0, s32 arg1) {
    obj010Kind1MoveIn_StructInner *p = arg0->unk24->unk2C;
    if ((p->unk12 & 0x1FFF) != 0x1000) {
        p->unk12 -= 0x10;
    }
    if (objSetVelToPoint(arg0, 0.0f, -3.0f, -20.0f, (0.14f)) == 0) {
        gobjSetMidProc((s32)arg0, D_801C0AF8);
    }
}
#undef D_801C0AF8
#undef objSetVelToPoint
#undef obj010Kind1MoveIn_StructArg0
#undef obj010Kind1MoveIn_StructInner
#undef obj010Kind1MoveIn_StructMid
#define D_801C0AF8 D_801C0AF8__obj010Kind1MoveIn
#define objSetVelToPoint objSetVelToPoint__obj010Kind1MoveIn
#undef D_801C0AF8
#undef D_801CEAD0
#undef objSetVelToPoint


typedef struct obj010Kind1Turn_StructInner {
    u8 pad[0x12];
    s16 unk12;
} obj010Kind1Turn_StructInner;

typedef struct obj010Kind1Turn_StructMid {
    u8 pad[0x2C];
    obj010Kind1Turn_StructInner *unk2C;
} obj010Kind1Turn_StructMid;

typedef struct obj010Kind1Turn_StructArg0 {
    u8 pad[0x24];
    obj010Kind1Turn_StructMid *unk24;
} obj010Kind1Turn_StructArg0;

void obj010Kind1Turn(obj010Kind1Turn_StructArg0 *arg0, s32 arg1) {
    obj010Kind1Turn_StructInner *temp_v0;
    s16 temp_v1;

    temp_v0 = arg0->unk24->unk2C;
    temp_v1 = temp_v0->unk12;
    if ((temp_v1 & 0x1FFF) != 0x1000) {
        temp_v0->unk12 = temp_v1 - 0x10;
    }
}


void obj010Kind2Idle(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}





/* hh-owned-pool debugMenuMain 801CE9E8 801CEA84 */
/* hh-owned-pool obj006Main 801CEA90 801CEAC0 */
/* hh-owned-pool obj007Init 801CEAC0 801CEAC4 */
/* hh-owned-pool obj010Init 801CEAC4 801CEACC */
/* hh-owned-pool obj010Kind0MoveIn 801CEACC 801CEAD0 */
/* hh-owned-pool obj010Kind1MoveIn 801CEAD0 801CEAD4 */

/* Readonly diagnostics, formerly D_801CE9E0.s. */
const u8 D_801CE9E0[0x8] =
    "ler. \000\000";
/* hh-placed-function obj006Init */
