#include "common.h"
typedef struct playerRequest7Stand_StructInner {
    u8 pad0[0x78];
    s16 unk78;
} playerRequest7Stand_StructInner;
#define playerRequest7Stand_StructInner struct playerRequest7Stand_Sub
struct playerRequest7Stand_Sub {
    u8 pad[0x78];
    s16 unk78;
};
struct playerRequest7Stand_Obj {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x10];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad2[0x10];
    struct playerRequest7Stand_Sub *unk5C;
};
typedef struct playerRequest3Init_StructB00 {
    s32 unk0;
    s16 unk4;
    u16 unk6;
    f32 unk8;
} playerRequest3Init_StructB00;

#undef playerRequest7Stand_StructInner
extern void gobjSetMidProc();
extern playerRequest3Init_StructB00 D_801E0B00;
extern s32 func_80010550();
extern void playerRequest7Run(void *arg0, s32 arg1);

void playerRequest7Stand(struct playerRequest7Stand_Obj *arg0, s32 arg1) {
    struct playerRequest7Stand_Sub *temp_a1;

    temp_a1 = arg0->unk5C;
    arg0->unk2C &= ~0x80;
    arg0->unk2C |= 0x20;
    arg0->unk44 = 0.0f;
    arg0->unk40 = 0.0f;
    arg0->unk48 = 0.0f;
    D_801E0B00.unk0 = 0x01680041;
    D_801E0B00.unk4 = 0;
    D_801E0B00.unk6 = 0x1100;
    D_801E0B00.unk8 = 1.0f;
    temp_a1->unk78 = 1;
    func_80010550(arg1, temp_a1, arg0, arg1);
    gobjSetMidProc(arg0, &playerRequest7Run);
}
