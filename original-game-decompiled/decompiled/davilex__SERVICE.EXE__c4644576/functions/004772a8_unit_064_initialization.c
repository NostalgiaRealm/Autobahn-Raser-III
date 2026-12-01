
/* ==== unit_064_initialization @ 004772a8 ==== 
 * signature: undefined unit_064_initialization(void)
 * body: 004772a8-004772c9
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_064_initialization(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  bool bVar2;
  
  bVar2 = _DAT_00525908 == 0;
  _DAT_00525908 = _DAT_00525908 + -1;
  if (bVar2) {
    piVar1 = FUN_00475ffc(&DAT_00475cd0,param_2,param_3);
    FUN_0047653c((int)piVar1,0x4771a4);
  }
  return;
}


