#include "common.h"
extern u16 gExpansionPak;
extern u8 D_801BBC0D;
extern u8 gTitleCursor;
extern void gobjSetMidProc(s32, void *);
extern void func_8001B204();
extern void sndPlay(s32);
s32 titlePadPressed(void);
u16 titleStickPressed(void);

extern void joyResetRepeat(s32);
extern void func_801BF1A0(void);
extern void titleIdle(s32, s32);
extern void titleNewGameMenuInit(s32, s32);
extern void titleContinueInit(s32, s32);
extern void titleBattleMenuInit(s32, s32);
extern void titleSoundMenuInit(s32, s32);
extern void titleResolutionMenuInit(s32, s32);
extern void titleStartLoopDemo(void);

extern u8 D_801BBD54;
extern u16 D_800892B0[];
extern const u8 D_801CED0C[];
extern const u8 D_801CECFC[];
extern const u8 D_801CECEC[];


typedef struct titleMenuMain_Struct {
    u8 pad[0x3C];
    u16 unk3C;
} titleMenuMain_Struct;

void titleMenuMain(arg0, arg1)
titleMenuMain_Struct *arg0;
s32 arg1;
{
    s32 var_s0;

    if (D_801BBD54 == 0) {
        if (((D_800892B0[0xE3] & 0xF) == 0xF) && ((D_800892B0[0xF3] & 0xF) == 0xF) && ((D_800892B0[0x103] & 0xF) == 0xF)) {
            func_8001B204(0xA, 0x14, 0x14, D_801CECEC);
        }
        if (titleStickPressed() & 0x800) {
            if (gTitleCursor == 0) {
                gTitleCursor = 4;
            } else {
                gTitleCursor--;
            }
            arg0->unk3C = 0x384;
        }
        if (titleStickPressed() & 0x400) {
            if (gTitleCursor == 4) {
                gTitleCursor = 0;
            } else {
                gTitleCursor++;
            }
            arg0->unk3C = 0x384;
        }
        func_8001B204(0, 0x7D0, (s16) ((gTitleCursor * 10) + 0x76), D_801CECFC);
        if (titlePadPressed() & 0xB000) {
            switch (gTitleCursor) {
            case 0:
                D_801BBC0D = 0;
                gobjSetMidProc((s32)arg0, (void *)titleNewGameMenuInit);
                break;
            case 1:
                joyResetRepeat(0);
                sndPlay(8);
                gobjSetMidProc((s32)arg0, (void *)titleContinueInit);
                break;
            case 2:
                gobjSetMidProc((s32)arg0, (void *)titleBattleMenuInit);
                break;
            case 3:
                gobjSetMidProc((s32)arg0, (void *)titleSoundMenuInit);
                break;
            case 4:
                if (gExpansionPak & 1) {
                    gobjSetMidProc((s32)arg0, (void *)titleResolutionMenuInit);
                }
                break;
            case 5:
                var_s0 = 0;
                do {
                    func_8001B204(var_s0 & 0xFF, 0, 0, D_801CED0C);
                    var_s0++;
                } while (var_s0 != 6);
                func_801BF1A0();
                gobjSetMidProc((s32)arg0, (void *)titleIdle);
                break;
            default:
                gTitleCursor = 0;
                break;
            }
        }
        if (arg0->unk3C--) {
        } else {
            sndPlay(8);
            titleStartLoopDemo();
            gobjSetMidProc((s32)arg0, (void *)titleIdle);
        }
    }
}
