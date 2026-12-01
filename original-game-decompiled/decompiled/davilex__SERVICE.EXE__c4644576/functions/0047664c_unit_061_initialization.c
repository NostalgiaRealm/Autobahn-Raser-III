
/* ==== unit_061_initialization @ 0047664c ==== 
 * signature: undefined unit_061_initialization(void)
 * body: 0047664c-00476681
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_061_initialization(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  bool bVar2;
  
  bVar2 = _DAT_005258fc == 0;
  _DAT_005258fc = _DAT_005258fc + -1;
  if (bVar2) {
    piVar1 = FUN_00475ffc(&DAT_00475cd0,param_2,param_3);
    FUN_0047653c((int)piVar1,0x4765ec);
    piVar1 = FUN_00475ffc(&DAT_00475cd0,extraout_EDX,extraout_ECX);
    FUN_0047653c((int)piVar1,0x476604);
  }
  return;
}


