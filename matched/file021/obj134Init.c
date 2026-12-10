#include "context.h"

void func_8012C89C(void *, s32, s32, s32);
extern void func_8001F74C();
extern void gobjSetMidProc(s32, void *);
extern void *func_80005F6C(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void dobjSetPriority(void *, u32);
struct obj134Init_Struct16 { s32 a, b, c, d; };
struct obj134Init_Inner {
    u8 pad0[0x24];
    u32 unk24;
    u8 pad1[0x30 - 0x28];
    u32 unk30;
    u8 pad2[0x4B - 0x34];
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
};
struct obj134Init_Outer {
    u8 pad0[0x30];
    struct obj134Init_Inner *unk30;
};
struct obj134Init_Sub { u8 pad[0x10]; u32 unk10; };
struct obj134Init_Arg { u8 pad[0x38]; struct obj134Init_Sub *unk38; };
struct obj134Init_Glob { u8 pad[0x63]; u8 unk63; };

extern struct obj134Init_Glob *D_801BBCCC;
extern u8 D_80250FA0[];
extern void func_8012D918(void *, s32, s32, s32, s32);
extern void func_80020744(s32);
extern void obj134Main();

void obj134Init(struct obj134Init_Arg *arg0, struct obj134Init_Outer **arg1) {
    struct obj134Init_Struct16 sp28;

    if (D_801BBCCC->unk63 != 0) {
        func_8001F74C();
        sp28 = *(struct obj134Init_Struct16 *)D_80164F40;
        *(u32 *)((u8 *)&sp28 + 4) = 0x80000600;
        func_80005F6C(arg0, &sp28);
        gobjCollectDobjs(arg0);
        if ((arg0->unk38->unk10 >> 24) != 0) {
            func_8012C89C(arg0, 0, 0x501, 7);
            func_8012D918(arg0, 0x501, 4, 0, 0);
        } else {
            func_8012C89C(arg0, 0, 0x501, 6);
            func_8012D918(arg0, 0x500, 3, 0, 0);
        }
        (*arg1)->unk30->unk30 = (u32)D_80250FA0 | 0x40000000;
        (*arg1)->unk30->unk24 |= 0x4100;
        (*arg1)->unk30->unk4B = 0xDC;
        (*arg1)->unk30->unk4C = 0;
        (*arg1)->unk30->unk4D = 0;
        (*arg1)->unk30->unk4E = 0xFF;
        (*arg1)->unk30->unk4F = 0xFF;
        if ((arg0->unk38->unk10 >> 24) != 0) {
            func_80020744(0x6BB);
        }
        dobjSetPriority(*arg1, 0x80000400);
        gobjSetMidProc((s32)arg0, obj134Main);
    }
}
