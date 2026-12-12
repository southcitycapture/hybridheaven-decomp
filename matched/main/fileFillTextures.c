#include "common.h"
extern u16 gFileSegmentRanges[];
u8 resDecodeSubFile(s32 arg0, u8 *arg1);


extern u16 D_80037A32[];

typedef struct fileFillTextures_Node {
    s32 unk0;
    u8 *unk4;
} fileFillTextures_Node;

extern fileFillTextures_Node *gFileTextureLists[];
extern u8 gDebugPrintOn[];

/* stripped debug print: the flag test stays in the source, the print itself compiles to nothing */
#define DPRINT(args) ((void)(args))

s32 fileFillTextures(u16 arg0, s32 arg1) {
    s32 i;
    fileFillTextures_Node *p;
    s32 v;
    s32 off;

    i = 0;
    p = gFileTextureLists[arg0];
    if (gDebugPrintOn[0] != 0) {
        DPRINT((arg0, arg1));
    }
    while (arg0 >= gFileSegmentRanges[i]) {
        i += 2;
        if (gFileSegmentRanges[i] == 0) {
            return 0;
        }
    }
    v = p->unk0;
    off = arg1 - (D_80037A32[i] << 24);
    while (v != 0) {
        resDecodeSubFile(v, p->unk4 + off);
        v = p[1].unk0;
        p++;
    }
    return 1;
}
