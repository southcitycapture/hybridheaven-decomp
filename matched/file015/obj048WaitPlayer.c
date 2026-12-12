#include "common.h"

extern u8 gGameWork[];
extern u8 D_80258050[];
extern u8 D_8025808C[];
extern s32 D_801BBCD0;
typedef struct obj048WaitPlayer_Struct { u8 pad0[4]; f32 unk4; u8 pad1[4]; f32 unkC; u8 pad2[2]; u16 unk12; } obj048WaitPlayer_Struct;
typedef struct obj048WaitPlayer_Node { u8 pad0[0x2C]; obj048WaitPlayer_Struct *unk2C; } obj048WaitPlayer_Node;
#define F80240C00_N (*(obj048WaitPlayer_Node **)&D_801BBCD0)->unk2C
extern void gobjSetMidProc(void *, void *);
extern s16 mathAtan2Tbl13(f32, f32);
extern s32 camera_changeEX(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 evtFlagTest(s32);
extern void func_801C3B10(s32);
extern void func_801C3B2C(s32);
extern s32 func_801C3D20(f32, f32, f32);
typedef struct obj048WaitPlayer_Inner { u8 pad0[0x40]; f32 unk40; u8 pad1[4]; f32 unk48; } obj048WaitPlayer_Inner;
typedef struct obj048WaitPlayer_Outer { u8 pad0[0xDC]; obj048WaitPlayer_Inner *unkDC; } obj048WaitPlayer_Outer;
typedef struct obj048WaitPlayer_Struct2 { u8 pad0[0x3C]; u16 unk3C; u8 pad3E[0x5E]; s16 unk9C; } obj048WaitPlayer_Struct2;
extern u8 obj048CamIntro[];
void obj048ShortIntro(struct obj048ShortIntro_StructArg *arg0, s32 arg1);
void obj048WaitPlayer(obj048WaitPlayer_Struct2 *arg0, s32 arg1) {
    if (func_801C3D20(50.0f, 455.0f, 8.0f) != 0) {
        (*(obj048WaitPlayer_Outer *)&gGameWork).unkDC->unk40 = 0.0f;
        (*(obj048WaitPlayer_Outer *)&gGameWork).unkDC->unk48 = 0.0f;
        func_801C3B2C(2);
        func_801C3B10(1);
        if (evtFlagTest(0x6F) != 0) {
            camera_changeEX(D_80258050, 0xED, arg0, 0, 1, 0.0f, 45.2999992f, 17.6000004f, 465.600006f, 0.0f, 50.2999992f, 16.2000008f, 450.0f, 0.0f, 35.0f, -1, -1);
            arg0->unk3C = 0;
            gobjSetMidProc(arg0, obj048ShortIntro);
        } else {
            camera_changeEX(D_8025808C, 0xF6, arg0, 0, 1, 0.0f, 21.0f, 17.7000008f, 523.799988f, 0.0f, 48.5f, 16.5f, 458.100006f, 0.0f, 35.0f, -1, -1);
            F80240C00_N->unk12 = mathAtan2Tbl13(50.0f - F80240C00_N->unk4, 444.0f - F80240C00_N->unkC);
            arg0->unk3C = 0;
            arg0->unk9C = 0;
            gobjSetMidProc(arg0, obj048CamIntro);
        }
    }
}
