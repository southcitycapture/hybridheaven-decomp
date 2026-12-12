#include "context.h"

typedef struct resultFavoriteFinisher_Struct {
    u8 pad[4];
    u8 value;
    u8 pad5;
} resultFavoriteFinisher_Struct;

extern resultFavoriteFinisher_Struct gTechSkillTables[];
extern s32 gTechNames[];

s32 resultFavoriteFinisher(void) {
    u8 best;
    u8 selected;
    u8 i;
    u8 value;

    best = 0;
    for (i = 0; i < 0x55; i++) {
        value = gTechSkillTables[i].value;
        if (value >= best) {
            selected = i;
            best = value;
        }
    }
    return gTechNames[selected];
}
