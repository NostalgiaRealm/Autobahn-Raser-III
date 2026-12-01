
/* ==== FUN_0044c1f0 @ 0044c1f0 ==== 
 * signature: undefined __stdcall FUN_0044c1f0(void)
 * body: 0044c1f0-0044c34c
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0044c34d-0044c35c
 */

void FUN_0044c1f0(void)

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
    FUN_004d95e0((byte *)s__set_game_display___s__d____Inva_005f6cb8);
  }
}


