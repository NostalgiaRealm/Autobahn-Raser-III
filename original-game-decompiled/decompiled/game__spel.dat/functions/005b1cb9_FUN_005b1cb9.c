
/* ==== FUN_005b1cb9 @ 005b1cb9 ==== 
 * signature: undefined1[10] __stdcall FUN_005b1cb9(void)
 * body: 005b1cb9-005b1cbf
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [10] FUN_005b1cb9(void)

{
  int unaff_EBP;
  undefined1 auVar1 [10];
  
  auVar1 = _DAT_00623420;
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return auVar1;
}


