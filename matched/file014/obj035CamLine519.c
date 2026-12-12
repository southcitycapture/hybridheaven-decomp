#include "context.h"
extern struct obj035Think_Table D_802484A0;
extern const u8 D_8024A8DC[];
extern f32 D_8024AB24;
extern f32 D_8024AB28;
extern f32 D_8024AB2C;
extern void sndPlayPositional(f32, f32, s32, s32, f32, f32);
extern u8 obj035CamLine52E[];

void obj035CamLine519(struct obj035SetFlag4D_Obj *arg0, s32 arg1) {
    struct obj035SetFlag4D_Child *c;
    struct { f32 x, y, z; } sp58;

    c = arg0->unk5C;
    if (objMotionStep(arg1, c, D_802484A0, 10) == 0) {
        humanoidGetNodePos(&sp58.x, arg1, c, 6);
        if ((camera_changeEX(D_8024A8DC, 0x519, arg0, 0, 1, 4294967296.0f, 144.0f, ((-146.5f)), ((-334.5f)), 4.0f, sp58.x, sp58.y, sp58.z, 0.0f, 35.0f, -1, -1) == 0) && (arg0->unk30 & 4)) {
            sndPlayPositional(((f32 *)((struct obj035Motion3_Obj *)arg0)->unk24->unk2C)[1], ((f32 *)((struct obj035Motion3_Obj *)arg0)->unk24->unk2C)[2], ((s32 *)((struct obj035Motion3_Obj *)arg0)->unk24->unk2C)[3], 0x13D, (1.2000000476837158f), 1.0f);
            c->unk78 = 1;
            gobjSetMidProc(arg0, obj035CamLine52E);
        }
    }
}
