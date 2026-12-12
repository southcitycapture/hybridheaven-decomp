#include "context.h"

extern void battleCpuPickEvadeDir();
extern u8 D_801BC3D8[];

void cpuArmoredBossChooseDefense(u8 *arg0) {
    if (*(f32 *)&D_801BC3D8[0x3A8] < 15.0) {
        arg0[0xA5] = 0;
        return;
    }
    battleCpuPickEvadeDir();
}
