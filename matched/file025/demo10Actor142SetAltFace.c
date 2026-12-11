#include "context.h"

extern s32 D_801DBA34;
extern s32 D_801E1770;
extern void demoBlinkSetAlt(s32, s32);

void demo10Actor142SetAltFace(s32 arg0) {
    if (arg0 != 0) {
        func_8012D844(D_801E1770, 0x140, 2);
        func_8012D894(D_801E1770, 0x140, 6);
    }
    demoBlinkSetAlt(D_801DBA34, arg0);
}
