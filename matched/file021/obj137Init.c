#include "common.h"

extern u8 D_80164F40[];
extern u8 D_80250FA0[];
extern void gobjSetMidProc(s32, void *);
extern void *func_80005F6C(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void func_8001F74C();
extern s32 func_80126CC0(s32, void *);
extern void func_80126EAC();
extern void func_8012C89C(void *, s32, s32, s32);
extern void func_8012D918(void *, s32, s32, s32, s32);
extern s32 func_80133A24(s32 arg0);
typedef struct obj137Init_Arg0 {
    u8 pad0[0x9C];
    f32 unk9C;
} obj137Init_Arg0;
typedef struct obj137Init_Copy {
    s32 w[4];
} obj137Init_Copy;
typedef struct obj137Init_Inner {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad1[0x30 - 0x28];
    s32 unk30;
    u8 pad2[0x4B - 0x34];
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} obj137Init_Inner;
typedef struct obj137Init_Outer {
    u8 pad0[0x30];
    obj137Init_Inner *unk30;
} obj137Init_Outer;
extern void obj137WaitFlag1A6();
extern void obj137AtBottom();
void obj137Init(obj137Init_Arg0 *arg0, obj137Init_Outer **arg1) {
    obj137Init_Copy sp28;

    if (func_80126CC0((s32) arg0, func_80126EAC) != 0) {
        func_8001F74C(arg0);
        sp28 = *(obj137Init_Copy *) D_80164F40;
        sp28.w[1] = 0x80000600;
        func_80005F6C(arg0, &sp28);
        gobjCollectDobjs(arg0);
        func_8012C89C(arg0, 0, 0x502, 2);
        func_8012D918(arg0, 0x500, 4, 0, 0);
        (*arg1)->unk30->unk24 = (*arg1)->unk30->unk24 | 0x4100;
        (*arg1)->unk30->unk30 = (s32) D_80250FA0 | 0x40000000;
        (*arg1)->unk30->unk4B = 0x80;
        (*arg1)->unk30->unk4C = 0;
        (*arg1)->unk30->unk4D = 0;
        (*arg1)->unk30->unk4E = 0xFF;
        (*arg1)->unk30->unk4F = 0xFF;
        arg0->unk9C = 0.246000007f;
        if (func_80133A24(0x1A6) != 0) {
            gobjSetMidProc((s32) arg0, obj137AtBottom);
            return;
        }
        gobjSetMidProc((s32) arg0, obj137WaitFlag1A6);
    }
}
