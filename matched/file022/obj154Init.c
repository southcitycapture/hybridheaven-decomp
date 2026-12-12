#include "context.h"
void obj154Main(u64 arg0);
extern s32 camRequestOperation1(s32);

typedef struct obj154Init_StructInner {
    u8 pad0[0x22];
    u8 unk22;
} obj154Init_StructInner;

typedef struct obj154Init_StructRet {
    u8 pad0[0x24];
    obj154Init_StructInner *unk24;
    u8 pad1[0x74 - 0x28];
    s32 unk74;
} obj154Init_StructRet;

typedef struct obj154Init_StructGlob {
    u8 pad0[0x40];
    s32 unk40;
    u8 pad1[0xDC - 0x44];
    obj131Main_Sub *unkDC;
    obj130ScriptRun_StructMid *unkE0;
    u8 pad2[0x10A0 - 0xE4];
    s32 unk10A0;
    u8 pad3[0x1100 - 0x10A4];
    s32 unk1100;
} obj154Init_StructGlob;

extern void *doorGetByIndex(s32);
extern u8 gObj154Script[];
extern f32 D_80252568;

extern void gobjSetMidProc(s32 arg0, void *arg1);
extern s32 kugutuScriptInit(void *, s32);
void obj154Init(s32 arg0, s32 arg1) {
    obj130ScriptRun_StructVec *v;
    obj154Init_StructRet *r;
    f32 dx;
    f32 dy;
    f32 dz;

    if (((obj154Init_StructGlob *)&gGameWork)->unkDC->unk63 != 0) {
        v = ((obj154Init_StructGlob *)&gGameWork)->unkE0->unk2C;
        dy = 193.0f - v->unk4;
        dx = (-619.0f) - v->unk8;
        dz = -25.0f - v->unkC;
        if (!((dy * dy + dx * dx + dz * dz) > 900.0f)) {
            camRequestOperation1(0);
            kugutuScriptInit(arg0, gObj154Script);
            ((obj154Init_StructGlob *)&gGameWork)->unk1100 = arg0;
            ((obj154Init_StructGlob *)&gGameWork)->unk10A0 = (s32) ((obj154Init_StructGlob *)&gGameWork)->unk40;
            r = doorGetByIndex(0);
            r->unk24->unk22 = 0;
            r->unk74 = 0;
            gobjSetMidProc(arg0, &obj154Main);
        }
    }
}
