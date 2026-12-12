#include "common.h"
/* lastopen study 2026-12-06 (Fable 5.2). try_func: score 185/197 "instructions match but an address is wrong" (only the function static `counter`, ROM 0x801E0D98). rule_check: no hits. srcbuild infile today: FAIL "unplaced writable storage: .data=0x10"; dry run (lastopen/dry2.py, stand-in span 0x801E0D90+0x10) -> ACC owned-layout-named-isolate-data-only. Needs unit file009/801CBC70 to own its .data up to 0x801E0DA0. Key: all 32 case labels written out (no if(0), no volatile). */
extern u8 gGameWork[];
extern u8 D_801E4070[];
typedef struct itemUseFxEnd_Struct {
    u8 pad[0x34];
    u8 unk34;
    u8 unk35;
    u8 unk36;
    u8 pad37[0x15];
    u16 unk4C;
    u16 unk4E;
} itemUseFxEnd_Struct;
extern itemUseFxEnd_Struct *D_801E4080;
extern void gobjSetMidProc(void *, void *);
extern s32 battleIsActive(void);
struct itemUsePlayerMotion_Inner {
    u8 pad0[0x7C];
    void *unk7C;
    u16 unk80;
};
struct itemUsePlayerMotion_Outer {
    u8 pad0[0x5C];
    struct itemUsePlayerMotion_Inner *unk5C;
};
void itemUsePlayerMotion(struct itemUsePlayerMotion_Outer *arg0, s32 arg1);


struct itemUsePlayerLoad_StructVec { s32 x, y, z; };
struct itemUsePlayerLoad_StructNode {
    u8 pad[0x1C];
    union {
        struct itemUsePlayerLoad_StructVec v;
        struct { s32 x; u16 unk20; u16 unk22; s32 z; } f;
    } u;
    u8 pad28[0x54];
    void *unk7C;
    u16 unk80, unk82;
    u8 pad84[4];
    struct itemUsePlayerLoad_StructVec saved;
};
struct itemUsePlayerLoad_StructOuter {
    u8 pad[0x5C];
    struct itemUsePlayerLoad_StructNode *node;
};
struct itemUsePlayerLoad_StructData {
    s32 unk0;
    u16 unk4, unk6;
    s32 unk8;
    u16 unkC;
};
struct itemUsePlayerLoad_StructGlobal {
    u8 pad[0x47D];
    u8 unk47D;
    u8 pad47E[0xEF0-0x47E];
    u16 unkEF0;
};
extern u32 D_801E0D68[];
extern u32 D_801E0D88[];
extern u8 D_8008D544;
extern s32 fileLoadThrottled();
extern void motionResetBlend();
extern s32 motionClearHold(s32 *, u16 *);
#define DATA ((struct itemUsePlayerLoad_StructData *)D_801E4070)
#define GLOBAL ((struct itemUsePlayerLoad_StructGlobal *)gGameWork)
void itemUsePlayerLoad(struct itemUsePlayerLoad_StructOuter *arg0, void *arg1)
{
    struct itemUsePlayerLoad_StructNode *p;
    static u8 counter = 0;
    p = arg0->node;
    if (battleIsActive() != 1) {
        if (counter == 0) {
            if (fileLoadThrottled(arg0, 0x1AA, 0, p) != 1) return;
            counter++;
        }
        if (counter == 1) {
            if (fileLoadThrottled(arg0, 0x1AB, 0, p) != 1) return;
            counter++;
        }
        if (counter == 2) {
            if (fileLoadThrottled(arg0, 0x1AC, 0, p) != 1) return;
            counter++;
        }
        if (counter == 3) {
            if (fileLoadThrottled(arg0, 0x1AD, 0, p) != 1) return;
            counter++;
        }
        if (counter == 4) {
            if (fileLoadThrottled(arg0, 0x1AF, 0, p) != 1) return;
            counter++;
        }
    }
    if (D_801E4080->unk4C != 0) {
        p->saved = p->u.v;
        DATA->unk0 = p->u.v.x;
        DATA->unk4 = p->u.f.unk22 | 1;
        counter = 0;
        if (battleIsActive() == 1) DATA->unk4 &= ~0x10;
        DATA->unkC = p->u.f.unk20;
        DATA->unk6 = p->u.v.x;
        DATA->unk8 = 0;
        motionResetBlend(arg1, p, DATA);
        if (p->u.f.unk22 & 1) {
            motionClearHold(arg1, &p->u.f.unk22);
        }
        switch (((u8 *)D_801E4080)[0x30]) {
        case 16: case 17: case 18: case 30: case 31: case 32:
            p->unk7C = D_801E0D68;
            break;
        case 1: case 2: case 3: case 4: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29:
        default:
            p->unk7C = D_801E0D88;
            break;
        case 5: case 6: case 7: case 8:
            p->unk7C = D_801E0D68;
            break;
        }
        p->unk82 = 3;
        p->unk80 = 3;
        if (battleIsActive() == 0) {
            GLOBAL->unk47D = (GLOBAL->unk47D & ~0x60) | 0x40;
            if (GLOBAL->unkEF0 & 0x100) {
                if (D_8008D544 != 0) p->unk82 = 0x82;
                else p->unk82 = 0x41;
                p->unk7C = DATA;
            }
        }
        gobjSetMidProc(arg0, itemUsePlayerMotion);
    }
}
