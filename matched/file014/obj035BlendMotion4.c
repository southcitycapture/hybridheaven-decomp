#include "common.h"
struct obj035Think_Table {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern struct obj035Think_Table D_802484DC;
extern void motionPlay(s32, void *);
extern s32 objMotionStep(s32, void *, struct obj035Think_Table, s32);
struct obj035BlendMotion7_Vec {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
};
struct obj035Motion3_Child {
    u8 pad0[0x78];
    s16 unk78;
};
extern void gobjSetMidProc();
extern void sndPlayPositional(f32, f32, s32, s32, f32, f32);
extern s32 obj035CheckEvents();

struct obj035BlendMotion4_StructMid {
    u8 pad[0x2C];
    struct obj035BlendMotion7_Vec *unk2C;
};
struct obj035BlendMotion4_StructObj {
    u8 pad[0x24];
    struct obj035BlendMotion4_StructMid *unk24;
    u8 pad2[0x34];
    struct obj035Motion3_Child *unk5C;
};
extern s32 D_8012A94C(void *, s32);
extern void obj035Motion();

void obj035BlendMotion4(struct obj035BlendMotion4_StructObj *arg0, s32 arg1) {
    struct obj035Motion3_Child *sp2C;
    struct obj035BlendMotion7_Vec *temp_v0;

    sp2C = arg0->unk5C;
    if ((obj035CheckEvents(arg0) == 0) && (objMotionStep(arg1, sp2C, D_802484DC, 5) == 0)) {
        motionPlay(arg1, sp2C);
        if (D_8012A94C(arg0, 0x40) == 0) {
            temp_v0 = arg0->unk24->unk2C;
            sndPlayPositional(temp_v0->unk4, temp_v0->unk8, temp_v0->unkC, 0x66D, (1.2f), 1.0f);
            sp2C->unk78 = 1;
            gobjSetMidProc(arg0, obj035Motion);
        }
    }
}
