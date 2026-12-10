#include "context.h"
struct obj042Main_Struct { u8 pad[0x22A]; u16 unk22A; };
extern struct obj042Main_Struct D_801BBBF0;
extern void (*gObj042Actions[])();

void obj042Main(struct obj042Init_Struct *arg0) {
    void (*f)();

    if ((u16)(++D_801BBBF0.unk22A) > 0) {
        f = gObj042Actions[arg0->unk38->unk10 >> 24];
        if (f != NULL) {
            f(arg0);
        }
        gobjDestroy(arg0);
    }
}
