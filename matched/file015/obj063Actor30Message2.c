#include "common.h"
typedef struct obj048ShortIntro_StructArg obj048ShortIntro_StructArg;
struct obj058Actor57Place_StructTriple { int a; int b; int c; };
typedef struct obj058Actor30Message6_SG { int a; } obj058Actor30Message6_StructGlobal;
extern struct obj058Actor57Place_StructTriple D_80252418;
extern void gobjSetMidProc(void *, void *);
extern void func_801339D0(s32);
extern s32 func_80133A24(s32);
extern s32 func_8013A1B4();
typedef struct obj063Actor30CueActor57_Struct {
    u8 pad0[0x5C];
    s32 unk5C;
    u8 pad1[0x90 - 0x60];
    s16 unk90;
} obj063Actor30CueActor57_Struct;
void obj063Actor30CueActor57(obj063Actor30CueActor57_Struct *arg0, s32 arg1);


extern u8 D_80252510[];
extern s32 D_80010550(s32, s32);

typedef struct obj063Actor30Message2_Arg0 {
    u8 pad0[0x5C];
    s32 unk5C;
} obj063Actor30Message2_Arg0;

void obj063Actor30Message2(obj063Actor30Message2_Arg0 *arg0, s32 arg1) {
    s32 t = arg0->unk5C;
    D_80010550(arg1, t);
    if (func_80133A24(0x73) != 0) {
        func_801339D0(0x73);
        func_8013A1B4(arg1, D_80252418, 0xFFFFFF);
        func_800179B0(D_80252510);
        gobjSetMidProc(arg0, (void *) obj063Actor30CueActor57);
    }
}
