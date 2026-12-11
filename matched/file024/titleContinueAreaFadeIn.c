#include "common.h"
extern void gobjSetMidProc(s32, void *);
extern void func_8001B204();
extern s32 pakSelectedArea();
struct titleContinueAreaHold_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};
void titleContinueAreaHold(struct titleContinueAreaHold_Struct *arg0, s32 arg1);


typedef struct titleContinueAreaFadeIn_StructTable {
    s32 w[3];
} titleContinueAreaFadeIn_StructTable;
typedef struct titleContinueAreaFadeIn_StructInner {
    u8 pad[0xB];
    u8 alpha;
} titleContinueAreaFadeIn_StructInner;
typedef struct titleContinueAreaFadeIn_StructObj {
    u8 pad[0x30];
    titleContinueAreaFadeIn_StructInner *inner;
} titleContinueAreaFadeIn_StructObj;
typedef struct titleContinueAreaFadeIn_StructArg {
    u8 pad[0x3C];
    u16 timer;
} titleContinueAreaFadeIn_StructArg;
extern titleContinueAreaFadeIn_StructTable D_801CCAE0;
extern const u8 D_801CED98[];

void titleContinueAreaFadeIn(titleContinueAreaFadeIn_StructArg *arg0, titleContinueAreaFadeIn_StructObj **arg1) {
    u16 alpha;
    titleContinueAreaFadeIn_StructTable table = D_801CCAE0;
    u8 value;

    alpha = (*arg1)->inner->alpha;
    alpha += 8;
    if (alpha > 0xFF) {
        alpha = 0xFF;
        arg0->timer = 0x50;
        gobjSetMidProc((s32)arg0, (void *)titleContinueAreaHold);
    }
    (*arg1)->inner->alpha = alpha;
    value = ((u8 *)&table)[pakSelectedArea()];
    if (value != 0) {
        func_8001B204(0, 0x7D0, 0x55, D_801CED98, 0, alpha, value);
    }
}
