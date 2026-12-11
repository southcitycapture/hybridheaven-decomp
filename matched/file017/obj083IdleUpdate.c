#include "common.h"

extern void a05Sound189Update3d(f32, f32, f32);
extern void func_80245040();

void obj083IdleUpdate(void) {
    func_80245040();
    a05Sound189Update3d(0.0f, 0.0f, 0.0f);
}
