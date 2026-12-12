#include "context.h"
void gobjSetMidProc(void *, void (*)());

struct obj113Respawn_Struct1 {
    u8 pad0[0x2C];
    s32 unk2C;
};
struct obj113Respawn_Struct0 {
    u8 pad0[0x24];
    struct obj113Respawn_Struct1 *unk24;
};

extern void obj113Destroy();
extern s32 mapViewRemoveMarker(s32, s32, s32, s32, s32);
extern s32 D_8025C6EC;
extern s8 D_8025C6F8;
extern s8 D_8025C6FA;
extern s8 D_8025C704;

void obj113Respawn(void *arg0, s32 *arg1)
{
  gobjSetMidProc(arg0, obj113Destroy);
  D_8025C6F8 = 1;
  D_8025C6FA = 0;
  D_8025C6EC = 0;
  ;
  mapViewRemoveMarker(*arg1, 0, ((struct obj113Respawn_Struct0 *) arg0)->unk24->unk2C + 4, ((struct obj113Respawn_Struct0 *) arg0)->unk24->unk2C + 8, ((struct obj113Respawn_Struct0 *) arg0)->unk24->unk2C + 0xC);
  D_8025C704 = 1;
}
