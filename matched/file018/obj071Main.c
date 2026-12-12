#include "common.h"
typedef struct obj070Main_Struct2 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} obj070Main_Struct2;
struct obj072StartScript_Struct {
    u8 pad0[0x40];
    s32 unk40;
    u8 pad1[0x1088 - 0x44];
    s32 unk1088;
    u8 pad2[0x10A0 - 0x108C];
    s32 unk10A0;
};
/* line 3 only when compiled alone: context.h then already has obj070Main_Struct2 and the objCreate prototype, which the real file declares later */
typedef struct obj071Main_Arg {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} obj071Main_Arg;
extern s32 objCreate();

extern s32 gobjCreateChild();
extern void gobjSetPausable();
extern void humanoidPre(void *, s32);
extern void humanoidAft(void *, s32);
extern void *modelCreate(void *, u16, u8, u8, s32);
extern s32 kugutuScriptInit(void *, s32);
void obj071ScriptBegin(s32 arg0, s32 arg1);
extern struct obj072StartScript_Struct gGameWork;
extern obj071Main_Arg D_8024F740;
extern obj071Main_Arg D_8024F754;
extern u8 D_8024F718[];
extern u8 D_8024F72C[];
extern u8 D_8024FAC4[];

typedef struct obj071Main_Struct {
    u8 pad0[0x18];
    void *unk18;
    u8 pad1[0x4];
    void *unk20;
    u8 pad2[0x38 - 0x24];
    struct obj071Main_Sub {
        u8 pad0[2];
        u16 unk2;
    } *unk38;
    u8 pad3[0x72 - 0x3C];
    u16 unk72;
} obj071Main_Struct;

typedef struct obj071Main_Obj {
    u8 pad0[0x35];
    u8 unk35;
    u8 pad1[0x90 - 0x36];
    u16 unk90;
} obj071Main_Obj;

typedef struct obj071Main_Globals {
    u8 pad0[0x40];
    s32 unk40;
    s32 unk44;
    u8 pad1[0x104 - 0x48];
    u16 unk104;
    u8 pad2[0x1088 - 0x106];
    s32 unk1088;
    u8 pad3[0x10A0 - 0x108C];
    s32 unk10A0;
    u8 pad4[0x10B8 - 0x10A4];
    void *unk10B8;
    u8 pad5[0x10D0 - 0x10BC];
    s32 unk10D0;
    u8 pad6[0x1100 - 0x10D4];
    s32 unk1100;
    s32 unk1104;
} obj071Main_Globals;

#define G ((obj071Main_Globals *)&gGameWork)
#define O(x) ((obj071Main_Obj *)(x))
void obj071Main(obj071Main_Struct *arg0, s32 arg1) {
    gobjSetPausable();
    kugutuScriptInit((s32)arg0, D_8024FAC4);
    arg0->unk18 = humanoidPre;
    arg0->unk20 = humanoidAft;
    modelCreate(arg0, arg0->unk38->unk2, 2, 3, obj071ScriptBegin);
    G->unk10B8 = arg0;
    G->unk10A0 = G->unk40;
    G->unk1088 = objCreate((s32)arg0, D_8024F740, 3);
    O(G->unk1088)->unk35 = G->unk104;
    G->unk104++;
    O(G->unk1088)->unk90 = arg0->unk72;
    G->unk10D0 = objCreate((s32)arg0, D_8024F754, 3);
    O(G->unk10D0)->unk90 = arg0->unk72;
    O(G->unk10D0)->unk35 = G->unk104;
    G->unk104++;
    G->unk1100 = gobjCreateChild(G->unk44, D_8024F718);
    O(G->unk1100)->unk90 = arg0->unk72;
    O(G->unk1100)->unk35 = G->unk104;
    G->unk104++;
    G->unk1104 = gobjCreateChild(arg0, D_8024F72C);
    O(G->unk1104)->unk35 = G->unk104;
    G->unk104++;
}
