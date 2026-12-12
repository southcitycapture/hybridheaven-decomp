#include "common.h"

extern void a05Sound189Update3d(f32, f32, f32);
extern void obj083PartsAnimate();

void obj083IdleUpdate(void) {
    obj083PartsAnimate();
    a05Sound189Update3d(0.0f, 0.0f, 0.0f);
}
