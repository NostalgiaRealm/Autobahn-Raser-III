
/* ==== FUN_00463370 @ 00463370 ==== 
 * signature: undefined FUN_00463370(void)
 * body: 00463370-004633e5
 */

void FUN_00463370(void)

{
  undefined1 uVar1;
  uint uVar2;
  
  if (DAT_005258b8 != (code *)0x0) {
    (*DAT_005258b8)();
  }
  if ((DAT_00520cd8 != 0xffffffff) && (DAT_00520cc4 != (code *)0x0)) {
    uVar2 = (*DAT_00520cc4)();
    DAT_005258bc = FUN_0040f510(uVar2);
    if (((*PTR_DAT_00524284 == '\0') && ((DAT_00520cd8 & 2) == 0)) && (DAT_00520cd8 != 0)) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
    *PTR_DAT_00524284 = uVar1;
    return;
  }
  uVar2 = CoInitialize((LPVOID)0x0);
  DAT_005258bc = FUN_0040f510(uVar2);
  return;
}


