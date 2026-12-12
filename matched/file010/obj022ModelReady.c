#include "common.h"

struct obj022ModelReady_Struct24 {
    u8 pad[0x22];
    u8 unk22;
};

struct obj022ModelReady_Struct38 {
    u8 pad[0x18];
    u32 unk18;
};

struct obj022ModelReady_Struct {
    u8 pad0[0x24];
    struct obj022ModelReady_Struct24 *unk24;
    u8 pad1[0x10];
    struct obj022ModelReady_Struct38 *unk38;
    u8 pad2[0x74];
    s32 unkB0;
};

void obj022InitMotion();                               /* extern */
extern s32 gobjCreateChild();
void gobjSetMidProc(void *, s32);                    /* extern */
s32 obj022HasNoKillFlag(void *);                          /* extern */
s32 obj022TestFlag14Hi(void *);                          /* extern */
void obj022SetEventFlag(void *, s32);                    /* extern */

extern void (*gObj022KindSetupProcs[])(void *, s32);
extern u8 D_80216E54[];

void obj022ModelReady(struct obj022ModelReady_Struct *arg0, s32 arg1) {
    u8 sp27;

    sp27 = (u8) (arg0->unk38->unk18 >> 0x18);
    obj022InitMotion();
    arg0->unkB0 = 0;
    if (gObj022KindSetupProcs[sp27] != NULL) {
        gObj022KindSetupProcs[sp27](arg0, arg1);
    }
    if ((obj022HasNoKillFlag(arg0) != 0) && (obj022TestFlag14Hi(arg0) == 0) && (sp27 != 2)) {
        obj022SetEventFlag(arg0, 1);
        arg0->unk24->unk22 = 0;
        gobjCreateChild(arg0, D_80216E54);
    }
    gobjSetMidProc(arg0, arg0->unkB0);
}
