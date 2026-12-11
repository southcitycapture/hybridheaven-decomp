#include "context.h"

extern u16 contPakProbe(u8);
extern u16 contPakInitRepair(u8);
extern u16 contPakFindSave(u8, s32, u8 *);
extern u16 contPakDeleteEntry(u8, u8);
extern u16 contPakFreePages(u8, u8 *);
extern void msgLoadLayoutPreset(u16);
extern void pakRedrawLeftSlots(void);
extern u16 pakCreateFileByPort(s32);
extern u16 pakReadDirCheckEmpty(u8);
extern u8 D_8008EBC5;
extern u8 D_8008EBC7;

void msgPakOp(u32 arg0) {
    u8 sp1F;

    switch ((arg0 >> 16) & 0xF) {
    case 0: D_8008EBC4 = contPakProbe(D_8008EBC5); break;
    case 1: D_8008EBC4 = contPakInitRepair(D_8008EBC5); break;
    case 2: D_8008EBC4 = pakCreateFileByPort(1); break;
    case 3: D_8008EBC4 = contPakDeleteEntry(D_8008EBC5, D_8008EBC7); break;
    case 4:
        D_8008EBC4 = contPakFreePages(D_8008EBC5, &sp1F);
        D_8008EBC6 = sp1F;
        break;
    case 5: msgLoadLayoutPreset(D_8008EBC4); return;
    case 6: pakRedrawLeftSlots(); return;
    case 7: pakCreateFileByPort(0); return;
    case 8: D_8008EBC4 = pakCreateFileByPort(2); break;
    case 9: D_8008EBC4 = contPakFindSave(D_8008EBC5, 0, &sp1F); break;
    case 10: D_8008EBC4 = pakReadDirCheckEmpty(D_8008EBC5); break;
    }
}
