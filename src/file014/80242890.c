#define func_80242890 func_80242890__merge_frozen
#define func_80244988 func_80244988__merge_frozen
#define func_802448C8 func_802448C8__merge_frozen
#include "common.h"

extern f32 D_8024AAE0;
extern f32 D_8024AAE4;
extern f32 D_8024AAEC;
extern f32 D_8024AB20;
extern f32 D_8024AB24;
extern f32 D_8024AB28;
extern f32 D_8024AB2C;
extern f64 D_8024AAD0;
extern s16 D_8024AB46;
extern s32 func_8001EF38(f32, f32);
extern s32 func_801084C4(f32, f32, f32, f32, f32, f32);
extern s32 func_8011AAF4(void *, s32, void *, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 func_801268F4(s32);
extern s32 func_8012A564(void *, s32);
extern s32 func_8012C6B4(s32);
extern s32 func_80133A24(s32);
extern s32 func_80242890();
extern u16 D_801BBBF4;
extern u8 D_801BBF7C[];
extern u8 D_801BBFAC[];
extern u8 D_8024A618[];
extern u8 D_8024A6E4[];
extern u8 D_8024A78C[];
extern u8 D_8024A7C4[];
extern u8 D_8024A7FC[];
extern u8 D_8024A834[];
extern u8 D_8024A86C[];
extern u8 D_8024A8A4[];
extern u8 D_8024A8DC[];
extern u8 func_80127014[];
#define func_80243C48 func_80243C48__decl
extern u8 func_80243C48[];
#define func_8024412C func_8024412C__decl
extern u8 func_8024412C[];
extern u8 func_802448C8[];
extern u8 func_80244988[];
#define func_80245D74 func_80245D74__decl
extern u8 func_80245D74[];
extern void func_800058DC();
extern void func_80010454(s32, void *, s32);
extern void func_80010550(s32, void *);
extern void func_80020744(s32, void *, void *);
extern void func_801178E4(f32 *, f32 *, f32 *, f32 *, f32 *, f32 *);
extern void func_80127430(f32, f32, s32, s32, f32, f32);
extern void func_8012A94C(void *, s32);
extern void func_80133980(s32);
extern void func_801339D0(s32);
extern void func_8013A334(f32 *, s32, void *, s32);
extern void func_8013E570(s32, s32, void *, void *, void *);
extern void func_8013E5C4(s32, s32, s32, s32, s32);
extern void func_801FBB20(void);
extern void func_801FBB30();
extern void func_80243510();
extern void func_802435AC();
extern void func_80243820();
extern void func_802438E4();
extern void func_80243A4C();
extern void func_80244248();
extern void func_802445F8();
extern void func_8024476C();
extern void func_80244FDC();
extern void func_80245290();
extern void func_80245BF8();
extern void func_80245FE4();
extern void func_80246510();
extern void func_8037BB4C(s16, f32, f32, s16);




#undef func_80242890
#define D_80127430 D_80127430__func_80242890
#define D_801BBCD0 D_801BBCD0__func_80242890
#define D_8024AA9C D_8024AA9C__func_80242890
#define func_800058DC func_800058DC__func_80242890
#define func_8001EAD0 func_8001EAD0__func_80242890
#define func_8001EB64 func_8001EB64__func_80242890
#define func_80150584 func_80150584__func_80242890
#define func_80244C38 func_80244C38__func_80242890
#define func_80244F98 func_80244F98__func_80242890
#define func_80244F98_Child func_80244F98_Child__func_80242890
#define func_80244F98_Obj func_80244F98_Obj__func_80242890
#define func_802455D8_Mid func_802455D8_Mid__func_80242890
#define func_802455D8_Sub func_802455D8_Sub__func_80242890
#define func_80245AFC func_80245AFC__func_80242890
#define func_80245B2C_Child func_80245B2C_Child__func_80242890
#define func_80245B2C_Mid func_80245B2C_Mid__func_80242890
#define func_80245B2C_Obj func_80245B2C_Obj__func_80242890
#define func_80245B2C_Sub func_80245B2C_Sub__func_80242890
#define LQ(p, l) p##_##l
#define LP(p, l) LQ(p, l)
#define LP(p, l) LQ(p, l)
#define LQ(p, l) p##_##l
typedef struct {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} func_802455D8_Sub;
typedef struct {
    u8 pad0[0x2C];
    func_802455D8_Sub *unk2C;
} func_802455D8_Mid;
extern func_802455D8_Mid *D_801BBCD0;
#define LQ(p, l) p##_##l
#define LP(p, l) LQ(p, l)
extern void func_800058DC(void *, void *);
struct func_80244F98_Child {
    u8 pad0[0x78];
    s16 unk78;
};
struct func_80244F98_Obj {
    u8 pad0[0x2C];
    u32 unk2C;
    u8 pad1[0x2C];
    struct func_80244F98_Child *unk5C;
};
void func_80244F98(struct func_80244F98_Obj *arg0, void *arg1);
struct func_80245B2C_Child {
    u8 pad0[0x78];
    s16 unk78;
};
struct func_80245B2C_Sub {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
};
struct func_80245B2C_Mid {
    u8 pad0[0x2C];
    struct func_80245B2C_Sub *unk2C;
};
struct func_80245B2C_Obj {
    u8 pad0[0x24];
    struct func_80245B2C_Mid *unk24;
    u8 pad1[0x16];
    u8 unk3E;
    u8 pad2[0x1D];
    struct func_80245B2C_Child *unk5C;
    u8 pad3[0x42];
    u16 unkA2;
};
void func_80245AFC(struct func_80245B2C_Obj *arg0, s32 arg1);


struct func_80242890_Struct_Sub {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
};
struct func_80242890_Struct_Mid {
    u8 pad0[0x2C];
    struct func_80242890_Struct_Sub *unk2C;
};
struct func_80242890_Struct_Obj {
    u8 pad0[0x24];
    struct func_80242890_Struct_Mid *unk24;
};
extern s32 func_80150584();
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern void func_80244C38();
extern f32 D_8024AA9C;
extern void D_80127430(f32, f32, f32, s32, f32, f32);

#undef D_80127430
#undef D_801BBCD0
#undef LP
#undef LQ
#undef func_800058DC
#undef func_8001EAD0
#undef func_8001EB64
#undef func_80150584
#undef func_80244C38
#undef func_80244F98
#undef func_80244F98_Child
#undef func_80244F98_Obj
#undef func_802455D8_Mid
#undef func_802455D8_Sub
#undef func_80245AFC
#undef func_80245B2C_Child
#undef func_80245B2C_Mid
#undef func_80245B2C_Obj
#undef func_80245B2C_Sub
#define D_80127430 D_80127430__func_80242890_29be22cd
#define D_801BBCD0 D_801BBCD0__func_80242890_29be22cd
#define func_800058DC func_800058DC__func_80242890_29be22cd
#define func_8001EAD0 func_8001EAD0__func_80242890_29be22cd
#define func_8001EB64 func_8001EB64__func_80242890_29be22cd
#define func_80150584 func_80150584__func_80242890_29be22cd
#define func_80242890_Struct_Mid func_80242890_Struct_Mid__func_80242890_29be22cd
#define func_80242890_Struct_Obj func_80242890_Struct_Obj__func_80242890_29be22cd
#define func_80242890_Struct_Sub func_80242890_Struct_Sub__func_80242890_29be22cd
#define func_80244C38 func_80244C38__func_80242890_29be22cd
#define func_80244F98 func_80244F98__func_80242890_29be22cd
#define func_80244F98_Child func_80244F98_Child__func_80242890_29be22cd
#define func_80244F98_Obj func_80244F98_Obj__func_80242890_29be22cd
#define func_802455D8_Mid func_802455D8_Mid__func_80242890_29be22cd
#define func_802455D8_Sub func_802455D8_Sub__func_80242890_29be22cd
#define func_80245AFC func_80245AFC__func_80242890_29be22cd
#define func_80245B2C_Child func_80245B2C_Child__func_80242890_29be22cd
#define func_80245B2C_Mid func_80245B2C_Mid__func_80242890_29be22cd
#define func_80245B2C_Obj func_80245B2C_Obj__func_80242890_29be22cd
#define func_80245B2C_Sub func_80245B2C_Sub__func_80242890_29be22cd
#define LQ(p, l) p##_##l
#define LP(p, l) LQ(p, l)
#define LP(p, l) LQ(p, l)
#define LQ(p, l) p##_##l
typedef struct {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} func_802455D8_Sub;
typedef struct {
    u8 pad0[0x2C];
    func_802455D8_Sub *unk2C;
} func_802455D8_Mid;
extern func_802455D8_Mid *D_801BBCD0;
#define LQ(p, l) p##_##l
#define LP(p, l) LQ(p, l)
extern void func_800058DC(void *, void *);
struct func_80244F98_Child {
    u8 pad0[0x78];
    s16 unk78;
};
struct func_80244F98_Obj {
    u8 pad0[0x2C];
    u32 unk2C;
    u8 pad1[0x2C];
    struct func_80244F98_Child *unk5C;
};
void func_80244F98(struct func_80244F98_Obj *arg0, void *arg1);
struct func_80245B2C_Child {
    u8 pad0[0x78];
    s16 unk78;
};
struct func_80245B2C_Sub {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
};
struct func_80245B2C_Mid {
    u8 pad0[0x2C];
    struct func_80245B2C_Sub *unk2C;
};
struct func_80245B2C_Obj {
    u8 pad0[0x24];
    struct func_80245B2C_Mid *unk24;
    u8 pad1[0x16];
    u8 unk3E;
    u8 pad2[0x1D];
    struct func_80245B2C_Child *unk5C;
    u8 pad3[0x42];
    u16 unkA2;
};
void func_80245AFC(struct func_80245B2C_Obj *arg0, s32 arg1);


struct func_80242890_Struct_Sub {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
};
struct func_80242890_Struct_Mid {
    u8 pad0[0x2C];
    struct func_80242890_Struct_Sub *unk2C;
};
struct func_80242890_Struct_Obj {
    u8 pad0[0x24];
    struct func_80242890_Struct_Mid *unk24;
};
extern s32 func_80150584();
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern void func_80244C38();
extern void D_80127430(f32, f32, f32, s32, f32, f32);

#undef D_80127430
#undef D_801BBCD0
#undef func_800058DC
#undef func_8001EAD0
#undef func_8001EB64
#undef func_80150584
#undef func_80244C38
#undef func_80244F98
#undef func_802455D8_Mid
#undef func_802455D8_Sub
#undef func_80245AFC
#define D_80127430 D_80127430__func_80242890_8834d9b6
#define D_801BBCD0 D_801BBCD0__func_80242890_8834d9b6
#define func_800058DC func_800058DC__func_80242890_8834d9b6
#define func_8001EAD0 func_8001EAD0__func_80242890_8834d9b6
#define func_8001EB64 func_8001EB64__func_80242890_8834d9b6
#define func_80150584 func_80150584__func_80242890_8834d9b6
#define func_80244C38 func_80244C38__func_80242890_8834d9b6
#define func_80244F98 func_80244F98__func_80242890_8834d9b6
#define func_802455D8_Mid func_802455D8_Mid__func_80242890_8834d9b6
#define func_802455D8_Sub func_802455D8_Sub__func_80242890_8834d9b6
#define func_80245AFC func_80245AFC__func_80242890_8834d9b6
extern s32 D_801BBCD0;
extern void func_800058DC(void *, void *);
typedef struct {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} func_802455D8_Sub;
typedef struct {
    u8 pad0[0x2C];
    func_802455D8_Sub *unk2C;
} func_802455D8_Mid;


struct func_80242890_StructS {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
};
struct func_80242890_StructM {
    u8 pad0[0x2C];
    struct func_80242890_StructS *unk2C;
};
struct func_80242890_StructO {
    u8 pad0[0x24];
    struct func_80242890_StructM *unk24;
};
extern s32 func_80150584();
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern void func_80244C38();
extern void func_80245AFC();
extern void func_80244F98();
extern void D_80127430(f32, f32, f32, s32, f32, f32);

s32 func_80242890(struct func_80242890_StructO *arg0) {
    f32 sp3C;
    f32 sp38;
    f32 sp34;
    struct func_80242890_StructS *v1;
    func_802455D8_Sub *v0;
    f32 sp28;
    f32 fv0;
    f32 fv1;
    f32 fa0;
    f32 ft4;

    if (func_80150584() != 0) {
        func_800058DC(arg0, func_80244F98);
        return 1;
    }
    if (((func_802455D8_Mid *)D_801BBCD0)->unk2C->unk8 < -136.0f && func_80133A24(0x4D) == 0 && D_801BBBF4 == 0xD) {
        func_800058DC(arg0, func_80245AFC);
        return 1;
    }
    if (func_80133A24(0x68) != 0) {
        func_800058DC(arg0, func_80244C38);
        return 1;
    }
    sp34 = func_8001EAD0(arg0->unk24->unk2C->unk12);
    sp38 = func_8001EAD0(arg0->unk24->unk2C->unk12);
    sp3C = func_8001EB64(arg0->unk24->unk2C->unk12);
    fv0 = func_8001EB64(arg0->unk24->unk2C->unk12);
    v0 = ((func_802455D8_Mid *)D_801BBCD0)->unk2C;
    v1 = arg0->unk24->unk2C;
    ft4 = v1->unkC;
    fv1 = v0->unkC;
    fa0 = v0->unk4;
    sp28 = v1->unk4;
    if ((((fv1 - ((fv0 * 20.0f) + ft4)) * (fv1 - (ft4 + (sp3C * 20.0f)))) + ((fa0 - (sp28 + (sp38 * 20.0f))) * (fa0 - (sp28 + (sp34 * 20.0f))))) < 400.0f) {
        D_80127430(sp28, v1->unk8, ft4, 0x6BD, 1.2f, 1.0f);
        func_8037BB4C(arg0->unk24->unk2C->unk12, 2.0f, 2.0f, D_8024AB46);
    }
    return 0;
}
#undef D_80127430
#undef D_801BBCD0
#undef func_800058DC
#undef func_8001EAD0
#undef func_8001EB64
#undef func_80150584
#undef func_80244C38
#undef func_80244F98
#undef func_802455D8_Mid
#undef func_802455D8_Sub
#undef func_80245AFC
#define D_80127430 D_80127430__func_80242890_29be22cd
#define D_801BBCD0 D_801BBCD0__func_80242890_29be22cd
#define func_800058DC func_800058DC__func_80242890_29be22cd
#define func_8001EAD0 func_8001EAD0__func_80242890_29be22cd
#define func_8001EB64 func_8001EB64__func_80242890_29be22cd
#define func_80150584 func_80150584__func_80242890_29be22cd
#define func_80244C38 func_80244C38__func_80242890_29be22cd
#define func_80244F98 func_80244F98__func_80242890_29be22cd
#define func_802455D8_Mid func_802455D8_Mid__func_80242890_29be22cd
#define func_802455D8_Sub func_802455D8_Sub__func_80242890_29be22cd
#define func_80245AFC func_80245AFC__func_80242890_29be22cd
#undef LQ
#undef LP
#undef D_80127430
#undef D_801BBCD0
#undef func_800058DC
#undef func_8001EAD0
#undef func_8001EB64
#undef func_80150584
#undef func_80242890_Struct_Mid
#undef func_80242890_Struct_Obj
#undef func_80242890_Struct_Sub
#undef func_80244C38
#undef func_80244F98
#undef func_80244F98_Child
#undef func_80244F98_Obj
#undef func_802455D8_Mid
#undef func_802455D8_Sub
#undef func_80245AFC
#undef func_80245B2C_Child
#undef func_80245B2C_Mid
#undef func_80245B2C_Obj
#undef func_80245B2C_Sub
#define D_80127430 D_80127430__func_80242890
#define D_801BBCD0 D_801BBCD0__func_80242890
#define LP(p, l) LQ(p, l)
#define LQ(p, l) p##_##l
#define func_800058DC func_800058DC__func_80242890
#define func_8001EAD0 func_8001EAD0__func_80242890
#define func_8001EB64 func_8001EB64__func_80242890
#define func_80150584 func_80150584__func_80242890
#define func_80244C38 func_80244C38__func_80242890
#define func_80244F98 func_80244F98__func_80242890
#define func_80244F98_Child func_80244F98_Child__func_80242890
#define func_80244F98_Obj func_80244F98_Obj__func_80242890
#define func_802455D8_Mid func_802455D8_Mid__func_80242890
#define func_802455D8_Sub func_802455D8_Sub__func_80242890
#define func_80245AFC func_80245AFC__func_80242890
#define func_80245B2C_Child func_80245B2C_Child__func_80242890
#define func_80245B2C_Mid func_80245B2C_Mid__func_80242890
#define func_80245B2C_Obj func_80245B2C_Obj__func_80242890
#define func_80245B2C_Sub func_80245B2C_Sub__func_80242890
#undef LQ
#undef LP
#undef D_80127430
#undef D_801BBCD0
#undef D_8024AA9C
#undef func_800058DC
#undef func_8001EAD0
#undef func_8001EB64
#undef func_80150584
#undef func_80244C38
#undef func_80244F98
#undef func_80244F98_Child
#undef func_80244F98_Obj
#undef func_802455D8_Mid
#undef func_802455D8_Sub
#undef func_80245AFC
#undef func_80245B2C_Child
#undef func_80245B2C_Mid
#undef func_80245B2C_Obj
#undef func_80245B2C_Sub
#define func_80242890 func_80242890__merge_frozen




/* hh-block asm/nonmatchings/file014/80242890/_ro_regular_db82c77ecba21e4a.s {"functions":[],"rodata":[],"rodata_bytes":[2149886660,6346228,4],"rodata_section":".rodata"} */
#pragma GLOBAL_ASM("asm/nonmatchings/file014/80242890/_ro_regular_db82c77ecba21e4a.s")
/* hh-block asm/nonmatchings/file014/80242890/_ro_regular_a11f8bc8d3e7b44d.s {"functions":[],"rodata":[],"rodata_bytes":[2149886672,6346240,24],"rodata_section":".rodata"} */
#pragma GLOBAL_ASM("asm/nonmatchings/file014/80242890/_ro_regular_a11f8bc8d3e7b44d.s")
/* hh-block asm/nonmatchings/file014/80242890/_ro_regular_840ac3a04361cd0d.s {"functions":[],"rodata":[],"rodata_bytes":[2149886700,6346268,4],"rodata_section":".rodata"} */
#pragma GLOBAL_ASM("asm/nonmatchings/file014/80242890/_ro_regular_840ac3a04361cd0d.s")
#define D_801BBC0D D_801BBC0D__func_80242A90
#define D_801BCC38 D_801BCC38__func_80242A90
#define D_80248480 D_80248480__func_80242A90
#define D_802484F0 D_802484F0__func_80242A90
#define D_8024AB40 D_8024AB40__func_80242A90
#define D_8024AB44 D_8024AB44__func_80242A90
#define func_800058DC func_800058DC__func_80242A90
#define func_8001F74C func_8001F74C__func_80242A90
#define func_80126CC0 func_80126CC0__func_80242A90
#define func_8012E5B0 func_8012E5B0__func_80242A90
#define func_8012E6BC func_8012E6BC__func_80242A90
#define func_8013B570 func_8013B570__func_80242A90
#define func_802433E0 func_802433E0__func_80242A90
#define func_802433EC func_802433EC__func_80242A90
#define func_80245048 func_80245048__func_80242A90
#define func_80245048_StructInfo func_80245048_StructInfo__func_80242A90
#define func_80245048_StructObj func_80245048_StructObj__func_80242A90
#define func_80245E80 func_80245E80__func_80242A90
#define func_80245E80_StructObj func_80245E80_StructObj__func_80242A90
#define func_80245F30 func_80245F30__func_80242A90
#define func_80245F30_Obj func_80245F30_Obj__func_80242A90
#define func_802463CC func_802463CC__func_80242A90
#define func_80246478_Child func_80246478_Child__func_80242A90
#define func_80246478_Mid func_80246478_Mid__func_80242A90
#define func_80246478_Obj func_80246478_Obj__func_80242A90
#define func_80246478_Sub func_80246478_Sub__func_80242A90
#define func_80246828 func_80246828__func_80242A90
#define func_80246828_Obj func_80246828_Obj__func_80242A90
#define func_802468BC func_802468BC__func_80242A90
#define func_802468BC_Inner func_802468BC_Inner__func_80242A90
#define func_802468BC_Struct func_802468BC_Struct__func_80242A90
#define ZQ(p, l) p##_##l
#define ZP(p, l) ZQ(p, l)
#define ZQ(p, l) p##_##l
#define ZP(p, l) ZQ(p, l)
#define ZQ(p, l) p##_##l
#define ZP(p, l) ZQ(p, l)
extern void func_800058DC(void *, void *);
void func_802433E0(s32 arg0, s32 arg1);
struct func_80246478_Child {
    u8 pad0[0x78];
    s16 unk78;
};
struct func_80246478_Sub {
    u8 pad0[0x8];
    f32 unk8;
};
struct func_80246478_Mid {
    u8 pad0[0x2C];
    struct func_80246478_Sub *unk2C;
};
struct func_80246478_Obj {
    u8 pad0[0x24];
    struct func_80246478_Mid *unk24;
    u8 pad1[0x34];
    struct func_80246478_Child *unk5C;
    u8 pad2[0x34];
    s16 unk94;
};
void func_802433EC(struct func_80246478_Obj *arg0, s32 arg1);
struct func_80245048_StructInfo {
    u8 pad[0x10];
    u32 unk10;
};
struct func_80245048_StructObj {
    u8 pad[0x38];
    struct func_80245048_StructInfo *unk38;
    u8 pad2[0x20];
    struct func_80246478_Child *unk5C;
    u8 pad3[0x42];
    u16 unkA2;
};
void func_80245048(struct func_80245048_StructObj *arg0, s32 arg1);
struct func_80245E80_StructObj {
    u8 pad0[0x5C];
    void *unk5C;
    u8 pad1[0x34];
    u16 unk94;
    u8 pad2[0xC];
    u16 unkA2;
    u16 unkA4;
};
void func_80245E80(struct func_80245E80_StructObj *arg0, s32 arg1);
struct func_80245F30_Obj {
    u8 pad0[0x5C];
    s32 unk5C;
    u8 pad1[0x34];
    u16 unk94;
    u8 pad2[0xE];
    u16 unkA4;
};
void func_80245F30(struct func_80245F30_Obj *arg0, s32 arg1);
struct func_80246828_Obj {
    u8 pad0[0x5C];
    s32 unk5C;
    u8 pad1[0x34];
    u16 unk94;
    u8 pad2[0xE];
    u16 unkA4;
};
void func_802463CC(struct func_80246828_Obj *arg0, s32 arg1);
void func_80246828(struct func_80246828_Obj *arg0, s32 arg1);
struct func_802468BC_Inner {
    u8 pad0[0x2C];
    s32 unk2C;
};
struct func_802468BC_Struct {
    u8 pad0[0x24];
    struct func_802468BC_Inner *unk24;
};
void func_802468BC(struct func_802468BC_Struct *volatile arg0, s32 *arg1);


struct func_80242A90_Struct_Child {
    u8 pad0[0x78];
    s16 unk78;
};
struct func_80242A90_Struct_Info {
    u8 pad0[0x10];
    u32 unk10;
};
struct func_80242A90_Struct {
    u8 pad0[0x2C];
    u32 unk2C;
    u8 pad30[8];
    struct func_80242A90_Struct_Info *unk38;
    u8 pad3C[0x20];
    struct func_80242A90_Struct_Child *unk5C;
    u8 pad60[0x3C];
    s16 unk9C;
    s16 unk9E;
    s16 unkA0;
    s16 unkA2;
    s16 unkA4;
};
extern s32 func_80126CC0(void *, void *);
extern void func_8001F74C(void *);
extern s32 func_8013B570(void *, s32, s32, s32, void *);
extern u8 D_801BBC0D;
extern void *D_801BCC38;
extern f32 D_802484F0;
extern f32 D_8024AB40;
extern s32 D_8024AB44;

struct func_80242A90_Struct_Def {
    s32 unk0;
    u32 unk4;
    void (*unk8)();
    void (*unkC)(struct func_80242A90_Struct *, s32);
    void (*unk10)();
    s32 unk14;
    s32 unk18;
    f32 unk1C;
};
extern void func_8012E5B0();
extern void func_8012E6BC();
void func_80242A90(struct func_80242A90_Struct *arg0, s32 arg1);
extern struct func_80242A90_Struct_Def D_80248480;

/* The object definition that registers this function (ROM 0x80248480, 0x20 bytes). as1 schedules func_80242A90
   differently once its address has been emitted as data earlier in the same file: without this definition the
   `li at,1` of the `== 1` test and the five `lui at,0x41E0` of the u32 conversions land one slot late. */
struct func_80242A90_Struct_Def D_80248480 = {
    0, 0x80000000, func_8012E5B0, func_80242A90, func_8012E6BC, 0x01E10000, 0, 5.0f
};

void func_80242A90(struct func_80242A90_Struct *arg0, s32 arg1) {
    f64 t;
    struct func_80242A90_Struct_Child *c;

    if (func_80126CC0(arg0, (void *)func_802468BC) != 0) {
        if (D_801BBC0D == 0) {
            D_8024AB44 = 0x14; } else if (D_801BBC0D == 1) {
            D_8024AB44 = 0x28;
        } else {
            D_8024AB44 = 0x50;
        }
        func_8001F74C(arg0);
        D_801BCC38 = arg0;
        arg0->unk2C |= 0x80;
        switch (arg0->unk38->unk10 >> 24) {
        case 0:
            if (func_80133A24(0x47) != 0) {
                func_800058DC(arg0, (void *)func_802433E0);
                return;
            }
            func_8013B570(arg0, 0xF8, 2, 4, (void *)func_802433EC);

            break;
        case 1:
            func_8013B570(arg0, 0xF8, 2, 4, (void *)func_80245048);
            arg0->unk9C = -0x35;
            arg0->unk9E = 0x14;
            arg0->unkA0 = 0x9F;
            D_8024AB40 = 1.5f;
            t = D_8024AB40;
            D_802484F0 = t * 1.5;
            arg0->unkA4 = (u32)((t / 2.5) * 100.0);
            arg0->unkA2 = 0x80;

            break;
        case 2:
            func_8013B570(arg0, 0xF8, 2, 4, (void *)func_80245048);
            arg0->unk9C = 0xC8;
            arg0->unk9E = 0xA;
            arg0->unkA0 = -0x50;
            arg0->unkA2 = 0x40;
            D_8024AB40 = 1.5f;
            t = D_8024AB40;
            D_802484F0 = t * 1.5;
            arg0->unkA4 = (u32)((t / 2.5) * 100.0);

            break;
        case 3:
            func_8013B570(arg0, 0xF8, 2, 4, (void *)func_80245048);
            arg0->unk9C = 0x13A;
            arg0->unk9E = -0x4C;
            arg0->unkA0 = -0x4E;
            arg0->unkA2 = 0x20;
            D_8024AB40 = 1.0f;
            t = D_8024AB40;
            D_802484F0 = t * 1.5;
            arg0->unkA4 = (u32)((t / 2.5) * 130.0);

            break;
        case 4:
            func_8013B570(arg0, 0xF8, 2, 4, (void *)func_80245048);
            arg0->unk9C = -0x9A;
            arg0->unk9E = -0x88;
            arg0->unkA0 = -0x2D;
            arg0->unkA2 = 0x60;
            D_8024AB40 = 1.0f;
            t = D_8024AB40;
            D_802484F0 = t * 1.5;
            arg0->unkA4 = (u32)((t / 2.5) * 100.0);

            break;
        case 5:
            func_8013B570(arg0, 0xF8, 2, 4, (void *)func_80245F30);
            arg0->unk9C = -0x176;
            arg0->unk9E = -0x5E;
            arg0->unkA0 = -0x158;
            D_8024AB40 = 2.0f;
            t = D_8024AB40;
            D_802484F0 = t * 1.5;
            arg0->unkA4 = (u32)((t / 2.5) * 10.0);

            break;
        case 6:
            func_8013B570(arg0, 0xF8, 2, 4, (void *)func_802463CC);

            break;
        case 7:
            func_8013B570(arg0, 0xF8, 2, 4, (void *)func_80245E80);
            arg0->unk9C = 0x2C;
            arg0->unk9E = 0x3F;
            arg0->unkA0 = -0x262;
            arg0->unkA2 = 0x30;
            D_8024AB40 = 1.0f;
            t = D_8024AB40;
            D_802484F0 = t * 1.5;
            arg0->unkA4 = (u32)((t / 2.5) * 80.0);

            break;
        case 8:
            func_8013B570(arg0, 0xF8, 2, 4, (void *)func_80246828);
            arg0->unk9C = 0x148;
            arg0->unk9E = 0xCD;
            arg0->unkA0 = 0x90;
            arg0->unkA2 = 0x100;
            D_8024AB40 = 1.0f;
            t = D_8024AB40;
            D_802484F0 = t * 1.5;
            arg0->unkA4 = (u32)((t / 2.5) * 80.0);

            break;
        }
        c = arg0->unk5C;
        c->unk78 = 1;
    }
}
#undef ZQ
#undef ZP
#undef D_801BBC0D
#undef D_801BCC38
#undef D_80248480
#undef D_802484F0
#undef D_8024AB40
#undef D_8024AB44
#undef func_800058DC
#undef func_8001F74C
#undef func_80126CC0
#undef func_8012E5B0
#undef func_8012E6BC
#undef func_8013B570
#undef func_802433E0
#undef func_802433EC
#undef func_80245048
#undef func_80245048_StructInfo
#undef func_80245048_StructObj
#undef func_80245E80
#undef func_80245E80_StructObj
#undef func_80245F30
#undef func_80245F30_Obj
#undef func_802463CC
#undef func_80246478_Child
#undef func_80246478_Mid
#undef func_80246478_Obj
#undef func_80246478_Sub
#undef func_80246828
#undef func_80246828_Obj
#undef func_802468BC
#undef func_802468BC_Inner
#undef func_802468BC_Struct


void func_802433E0(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

#define func_800058DC func_800058DC__func_802433EC
#define func_80243488 func_80243488__func_802433EC
struct func_80246478_Child {
    u8 pad0[0x78];
    s16 unk78;
};
struct func_80246478_Sub {
    u8 pad0[0x8];
    f32 unk8;
};
struct func_80246478_Mid {
    u8 pad0[0x2C];
    struct func_80246478_Sub *unk2C;
};
struct func_80246478_Obj {
    u8 pad0[0x24];
    struct func_80246478_Mid *unk24;
    u8 pad1[0x34];
    struct func_80246478_Child *unk5C;
    u8 pad2[0x34];
    s16 unk94;
};
extern void func_800058DC(void *, void *);
void func_80243488(struct func_80246478_Obj *arg0, s32 arg1);
struct func_802438E4_Table {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern s32 func_8012CE9C(s32, void *, struct func_802438E4_Table, s32);
struct func_80246828_Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern struct func_80246828_Triple D_802484C4;

void func_802433EC(struct func_80246478_Obj *arg0, s32 arg1) {
    s32 temp_a1;

    temp_a1 = (s32) arg0->unk5C;
    if (func_8012CE9C(arg1, (void *) temp_a1, *(struct func_802438E4_Table *) &D_802484C4, 1) == 0) {
        func_80010550(arg1, (void *) temp_a1);
        if (func_80133A24(0x47) != 0) {
            func_801FBB30();
            arg0->unk94 = 0x12C;
            func_800058DC(arg0, &func_80243488);
        }
    }
}
#undef func_800058DC
#undef func_80243488

#define func_800058DC func_800058DC__func_80243488
#define func_80243510 func_80243510__func_80243488
extern void func_800058DC(void *, void *);

extern void func_80243510();

extern const f64 D_8024AAD0__load_func_80243488;
void func_80243488(struct func_80246478_Obj *arg0, s32 arg1) {
    struct func_80246478_Child *temp_a1;
    s16 temp_v0;

    temp_a1 = arg0->unk5C;
    arg0->unk24->unk2C->unk8 = (f32) ((f64) arg0->unk24->unk2C->unk8 + D_8024AAD0__load_func_80243488);
    func_80010550(arg1, temp_a1);
    temp_v0 = arg0->unk94;
    arg0->unk94 = temp_v0 - 1;
    if (temp_v0 == 0) {
        temp_a1->unk78 = 1;
        func_800058DC(arg0, func_80243510);
    }
}
#undef func_800058DC
#undef func_80243510

#define func_80243564 func_80243564__func_80243510
struct func_80244F98_Child {
    u8 pad0[0x78];
    s16 unk78;
};
struct func_80244F98_Obj {
    u8 pad0[0x2C];
    u32 unk2C;
    u8 pad1[0x2C];
    struct func_80244F98_Child *unk5C;
};
void func_80243564(struct func_80244F98_Obj *arg0, s32 arg1);

struct func_80243510_StructObj {
    u8 pad[0x5C];
    void *unk5C;
};

void func_80243510(struct func_80243510_StructObj *arg0, s32 arg1) {
    extern void func_80020744();
    void *child;

    child = arg0->unk5C;
    func_80010550(arg1, child);
    if (func_80133A24(0x48) != 0) {
        func_80020744(0x66B);
        func_800058DC(arg0, (void *)func_80243564);
    }
}
#undef func_80243564

#define func_800058DC func_800058DC__func_80243564
#define func_80010550 func_80010550__func_80243564

extern void func_80010550(s32, void *, s32);
extern void func_800058DC(void *, void *);

void func_80243564(struct func_80244F98_Obj *arg0, s32 arg1) {
    struct func_80244F98_Child *child;

    child = arg0->unk5C;
    func_80010550(arg1, child, arg1);
    if (func_80133A24(0x48) != 0) {
        func_800058DC(arg0, func_802435AC);
    }
}
#undef func_800058DC
#undef func_80010550







#define D_802436F0 D_802436F0__func_802435AC
#define D_802484AC D_802484AC__func_802435AC
#define D_8024A5E0 D_8024A5E0__func_802435AC
#define CQ(p, l) p##_##l
#define CP(p, l) CQ(p, l)
#define func_80243820 CP(fA, __LINE__)
#define func_802448C8 CP(fB, __LINE__)
#define func_80244988 CP(fC, __LINE__)
#undef func_80243820
#undef func_802448C8
#define func_802448C8 func_802448C8__merge_frozen
#undef func_80244988
#define func_80244988 func_80244988__merge_frozen
extern u8 D_8024A5E0[];
extern struct func_802438E4_Table D_802484AC;
extern u8 D_802436F0[];

typedef struct {
    f32 x, y, z;
} func_802435AC_Vec;

void func_802435AC(struct func_80246478_Obj *arg0, s32 arg1) {
    struct func_80246478_Child *s0;
    func_802435AC_Vec sp58;

    s0 = arg0->unk5C;
    func_8013A334(&sp58.x, arg1, s0, 6);
    if (func_80133A24(0x48) != 0) {
        func_8011AAF4(D_8024A5E0, 0x1EC, arg0, 0, 1, 4.0f, -75.0f, 57.0f, -372.0f, 4294967296.0f, sp58.x, sp58.y, sp58.z, 0.0f, 35.0f, -1, -1);
        if (func_8012CE9C(arg1, s0, D_802484AC, 0xA) == 0 && D_80010550(arg1, s0) != 0) {
            s0->unk78 = 1;
            func_800058DC(arg0, D_802436F0);
        }
    }
}
#undef CQ
#undef CP
#undef D_802436F0
#undef D_802484AC
#undef D_8024A5E0







#define func_80243820 func_80243820__func_802436F0

void func_80243820(struct func_80246478_Obj *arg0, s32 arg1);
extern struct func_802438E4_Table D_802484DC;

void func_802436F0(struct func_80246478_Obj *arg0, s32 arg1) {
    void *sp5C;
    f32 sp50[3];

    sp5C = arg0->unk5C;
    func_8013A334(sp50, arg1, sp5C, 6);
    func_8011AAF4(D_8024A618, 0x1FF, arg0, 0, 1, 4.0f, -75.0f, 57.0f, -372.0f, 4294967296.0f, sp50[0], sp50[1], sp50[2], 0.0f, 35.0f, -1, -1);
    if (func_8012CE9C(arg1, sp5C, D_802484DC, 0xA) == 0) {
        func_80133980(0x49);
        D_801BBF7C[0x10] = 1;
        func_800058DC(arg0, (void *)func_80243820);
    }
}
#undef func_80243820

#define D_802484DC D_802484DC__func_80243820
#define func_802438E4 func_802438E4__func_80243820

typedef struct func_80243820_StructVec {
    s32 x;
    s32 y;
    s32 z;
} func_80243820_StructVec;

typedef struct func_80243820_StructInner {
    u8 pad0[0x1C];
    func_80243820_StructVec unk1C;
    u8 pad28[0x50];
    s16 unk78;
} func_80243820_StructInner;

typedef struct func_80243820_StructLeaf {
    u8 pad0[0x2C];
    u8 *unk2C;
} func_80243820_StructLeaf;

typedef struct func_80243820_Struct {
    u8 pad0[0x24];
    func_80243820_StructLeaf *unk24;
    u8 pad28[4];
    s32 unk2C;
    u8 pad30[0x1C];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
    u8 unk50;
    u8 pad51[3];
    s32 unk54;
    u8 pad58[4];
    func_80243820_StructInner *unk5C;
} func_80243820_Struct;

extern struct func_80242C60_Cfg D_802484DC;
extern void func_802438E4();

void func_80243820(func_80243820_Struct *arg0, s32 *arg1) {
    func_80243820_StructInner *temp_v0;
    u8 *temp_v0_2;
    s32 value;

    temp_v0 = arg0->unk5C;
    temp_v0->unk1C = *(func_80243820_StructVec *)&D_802484DC;
    temp_v0->unk78 = 1;
    func_801FBB20();
    arg0->unk2C |= 0x23E0;
    arg0->unk4C = 0x1B;
    arg0->unk4D = 0x1B;
    arg0->unk4E = 0x1B;
    arg0->unk4F = 0;
    arg0->unk50 = 0xA;
    arg0->unk54 |= 0xE1;
    value = *arg1;
    temp_v0_2 = arg0->unk24->unk2C;
    func_8013E570(value, 0, temp_v0_2 + 4, temp_v0_2 + 8, temp_v0_2 + 0xC);
    func_800058DC(arg0, func_802438E4);
}
#undef D_802484DC
#undef func_802438E4

#define func_800058DC func_800058DC__func_802438E4

struct func_802438E4_Child {
    u8 pad0[0x78];
    s16 unk78;
};
struct func_802438E4_Obj {
    u8 pad0[0x2C];
    u32 unk2C;
    u8 pad1[0x2C];
    struct func_802438E4_Child *unk5C;
};

extern void func_800058DC(void *, void (*)());

void func_802438E4(struct func_802438E4_Obj *arg0, s32 arg1) {
    struct func_802438E4_Child *temp_s1;

    temp_s1 = arg0->unk5C;
    arg0->unk2C |= 0x80;
    if (func_80242890() == 0 && func_8012CE9C(arg1, temp_s1, D_802484DC, 0xA) == 0) {
        arg0->unk2C |= 0x80;
        func_80010550(arg1, temp_s1);
        if (func_8012A564(arg0, 0x436A0000) == 0) {
            temp_s1->unk78 = 1;
            arg0->unk2C &= ~0x80;
            func_800058DC(arg0, func_802445F8);
            return;
        }
        if (func_8012A564(arg0, 0x42580000) != 0) {
            temp_s1->unk78 = 1;
            arg0->unk2C &= ~0x80;
            func_800058DC(arg0, func_80244248);
            return;
        }
        if (func_8012A564(arg0, 0x43220000) != 0) {
            temp_s1->unk78 = 1;
            arg0->unk2C &= ~0x80;
            func_800058DC(arg0, func_80243A4C);
            return;
        }
        func_8012A94C(arg0, 0x16);
    }
}
#undef func_800058DC



#define D_801BBCD0 D_801BBCD0__func_80243A4C
#define D_8024AAD8 D_8024AAD8__func_80243A4C
#define func_80243B88 func_80243B88__func_80243A4C
extern s32 D_801BBCD0;
#define LP(p, l) LQ(p, l)
#define LQ(p, l) p##_##l
#define func_80243820 LP(fA, __LINE__)
#define func_802448C8 D_802448C8
#define func_80244988 D_80244988
extern f32 D_8024AAD8;
extern u8 func_80243B88[];

struct func_80243A4C_Sub {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct func_80243A4C_FSub {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
};
struct func_80243A4C_Mid {
    u8 pad0[0x2C];
    struct func_80243A4C_Sub *unk2C;
};
struct func_80243A4C_Obj {
    u8 pad0[0x24];
    struct func_80243A4C_Mid *unk24;
    u8 pad1[0x34];
    struct func_80246478_Child *unk5C;
};

#undef D_801BBCD0
#undef D_8024AAD8
#undef func_80242890
#undef func_80243B88
#define D_801BBCD0 D_801BBCD0__func_80243A4C_0ea77dff
#define D_802484DC D_802484DC__func_80243A4C_0ea77dff
#define D_8024AAD8 D_8024AAD8__func_80243A4C_0ea77dff
#define func_800058DC func_800058DC__func_80243A4C_0ea77dff
#define func_80127430 func_80127430__func_80243A4C_0ea77dff
#define func_8012CE9C func_8012CE9C__func_80243A4C_0ea77dff
#define func_80242890 func_80242890__func_80243A4C_0ea77dff
#define func_80243A4C_Mid func_80243A4C_Mid__func_80243A4C_0ea77dff
#define func_80243A4C_Obj func_80243A4C_Obj__func_80243A4C_0ea77dff
#define func_80243A4C_Sub func_80243A4C_Sub__func_80243A4C_0ea77dff
#define func_80243B88 func_80243B88__func_80243A4C_0ea77dff

struct func_80243A4C_Child {
    u8 pad0[0x78];
    s16 unk78;
};
struct func_80243A4C_Table {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
struct func_80243A4C_Sub {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct func_80243A4C_Mid {
    u8 pad0[0x2C];
    struct func_80243A4C_Sub *unk2C;
};
struct func_80243A4C_Obj {
    u8 pad0[0x24];
    struct func_80243A4C_Mid *unk24;
    u8 pad1[0x34];
    struct func_80243A4C_Child *unk5C;
};

extern struct func_80243A4C_Mid *D_801BBCD0;
extern struct func_80243A4C_Table D_802484DC;
extern f32 D_8024AAD8;
extern u8 func_80243B88[];
extern s32 func_80242890();
extern s32 func_8012CE9C(s32, void *, struct func_80243A4C_Table, s32);
extern void func_80127430(f32, f32, f32, s32, f32, f32);
extern void func_800058DC(void *, void *);

void func_80243A4C(void *arg0, s32 arg1) {
    s32 t;
    struct func_80243A4C_Child *child;
    struct func_80243A4C_Obj *obj;

    child = ((struct func_80243A4C_Obj *)arg0)->unk5C;
    obj = arg0;
    if (func_80242890() == 0) {
        if (func_8012CE9C(arg1, child, D_802484DC, 0xA) == 0) {
            func_80010550(arg1, child);
            arg0 = D_801BBCD0->unk2C;
            t = (s32)obj->unk24->unk2C;
            t = (u16)((obj->unk24->unk2C->unk12 - func_8001EF38(((struct func_80243A4C_Sub *)arg0)->unk4 - ((struct func_80243A4C_Sub *)t)->unk4, ((struct func_80243A4C_Sub *)arg0)->unkC - ((struct func_80243A4C_Sub *)t)->unkC)) & 0x1FFF);
            if (t < 0x200 || (t >= 0x1E01 && t < 0x1FFF)) {
                child->unk78 = 1;
                t = (s32)obj->unk24->unk2C;
                func_80127430(((struct func_80243A4C_Sub *)t)->unk4, ((struct func_80243A4C_Sub *)t)->unk8, ((struct func_80243A4C_Sub *)t)->unkC, 0x66A, D_8024AAD8, 1.0f);
                func_800058DC(obj, func_80243B88);
            }
            func_8012A94C(obj, 0x40);
        }
    }
}
#undef D_801BBCD0
#undef D_802484DC
#undef D_8024AAD8
#undef func_800058DC
#undef func_80127430
#undef func_8012CE9C
#undef func_80242890
#undef func_80243A4C_Mid
#undef func_80243A4C_Obj
#undef func_80243A4C_Sub
#undef func_80243B88
#define D_801BBCD0 D_801BBCD0__func_80243A4C
#define D_8024AAD8 D_8024AAD8__func_80243A4C
#define func_80242890 func_80242890__merge_frozen
#define func_80243B88 func_80243B88__func_80243A4C
#undef LP
#undef LQ
#undef func_80243820
#undef func_802448C8
#define func_802448C8 func_802448C8__merge_frozen
#undef func_80244988
#define func_80244988 func_80244988__merge_frozen
#undef D_801BBCD0
#undef D_8024AAD8
#undef func_80243B88




#define D_80010550 D_80010550__func_80243B88
#define D_80243C48 D_80243C48__func_80243B88
#define D_802484D0 D_802484D0__func_80243B88
#define func_800058DC func_800058DC__func_80243B88
#define func_8012C6B4 func_8012C6B4__func_80243B88
#define func_8012CE9C func_8012CE9C__func_80243B88
#define func_80242890 func_80242890__func_80243B88
#define func_802438E4_Table func_802438E4_Table__func_80243B88
#define CQ(p, l) p##_##l
#define CP(p, l) CQ(p, l)
#define func_80243820 CP(fA, __LINE__)
#define func_802448C8 CP(fD, __LINE__)
#define func_80244988 CP(fE, __LINE__)
#define CQ(p, l) p##_##l
#define CP(p, l) CQ(p, l)
extern s32 D_80010550(s32, void *);
struct func_802438E4_Table {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
#undef func_80243820
#undef func_802448C8
#define func_802448C8 func_802448C8__merge_frozen
#undef func_80244988
#define func_80244988 func_80244988__merge_frozen
typedef struct func_80243B88_StructInner {
    u8 pad0[0x78];
    s16 unk78;
} func_80243B88_StructInner;

typedef struct func_80243B88_Struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x2C];
    func_80243B88_StructInner *unk5C;
    u8 pad60[0x34];
    s16 unk94;
} func_80243B88_Struct;

extern struct func_802438E4_Table D_802484D0;
extern u8 D_80243C48[];

void func_80243B88(func_80243B88_Struct *arg0, s32 arg1) {
    func_80243B88_StructInner *sp2C;

    sp2C = arg0->unk5C;
    if ((func_80242890() == 0) && (func_8012CE9C(arg1, sp2C, D_802484D0, 0xA) == 0) && (D_80010550(arg1, sp2C) != 0)) {
        arg0->unk2C = arg0->unk2C | 0x80;
        sp2C->unk78 = 1;
        arg0->unk94 = (s16) (func_8012C6B4(0x100) + 0x200);
        func_800058DC(arg0, D_80243C48);
    }
}
#undef CQ
#undef CP
#undef D_80010550
#undef D_80243C48
#undef D_802484D0
#undef func_800058DC
#undef func_8012C6B4
#undef func_8012CE9C
#undef func_80242890
#define func_80242890 func_80242890__merge_frozen
#undef func_802438E4_Table


















#undef func_80243C48
#undef func_802448C8
#define D_80010550 D_80010550__func_80243C48
#define D_802484F4 D_802484F4__func_80243C48
#define func_800058DC func_800058DC__func_80243C48
#define func_8012CE9C func_8012CE9C__func_80243C48
#define func_802438E4 func_802438E4__func_80243C48
#define func_802438E4_Table func_802438E4_Table__func_80243C48
#define func_80243E38 func_80243E38__func_80243C48
#define func_802448C8 func_802448C8__func_80243C48
#define func_80244988 func_80244988__func_80243C48
#define func_80246478_Child func_80246478_Child__func_80243C48
#define ZQ(p, l) p##_##l
#define ZP(p, l) ZQ(p, l)
#define ZP(p, l) ZQ(p, l)
#define ZQ(p, l) p##_##l
extern s32 D_80010550(s32, void *);
extern void func_800058DC(void *, void *);
struct func_802438E4_Table {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern s32 func_8012CE9C(s32, void *, struct func_802438E4_Table, s32);
extern void func_802438E4();
struct func_80246478_Child {
    u8 pad0[0x78];
    s16 unk78;
};


struct func_80243C48_Struct_Sub { u8 pad0[4]; f32 unk4; f32 unk8; s32 unkC; };
struct func_80243C48_Struct_Mid { u8 pad0[0x2C]; struct func_80243C48_Struct_Sub *unk2C; };
struct func_80243C48_Struct {
    u8 pad0[0x24];
    struct func_80243C48_Struct_Mid *unk24;
    u8 pad1[0x8];
    s32 unk30;
    u8 pad2[0x28];
    struct func_80246478_Child *unk5C;
    u8 pad3[0x34];
    s16 unk94;
};
extern struct func_802438E4_Table D_802484F4;
extern f32 D_8024AADC__load_func_80243C48;
extern void func_80244988();
extern void func_802448C8();
extern void func_80243E38();

#undef D_80010550
#undef D_802484F4
#undef func_800058DC
#undef func_8012CE9C
#undef func_80242890
#undef func_802438E4
#undef func_802438E4_Table
#undef func_80243E38
#undef func_802448C8
#undef func_80244988
#undef func_80246478_Child
#define D_80010550 D_80010550__func_80243C48_1c18c7fa
#define D_802484F4 D_802484F4__func_80243C48_1c18c7fa
#define func_800058DC func_800058DC__func_80243C48_1c18c7fa
#define func_8012CE9C func_8012CE9C__func_80243C48_1c18c7fa
#define func_80242890 func_80242890__func_80243C48_1c18c7fa
#define func_80242890_Struct_Mid func_80242890_Struct_Mid__func_80243C48_1c18c7fa
#define func_80242890_Struct_Obj func_80242890_Struct_Obj__func_80243C48_1c18c7fa
#define func_80242890_Struct_Sub func_80242890_Struct_Sub__func_80243C48_1c18c7fa
#define func_802438E4 func_802438E4__func_80243C48_1c18c7fa
#define func_802438E4_Table func_802438E4_Table__func_80243C48_1c18c7fa
#define func_80243C48_Struct func_80243C48_Struct__func_80243C48_1c18c7fa
#define func_80243C48_Struct_Mid func_80243C48_Struct_Mid__func_80243C48_1c18c7fa
#define func_80243C48_Struct_Sub func_80243C48_Struct_Sub__func_80243C48_1c18c7fa
#define func_80243E38 func_80243E38__func_80243C48_1c18c7fa
#define func_802448C8 func_802448C8__func_80243C48_1c18c7fa
#define func_80244988 func_80244988__func_80243C48_1c18c7fa
#define func_80246478_Child func_80246478_Child__func_80243C48_1c18c7fa
struct func_80242890_Struct_Sub {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
};
struct func_80242890_Struct_Mid {
    u8 pad0[0x2C];
    struct func_80242890_Struct_Sub *unk2C;
};
struct func_80242890_Struct_Obj {
    u8 pad0[0x24];
    struct func_80242890_Struct_Mid *unk24;
};
s32 func_80242890(struct func_80242890_Struct_Obj *arg0);
struct func_802438E4_Table {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
struct func_80246478_Child {
    u8 pad0[0x78];
    s16 unk78;
};

extern s32 D_80010550(s32, void *);
extern void func_800058DC(void *, void *);
extern s32 func_8012CE9C(s32, void *, struct func_802438E4_Table, s32);
extern void func_802438E4();

struct func_80243C48_Struct_Sub { u8 pad0[4]; f32 unk4; f32 unk8; s32 unkC; };
struct func_80243C48_Struct_Mid { u8 pad0[0x2C]; struct func_80243C48_Struct_Sub *unk2C; };
struct func_80243C48_Struct {
    u8 pad0[0x24];
    struct func_80243C48_Struct_Mid *unk24;
    u8 pad1[0x8];
    s32 unk30;
    u8 pad2[0x28];
    struct func_80246478_Child *unk5C;
    u8 pad3[0x34];
    s16 unk94;
};
extern struct func_802438E4_Table D_802484F4;
extern void func_80244988();
extern void func_802448C8();
extern void func_80243E38();

void func_80243C48(struct func_80243C48_Struct *arg0, s32 arg1) {
    struct func_80246478_Child *sp2C;

    sp2C = arg0->unk5C;
    if (func_80242890((struct func_80242890_Struct_Obj *)arg0) != 0) {
        return;
    }
    if (func_8012CE9C(arg1, sp2C, D_802484F4, 0xA) != 0) {
        return;
    }
    D_80010550(arg1, sp2C);
    if (arg0->unk94-- == 0) {
        sp2C->unk78 = 1;
        func_800058DC(arg0, func_80244988);
        return;
    }
    if (arg0->unk30 & 0x10) {
        sp2C->unk78 = 1;
        func_800058DC(arg0, func_802448C8);
        return;
    }
    if (arg0->unk30 & 0x80) {
        sp2C->unk78 = 1;
        if ((func_80133A24(0x4F) != 0) && (D_801BBBF4 == 0x10)) {
            func_800058DC(arg0, func_80244988);
            return;
        }
        func_800058DC(arg0, func_802448C8);
        return;
    }
    if (func_8012A564(arg0, 0x42900000) != 0) {
        struct func_80243C48_Struct_Sub *t;
        sp2C->unk78 = 1;
        *(u16 *)&arg0->unk94 = 1;
        t = arg0->unk24->unk2C;
        func_80127430(t->unk4, t->unk8, t->unkC, 0x66D, D_8024AADC__load_func_80243C48, 1.0f);
        func_800058DC(arg0, func_80243E38);
    } else {
        func_8012A94C(arg0, 0x40);
    }
    if (func_8012A564(arg0, 0x43340000) == 0) {
        sp2C->unk78 = 1;
        func_800058DC(arg0, func_802438E4);
    }
}
#undef D_80010550
#undef D_802484F4
#undef func_800058DC
#undef func_8012CE9C
#undef func_80242890
#undef func_80242890_Struct_Mid
#undef func_80242890_Struct_Obj
#undef func_80242890_Struct_Sub
#undef func_802438E4
#undef func_802438E4_Table
#undef func_80243C48_Struct
#undef func_80243C48_Struct_Mid
#undef func_80243C48_Struct_Sub
#undef func_80243E38
#undef func_802448C8
#undef func_80244988
#undef func_80246478_Child
#define D_80010550 D_80010550__func_80243C48
#define D_802484F4 D_802484F4__func_80243C48
#define func_800058DC func_800058DC__func_80243C48
#define func_8012CE9C func_8012CE9C__func_80243C48
#define func_80242890 func_80242890__merge_frozen
#define func_802438E4 func_802438E4__func_80243C48
#define func_802438E4_Table func_802438E4_Table__func_80243C48
#define func_80243E38 func_80243E38__func_80243C48
#define func_802448C8 func_802448C8__func_80243C48
#define func_80244988 func_80244988__func_80243C48
#define func_80246478_Child func_80246478_Child__func_80243C48
#undef ZQ
#undef ZP
#undef D_80010550
#undef D_802484F4
#undef func_800058DC
#undef func_8012CE9C
#undef func_802438E4
#undef func_802438E4_Table
#undef func_80243E38
#undef func_802448C8
#undef func_80244988
#define func_80244988 func_80244988__merge_frozen
#undef func_80246478_Child
#define func_802448C8 func_802448C8__merge_frozen
#define func_80243C48 func_80243C48__decl

typedef struct {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} func_802455D8_Sub;
typedef struct {
    u8 pad0[0x2C];
    func_802455D8_Sub *unk2C;
} func_802455D8_Mid;
extern func_802455D8_Mid *D_801BBCD0;
struct func_80243E38_Struct { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; u8 pad1[2]; s16 unk12; };
struct func_80243E38_Mid { u8 pad0[0x2C]; struct func_80243E38_Struct *unk2C; };
struct func_80243E38_Obj { u8 pad0[0x18]; struct func_80243E38_Mid *unk18; u8 pad1[0x8]; struct func_80243E38_Mid *unk24; u8 pad2[0x8]; s32 unk30; u8 pad3[0x28]; struct func_80246478_Child *unk5C; u8 pad4[0x34]; s16 unk94; };
extern s32 func_8012CF10(s32, void *, struct func_802438E4_Table, s32, s32);

extern struct func_802438E4_Table D_8024850C;

extern const f32 D_8024AAE0__load_func_80243E38;
extern const f32 D_8024AAE4__load_func_80243E38;
void func_80243E38(struct func_80243E38_Obj *arg0, s32 arg1) {
    struct func_80246478_Child *sp54;
    f32 sp48[3];
    struct func_80243E38_Struct *s;
    f32 a, b, c, t;

    sp54 = arg0->unk5C;
    if (func_80242890() == 0) {
        if (arg0->unk30 & 0x10) {
            sp54->unk78 = 1;
            s = arg0->unk24->unk2C;
            func_80127430(s->unk4, s->unk8, *(s32 *)&s->unkC, 0x337, D_8024AAE0__load_func_80243E38, 1.0f);
            func_800058DC(arg0, func_80244988);
            return;
        }
        if (arg0->unk30 & 0x80) {
            sp54->unk78 = 1;
            if (func_80133A24(0x4F) != 0 && D_801BBBF4 == 0x10) {
                func_800058DC(arg0, func_80244988);
                return;
            }
            func_800058DC(arg0, func_802448C8);
            return;
        }
        func_8013A334(sp48, arg1, sp54, 0xC);
        if (arg0->unk94 != 0) {
            s = ((struct func_80243E38_Mid *)D_801BBCD0)->unk2C;
            t = s->unk8;
            if (t < sp48[1]) a = -(t - sp48[1]); else a = t - sp48[1];
            t = s->unk4;
            if (t < sp48[0]) b = -(t - sp48[0]); else b = t - sp48[0];
            t = s->unkC;
            if (t < sp48[2]) c = -(t - sp48[2]); else c = t - sp48[2];
            if (c * 1.0f + (b + a) < 30.0f) {
                arg0->unk94 = 0;
                s = arg0->unk24->unk2C;
                func_80127430(s->unk4, s->unk8, *(s32 *)&s->unkC, 0x6BD, D_8024AAE4__load_func_80243E38, 1.0f);
                func_8037BB4C(arg0->unk24->unk2C->unk12 + 0x800, 2.0f, 2.0f, D_8024AB46);
            }
        }
        func_80010454(arg1, sp54, 0xE3F001);
        if (func_8012CF10(arg1, sp54, D_8024850C, 0xA, 0x1C0FFE) == 0) {
            func_80010454(arg1, sp54, 0x1C0FFE);
            func_80010550(arg1, sp54);
            if (((u8 *)((struct func_80243E38_Obj *)arg1)->unk18->unk2C)[0x6A] != 0) {
                sp54->unk78 = 1;
                arg0->unk94 = func_8012C6B4(0x40) + 0x10;
                func_800058DC(arg0, func_8024412C);
            }
        }
    }
}

#undef func_8024412C
#define D_80010550 D_80010550__func_8024412C
#define D_802484F4 D_802484F4__func_8024412C
#define func_800058DC func_800058DC__func_8024412C
#define func_8012A564 func_8012A564__func_8024412C
#define func_8012CE9C func_8012CE9C__func_8024412C
#define func_80242890 func_80242890__func_8024412C
#define func_802438E4_Child func_802438E4_Child__func_8024412C
#define func_802438E4_Obj func_802438E4_Obj__func_8024412C
#define func_802438E4_Table func_802438E4_Table__func_8024412C
#define func_80244518 func_80244518__func_8024412C
#define func_80246478_Child func_80246478_Child__func_8024412C
#define func_80246478_Mid func_80246478_Mid__func_8024412C
#define func_80246478_Obj func_80246478_Obj__func_8024412C
#define func_80246478_Sub func_80246478_Sub__func_8024412C
#define ZQ(p, l) p##_##l
#define ZP(p, l) ZQ(p, l)
#define func_80243820 ZP(zA, __LINE__)
#define func_802448C8 ZP(zB, __LINE__)
#define func_80244988 ZP(zC, __LINE__)
#define func_8024412C ZP(zD, __LINE__)
extern s32 D_80010550(s32, void *);
#define ZQ(p, l) p##_##l
#define ZP(p, l) ZQ(p, l)
struct func_802438E4_Child {
    u8 pad0[0x78];
    s16 unk78;
};
struct func_802438E4_Obj {
    u8 pad0[0x2C];
    u32 unk2C;
    u8 pad1[0x2C];
    struct func_802438E4_Child *unk5C;
};
struct func_802438E4_Table {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
struct func_80246478_Child {
    u8 pad0[0x78];
    s16 unk78;
};
struct func_80246478_Sub {
    u8 pad0[0x8];
    f32 unk8;
};
struct func_80246478_Mid {
    u8 pad0[0x2C];
    struct func_80246478_Sub *unk2C;
};
struct func_80246478_Obj {
    u8 pad0[0x24];
    struct func_80246478_Mid *unk24;
    u8 pad1[0x34];
    struct func_80246478_Child *unk5C;
    u8 pad2[0x34];
    s16 unk94;
};
#undef func_8024412C
#undef func_80243820

extern struct func_802438E4_Table D_802484F4;
extern void func_80244518();

void func_8024412C(struct func_802438E4_Obj *arg0, s32 arg1) {
    struct func_802438E4_Child *s1;
    u32 f;

    s1 = arg0->unk5C;
    if (func_80242890() == 0) {
        f = *(u32 *)((u8 *)arg0 + 0x30);
        if ((f & 8) || (f & 0x80)) {
            s1->unk78 = 1;
            ((struct func_80246478_Obj *)arg0)->unk94 = 0x40;
            func_800058DC(arg0, func_80244518);
            return;
        }
        if (func_8012CE9C(arg1, s1, D_802484F4, 1) == 0) {
            struct func_80246478_Obj *o = (struct func_80246478_Obj *)arg0;
            D_80010550(arg1, s1);
            if (o->unk94-- == 0) {
                s1->unk78 = 1;
                func_800058DC(arg0, func_802438E4);
                return;
            }
            if (func_8012A564(arg0, 0x43340000) == 0) {
                s1->unk78 = 1;
                func_800058DC(arg0, func_802438E4);
            }
        }
    }
}
#undef ZQ
#undef ZP
#undef func_802448C8
#define func_802448C8 func_802448C8__merge_frozen
#undef func_80244988
#define func_80244988 func_80244988__merge_frozen
#undef D_80010550
#undef D_802484F4
#undef func_800058DC
#undef func_8012A564
#undef func_8012CE9C
#undef func_80242890
#define func_80242890 func_80242890__merge_frozen
#undef func_802438E4_Child
#undef func_802438E4_Obj
#undef func_802438E4_Table
#undef func_80244518
#undef func_80246478_Child
#undef func_80246478_Mid
#undef func_80246478_Obj
#undef func_80246478_Sub
#define func_8024412C func_8024412C__decl



#define D_8012A94C D_8012A94C__func_80244248
#define D_8024AAE8 D_8024AAE8__func_80244248
#define func_80244328 func_80244328__func_80244248
#define func_8024476C_Vec func_8024476C_Vec__func_80244248
#define func_80246478_Child func_80246478_Child__func_80244248
#define LP(p, l) LQ(p, l)
#define LQ(p, l) p##_##l
#define func_80243820 LP(fA, __LINE__)
#define func_802448C8 D_802448C8
#define func_80244988 D_80244988
#define LQ(p, l) p##_##l
#define LP(p, l) LQ(p, l)
struct func_8024476C_Vec {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
};
struct func_80246478_Child {
    u8 pad0[0x78];
    s16 unk78;
};

struct func_80244248_StructMid {
    u8 pad[0x2C];
    struct func_8024476C_Vec *unk2C;
};
struct func_80244248_StructObj {
    u8 pad[0x24];
    struct func_80244248_StructMid *unk24;
    u8 pad2[0x34];
    struct func_80246478_Child *unk5C;
};
extern s32 D_8012A94C(void *, s32);
extern f32 D_8024AAE8;
extern void func_80244328();

void func_80244248(struct func_80244248_StructObj *arg0, s32 arg1) {
    struct func_80246478_Child *sp2C;
    struct func_8024476C_Vec *temp_v0;

    sp2C = arg0->unk5C;
    if ((func_80242890(arg0) == 0) && (func_8012CE9C(arg1, sp2C, D_802484DC, 5) == 0)) {
        func_80010550(arg1, sp2C);
        if (D_8012A94C(arg0, 0x40) == 0) {
            temp_v0 = arg0->unk24->unk2C;
            func_80127430(temp_v0->unk4, temp_v0->unk8, temp_v0->unkC, 0x66D, (1.2f), 1.0f);
            sp2C->unk78 = 1;
            func_800058DC(arg0, func_80244328);
        }
    }
}
#undef LP
#undef LQ
#undef func_80243820
#undef func_802448C8
#define func_802448C8 func_802448C8__merge_frozen
#undef func_80244988
#define func_80244988 func_80244988__merge_frozen
#undef D_8012A94C
#undef D_8024AAE8
#undef func_80244328
#undef func_8024476C_Vec
#undef func_80246478_Child



















#undef func_80242890
#define D_801BBCD0 D_801BBCD0__func_80244328
#define D_8024850C D_8024850C__func_80244328
#define func_800058DC func_800058DC__func_80244328
#define func_8012CF10 func_8012CF10__func_80244328
#define func_80242890 func_80242890__func_80244328
#define func_80242890_Struct_Mid func_80242890_Struct_Mid__func_80244328
#define func_80242890_Struct_Obj func_80242890_Struct_Obj__func_80244328
#define func_80242890_Struct_Sub func_80242890_Struct_Sub__func_80244328
#define func_802438E4_Table func_802438E4_Table__func_80244328
#define func_80244518 func_80244518__func_80244328
#define func_802455D8_Mid func_802455D8_Mid__func_80244328
#define func_802455D8_Sub func_802455D8_Sub__func_80244328
typedef struct {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} func_802455D8_Sub;
typedef struct {
    u8 pad0[0x2C];
    func_802455D8_Sub *unk2C;
} func_802455D8_Mid;
extern func_802455D8_Mid *D_801BBCD0;
struct func_802438E4_Table {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern struct func_802438E4_Table D_8024850C;
extern void func_800058DC(void *, void *);
extern s32 func_8012CF10(s32, void *, struct func_802438E4_Table, s32, s32);
struct func_80242890_Struct_Sub {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
};
struct func_80242890_Struct_Mid {
    u8 pad0[0x2C];
    struct func_80242890_Struct_Sub *unk2C;
};
struct func_80242890_Struct_Obj {
    u8 pad0[0x24];
    struct func_80242890_Struct_Mid *unk24;
};
s32 func_80242890(struct func_80242890_Struct_Obj *arg0);
extern void func_80244518();


typedef struct { u8 pad0[0x12]; s16 unk12; } func_80244328_StructQ;
typedef struct { u8 pad0[0x2C]; func_80244328_StructQ *unk2C; } func_80244328_StructM;
typedef struct { u8 pad0[0x6A]; u8 unk6A; } func_80244328_StructR;
typedef struct { u8 pad0[0x2C]; func_80244328_StructR *unk2C; } func_80244328_StructN;
typedef struct { u8 pad0[0x18]; func_80244328_StructN *unk18; } func_80244328_StructA1;
typedef struct { u8 pad0[0x78]; s16 unk78; } func_80244328_StructC;
typedef struct { u8 pad0[0x24]; func_80244328_StructM *unk24; u8 pad1[0x34]; func_80244328_StructC *unk5C; u8 pad2[0x34]; s16 unk94; } func_80244328_StructA0;

typedef struct { f32 v[3]; func_80244328_StructC *p; func_80244328_StructA0 *a0; } func_80244328_StructExtendedStack;
#define func_80244328_Arg0 (((func_80244328_StructExtendedStack *)&s)->a0)

void func_80244328(arg0, arg1)
    s32 arg1;
    func_80244328_StructA0 *arg0;
{
    struct func_80244328_StructStack { f32 v[3]; func_80244328_StructC *p; } s;
    func_802455D8_Sub *q;
    func_80244328_StructA0 *o;
    f32 a, b, c;

    s.p = arg0->unk5C;
    func_80244328_Arg0 = arg0;
    if (func_80242890((struct func_80242890_Struct_Obj *)arg0) != 0) return;
    func_8013A334(s.v, arg1, s.p, 0xC);
    o = func_80244328_Arg0;
    if (o->unk94 != 0) {
        q = ((func_802455D8_Mid *)D_801BBCD0)->unk2C;
        if (q->unk8 < s.v[1]) { a = -(q->unk8 - s.v[1]); } else { a = q->unk8 - s.v[1]; }
        if (q->unk4 < s.v[0]) { b = -(q->unk4 - s.v[0]); } else { b = q->unk4 - s.v[0]; }
        if (q->unkC < s.v[2]) { c = -(q->unkC - s.v[2]); } else { c = q->unkC - s.v[2]; }
        if (30.0f > (f32)c + (f32)(b + a)) {
            o->unk94 = 0;
            func_8037BB4C((s16)(o->unk24->unk2C->unk12 + 0x800), 2.0f, 2.0f, D_8024AB46);
        }
    }
    func_80010454(arg1, s.p, 0xE3F001);
    if (func_8012CF10(arg1, s.p, D_8024850C, 0xA, 0x1C0FFE) == 0) {
        func_80010454(arg1, s.p, 0x1C0FFE);
        func_80010550(arg1, s.p);
        if (((func_80244328_StructA1 *)arg1)->unk18->unk2C->unk6A != 0) {
            s.p->unk78 = 1;
            func_80244328_Arg0->unk94 = 0x40;
            func_800058DC((void *)func_80244328_Arg0, func_80244518);
        }
    }
}
#undef func_80244328_Arg0
#undef D_801BBCD0
#undef D_8024850C
#undef func_800058DC
#undef func_8012CF10
#undef func_80242890
#undef func_80242890_Struct_Mid
#undef func_80242890_Struct_Obj
#undef func_80242890_Struct_Sub
#undef func_802438E4_Table
#undef func_80244518
#undef func_802455D8_Mid
#undef func_802455D8_Sub
#define func_80242890 func_80242890__merge_frozen

#define D_80010550 D_80010550__func_80244518
#define D_802484B8 D_802484B8__func_80244518
#define func_800058DC func_800058DC__func_80244518
#define func_8012A564 func_8012A564__func_80244518
#define func_8012CE9C func_8012CE9C__func_80244518
#define func_802438E4_Table func_802438E4_Table__func_80244518
#define func_80246478_Child func_80246478_Child__func_80244518
#define func_80246828_Triple func_80246828_Triple__func_80244518
#define HZQ(p, l) p##_##l
#define HZP(p, l) HZQ(p, l)
#define func_80243820 HZP(hA, __LINE__)
#define func_802448C8 HZP(hB, __LINE__)
#define func_80244988 HZP(hC, __LINE__)
extern s32 D_80010550(s32, void *);
struct func_80246828_Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern struct func_80246828_Triple D_802484B8;
struct func_802438E4_Table {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
struct func_80246478_Child {
    u8 pad0[0x78];
    s16 unk78;
};

struct func_80244518_StructObj {
    u8 pad0[0x2C];
    u32 unk2C;
    u8 pad1[0x2C];
    struct func_80246478_Child *unk5C;
    u8 pad2[0x34];
    s16 unk94;
};

#undef D_80010550
#undef D_802484B8
#undef HZP
#undef HZQ
#undef func_80243820
#undef func_802438E4_Table
#undef func_802448C8
#undef func_80244988
#undef func_80246478_Child
#undef func_80246828_Triple
#define D_80010550 D_80010550__func_80244518_833bad18
#define D_802484B8 D_802484B8__func_80244518_833bad18
#define func_802438E4_Table func_802438E4_Table__func_80244518_833bad18
#define func_80244518_StructObj func_80244518_StructObj__func_80244518_833bad18
#define func_802448C8 func_802448C8__func_80244518_833bad18
#define func_80244988 func_80244988__func_80244518_833bad18
#define func_80246478_Child func_80246478_Child__func_80244518_833bad18
#define func_80246828_Triple func_80246828_Triple__func_80244518_833bad18
extern void func_802448C8(struct func_80244F98_Obj *arg0, s32 arg1);
extern void func_80244988(struct func_80244F98_Obj *arg0, s32 arg1);
#define HZQ(p, l) p##_##l
#define HZP(p, l) HZQ(p, l)
#define func_80243820 HZP(hA, __LINE__)
#define func_802448C8 HZP(hB, __LINE__)
#define func_80244988 HZP(hC, __LINE__)
extern s32 D_80010550(s32, void *);
struct func_80246828_Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern struct func_80246828_Triple D_802484B8;
struct func_802438E4_Table {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
#define func_802448C8 D_802448C8
#define func_80244988 D_80244988
struct func_80246478_Child {
    u8 pad0[0x78];
    s16 unk78;
};

struct func_80244518_StructObj {
    u8 pad0[0x2C];
    u32 unk2C;
    u8 pad1[0x2C];
    struct func_80246478_Child *unk5C;
    u8 pad2[0x34];
    s16 unk94;
};

#undef D_80010550
#undef D_802484B8
#undef func_800058DC
#undef func_8012A564
#undef func_8012CE9C
#undef func_802438E4_Table
#undef func_80244518_StructObj
#undef func_80246478_Child
#undef func_80246828_Triple
#define D_80010550 D_80010550__func_80244518_09206f8d
#define D_802484B8 D_802484B8__func_80244518_09206f8d
#define func_800058DC func_800058DC__func_80244518_09206f8d
#define func_8012CE9C func_8012CE9C__func_80244518_09206f8d
#define func_802438E4 func_802438E4__func_80244518_09206f8d
#define func_802438E4_Table func_802438E4_Table__func_80244518_09206f8d
#define func_80244518_StructObj func_80244518_StructObj__func_80244518_09206f8d
#define func_802445F8 func_802445F8__func_80244518_09206f8d
#define func_80246478_Child func_80246478_Child__func_80244518_09206f8d
#define func_80246828_Triple func_80246828_Triple__func_80244518_09206f8d
extern s32 D_80010550(s32, void *);
struct func_80246828_Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern struct func_80246828_Triple D_802484B8;
extern void func_800058DC(void *, void *);
struct func_802438E4_Table {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern s32 func_8012CE9C(s32, void *, struct func_802438E4_Table, s32);
extern void func_802438E4();
extern void func_802445F8();
struct func_80246478_Child {
    u8 pad0[0x78];
    s16 unk78;
};


struct func_80244518_StructObj {
    u8 pad0[0x2C];
    u32 unk2C;
    u8 pad1[0x2C];
    struct func_80246478_Child *unk5C;
    u8 pad2[0x34];
    s16 unk94;
};

void func_80244518(struct func_80244518_StructObj *arg0, s32 arg1) {
    struct func_80246478_Child *temp_s1;

    temp_s1 = arg0->unk5C;
    if (func_8012A564(arg0, 0x436A0000) == 0) {
        temp_s1->unk78 = 1;
        arg0->unk2C &= ~0x80;
        func_800058DC(arg0, func_802445F8);
        return;
    }
    if (func_8012CE9C(arg1, temp_s1, *(struct func_802438E4_Table *)&D_802484B8, 10) == 0) {
        D_80010550(arg1, temp_s1);
        if (arg0->unk94-- == 0) {
            temp_s1->unk78 = 1;
            func_800058DC(arg0, func_802438E4);
        }
    }
}
#undef D_80010550
#undef D_802484B8
#undef func_800058DC
#undef func_8012CE9C
#undef func_802438E4
#undef func_802438E4_Table
#undef func_80244518_StructObj
#undef func_802445F8
#undef func_80246478_Child
#undef func_80246828_Triple
#define D_80010550 D_80010550__func_80244518_833bad18
#define D_802484B8 D_802484B8__func_80244518_833bad18
#define func_800058DC func_800058DC__func_80244518
#define func_8012A564 func_8012A564__func_80244518
#define func_8012CE9C func_8012CE9C__func_80244518
#define func_802438E4_Table func_802438E4_Table__func_80244518_833bad18
#define func_80244518_StructObj func_80244518_StructObj__func_80244518_833bad18
#define func_80246478_Child func_80246478_Child__func_80244518_833bad18
#define func_80246828_Triple func_80246828_Triple__func_80244518_833bad18
#undef HZQ
#undef HZP
#undef func_80243820
#undef D_80010550
#undef D_802484B8
#undef func_802438E4_Table
#undef func_80244518_StructObj
#undef func_802448C8
#undef func_80244988
#undef func_80246478_Child
#undef func_80246828_Triple
#define D_80010550 D_80010550__func_80244518
#define D_802484B8 D_802484B8__func_80244518
#define HZP(p, l) HZQ(p, l)
#define HZQ(p, l) p##_##l
#define func_80243820 HZP(hA, __LINE__)
#define func_802438E4_Table func_802438E4_Table__func_80244518
#define func_802448C8 HZP(hB, __LINE__)
#define func_80244988 HZP(hC, __LINE__)
#define func_80246478_Child func_80246478_Child__func_80244518
#define func_80246828_Triple func_80246828_Triple__func_80244518
#undef HZQ
#undef HZP
#undef func_80243820
#undef func_802448C8
#define func_802448C8 func_802448C8__merge_frozen
#undef func_80244988
#define func_80244988 func_80244988__merge_frozen
#undef D_80010550
#undef D_802484B8
#undef func_800058DC
#undef func_8012A564
#undef func_8012CE9C
#undef func_802438E4_Table
#undef func_80246478_Child
#undef func_80246828_Triple

#define func_80244714 func_80244714__func_802445F8
#define func_80244714_StructChild func_80244714_StructChild__func_802445F8
#define func_80244714_StructObj func_80244714_StructObj__func_802445F8
#define func_80244B3C_StructMid func_80244B3C_StructMid__func_802445F8
#define func_80244B3C_StructSub func_80244B3C_StructSub__func_802445F8
struct func_80244714_StructChild {
    u8 pad[0x78];
    s16 unk78;
};
struct func_80244714_StructObj {
    u8 pad[0x2C];
    u32 unk2C;
    u8 pad30[0x2C];
    struct func_80244714_StructChild *unk5C;
};
struct func_80244B3C_StructSub {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct func_80244B3C_StructMid {
    u8 pad0[0x2C];
    struct func_80244B3C_StructSub *unk2C;
};
extern void func_80244714(struct func_80244714_StructObj *arg0, s32 arg1);
#define LP(p, l) LQ(p, l)
#define LQ(p, l) p##_##l
#define func_80243820 LP(fA, __LINE__)
#define func_802448C8 D_802448C8
#define func_80244988 D_80244988

struct func_802445F8_Struct {
    u8 pad0[0x24];
    struct func_80244B3C_StructMid *unk24;
    u8 pad28[4];
    u32 unk2C;
    u8 pad30[0x2C];
    struct func_80246478_Child *unk5C;
};

void func_802445F8(struct func_802445F8_Struct *arg0, s32 arg1) {
    s32 v;
    struct func_80246478_Child *sp28;
    func_802455D8_Sub *a;
    struct func_80244B3C_StructSub *b;

    sp28 = arg0->unk5C;
    if (func_80242890() == 0) {
        arg0->unk2C |= 0x80;
        if (func_8012CE9C(arg1, sp28, D_802484DC, 10) == 0) {
            D_80010550(arg1, sp28);
            a = D_801BBCD0->unk2C;
            b = arg0->unk24->unk2C;
            v = (arg0->unk24->unk2C->unk12 - func_8001EF38(a->unk4 - b->unk4, a->unkC - b->unkC)) & 0x1FFF & 0xFFFF;
            if (v < 0x200 || (v > 0x1E00 && v < 0x1FFF)) {
                sp28->unk78 = 1;
                func_800058DC(arg0, func_80244714);
            }
            func_8012A94C(arg0, 0x80);
        }
    }
}
#undef LP
#undef LQ
#undef func_80243820
#undef func_802448C8
#define func_802448C8 func_802448C8__merge_frozen
#undef func_80244988
#define func_80244988 func_80244988__merge_frozen
#undef func_80244714
#undef func_80244714_StructChild
#undef func_80244714_StructObj
#undef func_80244B3C_StructMid
#undef func_80244B3C_StructSub



struct func_80244714_StructChild {
    u8 pad[0x78];
    s16 unk78;
};

struct func_80244714_StructObj {
    u8 pad[0x2C];
    u32 unk2C;
    u8 pad30[0x2C];
    struct func_80244714_StructChild *unk5C;
};

void func_80244714(struct func_80244714_StructObj *arg0, s32 arg1)
{
  struct func_80244714_StructChild *temp_v1;
 do { temp_v1 = arg0->unk5C; } while (0);
  if (func_80242890() == 0)
  {
    arg0->unk2C |= 0x80;
    temp_v1->unk78 = 1;
    func_800058DC(arg0, func_8024476C);
  }
}


struct func_8024476C_Struct {
    u8 pad0[0x24];
    struct func_80246478_Mid *unk24;
    u8 pad1[0x4];
    u32 unk2C;
    u32 unk30;
    u8 pad2[0x28];
    struct func_80246478_Child *unk5C;
    u8 pad3[0x34];
    s16 unk94;
};
struct func_8024476C_Vec {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
};
extern struct func_802438E4_Table D_80248500;


extern const f32 D_8024AAEC__load_func_8024476C;
void func_8024476C(struct func_8024476C_Struct *arg0, s32 arg1)
{
  struct func_80246478_Child *sp2C;
  u32 t;
  struct func_8024476C_Vec *v;
  sp2C = arg0->unk5C;
  if (func_80242890() != 0)
  {
    return;
  }
  if (func_8012CE9C(arg1, sp2C, D_80248500, 0xA) != (t * 0))
  {
    return;
  }
  func_80010550(arg1, sp2C);
  func_8012A94C(arg0, 0x30);
  t = arg0->unk30;
  if (t & 0x10)
  {
    sp2C->unk78 = 1;
    v = (struct func_8024476C_Vec *) arg0->unk24->unk2C;
    func_80127430(v->unk4, v->unk8, v->unkC, 0x337, D_8024AAEC__load_func_8024476C, 1.0f);
    func_800058DC(arg0, func_80244988);
    return;
  }
  if (t & 0x80)
  {
    sp2C->unk78 = 1;
    func_800058DC(arg0, func_802448C8);
    return;
  }
  if (func_8012A564(arg0, 0x42580000) != 0)
  {
    arg0->unk2C |= 0x80;
    arg0->unk94 = func_8012C6B4(0x100) + 0x200;
 do { } while (0);
    func_800058DC(arg0, func_80243C48);
  }
}

#undef func_802448C8
#define D_80010550 D_80010550__func_802448C8
#define D_80248518 D_80248518__func_802448C8
#define func_800058DC func_800058DC__func_802448C8
#define func_8012CE9C func_8012CE9C__func_802448C8
#define func_802438E4_Table func_802438E4_Table__func_802448C8
#define func_80244F98_Child func_80244F98_Child__func_802448C8
#define func_80244F98_Obj func_80244F98_Obj__func_802448C8
#define LQ(p, l) p##_##l
#define LP(p, l) LQ(p, l)
#define LP(p, l) LQ(p, l)
#define LQ(p, l) p##_##l
extern void func_800058DC(void *, void *);
struct func_802438E4_Table {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern s32 func_8012CE9C(s32, void *, struct func_802438E4_Table, s32);
struct func_80244F98_Child {
    u8 pad0[0x78];
    s16 unk78;
};
struct func_80244F98_Obj {
    u8 pad0[0x2C];
    u32 unk2C;
    u8 pad1[0x2C];
    struct func_80244F98_Child *unk5C;
};


extern struct func_802438E4_Table D_80248518;
extern s32 D_80010550(s32, void *);

void func_802448C8(struct func_80244F98_Obj *arg0, s32 arg1) {
    struct func_80244F98_Child *s0;

    s0 = arg0->unk5C;
    if (func_80242890(arg0) == 0) {
        f32 sp28[3];

        func_8013A334(sp28, arg1, s0, 0xC);
        if (func_8012CE9C(arg1, s0, D_80248518, 0xA) == 0) {
            if (D_80010550(arg1, s0) != 0) {
                s0->unk78 = 1;
                arg0->unk2C &= ~0x80;
                func_800058DC(arg0, func_80244988);
            }
        }
    }
}
#undef LQ
#undef LP
#undef D_80010550
#undef D_80248518
#undef func_800058DC
#undef func_8012CE9C
#undef func_802438E4_Table
#undef func_80244F98_Child
#undef func_80244F98_Obj
#define func_802448C8 func_802448C8__merge_frozen












#undef func_802448C8
#undef func_80244988
#define D_80010550 D_80010550__func_80244988
#define D_802484D0 D_802484D0__func_80244988
#define func_800058DC func_800058DC__func_80244988
#define func_8012CE9C func_8012CE9C__func_80244988
#define func_80243820 func_80243820__func_80244988
#define func_802438E4_Table func_802438E4_Table__func_80244988
#define func_802448C8 func_802448C8__func_80244988
#define func_80244A54 func_80244A54__func_80244988
#define func_80244F98_Child func_80244F98_Child__func_80244988
#define func_80244F98_Obj func_80244F98_Obj__func_80244988
#define func_80246478_Child func_80246478_Child__func_80244988
#define func_80246478_Mid func_80246478_Mid__func_80244988
#define func_80246478_Obj func_80246478_Obj__func_80244988
#define func_80246478_Sub func_80246478_Sub__func_80244988
#define MYQ(p, l) p##_##l
#define MYP(p, l) MYQ(p, l)
#define func_80243820 MYP(fB, __LINE__)
#define func_802448C8 MYP(fC, __LINE__)
extern s32 D_80010550(s32, void *);
extern void func_800058DC(void *, void *);
struct func_802438E4_Table {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern s32 func_8012CE9C(s32, void *, struct func_802438E4_Table, s32);
struct func_80246478_Child {
    u8 pad0[0x78];
    s16 unk78;
};
struct func_80246478_Sub {
    u8 pad0[0x8];
    f32 unk8;
};
struct func_80246478_Mid {
    u8 pad0[0x2C];
    struct func_80246478_Sub *unk2C;
};
struct func_80246478_Obj {
    u8 pad0[0x24];
    struct func_80246478_Mid *unk24;
    u8 pad1[0x34];
    struct func_80246478_Child *unk5C;
    u8 pad2[0x34];
    s16 unk94;
};
void func_80243820(struct func_80246478_Obj *arg0, s32 arg1);
extern u8 func_802448C8[];
struct func_80244F98_Child {
    u8 pad0[0x78];
    s16 unk78;
};
struct func_80244F98_Obj {
    u8 pad0[0x2C];
    u32 unk2C;
    u8 pad1[0x2C];
    struct func_80244F98_Child *unk5C;
};


extern struct func_802438E4_Table D_802484D0;
extern void func_80244A54();

void func_80244988(struct func_80244F98_Obj *arg0, s32 arg1) {
    struct func_80244F98_Child *s0 = arg0->unk5C;
    f32 sp28[3];

    arg0->unk2C |= 0x80;
    if (func_80242890() == 0) {
        func_8013A334(sp28, arg1, s0, 0xC);
        if (func_8012CE9C(arg1, s0, D_802484D0, 0xA) == 0 && D_80010550(arg1, s0) != 0) {
            s0->unk78 = 1;
            arg0->unk2C &= ~0x80;
            func_800058DC(arg0, func_80244A54);
        }
    }
}
#undef MYQ
#undef MYP
#undef D_80010550
#undef D_802484D0
#undef func_800058DC
#undef func_8012CE9C
#undef func_80243820
#undef func_802438E4_Table
#undef func_802448C8
#undef func_80244A54
#undef func_80244F98_Child
#undef func_80244F98_Obj
#undef func_80246478_Child
#undef func_80246478_Mid
#undef func_80246478_Obj
#undef func_80246478_Sub
#define func_802448C8 func_802448C8__merge_frozen
#define func_80244988 func_80244988__merge_frozen

#define D_80010550 D_80010550__func_80244A54
#define func_8012A988 func_8012A988__func_80244A54
#define func_80244B3C func_80244B3C__func_80244A54
#define func_80244B3C_StructMid func_80244B3C_StructMid__func_80244A54
#define func_80244B3C_StructObj func_80244B3C_StructObj__func_80244A54
#define func_80244B3C_StructSub func_80244B3C_StructSub__func_80244A54
#define func_80246478_Child func_80246478_Child__func_80244A54
#define CAT2(a, b) a##b
#define CAT(a, b) CAT2(a, b)
#define func_80243820 CAT(func_80243820_, __LINE__)
#define func_802448C8 CAT(func_802448C8_, __LINE__)
#define func_80244988 CAT(func_80244988_, __LINE__)
extern s32 D_80010550(s32, void *);
struct func_80244B3C_StructSub {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct func_80244B3C_StructMid {
    u8 pad0[0x2C];
    struct func_80244B3C_StructSub *unk2C;
};
struct func_80246478_Child {
    u8 pad0[0x78];
    s16 unk78;
};
struct func_80244B3C_StructObj {
    u8 pad0[0x24];
    struct func_80244B3C_StructMid *unk24;
    u8 pad28[8];
    u32 unk30;
    u8 pad34[0x28];
    struct func_80246478_Child *unk5C;
    u8 pad60[0x34];
    s16 unk94;
};
extern void func_80244B3C(struct func_80244B3C_StructObj *arg0, s32 arg1);
#undef func_80243820
#undef func_802448C8
#define func_802448C8 func_802448C8__merge_frozen
#undef func_80244988
#define func_80244988 func_80244988__merge_frozen
struct func_80244A54_Inner {
    u8 pad0[0x78];
    s16 unk78;
};
struct func_80244A54_Struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x5C - 0x30];
    struct func_80244A54_Inner *unk5C;
    u8 pad2[0x94 - 0x60];
    s16 unk94;
};
struct func_80244A54_Leaf {
    u8 pad0[0x4];
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
struct func_80244A54_Mid {
    u8 pad0[0x2C];
    struct func_80244A54_Leaf *unk2C;
};
extern s32 func_8012A988(void *, s32, s32, s32, s32);

void func_80244A54(struct func_80244A54_Struct *arg0, s32 arg1) {
    struct func_80244A54_Inner *sp2C;
    struct func_80244A54_Leaf *temp_v1;

    sp2C = arg0->unk5C;
    arg0->unk2C = arg0->unk2C | 0x80;
    if (func_80242890() == 0 && func_8012CE9C(arg1, sp2C, D_802484DC, 0xA) == 0) {
        D_80010550(arg1, sp2C);
        temp_v1 = ((struct func_80244A54_Mid *) D_801BBCD0)->unk2C;
        if (func_8012A988(arg0, ((s32 *) temp_v1)[1], ((s32 *) temp_v1)[3], 0x30, 0x1000) == 0) {
            arg0->unk94 = func_8012C6B4(0x40) + 0x80;
            sp2C->unk78 = 1;
            func_800058DC(arg0, func_80244B3C);
        }
    }
}
#undef CAT2
#undef CAT
#undef D_80010550
#undef func_8012A988
#undef func_80244B3C
#undef func_80244B3C_StructMid
#undef func_80244B3C_StructObj
#undef func_80244B3C_StructSub
#undef func_80246478_Child

#define func_802438E4 func_802438E4__func_80244B3C
void func_802438E4(struct func_802438E4_Obj *arg0, s32 arg1);

struct func_80244B3C_StructSub {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct func_80244B3C_StructMid {
    u8 pad0[0x2C];
    struct func_80244B3C_StructSub *unk2C;
};
struct func_80244B3C_StructObj {
    u8 pad0[0x24];
    struct func_80244B3C_StructMid *unk24;
    u8 pad28[8];
    u32 unk30;
    u8 pad34[0x28];
    struct func_80246478_Child *unk5C;
    u8 pad60[0x34];
    s16 unk94;
};

#undef func_80242890
#undef func_802438E4
#define D_801BBCD0 D_801BBCD0__func_80244B3C_35d4ff25
#define func_800058DC func_800058DC__func_80244B3C_35d4ff25
#define func_80242890 func_80242890__func_80244B3C_35d4ff25
#define func_80242890_Struct_Mid func_80242890_Struct_Mid__func_80244B3C_35d4ff25
#define func_80242890_Struct_Obj func_80242890_Struct_Obj__func_80244B3C_35d4ff25
#define func_80242890_Struct_Sub func_80242890_Struct_Sub__func_80244B3C_35d4ff25
#define func_802438E4 func_802438E4__func_80244B3C_35d4ff25
#define func_802438E4_Child func_802438E4_Child__func_80244B3C_35d4ff25
#define func_802438E4_Obj func_802438E4_Obj__func_80244B3C_35d4ff25
#define func_80244B3C_StructMid func_80244B3C_StructMid__func_80244B3C_35d4ff25
#define func_80244B3C_StructObj func_80244B3C_StructObj__func_80244B3C_35d4ff25
#define func_80244B3C_StructSub func_80244B3C_StructSub__func_80244B3C_35d4ff25
#define func_802455D8_Mid func_802455D8_Mid__func_80244B3C_35d4ff25
#define func_802455D8_Sub func_802455D8_Sub__func_80244B3C_35d4ff25
#define func_80246478_Child func_80246478_Child__func_80244B3C_35d4ff25
extern void func_800058DC(void *, void *);
struct func_80242890_Struct_Sub {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
};
struct func_80242890_Struct_Mid {
    u8 pad0[0x2C];
    struct func_80242890_Struct_Sub *unk2C;
};
struct func_80242890_Struct_Obj {
    u8 pad0[0x24];
    struct func_80242890_Struct_Mid *unk24;
};
s32 func_80242890(struct func_80242890_Struct_Obj *arg0);
struct func_802438E4_Child {
    u8 pad0[0x78];
    s16 unk78;
};
struct func_802438E4_Obj {
    u8 pad0[0x2C];
    u32 unk2C;
    u8 pad1[0x2C];
    struct func_802438E4_Child *unk5C;
};
typedef struct {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} func_802455D8_Sub;
typedef struct {
    u8 pad0[0x2C];
    func_802455D8_Sub *unk2C;
} func_802455D8_Mid;
struct func_80246478_Child {
    u8 pad0[0x78];
    s16 unk78;
};

void func_802438E4(struct func_802438E4_Obj *arg0, s32 arg1);
extern func_802455D8_Mid *D_801BBCD0;

struct func_80244B3C_StructSub {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct func_80244B3C_StructMid {
    u8 pad0[0x2C];
    struct func_80244B3C_StructSub *unk2C;
};
struct func_80244B3C_StructObj {
    u8 pad0[0x24];
    struct func_80244B3C_StructMid *unk24;
    u8 pad28[8];
    u32 unk30;
    u8 pad34[0x28];
    struct func_80246478_Child *unk5C;
    u8 pad60[0x34];
    s16 unk94;
};

void func_80244B3C(struct func_80244B3C_StructObj *arg0, s32 arg1) {
    s32 direction;
    struct func_80246478_Child *sp20;
    s32 angle;
    func_802455D8_Sub *pos0;
    struct func_80244B3C_StructSub *pos1;

    sp20 = arg0->unk5C;
    if (arg0->unk30 & 0x88) {
        arg0->unk94 = 0;
    }
    if (func_80242890(arg0) == 0) {
        func_80010550(arg1, sp20);
        angle = arg0->unk94;
        if (angle != 0) {
            arg0->unk94 = angle - 1;
            return;
        }
        pos0 = D_801BBCD0->unk2C;
        pos1 = arg0->unk24->unk2C;
        direction = func_8001EF38(pos0->unk4 - pos1->unk4, pos0->unkC - pos1->unkC);
        angle = (arg0->unk24->unk2C->unk12 - direction) & 0x1FFF & 0xFFFF;
        if (angle < 0x200 || (angle >= 0x1E01 && angle < 0x1FFF)) {
            sp20->unk78 = 1;
            func_800058DC(arg0, func_802438E4);
        }
        func_8012A94C(arg0, 0x40);
    }
}
#undef D_801BBCD0
#undef func_800058DC
#undef func_80242890
#undef func_80242890_Struct_Mid
#undef func_80242890_Struct_Obj
#undef func_80242890_Struct_Sub
#undef func_802438E4
#undef func_802438E4_Child
#undef func_802438E4_Obj
#undef func_80244B3C_StructMid
#undef func_80244B3C_StructObj
#undef func_80244B3C_StructSub
#undef func_802455D8_Mid
#undef func_802455D8_Sub
#undef func_80246478_Child
#define func_80242890 func_80242890__merge_frozen
#define func_802438E4 func_802438E4__func_80244B3C
#undef func_802438E4



#define D_8024AAF0 D_8024AAF0__func_80244C38
#define D_8024AAF4 D_8024AAF4__func_80244C38
#define D_8024AAF8 D_8024AAF8__func_80244C38
#define func_80020744 func_80020744__func_80244C38
#define func_80244CE0 func_80244CE0__func_80244C38
#define func_80246478_Child func_80246478_Child__func_80244C38
#define LQ(p, l) p##_##l
#define LP(p, l) LQ(p, l)
#define func_80243820 LP(rn3820_, __LINE__)
#define func_802448C8 LP(rn48C8_, __LINE__)
#define func_80244988 LP(rn4988_, __LINE__)
#define LQ(p, l) p##_##l
#define LP(p, l) LQ(p, l)
struct func_80246478_Child {
    u8 pad0[0x78];
    s16 unk78;
};
extern void func_80020744(s32);

struct func_80244C38_Sub {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct func_80244C38_Mid {
    u8 pad0[0x2C];
    struct func_80244C38_Sub *unk2C;
};
struct func_80244C38_Obj {
    u8 pad0[0x24];
    struct func_80244C38_Mid *unk24;
    u8 pad1[4];
    u32 unk2C;
    u8 pad2[0x2C];
    struct func_80246478_Child *unk5C;
};
extern f32 D_8024AAF0;
extern f32 D_8024AAF4;
extern f32 D_8024AAF8;
extern void func_80244CE0();

#undef LP
#undef LQ
#undef func_80020744
#undef func_80243820
#undef func_802448C8
#undef func_80244988
#undef func_80244CE0
#undef func_80246478_Child
#define func_80020744 func_80020744__func_80244C38_52a403e3
#define func_80244C38_Mid func_80244C38_Mid__func_80244C38_52a403e3
#define func_80244C38_Obj func_80244C38_Obj__func_80244C38_52a403e3
#define func_80244C38_Sub func_80244C38_Sub__func_80244C38_52a403e3
#define func_80244CE0 func_80244CE0__func_80244C38_52a403e3
#define func_80246478_Child func_80246478_Child__func_80244C38_52a403e3
#define LQ(p, l) p##_##l
#define LP(p, l) LQ(p, l)
#define func_80243820 LP(rn3820_, __LINE__)
#define func_802448C8 LP(rn48C8_, __LINE__)
#define func_80244988 LP(rn4988_, __LINE__)
#define LQ(p, l) p##_##l
#define LP(p, l) LQ(p, l)
struct func_80246478_Child {
    u8 pad0[0x78];
    s16 unk78;
};
extern void func_80020744(s32);

struct func_80244C38_Sub {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct func_80244C38_Mid {
    u8 pad0[0x2C];
    struct func_80244C38_Sub *unk2C;
};
struct func_80244C38_Obj {
    u8 pad0[0x24];
    struct func_80244C38_Mid *unk24;
    u8 pad1[4];
    u32 unk2C;
    u8 pad2[0x2C];
    struct func_80246478_Child *unk5C;
};
extern void func_80244CE0();

void func_80244C38(struct func_80244C38_Obj *arg0, s32 arg1) {
    struct func_80246478_Child *c = arg0->unk5C;
    arg0->unk24->unk2C->unk4 = (56.8f);
    arg0->unk24->unk2C->unk8 = (1.2f);
    arg0->unk24->unk2C->unkC = (86.7f);
    arg0->unk24->unk2C->unk12 = 0;
    arg0->unk2C &= ~0x3C0;
    c->unk78 = 1;
    D_801BBF7C[0x10] = 0;
    func_80020744(0x13E);
    func_800058DC(arg0, func_80244CE0);
}
#undef LQ
#undef LP
#undef func_80243820
#undef func_802448C8
#undef func_80244988
#undef func_80020744
#undef func_80244C38_Mid
#undef func_80244C38_Obj
#undef func_80244C38_Sub
#undef func_80244CE0
#undef func_80246478_Child
#define LP(p, l) LQ(p, l)
#define LQ(p, l) p##_##l
#define func_80020744 func_80020744__func_80244C38
#define func_80243820 LP(rn3820_, __LINE__)
#define func_802448C8 LP(rn48C8_, __LINE__)
#define func_80244988 LP(rn4988_, __LINE__)
#define func_80244CE0 func_80244CE0__func_80244C38
#define func_80246478_Child func_80246478_Child__func_80244C38
#undef LQ
#undef LP
#undef func_80243820
#undef func_802448C8
#define func_802448C8 func_802448C8__merge_frozen
#undef func_80244988
#define func_80244988 func_80244988__merge_frozen
#undef D_8024AAF0
#undef D_8024AAF4
#undef D_8024AAF8
#undef func_80020744
#undef func_80244CE0
#undef func_80246478_Child






#define D_80248524 D_80248524__func_80244CE0
#define D_8024AB00 D_8024AB00__func_80244CE0
#define D_8024AB08 D_8024AB08__func_80244CE0
#define D_8024AB10 D_8024AB10__func_80244CE0
#define D_8024AB18 D_8024AB18__func_80244CE0
#define XQ(p, l) p##_##l
#define XP(p, l) XQ(p, l)
#define func_80243820 XP(xA, __LINE__)
#define func_802448C8 XP(xB, __LINE__)
#define func_80244988 XP(xC, __LINE__)
#undef func_80243820
#undef func_802448C8
#define func_802448C8 func_802448C8__merge_frozen
#undef func_80244988
#define func_80244988 func_80244988__merge_frozen
extern struct func_802438E4_Table D_80248524;
extern f64 D_8024AB00;
extern f64 D_8024AB08;
extern f64 D_8024AB10;
extern f64 D_8024AB18;

void func_80244CE0(struct func_80244B3C_StructObj *arg0, s32 arg1) {
    void *p;
    struct func_80244B3C_StructSub *s;
    func_802455D8_Sub *t;
    f64 y, x, z, a, b, c, bx, cz, w;
    s32 cond;

    p = arg0->unk5C;
    if (func_8012CE9C(arg1, p, D_80248524, 0xA) == 0) {
        D_80010550(arg1, p);
        cond = (arg0->unk94++ % 120) == 0;
        if (cond) {
            s = arg0->unk24->unk2C;
            func_80127430(s->unk4, s->unk8, *(s32 *)&s->unkC, 0x669, 1.5f, 1.0f);
        }
        t = D_801BBCD0->unk2C;
        y = t->unk8;
        if (y < 0.0) {
            a = -y;
        } else {
            a = y;
        }
        x = t->unk4;
        if (x < 56.0) {
            b = -(x - 56.0);
        } else {
            b = x - 56.0;
        }
        z = t->unkC;
        if (z < (110.0)) {
            cz = z - (110.0);
            c = -cz;
        } else {
            cz = z - (110.0);
            c = cz;
        }
        if (c * 1.0 + (b + a) < 20.0) {
            func_8037BB4C(arg0->unk24->unk2C->unk12 + 0x800, 0.0f, 0.95f, D_8024AB46);
            return;
        }
        w = y + 20.0;
        if (w < 0.0) {
            a = -w;
        } else {
            a = w;
        }
        if (x < 56.0) {
            b = -(x - 56.0);
        } else {
            b = x - 56.0;
        }
        if (z < (110.0)) {
            c = -cz;
        } else {
            c = cz;
        }
        if (c * 1.0 + (b + a) < 20.0) {
            func_8037BB4C(arg0->unk24->unk2C->unk12 + 0x800, 0.0f, 0.95f, D_8024AB46);
        }
    }
}
#undef XQ
#undef XP
#undef D_80248524
#undef D_8024AB00
#undef D_8024AB08
#undef D_8024AB10
#undef D_8024AB18

#define func_80244FDC func_80244FDC__func_80244F98


extern void func_80244FDC();

void func_80244F98(struct func_80244F98_Obj *arg0, void *arg1) {
    struct func_80244F98_Child *child;

    child = arg0->unk5C;
    child->unk78 = 1;
    arg0->unk2C = arg0->unk2C & ~0x80;
    func_800058DC(arg0, &func_80244FDC);
}
#undef func_80244FDC

#define func_80010550 func_80010550__func_80244FDC
#define func_8012CE9C func_8012CE9C__func_80244FDC
extern void func_80010550(s32, void *, void *, s32);
extern s32 func_8012CE9C(s32, s32, struct func_80246828_Triple, s32);

struct func_80244FDC_Obj {
    u8 pad0[0x5C];
    s32 unk5C;
};
extern struct func_80246828_Triple D_802484B8;

void func_80244FDC(struct func_80244FDC_Obj *arg0, s32 arg1) {
    s32 temp_a1;
    extern void func_80010550();

    temp_a1 = arg0->unk5C;
    if (func_8012CE9C(arg1, temp_a1, D_802484B8, 0xA) == 0) {
        func_80010550(arg1, temp_a1);
    }
}
#undef func_80010550
#undef func_8012CE9C

#define func_80245144 func_80245144__func_80245048
#define func_80245144_Obj func_80245144_Obj__func_80245048
struct func_80245144_Obj {
    u8 pad0[0x5C];
    void *unk5C;
    u8 pad1[0x3C];
    s16 unk9C;
    s16 unk9E;
    s16 unkA0;
};
extern void func_80245144(struct func_80245144_Obj *arg0, s32 arg1);

struct func_80245048_StructInfo {
    u8 pad[0x10];
    u32 unk10;
};
struct func_80245048_StructObj {
    u8 pad[0x38];
    struct func_80245048_StructInfo *unk38;
    u8 pad2[0x20];
    struct func_80246478_Child *unk5C;
    u8 pad3[0x42];
    u16 unkA2;
};

void func_80245048(struct func_80245048_StructObj *arg0, s32 arg1)
{
  struct func_80246478_Child *sp2C;
  u16 new_var;
 sp2C = arg0->unk5C; if (func_8012CE9C(arg1, sp2C, *((struct func_802438E4_Table *) (&D_802484C4)), 10) == 0) {
    func_80010550(arg1, sp2C);
    new_var = (*arg0).unkA2--;
    if (new_var == 0)
    {
 do { } while (0);
      arg0->unkA2++;
      if ((arg0->unk38->unk10 >> 24) != 3)
      {
        if (func_8012A564(arg0, 0x43340000) != 0)
        {
          return;
        }
      }
      else
        if (func_8012A564(arg0, 0x42C80000) != 0)
      {
        return;
      }
      if (0, func_801268F4(0) != 0)
      {
        sp2C += 0;
        sp2C->unk78 = 1;
        func_801FBB30();
        func_800058DC(arg0, func_80245144);
      }
    }
  }
}
#undef func_80245144
#undef func_80245144_Obj







#define func_80245244 func_80245244__func_80245144
struct func_80245244_Obj {
    u8 pad0[0x5C];
    struct func_80246478_Child *unk5C;
    u8 pad1[0x34];
    s16 unk94;
    u8 pad2[0xE];
    u16 unkA4;
};
void func_80245244(struct func_80245244_Obj *arg0, s32 arg1);


struct func_80245144_Obj {
    u8 pad0[0x5C];
    void *unk5C;
    u8 pad1[0x3C];
    s16 unk9C;
    s16 unk9E;
    s16 unkA0;
};

#undef func_80245244
#define func_800058DC func_800058DC__func_80245144_21245221
#define func_80245244 func_80245244__func_80245144_21245221
#define func_80245244_Obj func_80245244_Obj__func_80245144_21245221
#define func_80246478_Child func_80246478_Child__func_80245144_21245221
struct func_80246478_Child {
    u8 pad0[0x78];
    s16 unk78;
};
struct func_80245244_Obj {
    u8 pad0[0x5C];
    struct func_80246478_Child *unk5C;
    u8 pad1[0x34];
    s16 unk94;
    u8 pad2[0xE];
    u16 unkA4;
};
extern void func_800058DC(void *, void *);
void func_80245244(struct func_80245244_Obj *arg0, s32 arg1);



struct func_80245144_StructObj {
    u8 pad0[0x5C];
    void *unk5C;
    u8 pad1[0x3C];
    s16 unk9C;
    s16 unk9E;
    s16 unkA0;
};

void func_80245144(struct func_80245144_StructObj *arg0, s32 arg1) {
    u64 effect_flags = 2;
    f32 sp5C[3];
    void *temp;

    temp = arg0->unk5C;
    func_8013A334(sp5C, arg1, temp, 6);
    if (!(func_8011AAF4(&D_8024A6E4, 0x43B, arg0, 0, effect_flags, 8.0f, (f32) arg0->unk9C, (f32) arg0->unk9E, (f32) arg0->unkA0, 4294967296.0f, sp5C[0], sp5C[1], sp5C[2], 0.0f, 35.0f, -1, -1) & 0xFF)) {
        D_801BBFAC[0x78] = 1;
        func_800058DC(arg0, (void *) func_80245244);
    }
}
#undef func_800058DC
#undef func_80245244
#undef func_80245244_Obj
#undef func_80246478_Child
#define func_80245244 func_80245244__func_80245144
#undef func_80245244


struct func_80245244_Child {
    u8 pad0[0x78];
    s16 unk78;
};



void func_80245244(struct func_80245244_Obj *arg0, s32 arg1) {
    struct func_80245244_Child *child;

    child = (struct func_80245244_Child *) arg0->unk5C;
    if (D_801BBFAC[0x78] != 2) {
        child->unk78 = 1;
        arg0->unk94 = arg0->unkA4;
        func_800058DC(arg0, func_80245290);
    }
}







#define D_802484E8 D_802484E8__func_80245290
#define D_8024A71C D_8024A71C__func_80245290
#define func_8024541C func_8024541C__func_80245290
#define CQ(p, l) p##_##l
#define CP(p, l) CQ(p, l)
#define func_80243820 CP(fA, __LINE__)
#define func_802448C8 CP(fB, __LINE__)
#define func_80244988 CP(fC, __LINE__)
#undef func_80243820
#undef func_802448C8
#define func_802448C8 func_802448C8__merge_frozen
#undef func_80244988
#define func_80244988 func_80244988__merge_frozen
struct func_80245290_Info {
    u8 pad0[0x10];
    u32 unk10;
};
struct func_80245290_Struct {
    u8 pad0[0x38];
    struct func_80245290_Info *unk38;
    u8 pad1[0x20];
    struct func_80246478_Child *unk5C;
    u8 pad2[0x34];
    s16 unk94;
    u8 pad3[0x6];
    s16 unk9C;
    s16 unk9E;
    s16 unkA0;
};
extern u8 D_8024A71C[];
extern struct func_802438E4_Table D_802484E8;
extern void func_8024541C();

#undef CP
#undef CQ
#undef D_802484E8
#undef D_8024A71C
#undef func_8024541C
#define D_802484E8 D_802484E8__func_80245290_088cb4ba
#define D_8024A71C D_8024A71C__func_80245290_088cb4ba
#define func_80245290_Info func_80245290_Info__func_80245290_088cb4ba
#define func_80245290_Struct func_80245290_Struct__func_80245290_088cb4ba
#define func_8024541C func_8024541C__func_80245290_088cb4ba
#define CQ(p, l) p##_##l
#define CP(p, l) CQ(p, l)

struct func_80245290_Info {
    u8 pad0[0x10];
    u32 unk10;
};
struct func_80245290_Struct {
    u8 pad0[0x38];
    struct func_80245290_Info *unk38;
    u8 pad1[0x20];
    struct func_80246478_Child *unk5C;
    u8 pad2[0x34];
    s16 unk94;
    u8 pad3[0x6];
    s16 unk9C;
    s16 unk9E;
    s16 unkA0;
};
extern u8 D_8024A71C[];
extern struct func_802438E4_Table D_802484E8;
extern void func_8024541C();

void func_80245290(struct func_80245290_Struct *arg0, s32 arg1) {
    struct func_80246478_Child *s1;
    f32 sp60[3];
extern void func_80020744();

    s1 = arg0->unk5C;
    func_8013A334(sp60, arg1, s1, 6);
    func_8011AAF4(D_8024A71C, 0x457, arg0, 0, 1, 4294967296.0f, (f32) arg0->unk9C, (f32) arg0->unk9E, (f32) arg0->unkA0, 3.0f, sp60[0], sp60[1], sp60[2], 0.0f, 35.0f, -1, -1);
    if (func_8012CE9C(arg1, s1, D_802484E8, 0xA) == 0) {
        D_80010550(arg1, s1);
        if (arg0->unk94-- == 0) {
            s1->unk78 = 1;
            if ((arg0->unk38->unk10 >> 0x18) & 1) {
                func_80020744(0x668);
            } else {
                func_80020744(0x66B);
            }
            func_800058DC(arg0, func_8024541C);
        }
    }
}
#undef CQ
#undef CP
#undef D_802484E8
#undef D_8024A71C
#undef func_80245290_Info
#undef func_80245290_Struct
#undef func_8024541C
#define CP(p, l) CQ(p, l)
#define CQ(p, l) p##_##l
#define D_802484E8 D_802484E8__func_80245290
#define D_8024A71C D_8024A71C__func_80245290
#define func_8024541C func_8024541C__func_80245290
#undef CQ
#undef CP
#undef D_802484E8
#undef D_8024A71C
#undef func_8024541C







#define D_802484AC D_802484AC__func_8024541C
#define D_8024A754 D_8024A754__func_8024541C
#define func_802455D8 func_802455D8__func_8024541C
#define CP2(a, b) a##b
#define CP(a, b) CP2(a, b)
#define func_80243820 CP(func_80243820_, __LINE__)
#define func_802448C8 CP(func_802448C8_, __LINE__)
#define func_80244988 CP(func_80244988_, __LINE__)
#undef func_80243820
#undef func_802448C8
#define func_802448C8 func_802448C8__merge_frozen
#undef func_80244988
#define func_80244988 func_80244988__merge_frozen
extern u8 D_8024A754[];
extern struct func_802438E4_Table D_802484AC;
void func_802455D8();
struct func_8024541C_Info {
    u8 pad0[0x10];
    u32 unk10;
};
struct func_8024541C_Obj {
    u8 pad0[0x38];
    struct func_8024541C_Info *unk38;
    u8 pad1[0x20];
    struct func_80246478_Child *unk5C;
    u8 pad2[0x3C];
    s16 unk9C;
    s16 unk9E;
    s16 unkA0;
};

void func_8024541C(struct func_8024541C_Obj *arg0, s32 arg1) {
    struct func_80246478_Child *s1;
    f32 sp[3];

    s1 = arg0->unk5C;
    func_8013A334(sp, arg1, s1, 6);
    func_8011AAF4(D_8024A754, 0x477, arg0, 0, 1, 4294967296.0f, (f32) arg0->unk9C, (f32) arg0->unk9E, (f32) arg0->unkA0, 3.0f, sp[0], sp[1], sp[2], 0.0f, 35.0f, -1, -1);
    if ((arg0->unk38->unk10 >> 0x18) & 1) {
        if (func_8012CE9C(arg1, s1, *(struct func_802438E4_Table *)&D_802484B8, 0xA) != 0) {
            return;
        }
    } else {
        if (func_8012CE9C(arg1, s1, D_802484AC, 0xA) != 0) {
            return;
        }
    }
    if (D_80010550(arg1, s1) != 0) {
        D_801BBFAC[0x78] = 4;
        func_800058DC(arg0, func_802455D8);
        s1->unk78 = 1;
    }
}
#undef CP2
#undef CP
#undef D_802484AC
#undef D_8024A754
#undef func_802455D8







#define func_80243820 func_80243820__func_802455D8



typedef struct {
    u8 pad0[0x10];
    u32 unk10;
} func_802455D8_Info;

typedef struct {
    u8 pad0[0x24];
    func_802455D8_Mid *unk24;
    u8 pad1[0x10];
    func_802455D8_Info *unk38;
    u8 pad2[0x20];
    struct func_80246478_Child *unk5C;
    u8 pad3[0x3C];
    s16 unk9C;
    s16 unk9E;
    s16 unkA0;
} func_802455D8_Obj;

typedef struct {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 pad3;
    f32 unk4;
    f32 unk8;
    f32 unkC;
    f32 unk10;
    f32 unk14;
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    f32 unk24;
    f32 unk28;
} func_802455D8_Params;

typedef struct {
    u8 pad0[0x194];
    s16 unk194;
    u8 pad1[0x29E];
    u8 unk434;
} func_802455D8_State;

extern void func_80243820();
extern func_802455D8_Params D_80163FEC;
extern func_802455D8_Params D_80164404;
extern func_802455D8_Params D_80164698;
extern func_802455D8_State D_801BBBF0;

void func_802455D8(func_802455D8_Obj *arg0, s32 arg1) {
    struct func_80246478_Child *child;
    f32 vec[3];
    f32 sp74;
    f32 sp70;
    f32 sp6C;
    f32 sp68;
    f32 sp64;
    f32 sp60;
    u32 kind;

    child = arg0->unk5C;
    func_8013A334(vec, arg1, child, 6);
    if ((arg0->unk38->unk10 >> 0x18) != 2) {
        func_8011AAF4(D_8024A78C, 0x496, arg0, 0, 1, 4294967296.0f, arg0->unk9C, arg0->unk9E, arg0->unkA0, 3.0f, vec[0], vec[1], vec[2], 0.0f, 35.0f, -1, -1);
    }
    if (func_8012CE9C(arg1, child, D_802484DC, 0xA) == 0) {
        D_801BBBF0.unk194 = 2;
        D_801BBBF0.unk434 = 4;
        func_800058DC(arg0, func_80243820);
        child->unk78 = 1;
        kind = arg0->unk38->unk10 >> 0x18;
        if (kind == 3) goto L3;
        if (kind == 5) goto L5;
        if (kind != 7) goto Ldef;
        goto L7;
L3:
        if (func_8011AAF4(D_8024A7C4, 0x4AC, arg0, D_80163FEC.unk1, D_80163FEC.unk2, D_80163FEC.unk4, D_80163FEC.unk8, D_80163FEC.unkC, D_80163FEC.unk10, D_80163FEC.unk14, D_80163FEC.unk18, D_80163FEC.unk1C, D_80163FEC.unk20, D_80163FEC.unk24, D_80163FEC.unk28, -1, -1) != 0) {
            return;
        }
        return;
L5:
        if (func_8011AAF4(D_8024A7FC, 0x4BD, arg0, D_80164404.unk1, D_80164404.unk2, D_80164404.unk4, D_80164404.unk8, D_80164404.unkC, D_80164404.unk10, D_80164404.unk14, D_80164404.unk18, D_80164404.unk1C, D_80164404.unk20, D_80164404.unk24, D_80164404.unk28, -1, -1) != 0) {
            return;
        }
        return;
L7:
        if (func_8011AAF4(D_8024A834, 0x4CE, arg0, D_80164698.unk1, D_80164698.unk2, D_80164698.unk4, D_80164698.unk8, D_80164698.unkC, D_80164698.unk10, D_80164698.unk14, D_80164698.unk18, D_80164698.unk1C, D_80164698.unk20, D_80164698.unk24, D_80164698.unk28, -1, -1) != 0) {
            return;
        }
        return;
Ldef:
        {
            if (func_801084C4(D_801BBCD0->unk2C->unk4, D_801BBCD0->unk2C->unk8 + 15.0, D_801BBCD0->unk2C->unkC, arg0->unk24->unk2C->unk4, arg0->unk24->unk2C->unk8, arg0->unk24->unk2C->unkC) != 0) {
                func_801178E4(&sp74, &sp70, &sp6C, &sp68, &sp64, &sp60);
                if (func_8011AAF4(D_8024A86C, 0x4DD, arg0, 2, 1, 4294967296.0f, sp74, sp70, sp6C, 4.0f, sp68, sp64, sp60, 0.0f, 35.0f, -1, -1) != 0) {
                    return;
                }
            } else {
                func_8011AAF4(D_8024A8A4, 0x4E5, arg0, 2, 1, 4294967296.0f, arg0->unk24->unk2C->unk4, arg0->unk24->unk2C->unk8, arg0->unk24->unk2C->unkC, 4.0f, D_801BBCD0->unk2C->unk4, D_801BBCD0->unk2C->unk8 + 15.0, D_801BBCD0->unk2C->unkC, 0.0f, 35.0f, -1, -1);
            }
        }
    }
}
#undef func_80243820

#define func_80245B2C func_80245B2C__func_80245AFC
struct func_80245B2C_Sub {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
};
struct func_80245B2C_Mid {
    u8 pad0[0x2C];
    struct func_80245B2C_Sub *unk2C;
};
struct func_80245B2C_Child {
    u8 pad0[0x78];
    s16 unk78;
};
struct func_80245B2C_Obj {
    u8 pad0[0x24];
    struct func_80245B2C_Mid *unk24;
    u8 pad1[0x16];
    u8 unk3E;
    u8 pad2[0x1D];
    struct func_80245B2C_Child *unk5C;
    u8 pad3[0x42];
    u16 unkA2;
};
void func_80245B2C(struct func_80245B2C_Obj *arg0, s32 arg1);

void func_80245AFC(struct func_80245B2C_Obj *arg0, s32 arg1) {
    arg0->unkA2 = 0x20;
    func_800058DC(arg0, func_80245B2C);
}
#undef func_80245B2C

#define func_80245BF8 func_80245BF8__func_80245B2C

extern void func_80245BF8();

extern const f32 D_8024AB20__load_func_80245B2C;
#undef func_80245BF8
#define func_800058DC func_800058DC__func_80245B2C_ce6ada04
#define func_80245B2C_Child func_80245B2C_Child__func_80245B2C_ce6ada04
#define func_80245B2C_Mid func_80245B2C_Mid__func_80245B2C_ce6ada04
#define func_80245B2C_Obj func_80245B2C_Obj__func_80245B2C_ce6ada04
#define func_80245B2C_Sub func_80245B2C_Sub__func_80245B2C_ce6ada04
#define func_80245BF8 func_80245BF8__func_80245B2C_ce6ada04
extern void func_800058DC(void *, void *);
struct func_80245B2C_Child {
    u8 pad0[0x78];
    s16 unk78;
};
struct func_80245B2C_Sub {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
};
struct func_80245B2C_Mid {
    u8 pad0[0x2C];
    struct func_80245B2C_Sub *unk2C;
};
struct func_80245B2C_Obj {
    u8 pad0[0x24];
    struct func_80245B2C_Mid *unk24;
    u8 pad1[0x16];
    u8 unk3E;
    u8 pad2[0x1D];
    struct func_80245B2C_Child *unk5C;
    u8 pad3[0x42];
    u16 unkA2;
};
extern void func_80245BF8();

void func_80245B2C(struct func_80245B2C_Obj *arg0, s32 arg1)
{
  struct func_80245B2C_Child *sp24;
  u16 temp_t7;
  s32 temp_v0;
  sp24 = arg0->unk5C;
  temp_v0 = arg0->unkA2;
  temp_t7 = temp_v0 - 1;
  arg0->unkA2 = temp_t7;
  if (temp_v0 == 0)
  {
    arg0->unkA2 = arg0->unkA2 + 1;
    func_80133980(0x4D);
    arg0->unk24->unk2C->unk4 = 204.0f;
    arg0->unk24->unk2C->unk8 = 50.0f;
    arg0->unk24->unk2C->unkC = (-267.0f);
    arg0->unk24->unk2C->unk12 = 0xDA3;
    arg0->unk3E = 0xA;
    func_801268F4(0);
    sp24->unk78 = 1;
    func_801FBB30();
    func_800058DC(arg0, func_80245BF8);
  }
}
#undef func_800058DC
#undef func_80245B2C_Child
#undef func_80245B2C_Mid
#undef func_80245B2C_Obj
#undef func_80245B2C_Sub
#undef func_80245BF8
#define func_80245BF8 func_80245BF8__func_80245B2C
#undef func_80245BF8







extern struct func_802438E4_Table D_802484A0;


extern const f32 D_8024AB24__load_func_80245BF8;
extern const f32 D_8024AB28__load_func_80245BF8;
extern const f32 D_8024AB2C__load_func_80245BF8;
void func_80245BF8(struct func_80245B2C_Obj *arg0, s32 arg1) {
    struct func_80245B2C_Child *c;
    struct { f32 x, y, z; } sp58;

    c = arg0->unk5C;
    if (func_8012CE9C(arg1, c, D_802484A0, 10) == 0) {
        func_8013A334(&sp58.x, arg1, c, 6);
        if ((func_8011AAF4(D_8024A8DC, 0x519, arg0, 0, 1, 4294967296.0f, 144.0f, ((-146.5f)), ((-334.5f)), 4.0f, sp58.x, sp58.y, sp58.z, 0.0f, 35.0f, -1, -1) == 0) && (*(s32 *)((u8 *)arg0 + 0x30) & 4)) {
            func_80127430(((f32 *)((struct func_80246478_Obj *)arg0)->unk24->unk2C)[1], ((f32 *)((struct func_80246478_Obj *)arg0)->unk24->unk2C)[2], ((s32 *)((struct func_80246478_Obj *)arg0)->unk24->unk2C)[3], 0x13D, (1.2000000476837158f), 1.0f);
            *(s16 *)((u8 *)c + 0x78) = 1;
            func_800058DC(arg0, func_80245D74);
        }
    }
}

#undef func_80245D74


#define D_80010550 D_80010550__func_80245D74
#define D_801BBD84 D_801BBD84__func_80245D74
#define D_8024A914 D_8024A914__func_80245D74
#define D_8024AB30 D_8024AB30__func_80245D74
#define D_8024AB34 D_8024AB34__func_80245D74
#define ZQ(p, l) p##_##l
#define ZP(p, l) ZQ(p, l)
#define func_80243820 ZP(zA, __LINE__)
#define func_802448C8 ZP(zB, __LINE__)
#define func_80244988 ZP(zC, __LINE__)
#define func_80245D74 ZP(zD, __LINE__)
extern s32 D_80010550(s32, void *);
#define ZQ(p, l) p##_##l
#define ZP(p, l) ZQ(p, l)
#undef func_80243820
#undef func_802448C8
#define func_802448C8 func_802448C8__merge_frozen
#undef func_80244988
#define func_80244988 func_80244988__merge_frozen
#undef func_80245D74

struct func_80245D74_StructChild {
    u8 pad[0x78];
    s16 unk78;
};
struct func_80245D74_StructObj {
    u8 pad[0x3E];
    u8 unk3E;
    u8 pad2[0x1D];
    struct func_80245D74_StructChild *unk5C;
};
extern s16 D_801BBD84;
extern u8 D_8024A914[];
extern f32 D_8024AB30;
extern f32 D_8024AB34;

void func_80245D74(struct func_80245D74_StructObj *arg0, s32 arg1) {
    struct func_80245D74_StructChild *sp5C;
    f32 sp50[3];

    sp5C = arg0->unk5C;
    func_8013A334(sp50, arg1, sp5C, 6);
    func_8011AAF4(D_8024A914, 0x52E, arg0, 0, 1,
        4294967296.0f, 144.0f, (-146.5f), (-334.5f), 4.0f,
        sp50[0], sp50[1], sp50[2], 0.0f, 35.0f, -1, -1);
    if (D_80010550(arg1, sp5C) != 0) {
        sp5C->unk78 = 1;
        arg0->unk3E = 0x19;
        func_800058DC(arg0, func_802455D8);
        D_801BBD84 = 2;
    }
}
#undef ZQ
#undef ZP
#undef D_80010550
#undef D_801BBD84
#undef D_8024A914
#undef D_8024AB30
#undef D_8024AB34
#define func_80245D74 func_80245D74__decl


struct func_80245E80_StructObj {
    u8 pad0[0x5C];
    void *unk5C;
    u8 pad1[0x34];
    u16 unk94;
    u8 pad2[0xC];
    u16 unkA2;
    u16 unkA4;
};

#define func_80245E80_StructObj func_80245E80_StructObj__func_80245E80

struct func_80245E80_StructObj {
    u8 pad0[0x5C];
    void *unk5C;
    u8 pad1[0x34];
    u16 unk94;
    u8 pad2[0xC];
    u16 unkA2;
    u16 unkA4;
};

void func_80245E80(struct func_80245E80_StructObj *arg0, s32 arg1)
{
    void *child;
    u16 old;

    child = arg0->unk5C;
    if (func_8012CE9C(arg1, child, *(struct func_802438E4_Table *)&D_802484C4, 10) == 0) {
        func_80010550(arg1, child);
        old = arg0->unkA2;
        arg0->unkA2 = old - 1;
        if (old == 0) {
            arg0->unkA2++;
            func_801268F4(0);
            arg0->unk94 = arg0->unkA4;
            func_801FBB30();
            func_800058DC(arg0, func_80245FE4);
        }
    }
}
#undef func_80245E80_StructObj

#define func_80010550 func_80010550__func_80245F30
#define func_8012CE9C func_8012CE9C__func_80245F30
extern void func_80010550(s32, void *, void *, s32);
extern s32 func_8012CE9C(s32, s32, struct func_80246828_Triple, s32);

struct func_80245F30_Obj {
    u8 pad0[0x5C];
    s32 unk5C;
    u8 pad1[0x34];
    u16 unk94;
    u8 pad2[0xE];
    u16 unkA4;
};


void func_80245F30(struct func_80245F30_Obj *arg0, s32 arg1) {
    s32 temp_a1;
    extern void func_80010550();
    extern void func_80020744();

    temp_a1 = arg0->unk5C;
    if (func_8012CE9C(arg1, temp_a1, D_802484C4, 0xA) == 0) {
        func_80010550(arg1, temp_a1);
        if (func_80133A24(0x4B) != 0) {
            func_801339D0(0x4B);
            func_801268F4(0);
            func_80020744(0x6B0);
            arg0->unk94 = arg0->unkA4;
            func_801FBB30();
            func_800058DC(arg0, func_80245FE4);
        }
    }
}
#undef func_80010550
#undef func_8012CE9C










#define D_8013A334 D_8013A334__func_80245FE4
#define D_8024A94C D_8024A94C__func_80245FE4
#define func_802460F0 func_802460F0__func_80245FE4
#define ZQ(p, l) p##_##l
#define ZP(p, l) ZQ(p, l)
#define func_80243820 ZP(zB, __LINE__)
#define func_802448C8 ZP(zC, __LINE__)
#define func_80244988 ZP(zD, __LINE__)
#define ZQ(p, l) p##_##l
#define ZP(p, l) ZQ(p, l)
#undef func_80243820
#undef func_802448C8
#define func_802448C8 func_802448C8__merge_frozen
#undef func_80244988
#define func_80244988 func_80244988__merge_frozen
typedef struct {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} func_80245FE4_Sub;

typedef struct {
    u8 pad0[0x2C];
    func_80245FE4_Sub *unk2C;
} func_80245FE4_Mid;

typedef struct {
    u8 pad0[0x78];
    s16 unk78;
} func_80245FE4_Child;

typedef struct {
    u8 pad0[0x24];
    func_80245FE4_Mid *unk24;
    u8 pad1[0x34];
    func_80245FE4_Child *unk5C;
    u8 pad2[0x3C];
    s16 unk9C;
    s16 unk9E;
    s16 unkA0;
} func_80245FE4_Obj;

extern u8 D_8024A94C[];
extern void func_802460F0();
extern s32 D_8013A334(f32 *, s32, void *, s32);

void func_80245FE4(func_80245FE4_Obj *arg0, s32 arg1) {
    func_80245FE4_Child *child;
    f32 vec[3];

    child = arg0->unk5C;
    D_8013A334(vec, arg1, child, 6);
    if (func_8011AAF4(D_8024A94C, 0x569, arg0, 0, 2, 4294967296.0f,
                       (f32) arg0->unk9C, (f32) arg0->unk9E, (f32) arg0->unkA0,
                       4.0f, arg0->unk24->unk2C->unk4, arg0->unk24->unk2C->unk8,
                       arg0->unk24->unk2C->unkC, 0.0f, 35.0f, -1, -1) == 0) {
        child->unk78 = 1;
        func_800058DC(arg0, func_802460F0);
    }
}
#undef ZQ
#undef ZP
#undef D_8013A334
#undef D_8024A94C
#undef func_802460F0












#undef func_802448C8
#undef func_80244988



#define D_80010550 D_80010550__func_802460F0
#define D_802484E8 D_802484E8__func_802460F0
#define D_8024A984 D_8024A984__func_802460F0
#define func_800058DC func_800058DC__func_802460F0
#define func_8012CE9C func_8012CE9C__func_802460F0
#define func_802438E4_Table func_802438E4_Table__func_802460F0
#define func_80244988 func_80244988__func_802460F0
#define func_80246280 func_80246280__func_802460F0
#define func_80246478_Child func_80246478_Child__func_802460F0
#define LQ(p, l) p##_##l
#define LP(p, l) LQ(p, l)
#define MYQ(p, l) p##_##l
#define MYP(p, l) MYQ(p, l)
#define LP(p, l) LQ(p, l)
#define LQ(p, l) p##_##l
#define func_80243820 LP(fA, __LINE__)
#define func_802448C8 D_802448C8
#define func_80244988 D_80244988
extern s32 D_80010550(s32, void *);
#define LQ(p, l) p##_##l
#define LP(p, l) LQ(p, l)
extern void func_800058DC(void *, void *);
struct func_802438E4_Table {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern s32 func_8012CE9C(s32, void *, struct func_802438E4_Table, s32);
#define MYQ(p, l) p##_##l
#define MYP(p, l) MYQ(p, l)
#define func_80243820 MYP(fB, __LINE__)
#define func_802448C8 MYP(fC, __LINE__)
extern u8 func_80244988[];
struct func_80246478_Child {
    u8 pad0[0x78];
    s16 unk78;
};


struct func_802460F0_Sub {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
};
struct func_802460F0_Mid {
    u8 pad0[0x2C];
    struct func_802460F0_Sub *unk2C;
};
struct func_802460F0_Obj {
    u8 pad0[0x24];
    struct func_802460F0_Mid *unk24;
    u8 pad1[0x34];
    struct func_80246478_Child *unk5C;
    u8 pad2[0x34];
    s16 unk94;
    u8 pad3[6];
    s16 unk9C;
    s16 unk9E;
    s16 unkA0;
};
extern u8 D_8024A984[];
extern struct func_802438E4_Table D_802484E8;
extern f32 D_8024AB38__load_func_802460F0;
extern u8 func_80246280[];

void func_802460F0(struct func_802460F0_Obj *arg0, s32 arg1) {
    struct func_80246478_Child *c;
    f32 sp[3];
    struct func_802460F0_Sub *s;

    c = arg0->unk5C;
    func_8013A334(sp, arg1, c, 6);
    func_8011AAF4(D_8024A984, 0x579, arg0, 0, 1, 4294967296.0f, (f32)arg0->unk9C, (f32)arg0->unk9E, (f32)arg0->unkA0, 4.0f, sp[0], sp[1], sp[2], 0.0f, 35.0f, -1, -1);
    if (func_8012CE9C(arg1, c, D_802484E8, 0xA) == 0) {
        D_80010550(arg1, c);
        if (arg0->unk94-- == 0) {
            c->unk78 = 1;
            s = arg0->unk24->unk2C;
            func_80127430(s->unk4, s->unk8, s->unkC, 0x66B, (1.2000000476837158f), 1.0f);
            func_800058DC(arg0, func_80246280);
        }
    }
}
#undef LQ
#undef LP
#undef MYQ
#undef MYP
#undef func_80243820
#undef func_802448C8
#undef D_80010550
#undef D_802484E8
#undef D_8024A984
#undef func_800058DC
#undef func_8012CE9C
#undef func_802438E4_Table
#undef func_80244988
#undef func_80246280
#undef func_80246478_Child
#define func_802448C8 func_802448C8__merge_frozen
#define func_80244988 func_80244988__merge_frozen







#define D_802484AC D_802484AC__func_80246280
#define D_8024A9BC D_8024A9BC__func_80246280
#define CPQ(p, l) p##_##l
#define CP(p, l) CPQ(p, l)
#define func_80243820 CP(fA, __LINE__)
#define func_802448C8 CP(fA, __LINE__)
#define func_80244988 CP(fA, __LINE__)
#undef func_80243820
#undef func_802448C8
#define func_802448C8 func_802448C8__merge_frozen
#undef func_80244988
#define func_80244988 func_80244988__merge_frozen
extern u8 D_8024A9BC[];
extern struct func_802438E4_Table D_802484AC;

void func_80246280(struct func_80246478_Obj *arg0, s32 arg1) {
    struct func_80246478_Child *s1;
    f32 sp58[3];

    s1 = arg0->unk5C;
    func_8013A334(sp58, arg1, s1, 6);
    func_8011AAF4(D_8024A9BC, 0x58C, arg0, 0, 1, 4294967296.0f, (f32) *(s16 *)((u8 *)arg0 + 0x9C), (f32) *(s16 *)((u8 *)arg0 + 0x9E), (f32) *(s16 *)((u8 *)arg0 + 0xA0), 4.0f, sp58[0], sp58[1], sp58[2], 0.0f, 35.0f, -1, -1);
    if (func_8012CE9C(arg1, s1, D_802484AC, 10) == 0) {
        if (D_80010550(arg1, s1) != 0) {
            func_800058DC(arg0, func_802455D8);
            s1->unk78 = 1;
        }
    }
}
#undef CPQ
#undef CP
#undef D_802484AC
#undef D_8024A9BC

#define func_80246478 func_80246478__func_802463CC
void func_80246478(struct func_80246478_Obj *arg0, s32 arg1);
struct func_80246828_Obj {
    u8 pad0[0x5C];
    s32 unk5C;
    u8 pad1[0x34];
    u16 unk94;
    u8 pad2[0xE];
    u16 unkA4;
};

void func_802463CC(struct func_80246828_Obj *arg0, s32 arg1) {
    s32 temp_a1;

    temp_a1 = arg0->unk5C;
    if (func_8012CE9C(arg1, temp_a1, *(struct func_802438E4_Table *)&D_802484C4, 1) == 0) {
        func_80010550(arg1, temp_a1);
        if (func_80133A24(0x4E) == 0) {
            func_8012A94C(arg0, 0x80);
            return;
        }
        arg0->unk94 = 0xA0;
        func_801FBB30();
        func_800058DC(arg0, &func_80246478);
    }
}
#undef func_80246478

#define func_80010550 func_80010550__func_80246478





extern void func_80010550(s32, void *, void *, s32);

void func_80246478(struct func_80246478_Obj *arg0, s32 arg1) {
    struct func_80246478_Child *temp_a1;
    struct func_80246478_Sub *temp_v0;
    s16 temp_v1;

    temp_a1 = arg0->unk5C;
    func_80010550(arg1, temp_a1, arg0, arg1);
    temp_v0 = arg0->unk24->unk2C;
    temp_v0->unk8 = (f32) ((f64) temp_v0->unk8 - 0.5);
    temp_v1 = arg0->unk94;
    arg0->unk94 = (s16) (temp_v1 - 1);
    if (temp_v1 == 0) {
        temp_a1->unk78 = 1;
        func_80020744(0x668, temp_a1, arg0);
        func_800058DC(arg0, &func_80246510);
    }
}
#undef func_80010550







#define D_8013A334 D_8013A334__func_80246510
#define D_801BBCD8 D_801BBCD8__func_80246510
#define D_8024A9F4 D_8024A9F4__func_80246510
#define func_8024664C func_8024664C__func_80246510
#define LP(p, l) LQ(p, l)
#define LQ(p, l) p##_##l
#define func_80243820 LP(fA, __LINE__)
#define func_802448C8 D_802448C8
#define func_80244988 D_80244988

extern u8 D_8024A9F4[];
extern u8 func_8024664C[];
struct func_80246510_Struct3 {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
};
struct func_80246510_Struct2 {
    u8 pad[0x2C];
    void *unk2C;
};
extern struct func_80246510_Struct2 *D_801BBCD8;
extern s32 D_8013A334(f32 *, s32, void *, s32);

void func_80246510(struct func_80246478_Obj *arg0, s32 arg1) {
    struct func_80246478_Child *s0;
    f32 sp58[3];

    s0 = arg0->unk5C;
    D_8013A334(sp58, arg1, s0, 6);
    func_8011AAF4(D_8024A9F4, 0x5C0, arg0, 0, 1, 4294967296.0f, ((struct func_80246510_Struct3 *)D_801BBCD8->unk2C)->unk30, -544.0f, ((struct func_80246510_Struct3 *)D_801BBCD8->unk2C)->unk38, 4.0f, sp58[0], sp58[1], sp58[2], 0.0f, 35.0f, -1, -1);
    if ((func_8012CE9C(arg1, s0, *(struct func_802438E4_Table *)&D_802484B8, 0xA) == 0) && (D_80010550(arg1, s0) != 0)) {
        s0->unk78 = 1;
        func_800058DC(arg0, func_8024664C);
    }
}
#undef LP
#undef LQ
#undef func_80243820
#undef func_802448C8
#define func_802448C8 func_802448C8__merge_frozen
#undef func_80244988
#define func_80244988 func_80244988__merge_frozen
#undef D_8013A334
#undef D_801BBCD8
#undef D_8024A9F4
#undef func_8024664C







#define D_8013A334 D_8013A334__func_8024664C
#define D_801BBCD8 D_801BBCD8__func_8024664C
#define D_801BBD84 D_801BBD84__func_8024664C
#define D_8024AA2C D_8024AA2C__func_8024664C
#define D_8024AA64 D_8024AA64__func_8024664C
#define func_80243820 func_80243820__func_8024664C
#define CQ(p, l) p##_##l
#define CP(p, l) CQ(p, l)
#define func_80243820 CP(fA, __LINE__)
#define func_802448C8 CP(fA, __LINE__)
#define func_80244988 CP(fA, __LINE__)
#undef func_80243820
#undef func_802448C8
#define func_802448C8 func_802448C8__merge_frozen
#undef func_80244988
#define func_80244988 func_80244988__merge_frozen
extern u8 D_8024AA2C[];
extern u8 D_8024AA64[];
extern s16 D_801BBD84;
extern void func_80243820();
extern s32 D_8013A334(f32 *, s32, void *, s32);
typedef struct { u8 pad0[0x30]; f32 unk30; u8 pad1[4]; f32 unk38; } func_8024664C_Sub;
typedef struct { u8 pad0[0x2C]; func_8024664C_Sub *unk2C; } func_8024664C_Mid;
extern func_8024664C_Mid *D_801BBCD8;
typedef struct { u8 pad0[0x24]; func_802455D8_Mid *unk24; u8 pad1[0x34]; void *unk5C; } func_8024664C_Obj;

void func_8024664C(func_8024664C_Obj *arg0, s32 arg1) {
    void *sp64;
    f32 sp58[3];

    sp64 = arg0->unk5C;
    D_8013A334(sp58, arg1, sp64, 6);
    func_8011AAF4(D_8024AA2C, 0x5D1, arg0, 0, 1, 4294967296.0f, D_801BBCD8->unk2C->unk30, -544.0f, D_801BBCD8->unk2C->unk38, 4.0f, sp58[0], sp58[1], sp58[2], 0.0f, 35.0f, -1, -1);
    if (func_8012CE9C(arg1, sp64, D_802484DC, 0xA) == 0) {
        func_8011AAF4(D_8024AA64, 0x5D6, arg0, 2, 1, 4294967296.0f, arg0->unk24->unk2C->unk4, arg0->unk24->unk2C->unk8, arg0->unk24->unk2C->unkC, 4.0f, D_801BBCD0->unk2C->unk4, D_801BBCD0->unk2C->unk8 + 15.0f, D_801BBCD0->unk2C->unkC, 0.0f, 35.0f, -1, -1);
        D_801BBD84 = 2;
        func_800058DC(arg0, func_80243820);
    }
}
#undef CQ
#undef CP
#undef D_8013A334
#undef D_801BBCD8
#undef D_801BBD84
#undef D_8024AA2C
#undef D_8024AA64
#undef func_80243820

#define func_8012CE9C func_8012CE9C__func_80246828

extern s32 func_8012CE9C(s32, s32, struct func_80246828_Triple, s32);

void func_80246828(struct func_80246828_Obj *arg0, s32 arg1) {
    s32 temp_a1;
    extern void func_80010550();

    temp_a1 = arg0->unk5C;
    if (func_8012CE9C(arg1, temp_a1, D_802484C4, 0xA) == 0) {
        func_80010550(arg1, temp_a1);
        func_801268F4(0);
        arg0->unk94 = arg0->unkA4;
        func_801FBB30();
        func_800058DC(arg0, func_80245FE4);
    }
}
#undef func_8012CE9C

#define func_800058DC func_800058DC__func_802468BC

struct func_802468BC_Inner {
    u8 pad0[0x2C];
    s32 unk2C;
};

struct func_802468BC_Struct {
    u8 pad0[0x24];
    struct func_802468BC_Inner *unk24;
};

extern void func_800058DC(void *, void *);

void func_802468BC(struct func_802468BC_Struct *volatile arg0, s32 *arg1) {
    s32 temp_a0;
    s32 temp_v0;

    temp_a0 = *arg1;
    temp_v0 = arg0->unk24->unk2C;
    func_8013E5C4(temp_a0, 0, temp_v0 + 4, temp_v0 + 8, temp_v0 + 0xC);
    func_800058DC(arg0, func_80127014);
}
#undef func_800058DC


#undef func_802448C8

/* C-owned readonly prefix; private load aliases retain IDO scheduling. */

/* C-owned readonly prefix; private load aliases retain IDO scheduling. */

#undef func_80244988

/* C-owned readonly prefix; private load aliases retain IDO scheduling. */

#undef func_80242890



/* hh-owned-pool func_80242890 8024AA9C 8024AAA0 */
/* hh-owned-pool func_80244C38 8024AAF0 8024AAFC */
/* hh-owned-pool func_80244CE0 8024AB00 8024AB20 */
/* hh-owned-pool func_80245B2C 8024AB20 8024AB24 */
/* hh-owned-pool func_80245BF8 8024AB24 8024AB30 */
/* hh-owned-pool func_80245D74 8024AB30 8024AB38 */
/* hh-owned-pool func_802460F0 8024AB38 8024AB3C */


static const unsigned char rodata_80242890_8024A5E0[] = {
    0x2F, 0x68, 0x64, 0x69, 0x73, 0x6B, 0x31, 0x2F, 0x75, 0x2F, 0x6E, 0x75, 0x36, 0x34, 0x2F, 0x72,
    0x7A, 0x30, 0x31, 0x31, 0x5F, 0x75, 0x73, 0x61, 0x2F, 0x6D, 0x61, 0x69, 0x6E, 0x2F, 0x67, 0x61,
    0x6D, 0x65, 0x2F, 0x73, 0x6F, 0x75, 0x72, 0x63, 0x65, 0x2F, 0x65, 0x6E, 0x65, 0x6D, 0x79, 0x2F,
    0x65, 0x5F, 0x34, 0x30, 0x2E, 0x63, 0x00, 0x00, 0x2F, 0x68, 0x64, 0x69, 0x73, 0x6B, 0x31, 0x2F,
    0x75, 0x2F, 0x6E, 0x75, 0x36, 0x34, 0x2F, 0x72, 0x7A, 0x30, 0x31, 0x31, 0x5F, 0x75, 0x73, 0x61,
    0x2F, 0x6D, 0x61, 0x69, 0x6E, 0x2F, 0x67, 0x61, 0x6D, 0x65, 0x2F, 0x73, 0x6F, 0x75, 0x72, 0x63,
    0x65, 0x2F, 0x65, 0x6E, 0x65, 0x6D, 0x79, 0x2F, 0x65, 0x5F, 0x34, 0x30, 0x2E, 0x63, 0x00, 0x00,
    0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D,
    0x2D, 0x30, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D,
    0x2D, 0x2D, 0x2D, 0x20, 0x0A, 0x00, 0x00, 0x00, 0x30, 0x20, 0x78, 0x20, 0x20, 0x25, 0x78, 0x0A,
    0x00, 0x00, 0x00, 0x00, 0x31, 0x20, 0x78, 0x20, 0x20, 0x25, 0x78, 0x0A, 0x00, 0x00, 0x00, 0x00,
    0x32, 0x0A, 0x00, 0x00, 0x32, 0x2E, 0x35, 0x0A, 0x00, 0x00, 0x00, 0x00, 0x33, 0x0A, 0x00, 0x00,
    0x34, 0x0A, 0x00, 0x00, 0x37, 0x37, 0x0A, 0x00, 0x37, 0x38, 0x0A, 0x00, 0x35, 0x0A, 0x00, 0x00,
    0x33, 0x37, 0x0A, 0x00, 0x31, 0x34, 0x0A, 0x00, 0x31, 0x35, 0x0A, 0x00, 0x36, 0x0A, 0x00, 0x00,
    0x37, 0x2E, 0x35, 0x0A, 0x00, 0x00, 0x00, 0x00, 0x37, 0x0A, 0x00, 0x00, 0x37, 0x2E, 0x38, 0x0A,
    0x00, 0x00, 0x00, 0x00, 0x37, 0x0A, 0x00, 0x00, 0x38, 0x0A, 0x00, 0x00, 0x37, 0x37, 0x35, 0x0A,
    0x00, 0x00, 0x00, 0x00, 0x2F, 0x68, 0x64, 0x69, 0x73, 0x6B, 0x31, 0x2F, 0x75, 0x2F, 0x6E, 0x75,
    0x36, 0x34, 0x2F, 0x72, 0x7A, 0x30, 0x31, 0x31, 0x5F, 0x75, 0x73, 0x61, 0x2F, 0x6D, 0x61, 0x69,
    0x6E, 0x2F, 0x67, 0x61, 0x6D, 0x65, 0x2F, 0x73, 0x6F, 0x75, 0x72, 0x63, 0x65, 0x2F, 0x65, 0x6E,
    0x65, 0x6D, 0x79, 0x2F, 0x65, 0x5F, 0x34, 0x30, 0x2E, 0x63, 0x00, 0x00, 0x2F, 0x68, 0x64, 0x69,
    0x73, 0x6B, 0x31, 0x2F, 0x75, 0x2F, 0x6E, 0x75, 0x36, 0x34, 0x2F, 0x72, 0x7A, 0x30, 0x31, 0x31,
    0x5F, 0x75, 0x73, 0x61, 0x2F, 0x6D, 0x61, 0x69, 0x6E, 0x2F, 0x67, 0x61, 0x6D, 0x65, 0x2F, 0x73,
    0x6F, 0x75, 0x72, 0x63, 0x65, 0x2F, 0x65, 0x6E, 0x65, 0x6D, 0x79, 0x2F, 0x65, 0x5F, 0x34, 0x30,
    0x2E, 0x63, 0x00, 0x00, 0x2F, 0x68, 0x64, 0x69, 0x73, 0x6B, 0x31, 0x2F, 0x75, 0x2F, 0x6E, 0x75,
    0x36, 0x34, 0x2F, 0x72, 0x7A, 0x30, 0x31, 0x31, 0x5F, 0x75, 0x73, 0x61, 0x2F, 0x6D, 0x61, 0x69,
    0x6E, 0x2F, 0x67, 0x61, 0x6D, 0x65, 0x2F, 0x73, 0x6F, 0x75, 0x72, 0x63, 0x65, 0x2F, 0x65, 0x6E,
    0x65, 0x6D, 0x79, 0x2F, 0x65, 0x5F, 0x34, 0x30, 0x2E, 0x63, 0x00, 0x00, 0x2F, 0x68, 0x64, 0x69,
    0x73, 0x6B, 0x31, 0x2F, 0x75, 0x2F, 0x6E, 0x75, 0x36, 0x34, 0x2F, 0x72, 0x7A, 0x30, 0x31, 0x31,
    0x5F, 0x75, 0x73, 0x61, 0x2F, 0x6D, 0x61, 0x69, 0x6E, 0x2F, 0x67, 0x61, 0x6D, 0x65, 0x2F, 0x73,
    0x6F, 0x75, 0x72, 0x63, 0x65, 0x2F, 0x65, 0x6E, 0x65, 0x6D, 0x79, 0x2F, 0x65, 0x5F, 0x34, 0x30,
    0x2E, 0x63, 0x00, 0x00, 0x2F, 0x68, 0x64, 0x69, 0x73, 0x6B, 0x31, 0x2F, 0x75, 0x2F, 0x6E, 0x75,
    0x36, 0x34, 0x2F, 0x72, 0x7A, 0x30, 0x31, 0x31, 0x5F, 0x75, 0x73, 0x61, 0x2F, 0x6D, 0x61, 0x69,
    0x6E, 0x2F, 0x67, 0x61, 0x6D, 0x65, 0x2F, 0x73, 0x6F, 0x75, 0x72, 0x63, 0x65, 0x2F, 0x65, 0x6E,
    0x65, 0x6D, 0x79, 0x2F, 0x65, 0x5F, 0x34, 0x30, 0x2E, 0x63, 0x00, 0x00, 0x2F, 0x68, 0x64, 0x69,
    0x73, 0x6B, 0x31, 0x2F, 0x75, 0x2F, 0x6E, 0x75, 0x36, 0x34, 0x2F, 0x72, 0x7A, 0x30, 0x31, 0x31,
    0x5F, 0x75, 0x73, 0x61, 0x2F, 0x6D, 0x61, 0x69, 0x6E, 0x2F, 0x67, 0x61, 0x6D, 0x65, 0x2F, 0x73,
    0x6F, 0x75, 0x72, 0x63, 0x65, 0x2F, 0x65, 0x6E, 0x65, 0x6D, 0x79, 0x2F, 0x65, 0x5F, 0x34, 0x30,
    0x2E, 0x63, 0x00, 0x00, 0x2F, 0x68, 0x64, 0x69, 0x73, 0x6B, 0x31, 0x2F, 0x75, 0x2F, 0x6E, 0x75,
    0x36, 0x34, 0x2F, 0x72, 0x7A, 0x30, 0x31, 0x31, 0x5F, 0x75, 0x73, 0x61, 0x2F, 0x6D, 0x61, 0x69,
    0x6E, 0x2F, 0x67, 0x61, 0x6D, 0x65, 0x2F, 0x73, 0x6F, 0x75, 0x72, 0x63, 0x65, 0x2F, 0x65, 0x6E,
    0x65, 0x6D, 0x79, 0x2F, 0x65, 0x5F, 0x34, 0x30, 0x2E, 0x63, 0x00, 0x00, 0x2F, 0x68, 0x64, 0x69,
    0x73, 0x6B, 0x31, 0x2F, 0x75, 0x2F, 0x6E, 0x75, 0x36, 0x34, 0x2F, 0x72, 0x7A, 0x30, 0x31, 0x31,
    0x5F, 0x75, 0x73, 0x61, 0x2F, 0x6D, 0x61, 0x69, 0x6E, 0x2F, 0x67, 0x61, 0x6D, 0x65, 0x2F, 0x73,
    0x6F, 0x75, 0x72, 0x63, 0x65, 0x2F, 0x65, 0x6E, 0x65, 0x6D, 0x79, 0x2F, 0x65, 0x5F, 0x34, 0x30,
    0x2E, 0x63, 0x00, 0x00, 0x2F, 0x68, 0x64, 0x69, 0x73, 0x6B, 0x31, 0x2F, 0x75, 0x2F, 0x6E, 0x75,
    0x36, 0x34, 0x2F, 0x72, 0x7A, 0x30, 0x31, 0x31, 0x5F, 0x75, 0x73, 0x61, 0x2F, 0x6D, 0x61, 0x69,
    0x6E, 0x2F, 0x67, 0x61, 0x6D, 0x65, 0x2F, 0x73, 0x6F, 0x75, 0x72, 0x63, 0x65, 0x2F, 0x65, 0x6E,
    0x65, 0x6D, 0x79, 0x2F, 0x65, 0x5F, 0x34, 0x30, 0x2E, 0x63, 0x00, 0x00, 0x2F, 0x68, 0x64, 0x69,
    0x73, 0x6B, 0x31, 0x2F, 0x75, 0x2F, 0x6E, 0x75, 0x36, 0x34, 0x2F, 0x72, 0x7A, 0x30, 0x31, 0x31,
    0x5F, 0x75, 0x73, 0x61, 0x2F, 0x6D, 0x61, 0x69, 0x6E, 0x2F, 0x67, 0x61, 0x6D, 0x65, 0x2F, 0x73,
    0x6F, 0x75, 0x72, 0x63, 0x65, 0x2F, 0x65, 0x6E, 0x65, 0x6D, 0x79, 0x2F, 0x65, 0x5F, 0x34, 0x30,
    0x2E, 0x63, 0x00, 0x00, 0x2F, 0x68, 0x64, 0x69, 0x73, 0x6B, 0x31, 0x2F, 0x75, 0x2F, 0x6E, 0x75,
    0x36, 0x34, 0x2F, 0x72, 0x7A, 0x30, 0x31, 0x31, 0x5F, 0x75, 0x73, 0x61, 0x2F, 0x6D, 0x61, 0x69,
    0x6E, 0x2F, 0x67, 0x61, 0x6D, 0x65, 0x2F, 0x73, 0x6F, 0x75, 0x72, 0x63, 0x65, 0x2F, 0x65, 0x6E,
    0x65, 0x6D, 0x79, 0x2F, 0x65, 0x5F, 0x34, 0x30, 0x2E, 0x63, 0x00, 0x00, 0x2F, 0x68, 0x64, 0x69,
    0x73, 0x6B, 0x31, 0x2F, 0x75, 0x2F, 0x6E, 0x75, 0x36, 0x34, 0x2F, 0x72, 0x7A, 0x30, 0x31, 0x31,
    0x5F, 0x75, 0x73, 0x61, 0x2F, 0x6D, 0x61, 0x69, 0x6E, 0x2F, 0x67, 0x61, 0x6D, 0x65, 0x2F, 0x73,
    0x6F, 0x75, 0x72, 0x63, 0x65, 0x2F, 0x65, 0x6E, 0x65, 0x6D, 0x79, 0x2F, 0x65, 0x5F, 0x34, 0x30,
    0x2E, 0x63, 0x00, 0x00, 0x2F, 0x68, 0x64, 0x69, 0x73, 0x6B, 0x31, 0x2F, 0x75, 0x2F, 0x6E, 0x75,
    0x36, 0x34, 0x2F, 0x72, 0x7A, 0x30, 0x31, 0x31, 0x5F, 0x75, 0x73, 0x61, 0x2F, 0x6D, 0x61, 0x69,
    0x6E, 0x2F, 0x67, 0x61, 0x6D, 0x65, 0x2F, 0x73, 0x6F, 0x75, 0x72, 0x63, 0x65, 0x2F, 0x65, 0x6E,
    0x65, 0x6D, 0x79, 0x2F, 0x65, 0x5F, 0x34, 0x30, 0x2E, 0x63, 0x00, 0x00, 0x2F, 0x68, 0x64, 0x69,
    0x73, 0x6B, 0x31, 0x2F, 0x75, 0x2F, 0x6E, 0x75, 0x36, 0x34, 0x2F, 0x72, 0x7A, 0x30, 0x31, 0x31,
    0x5F, 0x75, 0x73, 0x61, 0x2F, 0x6D, 0x61, 0x69, 0x6E, 0x2F, 0x67, 0x61, 0x6D, 0x65, 0x2F, 0x73,
    0x6F, 0x75, 0x72, 0x63, 0x65, 0x2F, 0x65, 0x6E, 0x65, 0x6D, 0x79, 0x2F, 0x65, 0x5F, 0x34, 0x30,
    0x2E, 0x63, 0x00, 0x00, 0x2F, 0x68, 0x64, 0x69, 0x73, 0x6B, 0x31, 0x2F, 0x75, 0x2F, 0x6E, 0x75,
    0x36, 0x34, 0x2F, 0x72, 0x7A, 0x30, 0x31, 0x31, 0x5F, 0x75, 0x73, 0x61, 0x2F, 0x6D, 0x61, 0x69,
    0x6E, 0x2F, 0x67, 0x61, 0x6D, 0x65, 0x2F, 0x73, 0x6F, 0x75, 0x72, 0x63, 0x65, 0x2F, 0x65, 0x6E,
    0x65, 0x6D, 0x79, 0x2F, 0x65, 0x5F, 0x34, 0x30, 0x2E, 0x63, 0x00, 0x00, 0x2F, 0x68, 0x64, 0x69,
    0x73, 0x6B, 0x31, 0x2F, 0x75, 0x2F, 0x6E, 0x75, 0x36, 0x34, 0x2F, 0x72, 0x7A, 0x30, 0x31, 0x31,
    0x5F, 0x75, 0x73, 0x61, 0x2F, 0x6D, 0x61, 0x69, 0x6E, 0x2F, 0x67, 0x61, 0x6D, 0x65, 0x2F, 0x73,
    0x6F, 0x75, 0x72, 0x63, 0x65, 0x2F, 0x65, 0x6E, 0x65, 0x6D, 0x79, 0x2F, 0x65, 0x5F, 0x34, 0x30,
    0x2E, 0x63, 0x00, 0x00, 0x2F, 0x68, 0x64, 0x69, 0x73, 0x6B, 0x31, 0x2F, 0x75, 0x2F, 0x6E, 0x75,
    0x36, 0x34, 0x2F, 0x72, 0x7A, 0x30, 0x31, 0x31, 0x5F, 0x75, 0x73, 0x61, 0x2F, 0x6D, 0x61, 0x69,
    0x6E, 0x2F, 0x67, 0x61, 0x6D, 0x65, 0x2F, 0x73, 0x6F, 0x75, 0x72, 0x63, 0x65, 0x2F, 0x65, 0x6E,
    0x65, 0x6D, 0x79, 0x2F, 0x65, 0x5F, 0x34, 0x30, 0x2E, 0x63, 0x00, 0x00,
};
/* hh-placed-function func_80242A90 */
/* hh-placed-function func_80244248 */
/* hh-rodata-layout [1376,[[0,1252,4],[4,1264,24],[28,1292,4],[32,0,1252],[1288,1256,8],[1296,1288,4],[1300,1296,12],[1312,1312,64]]] */
