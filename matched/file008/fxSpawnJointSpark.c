#include "common.h"
extern s8 randInt(s32);


typedef struct fxSpawnJointSpark_S3 { u8 pad[0x48]; u8 b48, b49, b4A; } fxSpawnJointSpark_S3;
typedef struct fxSpawnJointSpark_S2 { u8 pad[0x30]; fxSpawnJointSpark_S3 *unk30; } fxSpawnJointSpark_S2;
typedef struct fxSpawnJointSpark_S1 { u8 pad[0x24]; fxSpawnJointSpark_S2 *unk24; u8 pad2[0x74]; f32 unk9C; } fxSpawnJointSpark_S1;
typedef struct fxSpawnJointSpark_G { u8 pad[0x30]; u16 unk30; u8 pad2[0xB6E]; u16 unkBA0; } fxSpawnJointSpark_G;
typedef struct fxSpawnJointSpark_A { u8 pad[0xC]; u16 unkC; } fxSpawnJointSpark_A;
typedef struct fxSpawnJointSpark_Arg { u8 pad[0x5C]; fxSpawnJointSpark_A *unk5C; } fxSpawnJointSpark_Arg;
extern fxSpawnJointSpark_S1 *fxSpawn(void *, s32, s32, s32, f32, s32);
extern void *humanoidGetNodePos(void *, void *, void *, u16);
extern u8 gProcDobjs[];
extern fxSpawnJointSpark_G gGameWork;

void fxSpawnJointSpark(fxSpawnJointSpark_Arg *arg0, f32 arg1) {
    fxSpawnJointSpark_A *a2;
    fxSpawnJointSpark_S1 *r;
    f32 sp3C;
    s32 v;
    s32 sp24[5];

    a2 = arg0->unk5C;
    if (arg1 != 0.0f) { v = 1; } else { v = 7; }
    if (!(gGameWork.unk30 & v)) {
        gGameWork.unkBA0 += 3;
        if (gGameWork.unkBA0 >= a2->unkC) {
            gGameWork.unkBA0 = (gGameWork.unkBA0 % 3) + 1;
        }
        sp3C = ((f32)randInt(10) + 1.0) / 10.0;
        humanoidGetNodePos(sp24, gProcDobjs, a2, gGameWork.unkBA0);
        r = fxSpawn(arg0, sp24[0], sp24[1], sp24[2], sp3C, 7);
        if (r != NULL) {
            if (arg1 != 0.0f) {
                r->unk24->unk30->b48 = 0xFF;
                r->unk24->unk30->b49 = 0xFF;
                r->unk24->unk30->b4A = 0xFF;
                r->unk9C = arg1;
                return;
            }
            r->unk24->unk30->b48 = 0xFF;
            r->unk24->unk30->b49 = 0xFF;
            r->unk24->unk30->b4A = 0xC8;
            r->unk9C = 0.0f;
        }
    }
}
