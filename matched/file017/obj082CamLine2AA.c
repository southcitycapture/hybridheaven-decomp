#include "context.h"

struct obj082CamLine2AA_SB { u8 pad[0x22]; u8 b22; };
struct obj082CamLine2AA_SC { u8 pad[8]; f32 f8; };
struct obj082CamLine2AA_SD { u8 pad[0x30]; struct obj082CamLine2AA_SC *p30; };
struct obj082CamLine2AA_SA { struct obj082CamLine2AA_SD *p0; u8 pad[0x10]; struct obj082CamLine2AA_SB *p14; };
struct obj082CamLine2AA_SE { u8 pad[0x2C]; struct obj082CamLine2AA_SC *p2C; };
struct obj082CamLine2AA_S0 { u8 pad[0x3C]; u16 u3C; };
extern void obj082PassingLightUpdate(void *, void *);
extern const u8 D_8025C404[];
extern f32 D_8025C700;
extern u8 obj082CamLine2D4[];

void obj082CamLine2AA(struct obj082CamLine2AA_S0 *arg0, struct obj082CamLine2AA_SA *arg1)
{
  int sp5C;
  sp5C = arg0->u3C;
  arg0->u3C = arg0->u3C + 1;
  obj082PartsUpdate(arg0, (s32) arg1);
  obj082PassingLightUpdate(arg0, arg1);
  if (sp5C == 0)
  {
    arg1->p14->b22 = 1;
  }
  if (sp5C >= 0xB4)
  {
    camera_changeEX(D_8025C404, 0x2AA, arg0, 0, 1, 0.0f, 235.0f, 250.0f, 405.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 55.0f, -1, -1);
    arg1->p0->p30->f8 = -450.0f;
    ((struct obj082CamLine2AA_SE *) D_801BBCD0)->p2C->f8 = -450.0f;
    obj082LightsReset();
    sndPlay(0x6C5);
    gobjSetMidProc(arg0, obj082CamLine2D4);
  }
}
