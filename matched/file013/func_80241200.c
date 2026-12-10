#include "common.h"
extern void func_80020744(s32);
extern void func_80133980(s32);
extern void gobjSetMidProc(void *, void *);
struct func_80241264_Struct;
void func_80241264(struct func_80241264_Struct *arg0, s32 arg1);

struct func_80241200_Sub {
    u8 pad0[0x12];
    s16 unk12;
};

struct func_80241200_Node {
    u8 pad0[0x30];
    struct func_80241200_Sub *unk30;
};

struct func_80241200_Outer {
    u8 pad0[4];
    struct func_80241200_Node *unk4;
};

struct func_80241200_Obj {
    u8 pad0[0x90];
    s16 unk90;
};

void func_80241200(struct func_80241200_Obj *arg0, struct func_80241200_Outer *arg1)
{
    arg1->unk4->unk30->unk12 += 0x40;
    if (arg0->unk90--) {
        return;
    }
    func_80020744(0x1C5);
    func_80133980(2);
    gobjSetMidProc(arg0, func_80241264);
}
