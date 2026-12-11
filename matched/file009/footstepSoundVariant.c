#include "common.h"
extern s32 D_801BBCCC;
typedef struct footstepFrameKind_Arg {
    u32 key;
    u16 unk4;
    u8 pad[2];
    f32 unk8;
} footstepFrameKind_Arg;


/* footstepFrameKind returns a byte (p->b[3]); this file still defines it as s32, so the u8 prototype is private here */
extern u8 footstepFrameKind(footstepFrameKind_Arg *);
extern u16 D_801E179E[][4][2];
extern f32 D_801E3F30;

void footstepSoundVariant(s32 arg0, s32 *arg1, u16 *arg2, f32 *arg3, u8 arg4) {
    u8 kind;
    s32 row;

    kind = footstepFrameKind((footstepFrameKind_Arg *)arg1);
    row = 1;
    if (arg0 == D_801BBCCC) {
        row = 0;
    }
    if (kind) {
        if (kind == 2) {
            *arg3 = 0.75f;
        }
        if (kind == 3) {
            kind--;
        }
        arg4 = arg4 % 3;
        *arg2 = D_801E179E[row][arg4][kind];
        if ((*arg1 == 0x01900220) || (*arg1 == 0x019001E6)) {
            *arg3 = 0.300000012f;
        }
    } else {
        *arg2 = 0;
    }
}
