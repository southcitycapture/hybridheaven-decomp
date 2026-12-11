#include "common.h"
extern s32 D_80010550(s32, void *);
struct obj035Think_Table {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern void gobjSetMidProc(void *, s32);
extern s32 randInt(s32);
extern s32 func_8012CE9C();
extern s32 obj035CheckEvents();

typedef struct obj035BlendMotion2_StructInner {
    u8 pad0[0x78];
    s16 unk78;
} obj035BlendMotion2_StructInner;

typedef struct obj035BlendMotion2_Struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x2C];
    obj035BlendMotion2_StructInner *unk5C;
    u8 pad60[0x34];
    s16 unk94;
} obj035BlendMotion2_Struct;

extern struct obj035Think_Table D_802484D0;
extern u8 D_80243C48[];

extern s32 obj035CheckEvents();
extern s32 func_8012CE9C();
void obj035BlendMotion2(obj035BlendMotion2_Struct *arg0, s32 arg1) {
    obj035BlendMotion2_StructInner *sp2C;

    sp2C = arg0->unk5C;
    if ((obj035CheckEvents() == 0) && (func_8012CE9C(arg1, sp2C, D_802484D0, 0xA) == 0) && (D_80010550(arg1, sp2C) != 0)) {
        arg0->unk2C = arg0->unk2C | 0x80;
        sp2C->unk78 = 1;
        arg0->unk94 = (s16) (randInt(0x100) + 0x200);
        gobjSetMidProc(arg0, D_80243C48);
    }
}
