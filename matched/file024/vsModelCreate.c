#include "common.h"
extern u8 D_801CFDA8[];
extern void (*D_801CCB04)(void *, s32, u8);


typedef struct vsModelCreate_Struct {
    u8 pad[0x90];
    u8 unk90;
} vsModelCreate_Struct;
typedef struct vsModelCreate_StructCopy {
    u16 data[57];
} vsModelCreate_StructCopy;
extern s32 fileLoadThrottled(void *, u16, s32);
extern void *modelCreateEx(void *, u16, u8, u8, void *, u16);
extern u16 battleModeGetCreature(u8, u8);
extern u16 **gKindTable[];
extern u16 D_801CD0C0[];
extern u8 D_801CD0C4[];
extern vsModelCreate_StructCopy D_801CD1A0;
extern u16 D_801CFDAC[];
extern void vsModelOnCreate();

void vsModelCreate(vsModelCreate_Struct *arg0, s32 arg1)
{
    vsModelCreate_StructCopy copy = D_801CD1A0;
    s32 ok;
    u16 saved;

    saved = D_801CFDAC[arg0->unk90] = battleModeGetCreature(arg0->unk90, D_801CFDA8[arg0->unk90]);
    ok = fileLoadThrottled(arg0, **gKindTable[saved], 0);
    if (ok) {
        modelCreateEx(arg0, saved, 0, D_801CD0C4[arg0->unk90], vsModelOnCreate, D_801CD0C0[arg0->unk90]);
    }
}
