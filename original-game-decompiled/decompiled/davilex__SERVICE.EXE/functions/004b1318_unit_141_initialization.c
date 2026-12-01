
/* ==== unit_141_initialization @ 004b1318 ==== 
 * signature: undefined unit_141_initialization(void)
 * body: 004b1318-004b1336
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_141_initialization(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  
  bVar1 = _DAT_0050ba80 == 0;
  _DAT_0050ba80 = _DAT_0050ba80 + -1;
  if (bVar1) {
    DAT_0050ba7c = FUN_004031f0((int *)FUN_004b0c54,'\x01',param_3);
  }
  return;
}


