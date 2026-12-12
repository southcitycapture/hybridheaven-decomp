#include "common.h"
unsigned short resGetFile(int);
int resSetFile(int, unsigned short);
extern s32 D_80016EAC(u16, s32);
extern u16 gMainWork[];
extern s16 D_8008E7C0[];
extern s16 D_8008E9C0[];


s32 resRefRegister(u16 arg0, s32 arg1)
{
  D_80016EAC(arg0, arg1);
  do {
    D_8008E7C0[gMainWork[0x217E]] = arg0;
    D_8008E9C0[gMainWork[0x217E]]++;
    gMainWork[0x217E]++;
  } while (0);
  return 1;
}
