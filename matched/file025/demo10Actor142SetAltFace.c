#include "context.h"

extern s32 D_801DBA34;
extern s32 D_801E1770;
extern void demoBlinkSetAlt(s32, s32);

void demo10Actor142SetAltFace(s32 arg0) {
    if (arg0 != 0) {
        objSetSeg9FromKind(D_801E1770, 0x140, 2);
        objSetSeg10FromKind(D_801E1770, 0x140, 6);
    }
    demoBlinkSetAlt(D_801DBA34, arg0);
}
