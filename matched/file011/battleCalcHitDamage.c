#include "common.h"
#include "common.h"
extern u8 gGameWork[];
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern u8 gHudHpPopupDesc[];
struct battleCheckPartBreaks_Ret {
    u8 pad0[0x90];
    u8 unk90;
};
extern struct battleCheckPartBreaks_Ret *gobjCreateChild();
s32 battleRand(u16);
struct battleFighterFacingInArc_C { u8 pad[0x12]; s16 u12; };
struct battleFighterFacingInArc_B { u8 pad[0x2C]; struct battleFighterFacingInArc_C *u2C; };
struct battleFighterFacingInArc_A { u8 pad[0x24]; struct battleFighterFacingInArc_B *u24; };
s32 battleFighterFacingInArc(struct battleFighterFacingInArc_A *);
struct battleDamageParts_Struct {
    u8 pad0[0x8E];
    u16 unk8E[6];
    u8 pad1[0x2B8 - 0x9A];
    s16 unk2B8[6];
    u8 pad2[0x2F0 - 0x2C4];
    u8 unk2F0;
};
void battleDamageParts(struct battleDamageParts_Struct *, u16);


extern u8 D_8038972C[];
extern u8 D_801842A5[];
extern void sndPlay(s32);
extern s32 battleComboLinkBonus(void *);
extern void battleSetHitReaction(u16);

#define BYTE(p,n) (((u8 *)(p))[n])
#define HALF(p,n) (*(s16 *)((u8 *)(p)+(n)))
#define UHALF(p,n) (*(u16 *)((u8 *)(p)+(n)))
#define PTR(p,n) (*(u8 **)((u8 *)(p)+(n)))
#define FLOAT(p,n) (*(f32 *)((u8 *)(p)+(n)))

s32 battleCalcHitDamage(s32 owner, u16 attack, u16 guard, u8 *self)
{
    s32 fl;
    u8 *other;
    s16 damage;
    u8 *effect;
    f32 f;
    f32 g;
    u8 *info;
    s32 percent;

    if (gGameWork == self - 0x44C) other = D_801BC3D8;
    else other = D_801BC03C;
    damage = attack - guard;
    if (gGameWork == self - 0x44C) info = PTR(gGameWork,0x444);
    else info = PTR(gGameWork,0x448);
    if (damage < 0) damage = 0;
    if (UHALF(other,0x300) < 100 && BYTE(other,0x2D9) < 0x52) {
        g = UHALF(other,0x300) % 100;
        damage = (s16)((f32)damage * g / 100.0f + 0.5);
    }
    if (BYTE(other,0x2D8) < 2) {
        f = FLOAT(other,0x2F4);
        damage = (s16)((f32)damage * f + 0.5);
        if (f <= 0.33333) {
            effect = (u8 *)gobjCreateChild(owner,D_8038972C);
            BYTE(effect,0x90) = 1;
            damage /= 2;
        } else if (f >= 1.0) {
            BYTE(other,0x30C)++;
            if (UHALF(other,0x300) >= 100) {
                if (((s8 *)other)[0x2D] % (64-((UHALF(other,0x302) < 20) ? 32 : 0)) == 0) {
                    damage = (s16)((f32)damage * 2.0 + 0.5);
                    gobjCreateChild(owner,D_8038972C)->unk90 = 0;
                    sndPlay(0x21B);
                }
            }
        }
        if (battleFighterFacingInArc((struct battleFighterFacingInArc_A *)(other == gGameWork+0x44C ? PTR(gGameWork,0xEC) : PTR(gGameWork,0xDC))) == 0) {
            damage = (s16)((f32)damage * 1.5 + 0.5);
        }
    } else if (BYTE(self,0x2DB) == 0) {
        BYTE(other,0x30C)++;
    }
    if (BYTE(other,0x2DD) && (BYTE(other,0x2D8) == 0 || BYTE(other,0x2D8) == 1)) {
        damage = (s16)(damage * 1.5);
        BYTE(self,0x2DB) = 0;
    }
    if (self == gGameWork+0x7E8 && BYTE(PTR(gGameWork,0x448),0x74) == 3) {
        switch (BYTE(other,0x2D9)) {
        case 0: case 1: case 8: case 9: case 85:
            percent = BYTE(PTR(self,0x334),0x5B);
            damage = (s16)((f32)damage * (f32)(u32)(u8)percent / 100.0f + 0.5);
            break;
        case 2: case 3: case 10: case 11:
            percent = BYTE(PTR(self,0x334),0x5C);
            damage = (s16)((f32)damage * (f32)(u32)(u8)percent / 100.0f + 0.5);
            break;
        case 4: case 5: case 12: case 13: case 84:
            percent = BYTE(PTR(self,0x334),0x5E);
            damage = (s16)((f32)damage * (f32)(u32)(u8)percent / 100.0f + 0.5);
            break;
        case 6: case 7:
            percent = BYTE(PTR(self,0x334),0x5D);
            damage = (s16)((f32)damage * (f32)(u32)(u8)percent / 100.0f + 0.5);
            break;
        case 26: case 27: case 28: case 29: case 30: case 31:
            percent = BYTE(PTR(self,0x334),0x5F);
            damage = (s16)((f32)damage * (f32)(u32)(u8)percent / 100.0f + 0.5);
            break;
        case 14: case 15: case 16: case 17: case 18: case 19: case 80: case 81:
            percent = BYTE(PTR(self,0x334),0x60);
            damage = (s16)((f32)damage * (f32)(u32)(u8)percent / 100.0f + 0.5);
            break;
        case 20: case 21: case 22: case 23: case 24: case 25:
            percent = BYTE(PTR(self,0x334),0x62);
            damage = (s16)((f32)damage * (f32)(u32)(u8)percent / 100.0f + 0.5);
            break;
        case 32: case 33: case 35: case 36: case 82: case 83:
            percent = BYTE(PTR(self,0x334),0x61);
            damage = (s16)((f32)damage * (f32)(u32)(u8)percent / 100.0f + 0.5);
            break;
        case 57: case 58: case 59: case 60: case 61:
            percent = BYTE(PTR(self,0x334),0x64);
            damage = (s16)((f32)damage * (f32)(u32)(u8)percent / 100.0f + 0.5);
            break;
        case 56: case 65: case 66: case 67: case 68: case 69: case 70:
        case 71: case 72: case 73: case 74: case 75: case 76:
            percent = BYTE(PTR(self,0x334),0x65);
            damage = (s16)((f32)damage * (f32)(u32)(u8)percent / 100.0f + 0.5);
            break;
        default:
            percent = BYTE(PTR(self,0x334),0x63);
            damage = (s16)((f32)damage * (f32)(u32)(u8)percent / 100.0f + 0.5);
            break;
        }
    }
    if (BYTE(other,0x2D8) < 11) {
        switch (BYTE(info,0x75)) {
        case 1:
            if (BYTE(other,0x2D9) < 14 || BYTE(other,0x2D9) == 84 || BYTE(other,0x2D9) == 85)
                damage = (s16)((f32)damage * 1.02 + 0.5);
            else if (BYTE(other,0x2D9) < 37 || BYTE(other,0x2D9) == 82 || BYTE(other,0x2D9) == 83 || BYTE(other,0x2D9) == 80 || BYTE(other,0x2D9) == 81)
                damage = (s16)((f32)damage * 0.95 + 0.5);
            else damage = (s16)((f32)damage * 1.02 + 0.5);
            break;
        case 2:
            if (BYTE(other,0x2D9) < 14 || BYTE(other,0x2D9) == 84 || BYTE(other,0x2D9) == 85)
                damage = (s16)((f32)damage * 1.02 + 0.5);
            else if (BYTE(other,0x2D9) < 37 || BYTE(other,0x2D9) == 82 || BYTE(other,0x2D9) == 83 || BYTE(other,0x2D9) == 80 || BYTE(other,0x2D9) == 81)
                damage = (s16)((f32)damage * 1.02 + 0.5);
            else damage = (s16)((f32)damage * 0.95 + 0.5);
            break;
        case 3:
            if (BYTE(other,0x2D9) < 14 || BYTE(other,0x2D9) == 84 || BYTE(other,0x2D9) == 85)
                damage = (s16)((f32)damage * 0.95 + 0.5);
            else if (BYTE(other,0x2D9) < 37 || BYTE(other,0x2D9) == 82 || BYTE(other,0x2D9) == 83 || BYTE(other,0x2D9) == 80 || BYTE(other,0x2D9) == 81)
                damage = (s16)((f32)damage * 1.02 + 0.5);
            else damage = (s16)((f32)damage * 1.02 + 0.5);
            break;
        }
    }
    damage = (100 - battleComboLinkBonus(other)) * damage / 100;
    damage += battleRand(damage / 10);
    fl = BYTE(gGameWork,0x1033);
    if (fl & 7) damage = damage * (8 - fl) / 8;
    if (BYTE(self,0x2DB)) {
        if (BYTE(self,0x2D8) == 13) damage = (s16)((f32)damage / 3.0f + 0.5);
        else if (BYTE(self,0x2D8) == 18) damage = (s16)((f32)damage * 0.4 + 0.5);
        else if (BYTE(self,0x2D8) != 14 && BYTE(self,0x2D8) != 20 && BYTE(other,0x2D8) != 16) damage = 0;
    }
    if (damage >= 10000) damage = 9999;
    if ((fl & 8) && gGameWork == self - 0x44C) damage = 0;
    battleSetHitReaction(damage);
    HALF(self,0x40) = damage;
    UHALF(self,0x9A) = damage;
    effect = (u8 *)gobjCreateChild(owner,gHudHpPopupDesc);
    UHALF(effect,0x94) = damage;
    if (gGameWork == self - 0x44C) BYTE(effect,0x96) = 0;
    else BYTE(effect,0x96) = 1;
    BYTE(effect,0x97) = 0;
    BYTE(effect,0x98) = 1;
    damage = (s16)((f32)(u32)D_801842A5[BYTE(other,0x2D9)*28] * (f32)damage / 100.0f + 0.5);
    battleDamageParts((struct battleDamageParts_Struct *)self, damage);
    return (u16)damage;
}

/* later callers in the file use the (s32, u16, s32, void *) prototype */
extern s32 D_80230DD4(s32, u16, s32, void *);
