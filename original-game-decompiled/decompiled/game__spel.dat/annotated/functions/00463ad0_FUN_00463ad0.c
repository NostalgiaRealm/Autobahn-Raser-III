
/* ==== FUN_00463ad0 @ 00463ad0 ==== 
 * signature: undefined4 __cdecl FUN_00463ad0(undefined4 * param_1)
 * body: 00463ad0-00463b3e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00463ad0(undefined4 *param_1)

{
  uint uVar1;
  DWORD DVar2;
  
  if (DAT_007648b8 == 0) {
    DVar2 = GetTickCount();
    if (999 < DVar2 - _DAT_007648b0) {
      DAT_007648b8 = 1;
    }
  }
  else if (DAT_007648b8 == 1) {
    uVar1 = FUN_004638a0((int)param_1);
    if ((char)uVar1 != '\0') {
      DAT_007648b8 = 2;
      return 0;
    }
  }
  else if (DAT_007648b8 == 2) {
    uVar1 = FUN_00463920(0.1);
    if ((char)uVar1 != '\0') {
      *param_1 = 0;
      return 1;
    }
  }
  return 0;
}


