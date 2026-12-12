#include "common.h"

extern u8 D_80164F40[];
extern void gobjSetMidProc(s32, void *);
extern void *func_80005F6C(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void func_8012C89C(s32, s32, s32, s32);
typedef struct obj070ChildDInit_Struct2 {
    s32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
} obj070ChildDInit_Struct2;
typedef struct obj070ChildDInit_Struct1 {
    u8 pad0[0x30];
    obj070ChildDInit_Struct2 *unk30;
} obj070ChildDInit_Struct1;
typedef struct obj070ChildDInit_Struct0 {
    obj070ChildDInit_Struct1 *unk0;
    obj070ChildDInit_Struct1 *unk4;
} obj070ChildDInit_Struct0;
extern void obj070ChildDWait();
void obj070ChildDInit(s32 arg0, obj070ChildDInit_Struct0 *arg1) {
    func_80005F6C(arg0, D_80164F40);
    func_80005F6C(arg0, D_80164F40);
    gobjCollectDobjs(arg0);
    func_8012C89C(arg0, 0, 0x3C8, 2);
    arg1->unk0->unk30->unk4 = 50.0f;
    arg1->unk0->unk30->unk8 = 397.0f;
    arg1->unk0->unk30->unkC = -20.0f;
    func_8012C89C(arg0, 1, 0x3C8, 3);
    arg1->unk4->unk30->unk4 = 50.0f;
    arg1->unk4->unk30->unk8 = 397.0f;
    arg1->unk4->unk30->unkC = 20.0f;
    gobjSetMidProc(arg0, obj070ChildDWait);
}
