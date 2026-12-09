#include "context.h"
struct obj147Main_Inner { u8 pad[0xC]; f32 unkC; };
struct obj147Main_Mid { u8 pad[0x30]; struct obj147Main_Inner *unk30; };
void obj147Main(s32 arg0, struct obj147Main_Mid **arg1) {
    arg1[0]->unk30->unkC = (f32)((f64)arg1[0]->unk30->unkC + 1.5);
    if (arg1[0]->unk30->unkC >= 40.0f) {
        arg1[0]->unk30->unkC = 0.0f;
    }
}
