#include "context.h"

typedef struct obj022LightEnd_Struct {
    u8 pad[0x3C];
    u16 unk3C;
} obj022LightEnd_Struct;

extern void gobjDestroy(void *);
extern void gobjClearDobjLights(s32, void *);
extern s32 D_8021AFE0;
extern s32 D_8021AFE4;

void obj022LightEnd(obj022LightEnd_Struct *arg0, obj022LightEnd_Struct *arg1) {
    s32 temp_v0;
    s32 temp_v1;

    arg1 = arg0;
    temp_v1 = arg0->unk3C == 0;
    temp_v0 = arg0->unk3C;
    arg0->unk3C = temp_v0 - 1;
    if (temp_v1 != 0) {
        D_8021AFE4 = 0;
        gobjClearDobjLights(D_8021AFE0, arg1);
        gobjDestroy(arg0);
    }
}
