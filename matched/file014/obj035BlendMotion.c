#include "common.h"
#include "common.h"

struct obj035BlendMotion_Child {
    u8 pad0[0x78];
    s16 unk78;
};
struct obj035BlendMotion_Table {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
struct obj035BlendMotion_Sub {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct obj035BlendMotion_Mid {
    u8 pad0[0x2C];
    struct obj035BlendMotion_Sub *unk2C;
};
struct obj035BlendMotion_Obj {
    u8 pad0[0x24];
    struct obj035BlendMotion_Mid *unk24;
    u8 pad1[0x34];
    struct obj035BlendMotion_Child *unk5C;
};

extern struct obj035BlendMotion_Mid *D_801BBCD0;
extern struct obj035BlendMotion_Table D_802484DC;
extern f32 D_8024AAD8;
extern u8 obj035BlendMotion2[];
extern s32 obj035CheckEvents();
extern s32 objMotionStep(s32, void *, struct obj035BlendMotion_Table, s32);
extern void motionPlay(s32, void *);
extern s32 mathAtan2Tbl13(f32, f32);
extern s32 sndPlayPositional(f32, f32, f32, u16, f32, f32);
extern void gobjSetMidProc(void *, void *);
extern s32 objTurnToPlayer(s32, s16);

void obj035BlendMotion(void *arg0, s32 arg1) {
    s32 t;
    struct obj035BlendMotion_Child *child;
    struct obj035BlendMotion_Obj *obj;

    child = ((struct obj035BlendMotion_Obj *)arg0)->unk5C;
    obj = arg0;
    if (obj035CheckEvents() == 0) {
        if (objMotionStep(arg1, child, D_802484DC, 0xA) == 0) {
            motionPlay(arg1, child);
            arg0 = D_801BBCD0->unk2C;
            t = (s32)obj->unk24->unk2C;
            t = (u16)((obj->unk24->unk2C->unk12 - mathAtan2Tbl13(((struct obj035BlendMotion_Sub *)arg0)->unk4 - ((struct obj035BlendMotion_Sub *)t)->unk4, ((struct obj035BlendMotion_Sub *)arg0)->unkC - ((struct obj035BlendMotion_Sub *)t)->unkC)) & 0x1FFF);
            if (t < 0x200 || (t >= 0x1E01 && t < 0x1FFF)) {
                child->unk78 = 1;
                t = (s32)obj->unk24->unk2C;
                sndPlayPositional(((struct obj035BlendMotion_Sub *)t)->unk4, ((struct obj035BlendMotion_Sub *)t)->unk8, ((struct obj035BlendMotion_Sub *)t)->unkC, 0x66A, 1.2f, 1.0f);
                gobjSetMidProc(obj, obj035BlendMotion2);
            }
            objTurnToPlayer(obj, 0x40);
        }
    }
}
