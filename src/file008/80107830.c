#include "common.h"


extern void gobjSetMidProc(void *, s32);
extern void sndInit(void);
extern void bootResetResources();

void bootSoundInit(s32 arg0, s32 arg1) {
    sndInit();
    gobjSetMidProc(arg0, &bootResetResources);
}


extern void resClearTable(void);
extern void fileQueueLoadList(void *);
extern u8 D_80162DE4[];
extern void bootPakInit();

void bootResetResources(s32 arg0, s32 arg1) {
    resClearTable();
    fileQueueLoadList(D_80162DE4);
    gobjSetMidProc(arg0, bootPakInit);
}

extern u8 gBootStartFrames;
extern s32 contPakInitAll(void);
void bootCheckPakMenuButton(s32 arg0, s32 arg1);

void bootPakInit(s32 arg0, s32 arg1) {
    gBootStartFrames = 0;
    contPakInitAll();
    gobjSetMidProc(arg0, bootCheckPakMenuButton);
}

void bootWaitThenStartLogo(s32 arg0, s32 arg1);

extern s32 gobjCreate(s32);
extern u16 D_80089474[];
extern u8 gPakMenuBootDesc[];

void bootCheckPakMenuButton(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 0;
    if (D_80089474[1] & 0x1000) {
        var_v0 = 1;
        gBootStartFrames += 1;
    }
    if (var_v0 == 1) {
        if (gBootStartFrames >= 0xB) {
            gobjCreate(gPakMenuBootDesc);
        }
    } else {
        gobjSetMidProc(arg0, (void *) bootWaitThenStartLogo);
    }
}


s32 gobjFind(u32);
void gobjReplace(s32, void *);
extern u8 gBootLogoDesc[];

void bootWaitThenStartLogo(s32 arg0, s32 arg1) {
    if (gobjFind(0x30000010) == 0) {
        gobjReplace(arg0, gBootLogoDesc);
    }
}

