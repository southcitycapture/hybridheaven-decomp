#include "context.h"
extern s32 D_801CD234;
void gobjSetMidProc(void *arg0, void *arg1);
void func_8001A804();
void obj172SaveInit(s32 arg0, s32 arg1);

extern s32 gobjCreateChild();
extern u8 D_80044090[];
struct obj172ResultsFadeOut_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};

void obj172ResultsFadeOut(struct obj172ResultsFadeOut_Struct *arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = arg0->unk3C + 6;
    if (temp_v0 >= 0x100) {
        arg0->unk3C = 0xFF;
        D_801CD234 = gobjCreateChild(arg0, D_80044090);
        gobjSetMidProc(arg0, obj172SaveInit);
    } else {
        arg0->unk3C = (u16) temp_v0;
    }
    func_8001A804(5, "px py sx sy sf wr wg wb wa fr fg fb fa", 8, 8, 0x130, 0xE0, 4, 0, 0, 0, arg0->unk3C, 0, 0, 0, arg0->unk3C);
}
