#ifndef GOBJ_H
#define GOBJ_H
/* main's object system (src/main/80005270.c; docs/NAMING.md section 6c). Konami's names for the parts come from
 * the unit's debug strings: "initobj  gmax%d dmax%d mmax%d normal_max%d small_max%d", "GOBJ work address",
 * "DOBJ work address", "NDATA/SDATA work address", "GMTX", "mid start syori Proc" / " pre" / " mid" / " aft".
 *
 * A GOBJ is a game object: a node of one tree (root: the GOBJ at D_800892B0 + 0xC8 = D_80089378) whose
 * siblings are kept in priority order, highest first. gobjRunAll walks the tree every frame (child first, then
 * the next sibling) and calls each object's pre, mid and aft procs. An object changes state by setting its
 * mid proc (gobjSetMidProc, main 0x800058DC: called from about 2,400 functions). A GOBJ owns a list of DOBJs.
 *
 * A DOBJ is a display part: a node of a second tree (root: D_800892B0 + 0x17C = D_8008942C), also priority
 * ordered, and a member of its GOBJ's DOBJ list. Its kind (1-13) picks its setup function (dobjInit's switch)
 * and its data block: kinds 12 and 13 get an SDATA block (0x50 bytes), the others an NDATA block (0xB8).
 *
 * Field names are those the code that writes them supports; the rest stay unkXX. */

/* A model DOBJ's data block (kind 6: NDATA, 0xB8 bytes; kind 12: SDATA, the first 0x50 bytes of the same layout).
 * From the kinds' setup functions (dobjModelInit for kind 6, dobjModelSmallInit for kind 12, both copying a model
 * descriptor) and dobjDraw (main 0x8000C768), which reads the block as NDATA when the DOBJ has one, else as SDATA.
 * Other kinds use the block differently (kinds 1 and 5 keep a screen rectangle at 0x0-0x6, e.g. dobjCamPerspLookAtInit). */
typedef struct SData {
    /* 0x00 */ u16 file;            /* the model's file id: dobjDraw sets segment 3 to its base (resFileAddr) */
    /* 0x02 */ u8 pad2[2];
    /* 0x04 */ f32 x;               /* position (the descriptor's first three floats) */
    /* 0x08 */ f32 y;
    /* 0x0C */ f32 z;
    /* 0x10 */ s16 rotX;            /* angles, 0x2000 = 360 degrees; rotY is the yaw objects turn by */
    /* 0x12 */ s16 rotY;
    /* 0x14 */ s16 rotZ;
    /* 0x16 */ u8 pad16[2];
    /* 0x18 */ f32 scaleX;          /* 1.0 unless the descriptor gives one scale or three */
    /* 0x1C */ f32 scaleY;
    /* 0x20 */ f32 scaleZ;
    /* 0x24 */ s32 flags;           /* from the descriptor; objects set 0x100, 0x4000 */
    /* 0x28 */ s32 unk28;
    /* 0x2C */ u16 poolFile;        /* the texture pool's file id: dobjDraw sets segment 0xD to its base */
    /* 0x2E */ u8 pad2E[2];
    /* 0x30 */ void *dl;            /* the display list (dobjFlagsToDisplayList); dobjDraw masks 0x8FFFFFFF, bit 30 forces a
                                       redraw, bit 29 copies the list inline */
    /* 0x34 */ s32 unk34;
    /* 0x38 */ u8 pad38[2];
    /* 0x3A */ u8 unk3A;
    /* 0x3B */ u8 pad3B[5];
    /* 0x40 */ s32 seg9;            /* when nonzero, dobjDraw sets segment 9 to it */
    /* 0x44 */ s32 seg10;           /* NDATA only (SDATA leaves it): segment 10 */
    /* 0x48 */ u8 r;                /* a colour, set to (0, 0, 0, 0xFF); objects fade it through a */
    /* 0x49 */ u8 g;
    /* 0x4A */ u8 b;
    /* 0x4B */ u8 a;
    /* 0x4C */ u8 unk4C;
    /* 0x4D */ u8 unk4D;
    /* 0x4E */ u8 unk4E;
    /* 0x4F */ u8 unk4F;
} SData; /* size 0x50: initobj's SDATA pool step */

typedef struct NData {            /* 0x00-0x4F: as SData */
    /* 0x00 */ u16 file;            /* the model's file id: dobjDraw sets segment 3 to its base (resFileAddr) */
    /* 0x02 */ u8 pad2[2];
    /* 0x04 */ f32 x;               /* position (the descriptor's first three floats) */
    /* 0x08 */ f32 y;
    /* 0x0C */ f32 z;
    /* 0x10 */ s16 rotX;            /* angles, 0x2000 = 360 degrees; rotY is the yaw objects turn by */
    /* 0x12 */ s16 rotY;
    /* 0x14 */ s16 rotZ;
    /* 0x16 */ u8 pad16[2];
    /* 0x18 */ f32 scaleX;          /* 1.0 unless the descriptor gives one scale or three */
    /* 0x1C */ f32 scaleY;
    /* 0x20 */ f32 scaleZ;
    /* 0x24 */ s32 flags;           /* from the descriptor; objects set 0x100, 0x4000 */
    /* 0x28 */ s32 unk28;
    /* 0x2C */ u16 poolFile;        /* the texture pool's file id: dobjDraw sets segment 0xD to its base */
    /* 0x2E */ u8 pad2E[2];
    /* 0x30 */ void *dl;            /* the display list (dobjFlagsToDisplayList); dobjDraw masks 0x8FFFFFFF, bit 30 forces a
                                       redraw, bit 29 copies the list inline */
    /* 0x34 */ s32 unk34;
    /* 0x38 */ u8 pad38[2];
    /* 0x3A */ u8 unk3A;
    /* 0x3B */ u8 pad3B[5];
    /* 0x40 */ s32 seg9;            /* when nonzero, dobjDraw sets segment 9 to it */
    /* 0x44 */ s32 seg10;           /* when nonzero, dobjDraw sets segment 10 to it */
    /* 0x48 */ u8 r;                /* a colour, set to (0, 0, 0, 0xFF); objects fade it through a */
    /* 0x49 */ u8 g;
    /* 0x4A */ u8 b;
    /* 0x4B */ u8 a;
    /* 0x4C */ u8 unk4C;
    /* 0x4D */ u8 unk4D;
    /* 0x4E */ u8 unk4E;
    /* 0x4F */ u8 unk4F;
    /* 0x50 */ f32 unk50;
    /* 0x54 */ s32 unk54;
    /* 0x58 */ s16 texFile;         /* when nonzero, dobjDraw sets segment 4 to its file's base */
    /* 0x5A */ u8 pad5A[2];
    /* 0x5C */ u8 unk5C[0xC];       /* copied from the descriptor (+0x24) */
    /* 0x68 */ u8 unk68;
    /* 0x69 */ u8 unk69;
    /* 0x6A */ u8 pad6A[2];
    /* 0x6C */ s16 hitPart;         /* the limb's hit part code (file008 gLimbHitParts[node], ASSET_SURVEY.md) */
    /* 0x6E */ u8 pad6E[2];
    /* 0x70 */ f32 hitRadius;       /* the limb's hit radius (the kind's table B) */
    /* 0x74 */ s16 unk74;
    /* 0x76 */ u8 pad76[0x22];
    /* 0x98 */ f32 unk98[6];        /* cleared to 0.0 by the kind 6 setup */
    /* 0xB0 */ u8 padB0[8];
} NData; /* size 0xB8: initobj's NDATA pool step */

typedef struct GObj GObj;
typedef struct DObj DObj;

/* proc(obj, dobjs): dobjs is the object's DOBJ list as an array (gobjCollectDobjs fills gProcDobjs) */
typedef void (*GObjProc)(GObj *obj, DObj **dobjs);

/* what gobjCreate/gobjCreateChild/gobjReplace take (gobjSetup copies it to 0x10..0x20) */
typedef struct GObjDesc {
    /* 0x00 */ s32 id;
    /* 0x04 */ u32 priority;
    /* 0x08 */ GObjProc pre;
    /* 0x0C */ GObjProc mid;
    /* 0x10 */ GObjProc aft;
} GObjDesc;

struct GObj {
    /* 0x00 */ GObj *next;          /* next sibling (lower or equal priority) */
    /* 0x04 */ GObj *prev;
    /* 0x08 */ GObj *child;         /* first child */
    /* 0x0C */ GObj *parent;
    /* 0x10 */ s32 id;              /* gobjFind's key */
    /* 0x14 */ u32 priority;        /* sibling order, highest first (gobjInsert) */
    /* 0x18 */ GObjProc pre;        /* gobjRunAll calls pre, mid, aft in that order; a proc whose */
    /* 0x1C */ GObjProc mid;        /* address has bit 23 set is skipped */
    /* 0x20 */ GObjProc aft;
    /* 0x24 */ DObj *dobjs;         /* its DOBJ list (DObj.nextInGobj) */
    /* 0x28 */ u16 unk28;           /* cleared by gobjSetup */
    /* 0x2A */ u8 pad2A[2];
    /* 0x2C */ u8 work[0x88];       /* the object's own state, cleared by gobjSetup */
}; /* size 0xB4: initobj allocates gmax * 0xB4 */

/* what dobjCreate/dobjCreateChild take (dobjInit) */
typedef struct DObjDesc {
    /* 0x00 */ s32 id;
    /* 0x04 */ u32 priority;
    /* 0x08 */ u16 unk8;
    /* 0x0A */ u16 kind;            /* 1-13: dobjInit's switch */
    /* 0x0C */ s32 arg;             /* passed to the kind's setup function */
} DObjDesc;

struct DObj {
    /* 0x00 */ DObj *next;          /* next sibling in the DOBJ tree */
    /* 0x04 */ DObj *prev;
    /* 0x08 */ DObj *child;
    /* 0x0C */ DObj *parent;
    /* 0x10 */ DObj *nextInGobj;    /* the owning GOBJ's list (GObj.dobjs) */
    /* 0x14 */ DObj *prevInGobj;
    /* 0x18 */ GObj *gobj;          /* gobjAttachDobj */
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s16 id;              /* dobjFind's key */
    /* 0x22 */ u8 unk22;             /* set to 1 by every kind's setup function */
    /* 0x23 */ u8 pad23;
    /* 0x24 */ u32 priority;        /* sibling order, highest first (dobjInsert) */
    /* 0x28 */ u16 unk28;           /* DObjDesc.unk8 */
    /* 0x2A */ u16 kind;
    /* 0x2C */ NData *ndata;        /* NDATA block (0xB8 bytes), or NULL */
    /* 0x30 */ SData *sdata;        /* SDATA block (0x50 bytes, kinds 12 and 13), or NULL */
}; /* size 0x34: initobj allocates dmax * 0x34 */

#endif
