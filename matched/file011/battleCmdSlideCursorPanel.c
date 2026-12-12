#include "common.h"
extern void (*gObj022KindSetupProcs[])(void *, s32);
extern void dobjDestroy(s32);
s32 battleCmdCreateLabelSprite(s32 arg0, s32 *arg1, u8 arg2, s16 arg3, s16 arg4, u8 arg5);


typedef struct battleCmdSlideCursorPanel_StructP { s16 x; s16 y; s16 w; s16 h; } battleCmdSlideCursorPanel_P;
typedef struct battleCmdSlideCursorPanel_StructS { u8 pad[0x10]; s32 unk10; u8 pad2[0x1C]; battleCmdSlideCursorPanel_P *unk30; } battleCmdSlideCursorPanel_S;
typedef struct battleCmdSlideCursorPanel_StructA { u8 pad[0xAC]; u16 unkAC; } battleCmdSlideCursorPanel_A;
extern battleCmdSlideCursorPanel_S *D_80240874;
extern battleCmdSlideCursorPanel_S *D_80240878;
extern battleCmdSlideCursorPanel_S *D_8024087C;
extern void dobjListFadeOut(s32);
extern battleCmdSlideCursorPanel_S *D_8023448C(void *, s32 *, s32, s16, s32, s32, s32);

void battleCmdSlideCursorPanel(a0, arg1, arg2)
    void *a0;
    s32 *arg1;
    u8 arg2;
{
    s16 sy, sx;
    s32 pad1, pad2;
    s16 a, b;

    sx = D_80240874->unk30->x + D_80240874->unk30->w / 2 - 0xA0;
    sy = D_80240874->unk30->y + D_80240874->unk30->h / 2 - 0x82;
    a = (-0x50 - sx) / 3;
    b = (-0x41 - sy) / 3;
    D_80240874->unk30->x = D_80240874->unk30->x + a;
    D_80240878->unk30->x = D_80240874->unk30->x;
    D_80240874->unk30->y = D_80240874->unk30->y + b;
    sx += (sy += b, a);
    D_80240878->unk30->y = D_80240874->unk30->y;
    dobjDestroy((s32)D_80240878);
    dobjDestroy((s32)D_80240874);
    if (((battleCmdSlideCursorPanel_A *)a0)->unkAC % 2 == 1) {
        if ((a < 0 ? -a : a) >= 3 || (b < 0 ? -b : b) >= 3) {
            D_8023448C(a0, arg1, 1, sx, sy, 1, 3);
            battleCmdCreateLabelSprite((s32)a0, arg1, arg2, sx, sy, 1);
        }
    }
    if (D_8024087C->unk10 != 0) {
        dobjListFadeOut(D_8024087C->unk10);
    }
    D_80240874 = D_8023448C(a0, arg1, 1, sx, sy, 1, 3);
    D_80240878 = (battleCmdSlideCursorPanel_S *)battleCmdCreateLabelSprite((s32)a0, arg1, arg2, sx, sy, 1);
}
