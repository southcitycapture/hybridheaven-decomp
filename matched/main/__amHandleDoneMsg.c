#include "common.h"
extern u32 osAiGetLength(void);


extern u32 D_8004795C;

void __amHandleDoneMsg(s32 arg0) {
    u32 *flag = &D_8004795C;

    if ((osAiGetLength() >> 2) == 0) {
        if (*flag == 0) {
            *flag = 0;
        }
    }
}
