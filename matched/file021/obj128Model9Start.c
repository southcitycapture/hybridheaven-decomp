#include "context.h"
extern s32 D_801BCCF0;

typedef struct obj128Model9Start_Struct {
    u8 pad[0x92];
    u16 unk92;
} obj128Model9Start_Struct;

void obj128Model9Start(void) {
    ((obj128Model9Start_Struct *)D_801BCCF0)->unk92 = 1;
}
