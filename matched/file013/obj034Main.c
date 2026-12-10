#include "context.h"
void obj034StartScript(s32 arg0, s32 arg1);

typedef struct obj034Main_Struct {
    u8 pad0[0xA8];
    s16 unkA8;
} obj034Main_Struct;

extern void gobjDestroy(void *arg0);
extern void sndPlay(s32 arg0);
extern s32 func_80126968(void);
extern s32 func_80126CC0(void *arg0, void *arg1);
extern s32 func_80133A24(s32 arg0);
extern void *func_8013B570(void *, u16, u8, u8, s32);
extern void func_80127014();

void obj034Main(void *arg0, s32 arg1) {
    if (func_80133A24(8) != 0) {
        gobjDestroy(arg0);
        return;
    }
    if (func_80126CC0(arg0, func_80127014) != 0) {
        func_80126968();
        sndPlay(7);
        ((obj034Main_Struct *) arg0)->unkA8 = 0x1E;
        func_8013B570(arg0, 0x58, 2, 4, obj034StartScript);
    }
}
