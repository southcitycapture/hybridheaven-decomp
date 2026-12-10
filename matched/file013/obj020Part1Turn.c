#include "common.h"
extern void func_80020744(s32);
extern void func_80133980(s32);
extern void gobjSetMidProc(void *, void *);
struct obj020WaitFlag3_Struct;
void obj020WaitFlag3(struct obj020WaitFlag3_Struct *arg0, s32 arg1);

struct obj020Part1Turn_Sub {
    u8 pad0[0x12];
    s16 unk12;
};

struct obj020Part1Turn_Node {
    u8 pad0[0x30];
    struct obj020Part1Turn_Sub *unk30;
};

struct obj020Part1Turn_Outer {
    u8 pad0[4];
    struct obj020Part1Turn_Node *unk4;
};

struct obj020Part1Turn_Obj {
    u8 pad0[0x90];
    s16 unk90;
};

void obj020Part1Turn(struct obj020Part1Turn_Obj *arg0, struct obj020Part1Turn_Outer *arg1)
{
    arg1->unk4->unk30->unk12 += 0x40;
    if (arg0->unk90--) {
        return;
    }
    func_80020744(0x1C5);
    func_80133980(2);
    gobjSetMidProc(arg0, obj020WaitFlag3);
}
