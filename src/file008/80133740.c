#include "common.h"

extern u8 gFlagsA[];

void flagASet(s32 arg0)
{
  u8 *temp_v0;
  u8 temp_t3;
  u8 temp_t1;
  s32 temp_t4;
  temp_v0 = &gFlagsA[(arg0 / 8) & 0xFF];
  temp_t3 = arg0 % 8;
  temp_t1 = temp_t3;
  temp_t4 = 1 << temp_t1;
  temp_t1 = temp_t4;
  *temp_v0 |= temp_t1;
}



void flagAClear(s32 arg0) {
    u8 *temp_v0;
    s32 temp_t0;
    u8 temp_t4;

    temp_t0 = arg0 % 8;
    temp_v0 = &gFlagsA[(arg0 / 8) & 0xFF];
    temp_t4 = 1 << (temp_t0 & 0xFF);
    *temp_v0 &= ~temp_t4;
}





s32 flagATest(s32 arg0)
{
  return (gFlagsA[(arg0 / 8) & 0xFF] & ((unsigned char) (1 << ((arg0 % 8) & 0xFF)))) & 0xFF;
}


extern u8 D_801BCDF4[];

void flagAClearAll(void) {
    s32 var_v1;

    var_v1 = 0;
    do {
        var_v1 += 4;
        gFlagsA[var_v1 - 3] = 0;
        gFlagsA[var_v1 - 2] = 0;
        gFlagsA[var_v1 - 1] = 0;
        gFlagsA[var_v1 - 4] = 0;
    } while (D_801BCDF4 != &gFlagsA[var_v1]);
}

extern u8 gFlagsB[];

void flagBSet(s32 arg0)
{
  u8 *temp_v0;
  u8 temp_t3;
  u8 temp_t1;
  s32 temp_t4;
  temp_v0 = &gFlagsB[(arg0 / 8) & 0xFF];
  temp_t3 = arg0 % 8;
  temp_t1 = temp_t3;
  temp_t4 = 1 << temp_t1;
  temp_t1 = temp_t4;
  *temp_v0 |= temp_t1;
}



void flagBClear(s32 arg0) {
    u8 *temp_v0;
    s32 temp_t0;
    u8 temp_t4;

    temp_t0 = arg0 % 8;
    temp_v0 = &gFlagsB[(arg0 / 8) & 0xFF];
    temp_t4 = 1 << (temp_t0 & 0xFF);
    *temp_v0 &= ~temp_t4;
}





s32 flagBTest(s32 arg0)
{
  return (gFlagsB[(arg0 / 8) & 0xFF] & ((unsigned char) (1 << ((arg0 % 8) & 0xFF)))) & 0xFF;
}


extern u8 D_801BCE5C[];

void flagBClearAll(void) {
    s32 var_v1;

    var_v1 = 0;
    do {
        var_v1 += 4;
        gFlagsB[var_v1 - 3] = 0;
        gFlagsB[var_v1 - 2] = 0;
        gFlagsB[var_v1 - 1] = 0;
        gFlagsB[var_v1 - 4] = 0;
    } while (D_801BCE5C != &gFlagsB[var_v1]);
}

extern u8 gFileLoaderBusy[];

void func_80133980(s32 arg0)
{
  u8 *temp_v0;
  u8 temp_t3;
  u8 temp_t1;
  s32 temp_t4;
  temp_v0 = (u8 *)((u32)(gFileLoaderBusy + 8) + ((arg0 / 8) & 0xFF));
  temp_t3 = arg0 % 8;
  temp_t1 = temp_t3;
  temp_t4 = 1 << temp_t1;
  temp_t1 = temp_t4;
  *temp_v0 |= temp_t1;
}


extern u8 D_8008DC20[];

void func_801339D0(s32 arg0) {
    u8 *temp_v0;
    s32 temp_t0;
    u8 temp_t4;

    temp_t0 = arg0 % 8;
    temp_v0 = &D_8008DC20[(arg0 / 8) & 0xFF];
    temp_t4 = 1 << (temp_t0 & 0xFF);
    *temp_v0 &= ~temp_t4;
}



s32 func_80133A24(s32 arg0)
{
  int new_var;
  unsigned short new_var2;
  new_var = 8 + ((arg0 / 8) & 0xFF);
  new_var2 = 1 << ((arg0 % 8) & 0xFF);
  return (gFileLoaderBusy[new_var] & new_var2) & 0xFF;
}


extern u8 D_8008DC84[];

void evtFlagClearAll(void) {
    s32 var_v1;

    var_v1 = 0;
    do {
        var_v1 += 4;
        D_8008DC20[var_v1 - 3] = 0;
        D_8008DC20[var_v1 - 2] = 0;
        D_8008DC20[var_v1 - 1] = 0;
        D_8008DC20[var_v1 - 4] = 0;
    } while (D_8008DC84 != &D_8008DC20[var_v1]);
}


extern s32 gFrameInterval;

s32 gameGetFrameInterval(void) {
    return gFrameInterval;
}



void gameSetFrameInterval(s32 arg0) {
    gFrameInterval = arg0;
}

