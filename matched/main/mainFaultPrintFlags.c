#include "context.h"

typedef struct mainFaultPrintFlags_Struct {
    s32 mask;
    s32 value;
    s32 unused;
} mainFaultPrintFlags_Struct;

void mainFaultPrintFlags(s32 arg0, s32 arg1, mainFaultPrintFlags_Struct *arg2) {
    s32 mask;
    s32 result;

    result = 1;
    mask = arg2->mask;
    if (mask != 0) {
        do {
            if (((mask & arg0) == arg2->value) && (result != 0)) {
                result = 0;
            }
            mask = arg2[1].mask;
            arg2++;
        } while (mask != 0);
    }
}
