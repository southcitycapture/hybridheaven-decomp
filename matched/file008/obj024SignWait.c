#include "common.h"
typedef struct obj024PanelStartUse_StructBBBF0 {
    u8 pad0[0xF00];
    s16 unkF00;
    u8 pad1[0x6];
    f32 unkF08;
    u8 pad2[0x4];
    s32 unkF10;
} obj024PanelStartUse_StructBBBF0;
extern obj024PanelStartUse_StructBBBF0 D_801BBBF0;
void gobjSetMidProc(void *arg0, void *arg1);
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
typedef struct obj024PanelReady_StructInner {
    u8 pad0[0x10];
    u32 unk10;
} obj024PanelReady_StructInner;
typedef struct obj024PanelReady_Struct {
    u8 pad0[0x38];
    obj024PanelReady_StructInner *unk38;
} obj024PanelReady_Struct;

typedef struct obj024SignWait_Inner {
    u8 pad0[0x4];
    f32 unk4;
    u8 pad1[0x4];
    f32 unkC;
    u8 pad2[0x2];
    s16 unk12;
} obj024SignWait_Inner;
typedef struct obj024SignWait_Mid {
    u8 pad0[0x30];
    obj024SignWait_Inner *unk30;
} obj024SignWait_Mid;
typedef struct obj024SignWait_Struct {
    u8 pad0[0x24];
    obj024SignWait_Mid *unk24;
    u8 pad1[0x10];
    obj024PanelReady_StructInner *unk38;
} obj024SignWait_Struct;
typedef struct obj024SignWait_Bss {
    u8 pad0[0x192];
    s16 unk192;
    u8 pad1[4];
    f32 unk198;
    u8 pad2[4];
    f32 unk1A0;
    u8 pad3[0xF00 - 0x1A4];
    s16 unkF00;
    u8 pad4[2];
    f32 unkF04;
    f32 unkF08;
    s16 unkF0C;
    u8 pad5[2];
    s32 unkF10;
    f32 unkF14;
    f32 unkF18;
} obj024SignWait_Bss;
#define B ((obj024SignWait_Bss *)&D_801BBBF0)

extern s32 D_801268F4(s32);
extern s32 D_80135E60(void *, f32, s32, f32);
void obj024SignReady(obj024PanelReady_Struct *arg0, s32 arg1);

void obj024SignWait(obj024SignWait_Struct *arg0, s32 arg1) {
    if (D_80135E60(arg0, (f32)((arg0->unk38->unk10 >> 16) & 0xFF), 0, 0.0f) != 0) {
        D_801268F4(0);
        B->unk192 = 5;
        B->unk198 = func_8001EAD0(arg0->unk24->unk30->unk12) * 20.0f + arg0->unk24->unk30->unk4;
        B->unk1A0 = func_8001EB64(arg0->unk24->unk30->unk12) * 20.0f + arg0->unk24->unk30->unkC;
        B->unkF14 = arg0->unk24->unk30->unk4;
        B->unkF18 = arg0->unk24->unk30->unkC;
        B->unkF04 = 0.3f;
        B->unkF08 = 1.0f;
        B->unkF10 = 0x0168003E;
        B->unkF0C = 0;
        B->unkF00 = 0x1100;
        gobjSetMidProc(arg0, obj024SignReady);
    }
}
