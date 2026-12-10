#include "context.h"

struct obj169FadeOut_Struct2 { u8 pad[0x4B]; u8 unk4B; };
struct obj169FadeOut_Struct1 { u8 pad[0x22]; u8 unk22; u8 pad2[0x30 - 0x23]; struct obj169FadeOut_Struct2 *unk30; };
struct obj169FadeOut_Struct0 { u8 pad[0x2C]; s32 unk2C; };

extern void gobjSetMidProc(void *arg0, void *arg1);
extern void obj169Idle();

void obj169FadeOut(void *arg0, void **arg1) {
    struct obj169FadeOut_Struct2 *temp_v0;

    temp_v0 = ((struct obj169FadeOut_Struct1 *) *arg1)->unk30;
    temp_v0->unk4B = temp_v0->unk4B - 4;
    if (((struct obj169FadeOut_Struct1 *) *arg1)->unk30->unk4B < 8) {
        ((struct obj169FadeOut_Struct0 *) arg0)->unk2C &= ~0x800;
        ((struct obj169FadeOut_Struct1 *) *arg1)->unk22 = 0;
        gobjSetMidProc(arg0, obj169Idle);
    }
}
