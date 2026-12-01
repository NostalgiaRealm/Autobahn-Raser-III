
/* ==== unit_075_initialization @ 0047c618 ==== 
 * signature: undefined unit_075_initialization(void)
 * body: 0047c618-0047c640
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_075_initialization(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  bool bVar2;
  
  bVar2 = _DAT_00525964 == 0;
  _DAT_00525964 = _DAT_00525964 + -1;
  if (bVar2) {
    piVar1 = FUN_00475ffc(&DAT_00475cd0,param_2,param_3);
    FUN_0047653c((int)piVar1,0x47bfc4);
    DAT_00521900 = 0;
  }
  return;
}


