#include "common.h"
extern void gobjSetMidProc(void *arg0, s32 arg1);
extern void func_801CBD70(void);
typedef struct func_801CE5B0_Struct {
    u8 pad[0x94];
    u8 unk94;
} func_801CE5B0_Struct;
void func_801CE5B0(func_801CE5B0_Struct *arg0, s32 *arg1);
typedef struct func_801D01DC_StructC { u8 pad0[0x4C]; u16 unk4C; } func_801D01DC_StructC;
typedef struct func_801D01DC_Struct {
    u8 pad0[0xC]; func_801D01DC_StructC *unkC;
    u8 pad10[0x50]; f32 unk60;
    u8 pad64[0x14]; u8 unk78; u8 unk79; u8 unk7A;
    u8 pad7B[0x15]; u16 unk90; u16 unk92; u8 unk94;
} func_801D01DC_Struct;
typedef struct func_801D01DC_StructF { u8 pad0[0x18]; f32 unk18; f32 unk1C; f32 unk20; u8 pad24[0x27]; u8 unk4B; } func_801D01DC_StructF;
typedef struct func_801D01DC_StructE { u8 pad0[0x30]; struct func_801D01DC_StructF *unk30; u8 pad34[0x17]; u8 unk4B; } func_801D01DC_StructE;
void func_801D01DC(func_801D01DC_Struct *arg0, func_801D01DC_StructE **arg1);


typedef struct func_801D0164_StructInner {
    u8 pad0[0x4C];
    u16 unk4C;
} func_801D0164_StructInner;

typedef struct func_801D0164_Struct {
    u8 pad0[0xC];
    func_801D0164_StructInner *unkC;
    u8 pad10[0x80];
    u16 unk90;
    u16 unk92;
} func_801D0164_Struct;

void func_801D0164(func_801D0164_Struct *arg0, s32 arg1)
{
    s32 count;
    s32 exceeded;
    if (arg0->unkC->unk4C & 0x8000) {
        func_801CBD70();
        func_801CE5B0((func_801CE5B0_Struct *)arg0, (s32 *)arg1);
        return;
    }
    count = arg0->unk92;
    exceeded = (arg0->unk90 << 1) < count;
    arg0->unk92 = count + 1;
    if (exceeded) {
        arg0->unk92 = 0;
        gobjSetMidProc(arg0, (s32)func_801D01DC);
    }
}
