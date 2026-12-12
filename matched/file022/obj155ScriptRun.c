#include "context.h"




extern s32 roomRequestChange(u8, u16, u8, u8, u8);
extern s32 kugutuScriptRun();
void obj155ScriptRun(void) {
    obj155ScriptRun_Glob *g = (obj155ScriptRun_Glob *) &gGameWork;

    g->unk104C = (s32) (g->unkE8->unk2C->unk30 * 1000.0f);
    g->unk1050 = (s32) (g->unkE8->unk2C->unk34 * 1000.0f);
    g->unk1054 = (s32) (g->unkE8->unk2C->unk38 * 1000.0f);
    g->unk1058 = (s32) (g->unkE8->unk2C->unk3C * 1000.0f);
    g->unk105C = (s32) (g->unkE8->unk2C->unk40 * 1000.0f);
    g->unk1060 = (s32) (g->unkE8->unk2C->unk44 * 1000.0f);
    if (kugutuScriptRun() != 0) {
        roomRequestChange(0x10, 0x61, 1, 6, 2);
    }
}
