#include "context.h"

struct demo26Cut0Task3Thread2Act1_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo26Cut0Task3Thread2Act1(s32 arg0, s32 arg1) {
    struct demo26Cut0Task3Thread2Act1_Struct *p;

    p = (struct demo26Cut0Task3Thread2Act1_Struct *) demoGetTask(1);
    if (p->unkC < 2) {
        return 1;
    }
    demo26Dobj6AlphaPulseReset();
    demo26Dobj7AlphaPulseReset();
    demo26AmbientRedPulseReset();
    return 2;
}
