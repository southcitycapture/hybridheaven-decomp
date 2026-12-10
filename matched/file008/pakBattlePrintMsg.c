#include "context.h"

typedef struct pakBattlePrintMsg_Struct190 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} pakBattlePrintMsg_Struct190;

typedef struct pakBattlePrintMsg_Struct30 {
    u8 unk0[0x15C];
    s32 unk15C;
} pakBattlePrintMsg_Struct30;

extern s32 func_8001B204(u8, s16, s16, u8 *, ...);
extern pakBattlePrintMsg_Struct190 D_801812F0;
extern pakBattlePrintMsg_Struct30 gPakBattleMsgs;
extern const u8 D_8018ED1C[];
extern const u8 D_8018ED24[];
extern const u8 D_8018ED2C[];
extern const u8 D_8018ED34[];

void pakBattlePrintMsg(u8 arg0, u8 arg1) {
    pakBattlePrintMsg_Struct190 sp190;
    pakBattlePrintMsg_Struct30 sp30;

    sp190 = D_801812F0;
    sp30 = gPakBattleMsgs;
    func_8001B204(((u8 *) &sp190)[arg0 * 12], ((u8 *) &sp190)[arg0 * 12 + 1], ((u8 *) &sp190)[arg0 * 12 + 2], D_8018ED1C, 4, ((s32 *) ((u8 *) &sp30 + arg1 * 16))[0]);
    func_8001B204(((u8 *) &sp190)[arg0 * 12 + 3], ((u8 *) &sp190)[arg0 * 12 + 4], ((u8 *) &sp190)[arg0 * 12 + 5], D_8018ED24, 4, ((s32 *) ((u8 *) &sp30 + arg1 * 16))[1]);
    func_8001B204(((u8 *) &sp190)[arg0 * 12 + 6], ((u8 *) &sp190)[arg0 * 12 + 7], ((u8 *) &sp190)[arg0 * 12 + 8], D_8018ED2C, 4, ((s32 *) ((u8 *) &sp30 + arg1 * 16))[2]);
    func_8001B204(((u8 *) &sp190)[arg0 * 12 + 9], ((u8 *) &sp190)[arg0 * 12 + 10], ((u8 *) &sp190)[arg0 * 12 + 11], D_8018ED34, 4, ((s32 *) ((u8 *) &sp30 + arg1 * 16))[3]);
}
