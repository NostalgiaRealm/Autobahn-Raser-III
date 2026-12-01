
/* ==== FUN_0050eee0 @ 0050eee0 ==== 
 * signature: undefined __stdcall FUN_0050eee0(void)
 * body: 0050eee0-0050ef0d
 */

void FUN_0050eee0(void)

{
  undefined4 *puVar1;
  int unaff_EBP;
  longlong lVar2;
  
  FUN_005a91c0();
  lVar2 = __ftol();
  puVar1 = *(undefined4 **)(unaff_EBP + 8);
  puVar1[2] = 2;
  puVar1[4] = (int)lVar2;
  *puVar1 = &PTR_FUN_005caa08;
  FUN_0050ece3();
  return;
}


