#include "common.h"
typedef struct kindGetAddr_Struct {
    u16 *unk0;
    s32 *unk4;
} kindGetAddr_Struct;
extern kindGetAddr_Struct *gKindTable[];
extern int resFileAddr(unsigned short);


extern s32 resFindFile(u16);

extern s32 D_80017064(u16);
s32 kindGetSegAddr(arg0, arg1, arg2, arg3)
s32 arg0;
s32 *arg1;
u16 arg2;
s32 arg3;
{
    kindGetAddr_Struct *t;
    s32 sp20;
    u16 sp1E;

    t = gKindTable[arg2];
    sp20 = t->unk4[arg3];
    if ((sp20 & 0x0F000000) == 0x0D000000) {
        sp1E = t->unk0[1];
        resFindFile(sp1E);
        *arg1 = (resFileAddr(sp1E) + sp20 + 0x80000000) & 0xFFFFFF;
    } else {
        sp1E = t->unk0[0];
        resFindFile(sp1E);
        *arg1 = (resFileAddr(sp1E) + sp20 + 0x80000000) & 0xFFFFFF;
    }
}
