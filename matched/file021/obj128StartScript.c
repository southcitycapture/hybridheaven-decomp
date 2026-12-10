#include "context.h"
void obj128ScriptBegin(u64 arg0);

typedef struct obj128StartScript_StructArgs {
    s32 a, b, c, d, e;
} obj128StartScript_StructArgs;
typedef struct obj128StartScript_StructObj {
    u8 pad0[0x35];
    u8 unk35;
    u8 pad1[0x72 - 0x36];
    u16 unk72;
    u8 pad2[0x90 - 0x74];
    u16 unk90;
} obj128StartScript_StructObj;
typedef struct obj128StartScript_StructGlobal {
    u8 pad0[0x40];
    s32 unk40;
    s32 unk44;
    u8 pad1[0x104 - 0x48];
    u16 unk104;
    u8 pad2[0x1088 - 0x106];
    obj128StartScript_StructObj *unk1088;
    u8 pad3[0x10A0 - 0x108C];
    s32 unk10A0;
    u8 pad4[0x10B8 - 0x10A4];
    obj128StartScript_StructObj *unk10B8;
    u8 pad5[0x10D0 - 0x10BC];
    obj128StartScript_StructObj *unk10D0;
    u8 pad6[0x1100 - 0x10D4];
    obj128StartScript_StructObj *unk1100;
} obj128StartScript_StructGlobal;
extern obj128StartScript_StructObj *func_8012C4D0(void *, obj128StartScript_StructArgs, s32);
extern obj128StartScript_StructObj *gobjCreateChild(s32, void *);
extern u8 D_8024823C[];
extern obj128StartScript_StructArgs D_8024F230;
extern obj128StartScript_StructArgs D_8024F244;
extern u8 D_8024F258[];

void obj128StartScript(obj128StartScript_StructObj *arg0, s32 arg1) {
    obj128StartScript_StructObj *temp;
    #define G ((obj128StartScript_StructGlobal *)&D_801BBBF0)
    func_8001F74C();
    func_80203830((s32)arg0, D_8024823C);
    G->unk1088 = arg0;
    G->unk10A0 = G->unk40;
    temp = func_8012C4D0(arg0, D_8024F230, 3);
    G->unk10B8 = temp;
    G->unk10B8->unk35 = G->unk104;
    G->unk104++;
    temp = func_8012C4D0(arg0, D_8024F244, 3);
    G->unk10D0 = temp;
    G->unk10D0->unk90 = arg0->unk72;
    G->unk10D0->unk35 = G->unk104;
    G->unk104++;
    temp = gobjCreateChild(G->unk44, D_8024F258);
    G->unk1100 = temp;
    G->unk1100->unk90 = arg0->unk72;
    G->unk1100->unk35 = G->unk104;
    G->unk104++;
    gobjSetMidProc(arg0, obj128ScriptBegin);
}
