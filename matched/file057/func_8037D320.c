#include "common.h"

extern u8 *func_8013D5F4(u8);
extern u8 *D_80184140[];

struct func_8037D320_Struct {
    u8 pad91[0x91];
    u8 unk91;
    u8 unk92;
    u8 unk93;
    u8 unk94;
    u8 unk95;
    u8 pad96[0xAC - 0x96];
    u8 unkAC;
    u8 unkAD;
};


#define A ((struct func_8037D320_Struct *)arg0)

s32 func_8037D320(void *arg0, u8 arg1)
{
    u8 buf[0x22] = "";
    u8 i;
    u8 *tab[10] = { "ITEM", "WEAPON ITEM", "GUARD", "STEP", "COUNTER", "REVERSAL", "ESCAPE", "TAKE FALL", "SPECIAL", "NOTHING" };
    u8 nm[8] = " FAILED";
    u8 *result;
    u8 n;

    if (arg1 == 0) {
        if (A->unk93 == 0xB || A->unk93 == 0xC) {
            result = func_8013D5F4(A->unk94);
        } else if (A->unk93 == 0x13) {
            result = tab[A->unk93 - 0xB];
        } else {
            result = D_80184140[A->unk94];
        }
    } else if (A->unk95 != 0 || A->unk91 == 0 || A->unk91 == 1 || A->unk91 == 2 || A->unk91 == 0xA || A->unk91 == 9) {
        if (A->unk91 == 0x13) {
            result = "\243\323\243\320\243\305\243\303\243\311\243\301\243\314";
        } else {
            result = D_80184140[A->unk92];
        }
    } else if (A->unkAC != 0 || A->unk91 - 0xB == 9) {
        if (A->unkAD != 0 && A->unk91 == 0xE) {
            result = "\243\322\243\317\243\314\243\314";
        } else {
            result = tab[A->unk91 - 0xB];
        }
    } else {
        if (A->unkAD != 0 && A->unk91 == 0xE) {
            return (s32)"\243\322\243\317\243\314\243\314 \243\306\243\301\243\311\243\314\243\305\243\304";
        }
        for (i = 0; tab[A->unk91 - 0xB][i] != 0; i++) {
            buf[i] = tab[A->unk91 - 0xB][i];
        }
        n = i;
        for (i = 0; nm[i] != 0; i++) {
            buf[n + i] = nm[i];
        }
        return (s32)buf;
    }
    return (s32)result;
}
