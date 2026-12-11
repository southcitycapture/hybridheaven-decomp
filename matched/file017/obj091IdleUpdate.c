#include "context.h"

extern void a05Sound189Update3d(f32 a, f32 b, f32 c);

void obj091IdleUpdate(void) {
    extern void obj091CheckFlag122();

    obj091CheckFlag122();
    a05Sound189Update3d(0.0f, -200.0f, 0.0f);
}
