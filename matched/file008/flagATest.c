#include "common.h"
extern u8 gFlagsA[];


s32 flagATest(s32 arg0)
{
  return (gFlagsA[(arg0 / 8) & 0xFF] & ((unsigned char) (1 << ((arg0 % 8) & 0xFF)))) & 0xFF;
}
