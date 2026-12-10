#include "context.h"
extern void func_801264D4(void *, s32, f32, f32, f32, s32);
void obj020Main(u8 *arg0, void *arg1);
struct obj020Init_Self { u8 pad[0x2C]; s32 unk2C; };
extern u8 D_80164F40[];
void obj020Init(struct obj020Init_Self *arg0, struct obj019Part0Rise_Outer **arg1) {
    struct obj019Part0Rise_Inner *t;
    func_80005F6C(arg0, D_80164F40);
    func_80005F6C(arg0, D_80164F40);
    gobjCollectDobjs(arg0);
    func_801264D4(arg0, 0, 676.3f, 0.0f, (334.8f), 0);
    func_801264D4(arg0, 1, 676.3f, 0.0f, (334.8f), 0);
    arg0->unk2C |= 0x20;
    func_8012C89C(arg0, 0, 0x80, 0);
    func_8012C89C(arg0, 1, 0x80, 2);
    t = (*arg1)->unk30;
    t->unk8 = t->unk8 + 1.0;
    gobjSetMidProc(arg0, (void *)obj020Main);
}
