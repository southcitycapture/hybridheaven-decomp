#include "context.h"

struct obj055Message_Sub {
    u8 pad0[0x10];
    u32 unk10;
};
struct obj055Message_Struct {
    u8 pad0[0x24];
    struct obj055Message_S24 *unk24;
    u8 pad28[0x10];
    struct obj055Message_Sub *unk38;
    u8 pad3C[0x20];
    u8 *unk5C;
    u8 pad60[0x32];
    s16 unk92;
};
struct obj055Message_S24 {
    u8 pad0[0x2C];
    f32 *unk2C;
};
extern s32 msgIsDone();
extern s32 encounterBannerShow(void);
extern void messengerCamReturn(void *, s32);
extern void itemGetPopupSet(s32, s32, f32, s32, f32, f32);
extern u8 D_80388940[];
extern u8 D_80389EE1;
extern u8 obj055StartBattle[];
extern void obj055TurnBack();
extern void *gobjCreateChild(s32, void *);

void obj055Message(struct obj055Message_Struct *arg0, s32 arg1) {
    u8 *sp2C;
    f32 *v;

    sp2C = arg0->unk5C;
    motionPlay(arg1, sp2C, arg1);
    if (msgIsDone() != 0) {
        *(s16 *)(sp2C + 0x78) = 1;
        if ((arg0->unk92 == 0x5A) && ((arg0->unk38->unk10 >> 0x18) != 2)) {
            v = arg0->unk24->unk2C;
            itemGetPopupSet(0x27, ((s32 *)v)[1], (f32)((f64)v[2] + 14.0), ((s32 *)v)[3], 225.0f, 80.0f);
            gobjCreateChild((s32)arg0, D_80388940);
        }
        if (arg0->unk92--) {
        } else {
            if ((arg0->unk38->unk10 >> 0x18) == 2) {
                encounterBannerShow();
                gobjSetMidProc(arg0, obj055StartBattle);
                return;
            }
            if (D_80389EE1 != 0) {
                messengerCamReturn(arg0, 0);
            }
            gobjSetMidProc(arg0, (void *)obj055TurnBack);
        }
    }
}
