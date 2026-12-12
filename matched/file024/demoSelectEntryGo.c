#include "context.h"
typedef struct demoSelectEntryGo_Struct { u8 a; u8 p1; u16 b; u8 c; u8 d; u8 e; u8 p2; } demoSelectEntryGo_Struct;
typedef struct demoSelectEntryGo_Struct2 { demoSelectEntryGo_Struct e[11]; } demoSelectEntryGo_Struct2;
extern demoSelectEntryGo_Struct2 D_801CE384;
extern s32 roomRequestChange(u8, u16, u8, u8, u8);
typedef struct demoSelectEntryGo_Arg { u8 pad[0x2C]; u8 unk2C; } demoSelectEntryGo_Arg;

void demoSelectEntryGo(demoSelectEntryGo_Arg *arg0) {
    demoSelectEntryGo_Struct *p;
    demoSelectEntryGo_Struct2 sp;
    u8 i;
    sp = D_801CE384;
    i = arg0->unk2C;
    p = &sp.e[i];
    roomRequestChange(p->a, p->b, p->c, p->d, p->e);
}
