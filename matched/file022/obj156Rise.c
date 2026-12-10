#include "context.h"
void obj156WaitFlag1ED(s32 arg0, s32 arg1);

typedef struct obj156Rise_Leaf {
    u8 pad0[0x8];
    f32 unk8;
} obj156Rise_Leaf;

typedef struct obj156Rise_Mid {
    u8 pad0[0x30];
    obj156Rise_Leaf *unk30;
} obj156Rise_Mid;

typedef struct obj156Rise_Struct {
    u8 pad0[0x24];
    obj156Rise_Mid *unk24;
} obj156Rise_Struct;

extern f32 D_80252574;

extern void gobjSetMidProc(s32 arg0, void *arg1);
extern void func_80133980(s32);
void obj156Rise(obj156Rise_Struct *arg0, void *arg1) {
    f32 var_fv0;
    obj156Rise_Leaf *temp_v0;

    temp_v0 = arg0->unk24->unk30;
    temp_v0->unk8 = temp_v0->unk8 + 1.0f;
    var_fv0 = arg0->unk24->unk30->unk8;
    if (var_fv0 > 210.0f) {
        func_80133980(0x1EE);
        var_fv0 = arg0->unk24->unk30->unk8;
    }
    if (!(var_fv0 < 309.0f)) {
        gobjSetMidProc((s32) arg0, (void *) obj156WaitFlag1ED);
    }
}
