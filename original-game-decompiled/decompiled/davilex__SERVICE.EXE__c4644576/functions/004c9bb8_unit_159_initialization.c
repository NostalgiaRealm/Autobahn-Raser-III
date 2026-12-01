
/* ==== unit_159_initialization @ 004c9bb8 ==== 
 * signature: undefined unit_159_initialization(void)
 * body: 004c9bb8-004c9bd6
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_159_initialization(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  
  bVar1 = _DAT_00525bec == 0;
  _DAT_00525bec = _DAT_00525bec + -1;
  if (bVar1) {
    DAT_00525be8 = FUN_0040318c((int *)FUN_004c9504,'\x01',param_3);
  }
  return;
}


