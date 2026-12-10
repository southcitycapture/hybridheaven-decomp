#include "context.h"

extern void sndPlay(s32);
extern s32 func_80126CC0(s32, void *);
extern u8 *D_801BBCCC;
extern u8 func_80127014[];
extern u8 obj069Main[];

void obj069Init(s32 arg0, s32 arg1) {
    if (D_801BBCCC[0x63] != 0 && func_80126CC0(arg0, func_80127014) != 0) {
        sndPlay(0x54);
        gobjSetMidProc(arg0, obj069Main);
    }
}
