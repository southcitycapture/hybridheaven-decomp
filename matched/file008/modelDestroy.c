#include "context.h"

extern void gobjDestroy(s32);

void modelDestroy(s32 arg0, s32 arg1) {
    modelsFree((struct modelsFree_Struct *) arg0);
    gobjDestroy(arg0);
}
