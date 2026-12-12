#include "common.h"
typedef struct a10ScriptFadeInClear_Struct {
    u8 pad0[0x15D];
    u8 unk15D;
    u8 pad1[6];
    u8 unk164;
    u8 pad2[0x1104 - 0x165];
    s32 unk1104;
} a10ScriptFadeInClear_Struct;
extern a10ScriptFadeInClear_Struct gGameWork;
extern s32 kugutuScriptInit(void *, s32);


typedef struct obj130Main_Vals { s32 a, b, c, d, e; } obj130Main_Vals;
typedef struct obj130Main_Obj {
    u8 pad0[0x18];
    void *unk18;
    u8 pad1[4];
    void *unk20;
    u8 pad2[0x38 - 0x24];
    u16 *unk38;
    u8 pad3[0x72 - 0x3C];
    u16 unk72;
} obj130Main_Obj;
typedef struct obj130Main_Sub {
    u8 pad0[0x63];
    u8 unk63;
} obj130Main_Sub;
typedef struct obj130Main_Ent {
    u8 pad0[0x35];
    u8 unk35;
    u8 pad1[0x90 - 0x36];
    u16 unk90;
} obj130Main_Ent;
typedef struct obj130Main_Glob {
    u8 pad0[0x40];
    s32 unk40;
    s32 unk44;
    u8 pad1[0xDC - 0x48];
    obj130Main_Sub *unkDC;
    u8 pad2[0x104 - 0xE0];
    u16 unk104;
    u8 pad3[0x1088 - 0x106];
    void *unk1088;
    u8 pad4[0x10A0 - 0x108C];
    s32 unk10A0;
    u8 pad5[0x10B8 - 0x10A4];
    obj130Main_Ent *unk10B8;
    u8 pad6[0x1100 - 0x10BC];
    obj130Main_Ent *unk1100;
    void *unk1104;
} obj130Main_Glob;
extern s32 objStructStart(void *arg0, void *arg1);
extern void objCommonHumanDestruct();
extern void gobjSetPausable();
extern void *modelCreate(void *, u16, u8, u8, s32);
void obj130ScriptBegin(u64 arg0);
extern obj130Main_Ent *gobjCreateChild(s32, void *);
extern s32 sndBgmSave(void);
extern obj130Main_Ent *objCreate(void *, obj130Main_Vals, s32);
extern u8 D_80248ADC[];
extern u8 D_80248AF0[];
extern u8 D_80248D98[];
extern void humanoidPre();
extern void humanoidAft();

#define G (*(obj130Main_Glob *)&gGameWork)

void obj130Main(obj130Main_Obj *arg0, s32 arg1) {
    if (G.unkDC->unk63 != 0 && objStructStart(arg0, objCommonHumanDestruct) != 0) {
        sndBgmSave();
        gobjSetPausable(arg0);
        arg0->unk18 = humanoidPre;
        arg0->unk20 = humanoidAft;
        modelCreate(arg0, arg0->unk38[1], 2, 4, obj130ScriptBegin);
        kugutuScriptInit((s32)arg0, D_80248D98);
        G.unk1088 = arg0;
        G.unk10A0 = G.unk40;
        G.unk10B8 = objCreate(arg0, *(obj130Main_Vals *)D_80248ADC, 3);
        G.unk10B8->unk90 = arg0->unk72;
        G.unk10B8->unk35 = G.unk104;
        G.unk104 = G.unk104 + 1;
        G.unk1100 = gobjCreateChild(G.unk44, D_80248AF0);
        G.unk1104 = arg0;
        G.unk1100->unk90 = arg0->unk72;
        G.unk1100->unk35 = G.unk104;
        G.unk104 = G.unk104 + 1;
    }
}
