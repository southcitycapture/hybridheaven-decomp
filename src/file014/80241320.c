#include "common.h"

#define obj061Main obj061Main__obj061Init

extern void gobjSetMidProc();
extern void obj061Main();

void obj061Init(u8 *arg0, void *arg1) {
    *(u16 *)(arg0 + 0x3C) = 0;
    gobjSetMidProc(arg0, obj061Main);
}
#undef obj061Main

/* hh-block asm/nonmatchings/file014/80241320/_ro_obj061Main.s {"functions":[],"rodata":[[".rodata","asm/nonmatchings/file014/80241320/obj061Main.s","D_8024A350"]]} */
/* Readonly diagnostics, formerly _ro_obj061Main.s. */
const u8 D_8024A350[0x38] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a02_s05demo.c";

struct obj061Main_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};

extern void gobjDestroy(void *);
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern const u8 D_8024A350[];

void obj061Main(struct obj061Main_Struct *arg0, s32 arg1) {
    if (arg0->unk3C++ > 0) {
        camera_changeEX(D_8024A350, 0x50, arg0, 0, 1, 0.0f, 465.0f, -74.0f, -117.0f, 0.0f, 265.0f, -138.0f, -72.0f, 0.0f, 50.0f, -1, -1);
        gobjDestroy(arg0);
    }
}

