#include "context.h"

struct obj143Turn_Arg0;
struct obj143Turn_Outer;
void obj143Turn(struct obj143Turn_Arg0 *arg0, struct obj143Turn_Outer **arg1);



void obj143Main(obj143Main_Struct *arg0, s32 arg1) {
    if (func_80133A24(arg0->unk38->unk14 >> 16) != 0) {
        arg0->unk2C = 0x60;
        arg0->unk44 = (f32) (arg0->unk38->unk14 & 0xFFFF);
        arg0->unk90 = 0x20;
        gobjSetMidProc((s32) arg0, (void *) obj143Turn);
    }
}
