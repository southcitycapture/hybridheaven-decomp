#include "common.h"
struct obj072StartScript_Struct {
    u8 pad0[0x40];
    s32 unk40;
    u8 pad1[0x1088 - 0x44];
    s32 unk1088;
    u8 pad2[0x10A0 - 0x108C];
    s32 unk10A0;
};
extern struct obj072StartScript_Struct gGameWork;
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
extern void gobjSetPausable();
extern void humanoidPre(void *, s32);
extern void humanoidAft(void *, s32);
extern void *modelCreate(void *, u16, u8, u8, s32);
extern s32 kugutuScriptInit(void *, s32);
void obj069ScriptBegin(s32 arg0, s32 arg1);

typedef struct obj069Main_Struct {
    u8 pad0[0x18];
    void *unk18;
    u8 pad1[0x4];
    void *unk20;
    u8 pad2[0x14];
    struct { u8 pad[2]; u16 unk2; } *unk38;
} obj069Main_Struct;
extern u8 D_802545D0[];

void obj069Main(obj069Main_Struct *arg0, s32 arg1) {
    gobjSetPausable();
    kugutuScriptInit((s32)arg0, D_802545D0);
    arg0->unk18 = humanoidPre;
    arg0->unk20 = humanoidAft;
    modelCreate(arg0, arg0->unk38->unk2, 2, 4, obj069ScriptBegin);
    G->unk1088 = (s32)arg0;
    G->unk10A0 = G->unk40;
}
