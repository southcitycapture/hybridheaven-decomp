#include "context.h"
typedef struct obj071ScriptCbClearD4Flag_Struct {
    u8 pad[0x92];
    u16 unk92;
} obj071ScriptCbClearD4Flag_Struct;
extern obj071ScriptCbClearD4Flag_Struct *D_801BCCF4;

void obj071ScriptCbSetD4Flag(void) {
    D_801BCCF4->unk92 = 1;
}
