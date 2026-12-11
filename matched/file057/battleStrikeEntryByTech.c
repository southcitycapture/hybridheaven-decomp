#include "context.h"

u8 *battleStrikeTableFind(u8 arg0, u8 *arg1);
extern u8 D_80385E6C[];

void *battleStrikeEntryByTech(u8 arg0) {
    return battleStrikeTableFind(arg0, D_80385E6C);
}
