#include "common.h"

void a05Sound189Update3d(f32 a, f32 b, f32 c);
extern void obj088CheckFlag11C();

void obj088IdleUpdate(void) {
    obj088CheckFlag11C();
    a05Sound189Update3d(0.0f, -100.0f, 0.0f);
}
