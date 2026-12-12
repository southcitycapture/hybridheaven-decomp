#include "common.h"

extern void gobjSetMidProc(void *, void *);
extern void sndPlay2(s32);
extern void objSetDobjKindModel(void *, s32, s32, s32);
extern s32 evtFlagTest(s32);
typedef struct obj031Main_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
} obj031Main_StructC;
typedef struct obj031Main_StructB {
    u8 pad0[0x30];
    obj031Main_StructC *unk30;
} obj031Main_StructB;
typedef struct obj031Main_StructA {
    u8 pad0[0x24];
    obj031Main_StructB *unk24;
    u8 pad1[0x94 - 0x28];
    s16 unk94;
} obj031Main_StructA;
extern void obj031Rise();
void obj031Main(obj031Main_StructA *arg0, s32 arg1) {
    if (evtFlagTest(0x47) != 0) {
        objSetDobjKindModel(arg0, 0, 0x23B, 0);
        arg0->unk24->unk30->unk4 = 36.7000008f;
        arg0->unk24->unk30->unk8 = (-60.7999992f);
        arg0->unk24->unk30->unkC = (-471.100006f);
        arg0->unk24->unk30->unk10 = 1;
        arg0->unk24->unk30->unk12 = -1;
        arg0->unk94 = 0x12C;
        sndPlay2(0x141);
        gobjSetMidProc(arg0, obj031Rise);
    }
}
