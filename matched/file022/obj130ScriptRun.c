#include "common.h"
#include "common.h"
extern u8 gGameWork[];
extern void gobjSetMidProc(void *, void *);

typedef struct obj130ScriptRun_StructVec {
    s32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
} obj130ScriptRun_StructVec;

typedef struct obj130ScriptRun_StructMid {
    u8 pad0[0x2C];
    obj130ScriptRun_StructVec *unk2C;
} obj130ScriptRun_StructMid;

typedef struct obj130ScriptRun_StructOuter {
    u8 pad0[0x24];
    obj130ScriptRun_StructMid *unk24;
} obj130ScriptRun_StructOuter;

typedef struct obj130ScriptRun_StructGlob {
    u8 pad0[0x1058];
    s32 unk1058;
    s32 unk105C;
    s32 unk1060;
} obj130ScriptRun_StructGlob;

#define GLOB (*(obj130ScriptRun_StructGlob *)gGameWork)
extern s32 kugutuScriptRun();
extern void sndBgmRestore(void *arg0);
extern void obj130Idle();

void obj130ScriptRun(obj130ScriptRun_StructOuter *arg0) {
    GLOB.unk1058 = arg0->unk24->unk2C->unk4 * 1000.0f;
    GLOB.unk105C = arg0->unk24->unk2C->unk8 * 1000.0f;
    GLOB.unk1060 = arg0->unk24->unk2C->unkC * 1000.0f;
    if (kugutuScriptRun() != 0) {
        sndBgmRestore(arg0);
        gobjSetMidProc(arg0, obj130Idle);
    }
}
