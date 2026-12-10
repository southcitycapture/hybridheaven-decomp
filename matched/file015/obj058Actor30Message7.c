#include "common.h"
extern void gobjSetMidProc(void *, void *);
extern s32 func_80010550(s32, s32, s32);
extern void func_800179B0(void *);
extern s32 func_8013A1B4();
void obj058Actor30CueEnd(void *arg0, void *arg1);
struct obj058Actor57Place_StructTriple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};


typedef struct obj058Actor30Message7_Struct {
    u8 pad0[0x5C];
    s32 unk5C;
    u8 pad1[0x30];
    u16 unk90;
} obj058Actor30Message7_Struct;

extern struct obj058Actor57Place_StructTriple D_80252110;
extern u8 D_80252378[];

void obj058Actor30Message7(obj058Actor30Message7_Struct *arg0, s32 arg1)
{
    s32 temp_a2;
    s32 ready;
    temp_a2 = arg0->unk5C;
    ready = (arg0->unk90++) >= 0x1E;
    if (ready && func_80010550(arg1, temp_a2 & 0xFFFFFFFF, temp_a2)) {
        func_8013A1B4(arg1, D_80252110, 0xFFFFFF);
        func_800179B0(D_80252378);
        gobjSetMidProc(arg0, obj058Actor30CueEnd);
    }
}
