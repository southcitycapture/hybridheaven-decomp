#include "context.h"
s32 objStructStart(s32, void *);
extern u8 objCommonHumanDestruct[];
void obj072StartScript(s32 arg0, s32 arg1);

extern u8 gObj114Stage;
extern void humanoidPre(void *, s32);
extern void humanoidAft(void *, s32);
extern void *modelCreate(void *, u16, u8, u8, s32);

typedef struct obj072Main_Struct1 {
    u8 pad0[0x2];
    u16 unk2;
} obj072Main_Struct1;

typedef struct obj072Main_Struct0 {
    u8 pad0[0x18];
    void (*unk18)(void);
    u8 pad1[0x4];
    void (*unk20)(void);
    u8 pad2[0x14];
    obj072Main_Struct1 *unk38;
} obj072Main_Struct0;

void obj072Main(obj072Main_Struct0 *arg0, s32 arg1) {
    if (gObj114Stage == 0x64 && objStructStart((s32)arg0, objCommonHumanDestruct) != 0) {
        arg0->unk18 = humanoidPre;
        arg0->unk20 = humanoidAft;
        modelCreate(arg0, arg0->unk38->unk2, 2, 4, obj072StartScript);
    }
}
