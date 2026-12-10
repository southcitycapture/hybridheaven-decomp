#include "context.h"
extern void obj050MoveToEnd();
extern void obj050RideToStart();
struct obj050Main_Struct2 { u8 pad0[8]; s16 unk8; u8 padA[6]; u32 unk10; u32 unk14; };
struct obj050Main_Struct1 { u8 pad0[0x24]; struct liftMoveAttached_Hi *unk24; u8 pad28[0x10]; struct obj050Main_Struct2 *unk38; };
struct obj050Main_StructD { u8 pad0[4]; u16 unk4; u8 pad6[0x1E]; void *unk24; u8 unk28; };
#define B ((struct obj050Main_StructD *)&D_801BBBF0)
extern void gobjSetMidProc(s32, void *);
void obj050Main(struct obj050Main_Struct1 *arg0, s32 arg1) {
    f64 t;
    B->unk28 &= ~(u8)(((u32)arg0->unk38->unk14 >> 16) >> 12);
    t = arg0->unk24->unk30->unk8;
    if (t == (f64)(f32)arg0->unk38->unk8 / 10.0 + 0.5) {
        if (B->unk4 != 0xD) {
            sndPlay(0x1FA);
        }
        gobjSetMidProc((s32)arg0, obj050MoveToEnd);
        return;
    }
    if (t == (f64)(f32)(s16)(arg0->unk38->unk10 >> 16) + 0.5 && (void *)arg0 == B->unk24) {
        sndPlay(0x1FA);
        func_801518D4(0, 7, 6);
        gobjSetMidProc((s32)arg0, obj050RideToStart);
    }
}
