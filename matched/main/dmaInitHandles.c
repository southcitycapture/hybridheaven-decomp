#include "context.h"

extern s32 dmaSramInit();
extern s32 osCartRomInit();
extern s32 gCartHandle;
extern s32 D_8005CD9C;

/* GGA: dmaInitHandles */
void dmaInitHandles(void) {
    gCartHandle = osCartRomInit();
    D_8005CD9C = dmaSramInit();
}
