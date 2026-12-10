#include "common.h"
extern u8 gFlagsB[];


s32 flagBTest(s32 arg0)
{
  return (gFlagsB[(arg0 / 8) & 0xFF] & ((unsigned char) (1 << ((arg0 % 8) & 0xFF)))) & 0xFF;
}
