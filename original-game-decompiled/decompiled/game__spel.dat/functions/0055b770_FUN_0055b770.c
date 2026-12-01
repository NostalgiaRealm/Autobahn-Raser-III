
/* ==== FUN_0055b770 @ 0055b770 ==== 
 * signature: undefined __stdcall FUN_0055b770(void)
 * body: 0055b770-0055b7cf
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0055b770(void)

{
  uint uVar1;
  
  for (uVar1 = DAT_007a73bc; (uVar1 != 0 && (*(int *)(uVar1 + 0x30) != 0));
      uVar1 = *(uint *)(uVar1 + 0x30)) {
    if ((*(uint *)(uVar1 + 0x50) & 0x1000000) == 0) {
      FUN_00571820(uVar1);
    }
  }
  if ((_DAT_007a7418 < 8.988465674311579e+307) && (-_DAT_007a7978 < _DAT_007a7438)) {
    _DAT_007a7438 = -_DAT_007a7978;
    return;
  }
  return;
}


