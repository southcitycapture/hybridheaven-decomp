#include "common.h"
#define LP(p, l) LQ(p, l)
#define LQ(p, l) p##_##l
extern void gobjSetMidProc(void *, void *);
struct obj035Think_Table {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern s32 objMotionStep(s32, void *, struct obj035Think_Table, s32);
extern void *humanoidGetNodePos(void *, void *, void *, u16);
extern s32 obj035CheckEvents();
extern u8 obj035BlendMotion9[];
struct obj035EventToMotion12_Child {
    u8 pad0[0x78];
    s16 unk78;
};
struct obj035EventToMotion12_Obj {
    u8 pad0[0x2C];
    u32 unk2C;
    u8 pad1[0x2C];
    struct obj035EventToMotion12_Child *unk5C;
};


extern struct obj035Think_Table D_80248518;
extern s32 D_80010550(s32, void *);

void obj035BlendMotion8(struct obj035EventToMotion12_Obj *arg0, s32 arg1) {
    struct obj035EventToMotion12_Child *s0;

    s0 = arg0->unk5C;
    if (obj035CheckEvents(arg0) == 0) {
        f32 sp28[3];

        humanoidGetNodePos(sp28, arg1, s0, 0xC);
        if (objMotionStep(arg1, s0, D_80248518, 0xA) == 0) {
            if (D_80010550(arg1, s0) != 0) {
                s0->unk78 = 1;
                arg0->unk2C &= ~0x80;
                gobjSetMidProc(arg0, obj035BlendMotion9);
            }
        }
    }
}
