#include "context.h"

extern s32 sndBgmSave(void);
extern u8 D_80257D5C[];
extern s32 D_80203830(s32, void *);
void obj073ScriptBegin(s32 arg0, s32 arg1);

typedef struct obj073Main_Struct1 {
    u8 pad[2];
    u16 unk2;
} obj073Main_Struct1;

typedef struct obj073Main_Struct0 {
    u8 pad0[0x18];
    void (*unk18)(void);
    u8 pad1[4];
    void (*unk20)(void);
    u8 pad2[0x14];
    obj073Main_Struct1 *unk38;
} obj073Main_Struct0;

void obj073Main(obj073Main_Struct0 *arg0, s32 arg1) {
    struct obj072StartScript_Struct *globals;
    if ((D_801BBCCC[0x63] != 0) &&
        (evtFlagTest(0x145) == 0) &&
        (objStructStart((s32)arg0, objCommonHumanDestruct) != 0)) {
        sndBgmSave();
        gobjSetPausable(arg0);
        modelCreate(arg0, arg0->unk38->unk2, 2, 3, obj073ScriptBegin);
        arg0->unk18 = humanoidPre;
        arg0->unk20 = humanoidAft;
        D_80203830((s32)arg0, D_80257D5C);
        globals = &gGameWork;
        globals->unk1088 = (s32)arg0;
        globals->unk10A0 = globals->unk40;
    }
}
