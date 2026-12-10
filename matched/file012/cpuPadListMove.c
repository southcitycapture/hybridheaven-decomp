#include "common.h"
extern void gobjSetMidProc(void *, s32);
typedef struct {
    u8 unk0;
    u8 pad1[3];
    void *unk4;
} cpuPadListCell_Entry;
typedef struct {
    u8 unk0;
    u8 pad1[3];
    cpuPadListCell_Entry e[1];
} cpuPadListCell_Struct;
void cpuPadListCell(cpuPadListCell_Struct *arg0, u16 arg1, s8 *arg2, s8 *arg3);
extern void cpuPadPressA();


struct cpuPadListMove_Struct_B { u8 pad[0xA1]; u8 unkA1; u8 pad2[3]; u8 unkA5; };
struct cpuPadListMove_Struct_C { u8 pad[0xC]; s16 unkC; };
struct cpuPadListMove_Struct {
    u8 pad0[0x2C];
    struct cpuPadListMove_Struct_B *unk2C;
    u8 pad30[4];
    struct cpuPadListMove_Struct_C *unk34;
    u8 pad38[0x3E - 0x38];
    u16 unk3E;
    u8 pad40[2];
    u8 unk42;
    u8 pad43;
    s32 unk44;
};

void cpuPadListMove(struct cpuPadListMove_Struct *arg0, s32 arg1) {
    struct cpuPadListMove_Struct_B *b = arg0->unk2C;
    struct cpuPadListMove_Struct_C *c = arg0->unk34;
    u8 *p = &arg0->unk42;
    s32 s = arg0->unk44;
    u16 h = arg0->unk3E;
    u8 sp2D;
    u8 sp2C;
    u8 sp2B;
    u8 sp2A;

    sp2D = b->unkA5;
    sp2C = b->unkA1;
    arg0->unk42 = arg0->unk42 + 1;
    if (arg0->unk42 >= 0x15) {
        *p = 0;
        cpuPadListCell((cpuPadListCell_Struct *)s, h, (s8 *)&sp2B, (s8 *)&sp2A);
        if (sp2C != sp2B) {
            c->unkC = 0x100;
            return;
        }
        if (sp2D != sp2A) {
            *p = 0xA;
            if (sp2D < sp2A) {
                c->unkC = 0x400;
                return;
            }
            c->unkC = 0x800;
            return;
        }
        gobjSetMidProc((s32)arg0, (void *)cpuPadPressA);
    }
}
