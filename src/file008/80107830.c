#include "common.h"


extern void func_800058DC(void *, s32);
extern void sndInit(void);
extern void func_80107864();

void func_80107830(s32 arg0, s32 arg1) {
    sndInit();
    func_800058DC(arg0, &func_80107864);
}


extern void resClearTable(void);
extern void func_80004310(void *);
extern u8 D_80162DE4[];
extern void func_801078A4();

void func_80107864(s32 arg0, s32 arg1) {
    resClearTable();
    func_80004310(D_80162DE4);
    func_800058DC(arg0, func_801078A4);
}

extern u8 D_801BB600;
extern s32 contPakInitAll(void);
void func_801078E0(s32 arg0, s32 arg1);

void func_801078A4(s32 arg0, s32 arg1) {
    D_801BB600 = 0;
    contPakInitAll();
    func_800058DC(arg0, func_801078E0);
}

void func_80107968(s32 arg0, s32 arg1);

extern s32 gobjCreate(s32);
extern u16 D_80089474[];
extern u8 D_80163504[];

void func_801078E0(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 0;
    if (D_80089474[1] & 0x1000) {
        var_v0 = 1;
        D_801BB600 += 1;
    }
    if (var_v0 == 1) {
        if (D_801BB600 >= 0xB) {
            gobjCreate(D_80163504);
        }
    } else {
        func_800058DC(arg0, (void *) func_80107968);
    }
}


s32 gobjFind(u32);
void gobjReplace(s32, void *);
extern u8 D_80162FC0[];

void func_80107968(s32 arg0, s32 arg1) {
    if (gobjFind(0x30000010) == 0) {
        gobjReplace(arg0, D_80162FC0);
    }
}

