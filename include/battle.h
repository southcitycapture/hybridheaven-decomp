#ifndef BATTLE_H
#define BATTLE_H
/* The battle system: file011 (resident while a battle runs, shared by story battles and battle mode), file057
 * (battle motion and camera, path player/battle_motion_camera.c) and one CPU overlay per opponent kind
 * (file058-098, slot 0x8038CFC0; docs/OVERLAYS.md). docs/NAMING.md section 6e has the evidence for the names.
 *
 * The battle state lives inside the large file008 bss object at gGameWork (the game work; its debug texts
 * write "gw.back_attack", "gw.md_em->b_kind"). The offsets the battle code uses, each from the code that reads
 * or writes it:
 *   +0x02A  u16   the random seed (randInt: seed = (seed * 23 + 0x929) % 4535)
 *   +0x0DC  GOBJ* the player side's fighter object  (battleFighterInit stores it for side bytes 0 and 2;
 *                 every "is this the player?" test compares a GOBJ with it)
 *   +0x0EC  GOBJ* the opponent side's fighter object (side bytes 1 and 3)
 *   +0x44C  BattleFighter for the player side  (= D_801BC03C, an interior label)
 *   +0x7E8  BattleFighter for the opponent side (= D_801BC3D8)
 *   +0x1030 u8    which side acts (battle mode tests `side != +0x1030`, battleCpuThinkCommitAtMain)
 *   +0x1031 u8    the battle step: 5 = main (fighters move freely and can request the command window;
 *                 battleMgrStepMain, battleFighterControl), 6 = select (the window is open, set by the defence
 *                 side; battleMgrStepSelect), 7 = the action runs (battleMgrExecAction), 8/9 judge and back to main,
 *                 0xA-0xD the endings, 0xE = the CPU objects are destroyed (battleCpuThinkAft), 0xF = paused
 *                 (battleMgrPaused; file057's pause object resumes step 5 or 6)
 * The labels stay until the object at gGameWork gets its struct (it is used by almost every overlay). */

/* One entry of a fighter's technique table (BattleFighter.techSkill, 0x56 entries copied from gTechSkillTables by
 * battleFighterCopyTechSkills, which counts the entries with `known` set per technique group into techGroupCount). */
typedef struct BattleTechSkill {
    /* 0x0 */ u8 known;
    /* 0x1 */ u8 unk1;
    /* 0x2 */ s16 skill;            /* proficiency: battleCalcStaminaDamage scales stamina damage by it */
    /* 0x4 */ u8 unk4;              /* zeroed per battle by battleFighterCopyTechSkills */
    /* 0x5 */ u8 unk5;
} BattleTechSkill;

/* One side of a battle, 0x39C bytes: D_801BC03C (player side) and D_801BC3D8 (opponent side). A function finds
 * the other side's record by comparing its own with gGameWork + 0x44C (battleCpuPickTechByFacing, battleCpuPickTechnique).
 * Konami's texts call it `bw` ("bw ポインターＮＵＬＬ"). Each field names the functions that show what it is;
 * the rest stay unkXX/pad. Three max/current pairs with a pending loss each: HP (0, 2, loss 0x40), power
 * (4, 6, loss 0x44; 100 per power stock), stamina (8, 0xA, loss 0x42); battleGaugeUpdateFighter applies the losses once a
 * frame and clamps each value to [0, max]. */
typedef struct BattleFighter {
    /* 0x000 */ s16 hpMax;          /* battleFighterInitFromSave from the save stats (gPlayerParams), battleFighterInitEnemy for the
                                       opponent (player hpMax * enemy percent, capped) */
    /* 0x002 */ s16 hp;             /* battleGaugeUpdateFighter: -= hpLoss, clamped; battleSetHitReaction sets the KO bits when a
                                       hit would take it to 0; battleMgrStepMain ends the fight at <= 0 */
    /* 0x004 */ s16 powerMax;       /* power stocks * 100 (battleFighterInitFromSave, battleFighterInitEnemy) */
    /* 0x006 */ s16 power;          /* battleGaugeUpdateFighter: -= powerLoss, += powerGain; battleCommitCommandCost spends 100 (or 70)
                                       per command; == powerMax is the full gauge */
    /* 0x008 */ s16 staminaMax;
    /* 0x00A */ s16 stamina;        /* battleGaugeUpdateFighter: -= staminaLoss, += staminaGain */
    /* 0x00C */ u8 padC[4];
    /* 0x010 */ f32 delayRate;      /* battleCalcDelayRate: baseDelayRate times the status factors (slow/fast, legs) */
    /* 0x014 */ u8 pad14[0xC];
    /* 0x020 */ f32 baseDelayRate;  /* battleFighterInitEnemy: from the two sides' speed difference */
    /* 0x024 */ u8 pad24[0xC];
    /* 0x030 */ u32 unk30;          /* flag bits: bits 29-30 the KO/down state (battleSetHitReaction sets 1;
                                       battleCpuThinkAft ends the CPU object on it), bits 25-28 a stun from a head
                                       break (battleCheckPartBreaks), bits 21-22 the stance (3 mirrors the motions),
                                       bits 19-20 picked by battleCpuPickTechByFacing, bits 16-18 the command request
                                       (2 attack window, 4 defence window), bit 23 the command is decided */
    /* 0x034 */ u8 pad34[0xC];
    /* 0x040 */ s16 hpLoss;         /* battleCalcHitDamage stores the damage of a hit; battleUpdatePoison poison ticks */
    /* 0x042 */ s16 staminaLoss;    /* battleCalcStaminaDamage (stamina damage), battleCommitCommandCost (technique cost) */
    /* 0x044 */ s16 powerLoss;      /* battleCommitCommandCost: the power a command spends */
    /* 0x046 */ s16 hpStart;        /* the HP at battle start (battleFighterInitFromSave, battleFighterInitEnemy); the gauge starts
                                       from it (battleGaugeInit) */
    /* 0x048 */ u8 pad48[2];
    /* 0x04A */ s16 staminaLimit;   /* stamina recovers only below it (battleUpdateStaminaRecovery) */
    /* 0x04C */ s16 powerShown;     /* the gauge's trailing power value (battleGaugeUpdateFighter) */
    /* 0x04E */ u16 attack;         /* baseAttack with the status effects (battleCalcAttack) */
    /* 0x050 */ u16 defense;        /* baseDefense with the status effects (battleCalcDefense) */
    /* 0x052 */ u16 unk52;
    /* 0x054 */ u16 speed;          /* battleFighterInitEnemy derives both sides' delayRate from the difference */
    /* 0x056 */ u8 pad56[2];
    /* 0x058 */ u16 baseAttack;     /* the save stats (+0x40) or the opponent's derived value */
    /* 0x05A */ u16 baseDefense;
    /* 0x05C */ u16 baseSpeed;
    /* 0x05E */ u16 powerGain;      /* battleUpdatePowerCharge: 1 on the frames power charges */
    /* 0x060 */ u16 staminaGain;    /* battleUpdateStaminaRecovery */
    /* 0x062 */ s16 powerChargeRate;
    /* 0x064 */ s16 staminaRecoverRate;
    /* 0x066 */ u16 powerCharge;    /* fractional accumulators of the two charges */
    /* 0x068 */ u16 staminaRecover;
    /* 0x06A */ u8 pad6A[0x18];
    /* 0x082 */ u16 partAttack[6];  /* per body part (head, body, arms, legs): battleCalcAttackPower mixes them by
                                       technique kind into attackPower */
    /* 0x08E */ u16 partDefense[6]; /* battleCalcDefensePower: defensePower from the parts a technique hits */
    /* 0x09A */ u16 attackPower;    /* battleCalcAttackPower */
    /* 0x09C */ u16 defensePower;   /* battleCalcDefensePower (damage = attack power - defence power, battleCalcHitDamage) */
    /* 0x09E */ u16 poisonTimer;    /* battleUpdatePoison: HP loss every 10 ticks while nonzero */
    /* 0x0A0 */ s16 legsBroken;     /* battleCheckPartBreaks sets it when a leg's partHp goes below 0 */
    /* 0x0A2 */ u8 padA2[4];
    /* 0x0A6 */ u8 statusFlags;     /* 1/2 attack up/down, 4/8 defence up/down, 0x10/0x20 fast/slow */
    /* 0x0A7 */ u8 padA7;
    /* 0x0A8 */ BattleTechSkill techSkill[0x56];
    /* 0x2AC */ s16 partBreakTimer[6]; /* battleCheckPartBreaks starts it when a part breaks, battleUpdatePartBreakTimers counts down */
    /* 0x2B8 */ s16 partHp[6];      /* per-part durability (battleFighterResetParts, battleDamageParts); < 0 is broken.
                                       battleCpuPickTechnique: both arms ([2],[3]) broken -> command 1, both
                                       legs ([4],[5]) -> command 0 */
    /* 0x2C4 */ s16 partHpPct[6];   /* partHp = partHpPct * hpMax / 100 */
    /* 0x2D0 */ u8 pad2D0[4];
    /* 0x2D4 */ u8 *techEntry;      /* &gTechTable[tech * 0x1C]: the chosen technique's table entry (battleHitCheckDefenseAnswer) */
    /* 0x2D8 */ u8 command;         /* the command kind: 0, 1, 2 select the CPU lists (battleCpuPickTechnique),
                                       9 a free-combo hit, 0xA a stored combo, 0xD/0xF-0x12 defence answers,
                                       0xE an evade direction, 0x14 no defence (the command window procs) */
    /* 0x2D9 */ u8 tech;            /* the chosen technique: an index into gTechTable (0x1C-byte entries) */
    /* 0x2DA */ u8 unk2DA;
    /* 0x2DB */ u8 guarded;         /* battleRollGuard (the guard roll) sets 1 on success; battleCalcHitDamage then
                                       cancels or cuts the damage */
    /* 0x2DC */ u8 pad2DC;
    /* 0x2DD */ u8 counterAttack;   /* set when the turn passes to this side as a reply (file057) */
    /* 0x2DE */ u8 pad2DE;
    /* 0x2DF */ u8 hitPartCount;
    /* 0x2E0 */ u8 pad2E0[0x10];
    /* 0x2F0 */ u8 hitParts;        /* mask of the parts the technique hits (battleHitCheckDefenseAnswer from techEntry[0xC]) */
    /* 0x2F1 */ u8 pad2F1[3];
    /* 0x2F4 */ f32 hitTiming;      /* 0..1 by the animation frame in the hit window (file057 battleStrikeHitTiming);
                                       scales the damage (battleCalcHitDamage) */
    /* 0x2F8 */ u8 hitReaction;     /* 1-4 by the damage as a share of hpMax (battleSetHitReaction) */
    /* 0x2F9 */ u8 pad2F9[7];
    /* 0x300 */ u16 powerAtCommit;  /* power when the command runs (battleCommitCommandCost); below 100 scales damage */
    /* 0x302 */ s16 staminaAtCommit;
    /* 0x304 */ u8 pad304[8];
    /* 0x30C */ u8 goodHits;        /* counted by battleCalcHitDamage, ranked by battleCalcRank */
    /* 0x30D */ u8 pad30D;
    /* 0x30E */ u16 powerFullTime;  /* frames at full power (battleUpdatePowerCharge), a rank penalty */
    /* 0x310 */ u8 pad310[0x24];
    /* 0x334 */ u8 *enemyData;      /* the opponent's parameter entry in D_8023C940 (battleFighterInitEnemy, by actor id):
                                       stat percents and caps, part levels, part HP percents and the
                                       CPU's technique lists (battleCpuPickTechByFacing reads +0x7F..+0x82) */
    /* 0x338 */ u8 pad338[0x385 - 0x338];
    /* 0x385 */ u8 techGroupCount[11]; /* entries per technique group: the CPU lists' lengths (battleFighterInitEnemy),
                                       or the player's known techniques per group (battleFighterCopyTechSkills) */
    /* 0x390 */ u8 pad390[5];
    /* 0x395 */ u8 enemyDataIndex;
    /* 0x396 */ u8 stunTimer;       /* battleUpdateStunTimer counts it down and clears the stun bits */
    /* 0x397 */ u8 recoilParts;     /* battleOverleveledPartRecoil */
    /* 0x398 */ u8 powerStockPause; /* power charge pauses after each full stock (battleUpdatePowerCharge) */
    /* 0x399 */ u8 guardRate;       /* scales the guard roll (battleRollGuard): -5 per success, +20 per failure */
    /* 0x39A */ u8 pad39A[2];
} BattleFighter;

/* Size check: a wrong pad makes this array size negative. */
typedef char BattleFighterSizeCheck[(sizeof(BattleFighter) == 0x39C) ? 1 : -1];

#endif
