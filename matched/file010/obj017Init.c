#include "common.h"

typedef struct obj017Init_Struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x6];
    u16 unk36;
    u8 pad2[0x3C];
    s32 unk74;
} obj017Init_Struct;

typedef struct obj017Init_Inner {
    u32 unk0;
    u32 unk4;
} obj017Init_Inner;

typedef struct obj017Init_Entry {
    u16 *unk0;
    obj017Init_Inner *unk4;
} obj017Init_Entry;

extern s32 resSegToAddr(u16, s32);
extern void gobjSetMidProc(s32, void *);
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void func_8012636C(s32, s32);
extern void func_8012C784(void *, s32, s32);
extern u8 D_80164F40[];
extern obj017Init_Entry *gKindTable[];
extern void obj017Main(s32 arg0, s32 arg1);

void obj017Init(obj017Init_Struct *arg0, s32 arg1) {
    obj017Init_Entry *temp_v0;

    dobjCreate(arg0, D_80164F40);
    gobjCollectDobjs(arg0);
    arg0->unk2C = arg0->unk2C | 0x800;
    func_8012636C(arg0, 0);
    func_8012C784(arg0, 0, 0);
    temp_v0 = gKindTable[arg0->unk36];
    arg0->unk74 = resSegToAddr(*temp_v0->unk0, temp_v0->unk4->unk4);
    gobjSetMidProc(arg0, obj017Main);
}
