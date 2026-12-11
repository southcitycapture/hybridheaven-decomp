#include "common.h"

extern void dobjCamPerspLookAtDraw(void *);
extern void dobjCamPerspAnglesDraw(void *);
extern void dobjCamFrustumLookAtDraw(void *);
extern void dobjCamFrustumAnglesDraw(void *);
extern void dobjCamScreenDraw(void *);
extern void dobjTextLineDraw(void *);
extern void dobjFontTextDraw(void *);
extern void dobjBoxDraw(void *);
extern void dobjDraw(void *);
extern void dobjSprite2DDraw(void *);
extern void dobjScreenRectDraw(void *);
extern void dobjTileMapDraw(void *);
struct dobjDrawKind_Struct {
    u8 pad[0x1C];
    s32 unk1C;
    u8 pad2[0xA];
    u16 unk2A;
};
void dobjDrawKind(struct dobjDrawKind_Struct *arg0) {
    arg0->unk1C = 0;
    switch (arg0->unk2A) {
    case 1: dobjCamPerspLookAtDraw(arg0); break;
    case 2: dobjCamPerspAnglesDraw(arg0); break;
    case 3: dobjCamFrustumLookAtDraw(arg0); break;
    case 4: dobjCamFrustumAnglesDraw(arg0); break;
    case 5: dobjCamScreenDraw(arg0); break;
    case 6: dobjDraw(arg0); break;
    case 12: dobjDraw(arg0); break;
    case 7: dobjSprite2DDraw(arg0); break;
    case 13: dobjScreenRectDraw(arg0); break;
    case 8: dobjBoxDraw(arg0); break;
    case 9: dobjTextLineDraw(arg0); break;
    case 10: dobjFontTextDraw(arg0); break;
    case 11: dobjTileMapDraw(arg0); break;
    }
}
