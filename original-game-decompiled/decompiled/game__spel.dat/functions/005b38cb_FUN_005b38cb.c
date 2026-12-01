
/* ==== FUN_005b38cb @ 005b38cb ==== 
 * signature: undefined4 __stdcall FUN_005b38cb(void)
 * body: 005b38cb-005b38e4
 */

undefined4 FUN_005b38cb(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return 0;
}


