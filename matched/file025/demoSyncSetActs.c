#include "common.h"
extern s32 gDemoSyncList[];
s32 demoThreadNotPastAct(s32 arg0, s32 arg1, s32 arg2);


typedef char *demoSyncSetActs_VaList;
#define demoSyncSetActs_VaStart(list, last) (list = (demoSyncSetActs_VaList) (&last + 1))
#define demoSyncSetActs_VaArg(list, mode) ((mode *) (list = (char *) ((((s32) list + 3) & ~3) + sizeof(mode))))[-1]

typedef struct {
    s32 first;
    s32 second;
    s32 value;
    s32 active;
} demoSyncSetActs_Struct;

#define demoSyncSetActs_Entries ((demoSyncSetActs_Struct *) gDemoSyncList)

void demoSyncSetActs(s32 arg0, ...)
{
  demoSyncSetActs_VaList ap;
  s32 i;

  demoSyncSetActs_VaStart(ap, arg0);
  for (i = 0; i < arg0; i++)
  {
    demoThreadNotPastAct(demoSyncSetActs_Entries[i].first, demoSyncSetActs_Entries[i].second,
                  demoSyncSetActs_Entries[i].value = demoSyncSetActs_VaArg(ap, s32));
  }
}
