#include "context.h"

extern void alUnlink(s32);
extern void alLink(s32, void *);

typedef struct _collectPVoices_Arg0 {
    u8 pad0[0x4];
    s32 unk4;
    u8 pad8[0xC];
    s32 unk14;
} _collectPVoices_Arg0;

void _collectPVoices(_collectPVoices_Arg0 *arg0) {
    s32 var_s0;

    var_s0 = arg0->unk14;
    if (var_s0 != 0) {
        do {
            alUnlink(var_s0);
            alLink(var_s0, &arg0->unk4);
            var_s0 = arg0->unk14;
        } while (var_s0 != 0);
    }
}
