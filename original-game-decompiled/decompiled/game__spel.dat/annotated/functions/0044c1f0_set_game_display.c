
/* ==== set_game_display @ 0044c1f0 ==== 
 * signature: undefined __stdcall set_game_display(void)
 * body: 0044c1f0-0044c34c
 * note: ANALYST: Name appears in this function's own error string. [confidence: confirmed] [evidence: string '(set_game_display) %s(%d) : Invalid resolution GAME supports only 320x'; string re-checked in Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x0044bd10 by function start, exact]
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0044c34d-0044c35c
 */

/* ANALYST: Name appears in this function's own error string. [confidence: confirmed] [evidence:
   string '(set_game_display) %s(%d) : Invalid resolution GAME supports only 320x'; string
   re-checked in Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x0044bd10
   by function start, exact] */

void set_game_display(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00447770();
  switch(uVar1) {
  case 0:
    DAT_00756644 = 1;
    DAT_00756640 = 0;
    DAT_00756680 = 0;
    FUN_004aa4d0(0);
    return;
  case 1:
    DAT_00756680 = 0;
    DAT_00756640 = 1;
    DAT_00756644 = 1;
    FUN_004aa4d0(0);
    return;
  case 2:
  case 3:
    DAT_00756644 = 0;
    DAT_00756640 = 1;
    DAT_00756680 = 1;
    FUN_004aa4d0(1);
    return;
  case 4:
    DAT_00756680 = 1;
    DAT_00756640 = 2;
    DAT_00756644 = 0;
    FUN_004aa4d0(1);
    return;
  case 5:
  case 6:
    DAT_00756680 = 1;
    DAT_00756640 = 0;
    DAT_00756644 = 0;
    FUN_004aa4d0(1);
    return;
  case 7:
    DAT_00756680 = 1;
    DAT_00756640 = 3;
    DAT_00756644 = 0;
    FUN_004aa4d0(1);
    return;
  case 8:
    DAT_00756680 = 1;
    DAT_00756640 = 4;
    DAT_00756644 = 0;
    FUN_004aa4d0(1);
    return;
  case 9:
    DAT_00756680 = 1;
    DAT_00756640 = 5;
    DAT_00756644 = 0;
    FUN_004aa4d0(1);
    return;
  default:
                    /* WARNING: Subroutine does not return */
    Fatal((byte *)s__set_game_display___s__d____Inva_005f6cb8);
  }
}


