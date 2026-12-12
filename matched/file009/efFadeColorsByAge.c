#include "context.h"

typedef struct efFadeColorsByAge_Struct {
    u8 pad[0x90];
    u16 unk90;
    u16 unk92;
} efFadeColorsByAge_Struct;

extern void efLerpColorAll(void *, void **, f32);
extern void efLerpColor2All(void *, void **, f32);

void efFadeColorsByAge(void *arg0, void **arg1)
{
    f32 ratio;

    ratio = (((efFadeColorsByAge_Struct *)arg0)->unk92 + 1.0) /
            (((efFadeColorsByAge_Struct *)arg0)->unk90 + 1.0);
    efLerpColorAll(arg0, arg1, ratio);
    efLerpColor2All(arg0, arg1, ratio);
}
