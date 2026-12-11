#include "common.h"
extern u16 D_8008EBC2;
extern s16 D_8008EBDE;
extern s16 D_8008EBF0;
typedef struct msgParseTextWord_Struct {
    s16 unk0;
    s16 unk2;
    u8 unk4;
    u8 pad5;
    s16 unk6;
    s16 unk8;
    u8 unkA;
    u8 padB;
    u16 unkC;
    u16 unkE;
    u8 pad10[0x16];
} msgParseTextWord_Struct;
extern msgParseTextWord_Struct D_8008EC18[];
extern s32 D_8008EE78;
extern s32 D_8008EE7C;
extern u8 D_8008EE81;
extern void gobjSetMidProc(void *, s32);
s32 msgParseTextWord(u32 arg0);
void msgPakOp(u32 arg0);
void msgVarOp(u32 arg0);
s32 msgVarTest(u32 arg0);
s32 msgCmdArgNibble(u32 arg0);

typedef struct msgMain_Struct {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 pad3;
    s16 unk4;
    u8 pad6[2];
    s32 unk8;
} msgMain_Struct;

extern msgMain_Struct *D_8008EE84;
extern u16 D_8008EBF2;
extern s16 D_801BBF3E;
extern s16 D_8008EE98;
extern u8 D_8008ED28[];
void msgWaitText(s32 arg0, s32 arg1);
void msgWaitKey(s32 arg0, s32 arg1);
void msgNewPage(s32 arg0, s32 arg1);
void msgScrollStart(s32 arg0, s32 arg1);
extern void msgWinOpen(s32, s32);
void msgWinClose(s32 arg0, s32 arg1);
void msgChoiceStart(s32 arg0, s32 arg1);
extern void msgBeginLine(u8);

void msgMain(s32 arg0, s32 arg1)
{
    s32 done;
    s32 active;
    u32 op;
    u32 value;

    if (D_8008EE78 != 0) {
        if (*(u16 *)&D_8008EBF0 != 0) {
            *(u16 *)&D_8008EBF0 -= 1;
        } else {
            for (done = 0, active = 0; done == 0;) {
            op = *(u32 *)D_8008EE78;
            D_8008EE78 += 4;
            switch (op & 0xF) {
            case 0:
                if (active != 0) {
                    D_8008EE84->unk2 = D_8008EE81;
                    D_8008EE84->unk4 = D_8008EE98;
                }
                do {
                    value = *(u32 *)D_8008EE78;
                    D_8008EE78 += 4;
                    op = msgParseTextWord(value);
                    switch (op) {
                    case 0:
                        break;
                    case 1:
                        gobjSetMidProc(arg0, msgNewPage);
                        done = 1;
                        break;
                    case 2:
                        gobjSetMidProc(arg0, msgScrollStart);
                        done = 1;
                        break;
                    case 3:
                        gobjSetMidProc(arg0, msgWaitKey);
                        done = 1;
                        break;
                    case 4:
                        gobjSetMidProc(arg0, msgWaitKey);
                        done = 1;
                        break;
                    case 5:
                        gobjSetMidProc(arg0, msgWinOpen);
                        done = 1;
                        break;
                    case 6:
                        gobjSetMidProc(arg0, msgWinClose);
                        done = 1;
                        break;
                    case 7:
                        gobjSetMidProc(arg0, msgWaitText);
                        done = 1;
                        break;
                    case 8:
                        break;
                    }
                } while (op == 0);
                break;
            case 1:
                if (active == 0) {
                    D_8008EE78 = *(s32 *)D_8008EE78;
                } else {
                    D_8008EE84->unk8 = *(s32 *)D_8008EE78;
                    D_8008EE78 += 4;
                    D_8008ED28[0] += 1;
                    D_8008EE84->unk1 += 1;
                    D_8008EE84++;
                    D_8008EE84->unk0 = D_8008EE84[-1].unk1 - 1;
                    D_8008EE84->unk1 = D_8008EE84[-1].unk1;
                }
                break;
            case 2:
                msgPakOp(op);
                break;
            case 3:
                msgVarOp(op);
                break;
            case 4:
                if (msgVarTest(op) != 0) {
                    D_8008EE78 += 8;
                }
                break;
            case 5:
                D_8008EE84 = (msgMain_Struct *)D_8008ED28;
                D_8008EE84->unk0 = 0;
                D_8008EE84->unk1 = 0;
                active = 1;
                D_8008EC18[D_8008EBC2].unk0 = D_8008EBF2;
                D_8008EC18[D_8008EBC2].unk6 = D_8008EC18[D_8008EBC2].unk0;
                msgBeginLine(D_8008EE81);
                break;
            case 6:
                D_8008ED28[0] -= 1;
                D_8008EE84[-1].unk1 = 0;
                D_8008EC18[D_8008EBC2].unk0 = *(u16 *)&D_8008EBDE;
                active = 0;
                done = 1;
                D_8008EC18[D_8008EBC2].unk6 = D_8008EC18[D_8008EBC2].unk0;
                gobjSetMidProc(arg0, msgChoiceStart);
                break;
            case 7:
                value = msgCmdArgNibble(op);
                done = 1;
                if (value == 0) {
                    D_8008EE78 = *(s32 *)D_8008EE78;
                }
                if (msgCmdArgNibble(op) == 1) {
                    D_8008EE78 -= 8;
                }
                break;
            case 8:
                D_8008EE7C = D_8008EE78 + 4;
                D_8008EE78 = *(s32 *)D_8008EE78;
                break;
            default:
                if (D_8008EE7C == 0) {
                    D_801BBF3E = 0;
                    D_8008EE78 = 0;
                    done = 1;
                } else {
                    D_8008EE78 = D_8008EE7C;
                    D_8008EE7C = 0;
                }
                break;
            }
            }
        }
    }
}
