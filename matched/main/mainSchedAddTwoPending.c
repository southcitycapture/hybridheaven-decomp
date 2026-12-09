#include "context.h"

typedef struct mainSchedAddTwoPending_Struct {
    u8 pad[0x89C];
    s32 unk89C;
} mainSchedAddTwoPending_Struct;

void mainSchedAddTwoPending(void *arg0) {
    mainSchedAddTwoPending_Struct *s = (mainSchedAddTwoPending_Struct *) arg0;
    s->unk89C = s->unk89C + 2;
}
